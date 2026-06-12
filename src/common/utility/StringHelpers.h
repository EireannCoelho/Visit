// Copyright (c) Lawrence Livermore National Security, LLC and other VisIt
// Project developers.  See the top-level LICENSE file for dates and other
// details.  No copyright assignment is required to contribute to VisIt.

// ************************************************************************* //
//                              StringHelpers.h                              //
// ************************************************************************* //

#ifndef STRINGHELPERS_H
#define STRINGHELPERS_H
#include <utility_exports.h>

#include <iostream>
#include <set>
#include <string>
#include <vector>
#include <cctype>
#include <cerrno>
#include <cstdio>
#include <cstdlib>
#include <cstring>

#include <maptypes.h>  // for CIStringSet, CIStringSetVector defs

#if __GNUC__ >= 3
#   define MUST_CHECK __attribute__ ((warn_unused_result))
#else
#   define MUST_CHECK /*nothing*/
#endif



namespace StringHelpers
{
    const std::string NON_RELEVANT_CHARS =
      "`~!@#$%^&*()-_=+{[}]|\\:;\"'<,>.?/0123456789";

    enum FindResult {FindNone = -1, FindError = -2};

    void UTILITY_API GroupStrings(std::vector<std::string> stringList,
                       std::vector<std::vector<std::string> > &stringGroups,
                       std::vector<std::string> &groupNames,
                       int numLeadingVals = 3,
                       std::string nonRelevantChars = NON_RELEVANT_CHARS);
    void UTILITY_API GroupStringsAsPaths(std::vector<std::string> stringList,
                       std::vector<std::vector<std::string> > &stringGroups,
                       std::vector<std::string> &groupNames);
    void UTILITY_API GroupStringsFixedAlpha(std::vector<std::string> stringList,
                       int numGroups,
                       std::vector<std::vector<std::string> > &stringGroups);
    void UTILITY_API GroupStringsFixedAlpha(
                       const std::set<std::string> &stringList,
                       int numGroups,
                       std::vector<std::set<std::string> > &stringGroups);
    // The following override has containers using CaseInsenstive comparator
    void UTILITY_API GroupStringsFixedAlpha(
                       const CIStringSet &stringList,
                       int numGroups,
                       CIStringSetVector &stringGroups);

    int UTILITY_API FindRE(const std::string &s, const std::string &re);
    int UTILITY_API FindRE(const char *stringToSearch, const char *re);
    bool UTILITY_API ReplaceRE(std::string &s, const std::string &re,
                               const std::string &repl);
    std::string UTILITY_API ExtractRESubstr(const char *stringToSearch,
                                            const char *re);

    bool UTILITY_API ValidatePrintfFormatString(const char *fmtStr, ...);
    bool UTILITY_API ValidatePrintfFormatString(int nargs, const char *fmtStr, ...);

    std::string UTILITY_API car(const std::string, const char separator);
    std::string UTILITY_API cdr(const std::string, const char separator);
    void UTILITY_API append(std::vector<std::string> &,
                            std::vector<std::string>);

    std::vector<std::string> UTILITY_API split(const std::string &input,
                                               const char separator);

    void UTILITY_API rtrim(std::string &var);
    void UTILITY_API ltrim(std::string &var);
    void UTILITY_API  trim(std::string &var);
    // name aligns with C++20 std::string::ends_with
    bool UTILITY_API ends_with(const std::string &var, const std::string &test);

    std::string UTILITY_API Replace(const std::string &source,
                                    const std::string &before,
                                    const std::string &after);
    std::string UTILITY_API Plural(const std::string &noun);
    std::string UTILITY_API Plural(int, const std::string &noun);
    std::string UTILITY_API HumanReadableList(const std::vector<std::string>&);
    bool UTILITY_API IsPureASCII(const std::string &txt);
    bool UTILITY_API IsPureASCII(const char *const txt, size_t length);
    bool UTILITY_API CaseInsenstiveEqual(const std::string &str_a,
                                         const std::string &str_b);
    std::string UTILITY_API UpperCase(const std::string &src);

    bool UTILITY_API StringToInt(const std::string &, int &);
    bool UTILITY_API ParseRange(const std::string &, std::vector<int> &);

    std::string UTILITY_API  EscapeSpecialChars(const std::string &str);

// ****************************************************************************
//  Function: vstrtonum / try_vstrtonum
//
//  Purpose: Replacement for strtoX() and atoX() when reading ASCII numeric
//           data. Performs errno and endptr checks and optionally emits
//           error messages with token and line context.
//
//  Use vstrtonum when a default value on failure is acceptable.
//  Use try_vstrtonum when the caller needs fail-on-error semantics.
//
//  Mark C. Miller, Wed Jan 10 17:10:21 PST 2024
//  Eric Coelho, Jun 2025 - added try_vstrtonum for issue #19215
// ****************************************************************************

