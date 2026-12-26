#ifndef LANG_NANOBIND_FREE_THREADED_H
#define LANG_NANOBIND_FREE_THREADED_H

// a free-threaded Python (pyconfig.h's Py_GIL_DISABLED): nanobind built free threaded too
//  (NB_FREE_THREADED: its internals' locks, and modules declaring Py_MOD_GIL_NOT_USED, so
//  importing them leaves the GIL off). Both libnanobind and every module must agree, so each
//  takes it from the Python headers they compile against: this file first (-include), before
//  nanobind's headers

#include <Python.h>

#if defined(Py_GIL_DISABLED) && !defined(NB_FREE_THREADED)
#define NB_FREE_THREADED
#endif

#endif /* LANG_NANOBIND_FREE_THREADED_H */
