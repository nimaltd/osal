/**
 * @file        osal_version.h
 * @brief       The version of osal, written by libNIMA from libnima.yml.
 *
 * Change version: in libnima.yml, not this file. libNIMA writes it again on every
 * install, and its editor whenever it saves libnima.yml.
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef OSAL_VERSION_H
#define OSAL_VERSION_H

#define OSAL_VERSION_MAJOR      1
#define OSAL_VERSION_MINOR      2
#define OSAL_VERSION_PATCH      0

/** The version as one number, for #if OSAL_VERSION >= OSAL_VERSION_OF(1, 2, 0). */
#define OSAL_VERSION_OF(major, minor, patch)  ((major) * 65536UL + (minor) * 256UL + (patch))
#define OSAL_VERSION            OSAL_VERSION_OF(OSAL_VERSION_MAJOR, OSAL_VERSION_MINOR, OSAL_VERSION_PATCH)

/** The version as text, such as "1.2.0", made from the three numbers. */
#define OSAL_VERSION_STRING     OSAL_VERSION_TEXT(OSAL_VERSION_MAJOR) "." \
                                OSAL_VERSION_TEXT(OSAL_VERSION_MINOR) "." \
                                OSAL_VERSION_TEXT(OSAL_VERSION_PATCH)
#define OSAL_VERSION_TEXT(x)    OSAL_VERSION_TEXT_(x)
#define OSAL_VERSION_TEXT_(x)   #x

#endif /* OSAL_VERSION_H */