    template<typename T>
    inline T _vstrtonum(char const *numstr, char **eptr, int base);

#define _VSTRTONUMI(T,F) \
    template<> inline T _vstrtonum<T>(char const *numstr, char **eptr, int base) \
    { return static_cast<T>(F(numstr, eptr, base)); }
    _VSTRTONUMI(int, std::strtol)
    _VSTRTONUMI(long, std::strtol)
    _VSTRTONUMI(long long, std::strtoll)
#undef _VSTRTONUMI

#define _VSTRTONUMU(T,F) \
    template<> inline T _vstrtonum<T>(char const *numstr, char **eptr, int base) \
    { \
        char const *s = numstr; \
        while (isspace(static_cast<unsigned char>(*s))) s++; \
        T retval = static_cast<T>(F(numstr, eptr, base)); \
        if (*s == '-') errno = EDOM; \
        return retval; \
    }
    _VSTRTONUMU(unsigned int, std::strtoul)
    _VSTRTONUMU(unsigned long, std::strtoul)
    _VSTRTONUMU(unsigned long long, std::strtoull)
#undef _VSTRTONUMU

    template<typename T>
    inline T _vstrtonum(char const *numstr, char **eptr, int /* unused */)
    {
        return static_cast<T>(strtold(numstr, eptr));
    }

    // dummy ostream for default (no ostream) cases
    static std::ostream NO_OSTREAM(std::cerr.rdbuf());

    template<typename T>
    inline bool try_vstrtonum(char const *numstr, T *retval,
                              char **eptr = NULL, int base = 10)
    {
        if (numstr == NULL || retval == NULL)
            return false;

        char *_eptr = NULL;
        char **_eptrptr = eptr ? eptr : &_eptr;
        errno = 0;
        T val = _vstrtonum<T>(numstr, _eptrptr, base);
        if (errno != 0)
            return false;
        if (*_eptrptr == numstr)
            return false;

        // When no endptr is supplied, the entire token must be numeric.
        if (eptr == NULL)
        {
            char *p = *_eptrptr;
            while (*p != '\0' && isspace(static_cast<unsigned char>(*p)))
                ++p;
            if (*p != '\0')
                return false;
        }

        *retval = val;
        return true;
    }

    template<typename T>
    inline T vstrtonum(char const *numstr, char **eptr = NULL,
                       int base = 10, T dfltval = 0,
                       std::ostream &errstrm = NO_OSTREAM, size_t lno = 0)
    {
        char *_eptr = NULL;
        char **_eptrptr = eptr ? eptr : &_eptr;
        errno = 0;
        T retval = _vstrtonum<T>(numstr, _eptrptr, base);
        int errno_save = errno;
        bool parse_error = false;

        if (errno_save != 0)
            parse_error = true;
        if (*_eptrptr == numstr)
            parse_error = true;

        if (!parse_error && eptr == NULL)
        {
            char *p = *_eptrptr;
            while (*p != '\0' && isspace(static_cast<unsigned char>(*p)))
                ++p;
            if (*p != '\0')
                parse_error = true;
        }

        if (parse_error)
        {
            retval = dfltval;
            if (&errstrm != &NO_OSTREAM)
            {
                if (lno > 0)
                    errstrm << "Line " << lno << ": ";
                if (errno_save != 0)
                    errstrm << "Can't convert \"" << numstr << "\" to a number (\""
                            << strerror(errno_save) << "\")" << std::endl;
                else if (*_eptrptr == numstr)
                    errstrm << "Can't convert \"" << numstr
                            << "\" to a number (no digits to convert)" << std::endl;
                else
                    errstrm << "Can't convert \"" << numstr
                            << "\" to a number (trailing non-numeric characters)"
                            << std::endl;
            }
        }

        return retval;
    }

// ****************************************************************************
//  Function: str_to_u_numeric
//
//  Purpose: Converts a string value into an unsigned numeric type as given by
//           the template parameter.
//           WARNING: This is likely to compile and silently fail if given a
//                    signed type in the template parameter.
//
//  Programmer: Tom Fogal
//  Creation:   August 11, 2008
//
//  Modifications:
//
//    Tom Fogal, Fri Aug 29 16:15:17 EDT 2008
//    Reorganized to propagate error upward.
//
//    Tom Fogal, Tue Sep 23 11:08:02 MDT 2008
//    Removed a statically-false branch which was causing an annoying warning.
//
//    Eric Coelho, Jun 2025
//    Delegate to try_vstrtonum for issue #19215.
//
// ****************************************************************************
    template<typename UT>
    MUST_CHECK bool str_to_u_numeric(const char * const s, UT *retval)
    {
        if (s == NULL || s[0] == '-')
            return false;

        const char *str = s;
        // get rid of leading 0's; they confuse strtoul.
        if (str[0] == '0' && str[1] != '\0' && str[1] != 'x' && str[1] != 'X')
        {
            while (*str == '0') { ++str; }
        }

        return try_vstrtonum<UT>(str, retval, NULL, 0);
    }
}
#endif
