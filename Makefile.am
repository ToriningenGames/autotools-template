ACLOCAL_AMFLAGS = '-Im4'
AM_CPPFLAGS = -I$(top_srcdir)/inc

# main program
bin_PROGRAMS = template
template_SOURCES = src/main.c
template_LDADD = libtemplate.la libconvtemplate.a

# installed libraries
lib_LTLIBRARIES = libtemplate.la
libtemplate_la_SOURCES = src/a.c
libtemplate_la_LDFLAGS = -version-info 0:0:0 -shared

# convenience libraries
noinst_LIBRARIES = libconvtemplate.a
libconvtemplate_a_SOURCES = src/b.c

# Tests
TESTS = tests/smoke.sh
TESTS_ENVIRONMENT = PATH=$(top_builddir):$$PATH

