typedef __builtin_va_list va_list;
typedef va_list __gnuc_va_list;
typedef unsigned long long size_t;
typedef long long ssize_t;
typedef unsigned short wchar_t;
typedef long long ptrdiff_t;
typedef long long intptr_t;
typedef unsigned long long uintptr_t;
void *alloca(size_t size);
typedef signed char __int8_t ;
typedef unsigned char __uint8_t ;
typedef signed short __int16_t;
typedef unsigned short __uint16_t;
typedef int __int32_t;
typedef unsigned int __uint32_t;
typedef long long __int64_t;
typedef unsigned long long __uint64_t;
typedef __int8_t __int_least8_t;
typedef __uint8_t __uint_least8_t;
typedef __int16_t __int_least16_t;
typedef __uint16_t __uint_least16_t;
typedef __int32_t __int_least32_t;
typedef __uint32_t __uint_least32_t;
typedef __int64_t __int_least64_t;
typedef __uint64_t __uint_least64_t;
typedef __int8_t __int_fast8_t;
typedef __uint8_t __uint_fast8_t;
typedef __int16_t __int_fast16_t;
typedef __uint16_t __uint_fast16_t;
typedef __int32_t __int_fast32_t;
typedef __uint32_t __uint_fast32_t;
typedef __int64_t __int_fast64_t;
typedef __uint64_t __uint_fast64_t;
typedef signed long long __intmax_t;
typedef unsigned long long __uintmax_t;
typedef long long __intptr_t;
typedef unsigned long long __uintptr_t;
typedef long long __ptrdiff_t;
typedef unsigned short __wchar_t;
typedef __uint_least16_t        __char16_t;
typedef __uint_least32_t        __char32_t;
typedef unsigned short wint_t;
typedef __int64_t __blkcnt_t;
typedef __int32_t __blksize_t;
typedef __uint32_t __dev_t;
typedef unsigned long __fsblkcnt_t;
typedef unsigned long __fsfilcnt_t;
typedef __uint32_t __uid_t;
typedef __uint32_t __gid_t;
typedef __uint64_t __ino_t;
typedef long long __key_t;
typedef __uint16_t __sa_family_t;
typedef int __socklen_t;
typedef long _off_t;
typedef int __pid_t;
typedef __uint32_t __id_t;
typedef __uint32_t __mode_t;
__extension__ typedef long long _off64_t;
typedef _off64_t __off_t;
typedef _off64_t __loff_t;
typedef long _fpos_t;
typedef unsigned long long __size_t;
typedef signed long long _ssize_t;
typedef _ssize_t __ssize_t;
typedef struct
{
  int __count;
  union
  {
    wint_t __wch;
    unsigned char __wchb[4];
  } __value;
} _mbstate_t;
typedef void *_iconv_t;
typedef	unsigned long	__clock_t;
typedef __int_least64_t  __time_t;
typedef	unsigned long	__clockid_t;
typedef	long		__daddr_t;
typedef	unsigned long	__timer_t;
typedef	int		__nl_item;
typedef	unsigned short	__nlink_t;
typedef	long		__suseconds_t;
typedef	unsigned long	__useconds_t;
typedef	char *			__va_list;
typedef unsigned long __ULong;
typedef void *_LOCK_T;
void __cygwin_lock_init(_LOCK_T *);
void __cygwin_lock_init_recursive(_LOCK_T *);
void __cygwin_lock_fini(_LOCK_T *);
void __cygwin_lock_lock(_LOCK_T *);
int __cygwin_lock_trylock(_LOCK_T *);
void __cygwin_lock_unlock(_LOCK_T *);
typedef _LOCK_T _flock_t;
struct _reent;
struct __locale_t;
struct _Bigint
{
  struct _Bigint *_next;
  int _k, _maxwds, _sign, _wds;
  __ULong _x[1];
};
struct __tm
{
  int   __tm_sec;
  int   __tm_min;
  int   __tm_hour;
  int   __tm_mday;
  int   __tm_mon;
  int   __tm_year;
  int   __tm_wday;
  int   __tm_yday;
  int   __tm_isdst;
};
struct _on_exit_args {
	void *  _fnargs[32];
	void *	_dso_handle[32];
	__ULong _fntypes;
	__ULong _is_cxa;
};
struct _atexit {
	struct	_atexit *_next;
	int	_ind;
	void	(*_fns[32])(void);
        struct _on_exit_args _on_exit_args;
};
struct __sbuf {
	unsigned char *_base;
	int	_size;
};
struct __sFILE64 {
  unsigned char *_p;
  int	_r;
  int	_w;
  short	_flags;
  short	_file;
  struct __sbuf _bf;
  int	_lbfsize;
  struct _reent *_data;
  void *	_cookie;
  _ssize_t (*_read) (struct _reent *, void *,
					   char *, size_t);
  _ssize_t (*_write) (struct _reent *, void *,
					    const char *,
					    size_t);
  _fpos_t (*_seek) (struct _reent *, void *, _fpos_t, int);
  int (*_close) (struct _reent *, void *);
  struct __sbuf _ub;
  unsigned char *_up;
  int	_ur;
  unsigned char _ubuf[3];
  unsigned char _nbuf[1];
  struct __sbuf _lb;
  int	_blksize;
  int   _flags2;
  _off64_t _offset;
  _fpos_t (*_seek64) (struct _reent *, void *, _fpos_t, int);
  _flock_t _lock;
  _mbstate_t _mbstate;
};
typedef struct __sFILE64 __FILE;
extern __FILE __sf[3];
struct _glue
{
  struct _glue *_next;
  int _niobs;
  __FILE *_iobs;
};
extern struct _glue __sglue;
struct _rand48 {
  unsigned short _seed[3];
  unsigned short _mult[3];
  unsigned short _add;
};
struct _reent
{
  int _errno;
  __FILE *_stdin, *_stdout, *_stderr;
  int  _inc;
  char _emergency[25];
  int _reserved_1;
  struct __locale_t *_locale;
  int _reserved_0;
  void (*__cleanup) (struct _reent *);
  struct _Bigint *_result;
  int _result_k;
  struct _Bigint *_p5s;
  struct _Bigint **_freelist;
  int _cvtlen;
  char *_cvtbuf;
  union
    {
      struct
        {
          unsigned int _reserved_2;
          char * _strtok_last;
          char _asctime_buf[26];
          struct __tm _localtime_buf;
          int _gamma_signgam;
          __extension__ unsigned long long _rand_next;
          struct _rand48 _r48;
          _mbstate_t _mblen_state;
          _mbstate_t _mbtowc_state;
          _mbstate_t _wctomb_state;
          char _l64a_buf[8];
          char _signal_buf[24];
          int _getdate_err;
          _mbstate_t _mbrlen_state;
          _mbstate_t _mbrtowc_state;
          _mbstate_t _mbsrtowcs_state;
          _mbstate_t _wcrtomb_state;
          _mbstate_t _wcsrtombs_state;
	  int _h_errno;
          _mbstate_t _c8rtomb_state;
          _mbstate_t _c16rtomb_state;
          _mbstate_t _c32rtomb_state;
          _mbstate_t _mbrtoc8_state;
          _mbstate_t _mbrtoc16_state;
          _mbstate_t _mbrtoc32_state;
	  char _getlocalename_l_buf[7
				    * 32  ];
        } _reent;
      struct
        {
          unsigned char * _reserved_3[30];
          unsigned int _reserved_4[30];
        } _reserved_5;
    } _new;
  struct _atexit *_reserved_6;
  struct _atexit _reserved_7;
  void (**_sig_func)(int);
};
extern signed long long read(int __fd, void *__buf, unsigned long long __nbyte);
extern char *getcwd (char *__buf, unsigned long long __size);
extern int unlink(const char *__path);
extern long long lseek(int __fildes, long long __offset, int __whence);
extern int close(int __fildes);
extern int execvp(const char *__file, char *const __argv[]);
extern struct _reent *_impure_ptr ;
extern struct _reent _impure_data ;
  struct _reent * __getreent (void);
extern struct _atexit *__atexit;
extern struct _atexit __atexit0;
extern void (*__stdio_exit_handler) (void);
void _reclaim_reent (struct _reent *);
extern int _fwalk_sglue (struct _reent *, int (*)(struct _reent *, __FILE *),
			 struct _glue *);
char *mkdtemp (char *);
void * alloca (size_t);
const char *getprogname (void);
void	setprogname (const char *);
char *canonicalize_file_name (const char *);
int unsetenv (const char *);
int clearenv (void);
char *ptsname (int);
int grantpt (int);
int unlockpt (int);
int ptsname_r(int, char *, size_t);
int getpt (void);
int posix_openpt (int);
extern void *memalign (size_t, size_t);
extern void *valloc (size_t);
int getloadavg(double loadavg[], int nelem);
struct __locale_t;
typedef struct __locale_t *locale_t;
typedef struct
{
  int quot;
  int rem;
} div_t;
typedef struct
{
  long quot;
  long rem;
} ldiv_t;
typedef struct
{
  long long int quot;
  long long int rem;
} lldiv_t;
typedef int (*__compar_fn_t) (const void *, const void *);
int	__locale_mb_cur_max (void);
void	abort (void) ;
int	abs (int);
__uint32_t arc4random (void);
__uint32_t arc4random_uniform (__uint32_t);
void    arc4random_buf (void *, size_t);
int	atexit (void (*__func)(void));
double	atof (const char *__nptr);
float	atoff (const char *__nptr);
int	atoi (const char *__nptr);
int	_atoi_r (struct _reent *, const char *__nptr);
long	atol (const char *__nptr);
long	_atol_r (struct _reent *, const char *__nptr);
void *	bsearch (const void *__key,
		       const void *__base,
		       size_t __nmemb,
		       size_t __size,
		       __compar_fn_t _compar);
void	*calloc(size_t, size_t)
	      ;
div_t	div (int __numer, int __denom);
void	exit (int __status) ;
void	free (void *) ;
char *  getenv (const char *__string);
char *	_getenv_r (struct _reent *, const char *__string);
char *  secure_getenv (const char *__string);
char *	_findenv (const char *, int *);
char *	_findenv_r (struct _reent *, const char *, int *);
extern char *suboptarg;
int	getsubopt (char **, char * const *, char **);
long	labs (long);
ldiv_t	ldiv (long __numer, long __denom);
void	*malloc(size_t)    ;
int	mblen (const char *, size_t);
int	_mblen_r (struct _reent *, const char *, size_t, _mbstate_t *);
int	mbtowc (wchar_t *restrict, const char *restrict, size_t);
int	_mbtowc_r (struct _reent *, wchar_t *restrict, const char *restrict, size_t, _mbstate_t *);
int	wctomb (char *, wchar_t);
int	_wctomb_r (struct _reent *, char *, wchar_t, _mbstate_t *);
size_t	mbstowcs (wchar_t *restrict, const char *restrict, size_t);
size_t	_mbstowcs_r (struct _reent *, wchar_t *restrict, const char *restrict, size_t, _mbstate_t *);
size_t	wcstombs (char *restrict, const wchar_t *restrict, size_t);
size_t	_wcstombs_r (struct _reent *, char *restrict, const wchar_t *restrict, size_t, _mbstate_t *);
char *	mkdtemp (char *);
int	mkostemp (char *, int);
int	mkostemps (char *, int, int);
int	mkstemp (char *);
int	mkstemps (char *, int);
char *	mktemp (char *) ;
char *	_mkdtemp_r (struct _reent *, char *);
int	_mkostemp_r (struct _reent *, char *, int);
int	_mkostemps_r (struct _reent *, char *, int, int);
int	_mkstemp_r (struct _reent *, char *);
int	_mkstemps_r (struct _reent *, char *, int);
char *	_mktemp_r (struct _reent *, char *) ;
void	qsort (void *__base, size_t __nmemb, size_t __size, __compar_fn_t _compar);
int	rand (void);
void	*realloc(void *, size_t)   ;
void	*reallocarray(void *, size_t, size_t)  ;
void	*reallocf(void *, size_t)  ;
char *	realpath (const char *restrict path, char *restrict resolved_path);
int	rpmatch (const char *response);
void	setkey (const char *__key);
void	srand (unsigned __seed);
double	strtod (const char *restrict __n, char **restrict __end_PTR);
double	_strtod_r (struct _reent *,const char *restrict __n, char **restrict __end_PTR);
float	strtof (const char *restrict __n, char **restrict __end_PTR);
long	strtol (const char *restrict __n, char **restrict __end_PTR, int __base);
long	_strtol_r (struct _reent *,const char *restrict __n, char **restrict __end_PTR, int __base);
unsigned long strtoul (const char *restrict __n, char **restrict __end_PTR, int __base);
unsigned long _strtoul_r (struct _reent *,const char *restrict __n, char **restrict __end_PTR, int __base);
double	strtod_l (const char *restrict, char **restrict, locale_t);
float	strtof_l (const char *restrict, char **restrict, locale_t);
extern long double strtold_l (const char *restrict, char **restrict,
			      locale_t);
long	strtol_l (const char *restrict, char **restrict, int, locale_t);
unsigned long strtoul_l (const char *restrict, char **restrict, int,
			 locale_t __loc);
long long strtoll_l (const char *restrict, char **restrict, int, locale_t);
unsigned long long strtoull_l (const char *restrict, char **restrict, int,
			       locale_t __loc);
int	system (const char *__string);
long    a64l (const char *__input);
char *  l64a (long __input);
char *  _l64a_r (struct _reent *,long __input);
int	on_exit (void (*__func)(int, void *),void *__arg);
void	_Exit (int __status) ;
int	putenv (char *__string);
int	_putenv_r (struct _reent *, char *__string);
void *	_reallocf_r (struct _reent *, void *, size_t);
int	setenv (const char *__string, const char *__value, int __overwrite);
int	_setenv_r (struct _reent *, const char *__string, const char *__value, int __overwrite);
int	rand_r (unsigned *__seed);
double drand48 (void);
double _drand48_r (struct _reent *);
double erand48 (unsigned short [3]);
double _erand48_r (struct _reent *, unsigned short [3]);
long   jrand48 (unsigned short [3]);
long   _jrand48_r (struct _reent *, unsigned short [3]);
void  lcong48 (unsigned short [7]);
void  _lcong48_r (struct _reent *, unsigned short [7]);
long   lrand48 (void);
long   _lrand48_r (struct _reent *);
long   mrand48 (void);
long   _mrand48_r (struct _reent *);
long   nrand48 (unsigned short [3]);
long   _nrand48_r (struct _reent *, unsigned short [3]);
unsigned short *
       seed48 (unsigned short [3]);
unsigned short *
       _seed48_r (struct _reent *, unsigned short [3]);
void  srand48 (long);
void  _srand48_r (struct _reent *, long);
char *	initstate (unsigned, char *, size_t);
long	random (void);
char *	setstate (char *);
void	srandom (unsigned);
long long atoll (const char *__nptr);
long long _atoll_r (struct _reent *, const char *__nptr);
long long llabs (long long);
lldiv_t	lldiv (long long __numer, long long __denom);
long long strtoll (const char *restrict __n, char **restrict __end_PTR, int __base);
long long _strtoll_r (struct _reent *, const char *restrict __n, char **restrict __end_PTR, int __base);
unsigned long long strtoull (const char *restrict __n, char **restrict __end_PTR, int __base);
unsigned long long _strtoull_r (struct _reent *, const char *restrict __n, char **restrict __end_PTR, int __base);
int	posix_memalign (void **, size_t, size_t)
	    ;
char *	_dtoa_r (struct _reent *, double, int, int, int *, int*, char**);
int	_system_r (struct _reent *, const char *);
void	__eprintf (const char *, const char *, unsigned int, const char *);
void	qsort_r (void *__base, size_t __nmemb, size_t __size, int (*_compar)(const void *, const void *, void *), void *__thunk);
extern long double _strtold_r (struct _reent *, const char *restrict, char **restrict);
extern long double strtold (const char *restrict, char **restrict);
void *	aligned_alloc(size_t, size_t)
	     ;
int	at_quick_exit(void (*)(void));
 void
	quick_exit(int);
typedef __FILE FILE;
typedef _fpos_t fpos_t;
typedef __off_t off_t;
typedef _ssize_t ssize_t;
ssize_t	getline (char **, size_t *, FILE *);
ssize_t	getdelim (char **, size_t *, int, FILE *);
char *	ctermid (char *);
char *	cuserid (char *);
FILE *	tmpfile (void);
char *	tmpnam (char *);
char *	tempnam (const char *, const char *)  ;
int	fclose (FILE *);
int	fflush (FILE *);
FILE *	freopen (const char *restrict, const char *restrict, FILE *restrict);
void	setbuf (FILE *restrict, char *restrict);
int	setvbuf (FILE *restrict, char *restrict, int, size_t);
int	fprintf (FILE *restrict, const char *restrict, ...)
               ;
int	fscanf (FILE *restrict, const char *restrict, ...)
               ;
int	printf (const char *restrict, ...)
               ;
int	scanf (const char *restrict, ...)
               ;
int	sscanf (const char *restrict, const char *restrict, ...)
               ;
int	vfprintf (FILE *restrict, const char *restrict, char*)
               ;
int	vprintf (const char *, char*)
               ;
int	vsprintf (char *restrict, const char *restrict, char*)
               ;
int	fgetc (FILE *);
char *  fgets (char *restrict, int, FILE *restrict);
int	fputc (int, FILE *);
int	fputs (const char *restrict, FILE *restrict);
int	getc (FILE *);
int	getchar (void);
char *  gets (char *);
int	putc (int, FILE *);
int	putchar (int);
int	puts (const char *);
int	ungetc (int, FILE *);
size_t	fread (void *restrict, size_t _size, size_t _n, FILE *restrict);
size_t	fwrite (const void *restrict , size_t _size, size_t _n, FILE *);
int	fgetpos (FILE *restrict, fpos_t *restrict);
int	fseek (FILE *, long, int);
int	fsetpos (FILE *, const fpos_t *);
long	ftell ( FILE *);
void	rewind (FILE *);
void	clearerr (FILE *);
int	feof (FILE *);
int	ferror (FILE *);
void    perror (const char *);
FILE *	fopen (const char *restrict _name, const char *restrict _type);
int	sprintf (char *restrict, const char *restrict, ...)
               ;
int	remove (const char *);
int	rename (const char *, const char *);
int	fseeko (FILE *, off_t, int);
off_t	ftello (FILE *);
int	fcloseall (void);
int	snprintf (char *restrict, size_t, const char *restrict, ...)
               ;
int	vsnprintf (char *restrict, size_t, const char *restrict, char*)
               ;
int	vfscanf (FILE *restrict, const char *restrict, char*)
               ;
int	vscanf (const char *, char*)
               ;
int	vsscanf (const char *restrict, const char *restrict, char*)
               ;
int	asprintf (char **restrict, const char *restrict, ...)
               ;
int	vasprintf (char **, const char *, char*)
               ;
int	asiprintf (char **, const char *, ...)
               ;
char *	asniprintf (char *, size_t *, const char *, ...)
               ;
char *	asnprintf (char *restrict, size_t *restrict, const char *restrict, ...)
               ;
int	diprintf (int, const char *, ...)
               ;
int	fiprintf (FILE *, const char *, ...)
               ;
int	fiscanf (FILE *, const char *, ...)
               ;
int	iprintf (const char *, ...)
               ;
int	iscanf (const char *, ...)
               ;
int	siprintf (char *, const char *, ...)
               ;
int	siscanf (const char *, const char *, ...)
               ;
int	sniprintf (char *, size_t, const char *, ...)
               ;
int	vasiprintf (char **, const char *, char*)
               ;
char *	vasniprintf (char *, size_t *, const char *, char*)
               ;
char *	vasnprintf (char *, size_t *, const char *, char*)
               ;
int	vdiprintf (int, const char *, char*)
               ;
int	vfiprintf (FILE *, const char *, char*)
               ;
int	vfiscanf (FILE *, const char *, char*)
               ;
int	viprintf (const char *, char*)
               ;
int	viscanf (const char *, char*)
               ;
int	vsiprintf (char *, const char *, char*)
               ;
int	vsiscanf (const char *, const char *, char*)
               ;
int	vsniprintf (char *, size_t, const char *, char*)
               ;
FILE *	fdopen (int, const char *);
int	fileno (FILE *);
int	pclose (FILE *);
FILE *  popen (const char *, const char *);
void    setbuffer (FILE *, char *, int);
int	setlinebuf (FILE *);
int	getw (FILE *);
int	putw (int, FILE *);
int	getc_unlocked (FILE *);
int	getchar_unlocked (void);
void	flockfile (FILE *);
int	ftrylockfile (FILE *);
void	funlockfile (FILE *);
int	putc_unlocked (int, FILE *);
int	putchar_unlocked (int);
int	dprintf (int, const char *restrict, ...)
               ;
FILE *	fmemopen (void *restrict, size_t, const char *restrict);
FILE *	open_memstream (char **, size_t *);
int	vdprintf (int, const char *restrict, char*)
               ;
int	renameat (int, const char *, int, const char *);
int	renameat2 (int, const char *, int, const char *, unsigned int);
int	_asiprintf_r (struct _reent *, char **, const char *, ...)
               ;
char *	_asniprintf_r (struct _reent *, char *, size_t *, const char *, ...)
               ;
char *	_asnprintf_r (struct _reent *, char *restrict, size_t *restrict, const char *restrict, ...)
               ;
int	_asprintf_r (struct _reent *, char **restrict, const char *restrict, ...)
               ;
int	_diprintf_r (struct _reent *, int, const char *, ...)
               ;
int	_dprintf_r (struct _reent *, int, const char *restrict, ...)
               ;
int	_fclose_r (struct _reent *, FILE *);
int	_fcloseall_r (struct _reent *);
FILE *	_fdopen_r (struct _reent *, int, const char *);
int	_fflush_r (struct _reent *, FILE *);
int	_fgetc_r (struct _reent *, FILE *);
int	_fgetc_unlocked_r (struct _reent *, FILE *);
char *  _fgets_r (struct _reent *, char *restrict, int, FILE *restrict);
char *  _fgets_unlocked_r (struct _reent *, char *restrict, int, FILE *restrict);
int	_fgetpos_r (struct _reent *, FILE *, fpos_t *);
int	_fsetpos_r (struct _reent *, FILE *, const fpos_t *);
int	_fiprintf_r (struct _reent *, FILE *, const char *, ...)
               ;
int	_fiscanf_r (struct _reent *, FILE *, const char *, ...)
               ;
FILE *	_fmemopen_r (struct _reent *, void *restrict, size_t, const char *restrict);
FILE *	_fopen_r (struct _reent *, const char *restrict, const char *restrict);
FILE *	_freopen_r (struct _reent *, const char *restrict, const char *restrict, FILE *restrict);
int	_fprintf_r (struct _reent *, FILE *restrict, const char *restrict, ...)
               ;
int	_fpurge_r (struct _reent *, FILE *);
int	_fputc_r (struct _reent *, int, FILE *);
int	_fputc_unlocked_r (struct _reent *, int, FILE *);
int	_fputs_r (struct _reent *, const char *restrict, FILE *restrict);
int	_fputs_unlocked_r (struct _reent *, const char *restrict, FILE *restrict);
size_t	_fread_r (struct _reent *, void *restrict, size_t _size, size_t _n, FILE *restrict);
size_t	_fread_unlocked_r (struct _reent *, void *restrict, size_t _size, size_t _n, FILE *restrict);
int	_fscanf_r (struct _reent *, FILE *restrict, const char *restrict, ...)
               ;
int	_fseek_r (struct _reent *, FILE *, long, int);
int	_fseeko_r (struct _reent *, FILE *, _off_t, int);
long	_ftell_r (struct _reent *, FILE *);
_off_t	_ftello_r (struct _reent *, FILE *);
void	_rewind_r (struct _reent *, FILE *);
size_t	_fwrite_r (struct _reent *, const void *restrict, size_t _size, size_t _n, FILE *restrict);
size_t	_fwrite_unlocked_r (struct _reent *, const void *restrict, size_t _size, size_t _n, FILE *restrict);
int	_getc_r (struct _reent *, FILE *);
int	_getc_unlocked_r (struct _reent *, FILE *);
int	_getchar_r (struct _reent *);
int	_getchar_unlocked_r (struct _reent *);
char *	_gets_r (struct _reent *, char *);
int	_iprintf_r (struct _reent *, const char *, ...)
               ;
int	_iscanf_r (struct _reent *, const char *, ...)
               ;
FILE *	_open_memstream_r (struct _reent *, char **, size_t *);
void	_perror_r (struct _reent *, const char *);
int	_printf_r (struct _reent *, const char *restrict, ...)
               ;
int	_putc_r (struct _reent *, int, FILE *);
int	_putc_unlocked_r (struct _reent *, int, FILE *);
int	_putchar_unlocked_r (struct _reent *, int);
int	_putchar_r (struct _reent *, int);
int	_puts_r (struct _reent *, const char *);
int	_remove_r (struct _reent *, const char *);
int	_rename_r (struct _reent *,
			   const char *_old, const char *_new);
int	_scanf_r (struct _reent *, const char *restrict, ...)
               ;
int	_siprintf_r (struct _reent *, char *, const char *, ...)
               ;
int	_siscanf_r (struct _reent *, const char *, const char *, ...)
               ;
int	_sniprintf_r (struct _reent *, char *, size_t, const char *, ...)
               ;
int	_snprintf_r (struct _reent *, char *restrict, size_t, const char *restrict, ...)
               ;
int	_sprintf_r (struct _reent *, char *restrict, const char *restrict, ...)
               ;
int	_sscanf_r (struct _reent *, const char *restrict, const char *restrict, ...)
               ;
char *	_tempnam_r (struct _reent *, const char *, const char *);
FILE *	_tmpfile_r (struct _reent *);
char *	_tmpnam_r (struct _reent *, char *);
int	_ungetc_r (struct _reent *, int, FILE *);
int	_vasiprintf_r (struct _reent *, char **, const char *, char*)
               ;
char *	_vasniprintf_r (struct _reent*, char *, size_t *, const char *, char*)
               ;
char *	_vasnprintf_r (struct _reent*, char *, size_t *, const char *, char*)
               ;
int	_vasprintf_r (struct _reent *, char **, const char *, char*)
               ;
int	_vdiprintf_r (struct _reent *, int, const char *, char*)
               ;
int	_vdprintf_r (struct _reent *, int, const char *restrict, char*)
               ;
int	_vfiprintf_r (struct _reent *, FILE *, const char *, char*)
               ;
int	_vfiscanf_r (struct _reent *, FILE *, const char *, char*)
               ;
int	_vfprintf_r (struct _reent *, FILE *restrict, const char *restrict, char*)
               ;
int	_vfscanf_r (struct _reent *, FILE *restrict, const char *restrict, char*)
               ;
int	_viprintf_r (struct _reent *, const char *, char*)
               ;
int	_viscanf_r (struct _reent *, const char *, char*)
               ;
int	_vprintf_r (struct _reent *, const char *restrict, char*)
               ;
int	_vscanf_r (struct _reent *, const char *restrict, char*)
               ;
int	_vsiprintf_r (struct _reent *, char *, const char *, char*)
               ;
int	_vsiscanf_r (struct _reent *, const char *, const char *, char*)
               ;
int	_vsniprintf_r (struct _reent *, char *, size_t, const char *, char*)
               ;
int	_vsnprintf_r (struct _reent *, char *restrict, size_t, const char *restrict, char*)
               ;
int	_vsprintf_r (struct _reent *, char *restrict, const char *restrict, char*)
               ;
int	_vsscanf_r (struct _reent *, const char *restrict, const char *restrict, char*)
               ;
int	fpurge (FILE *);
ssize_t __getdelim (char **, size_t *, int, FILE *);
ssize_t __getline (char **, size_t *, FILE *);
void	clearerr_unlocked (FILE *);
int	feof_unlocked (FILE *);
int	ferror_unlocked (FILE *);
int	fileno_unlocked (FILE *);
int	fflush_unlocked (FILE *);
int	fgetc_unlocked (FILE *);
int	fputc_unlocked (int, FILE *);
size_t	fread_unlocked (void *restrict, size_t _size, size_t _n, FILE *restrict);
size_t	fwrite_unlocked (const void *restrict , size_t _size, size_t _n, FILE *);
char *  fgets_unlocked (char *restrict, int, FILE *restrict);
int	fputs_unlocked (const char *restrict, FILE *restrict);
int	__srget_r (struct _reent *, FILE *);
int	__swbuf_r (struct _reent *, int, FILE *);
FILE	*funopen (const void *__cookie,
		int (*__readfn)(void *__cookie, char *__buf,
				size_t __n),
		int (*__writefn)(void *__cookie, const char *__buf,
				 size_t __n),
		fpos_t (*__seekfn)(void *__cookie, fpos_t __off, int __whence),
		int (*__closefn)(void *__cookie));
FILE	*_funopen_r (struct _reent *, const void *__cookie,
		int (*__readfn)(void *__cookie, char *__buf,
				size_t __n),
		int (*__writefn)(void *__cookie, const char *__buf,
				 size_t __n),
		fpos_t (*__seekfn)(void *__cookie, fpos_t __off, int __whence),
		int (*__closefn)(void *__cookie));
typedef ssize_t cookie_read_function_t(void *__cookie, char *__buf, size_t __n);
typedef ssize_t cookie_write_function_t(void *__cookie, const char *__buf,
					size_t __n);
typedef int cookie_seek_function_t(void *__cookie, off_t *__off, int __whence);
typedef int cookie_close_function_t(void *__cookie);
typedef struct
{
  cookie_read_function_t  *read;
  cookie_write_function_t *write;
  cookie_seek_function_t  *seek;
  cookie_close_function_t *close;
} cookie_io_functions_t;
FILE *fopencookie (void *__cookie,
		const char *__mode, cookie_io_functions_t __functions);
FILE *_fopencookie_r (struct _reent *, void *__cookie,
		const char *__mode, cookie_io_functions_t __functions);
static __inline__ int __sgetc_r(struct _reent *__ptr, FILE *__p);
static __inline__ int __sgetc_r(struct _reent *__ptr, FILE *__p)
  {
    int __c = (--(__p)->_r < 0 ? __srget_r(__ptr, __p) : (int)(*(__p)->_p++));
    if ((__p->_flags & 0x4000) && (__c == '\r'))
      {
      int __c2 = (--(__p)->_r < 0 ? __srget_r(__ptr, __p) : (int)(*(__p)->_p++));
      if (__c2 == '\n')
        __c = __c2;
      else
        ungetc(__c2, __p);
      }
    return __c;
  }
static  int
_getchar_unlocked(void)
{
	struct _reent *_ptr;
	_ptr = (__getreent());
	return (__sgetc_r(_ptr, ((_ptr)->_stdin)));
}
static  int
_putchar_unlocked(int _c)
{
	struct _reent *_ptr;
	_ptr = (__getreent());
	return (((((((_ptr)->_stdout))->_flags & 0x4000) && ((_c) == '\n')) ? (--((((_ptr)->_stdout)))->_w < 0 ? ((((_ptr)->_stdout)))->_w >= ((((_ptr)->_stdout)))->_lbfsize ? (*((((_ptr)->_stdout)))->_p = ('\r')), *((((_ptr)->_stdout)))->_p != '\n' ? (int)*((((_ptr)->_stdout)))->_p++ : __swbuf_r(_ptr, '\n', (((_ptr)->_stdout))) : __swbuf_r(_ptr, (int)('\r'), (((_ptr)->_stdout))) : (*((((_ptr)->_stdout)))->_p = ('\r'), (int)*((((_ptr)->_stdout)))->_p++)) : 0 , (--((((_ptr)->_stdout)))->_w < 0 ? ((((_ptr)->_stdout)))->_w >= ((((_ptr)->_stdout)))->_lbfsize ? (*((((_ptr)->_stdout)))->_p = ((_c))), *((((_ptr)->_stdout)))->_p != '\n' ? (int)*((((_ptr)->_stdout)))->_p++ : __swbuf_r((_ptr), '\n', (((_ptr)->_stdout))) : __swbuf_r((_ptr), (int)((_c)), (((_ptr)->_stdout))) : (*((((_ptr)->_stdout)))->_p = ((_c)), (int)*((((_ptr)->_stdout)))->_p++))));
}
typedef	__size_t	size_t;
int	 bcmp(const void *, const void *, size_t) ;
void	 bcopy(const void *, void *, size_t);
void	 bzero(void *, size_t);
void	 explicit_bzero(void *, size_t);
int	 ffs(int) ;
int	 ffsl(long) ;
int	 ffsll(long long) ;
int	 fls(int) ;
int	 flsl(long) ;
int	 flsll(long long) ;
char	*index(const char *, int) ;
char	*rindex(const char *, int) ;
int	 strcasecmp(const char *, const char *) ;
int	 strncasecmp(const char *, const char *, size_t) ;
int	 strcasecmp_l (const char *, const char *, locale_t);
int	 strncasecmp_l (const char *, const char *, size_t, locale_t);
void *	 memchr (const void *, int, size_t);
int 	 memcmp (const void *, const void *, size_t);
void *	 memcpy (void *restrict, const void *restrict, size_t);
void *	 memmove (void *, const void *, size_t);
void *	 memset (void *, int, size_t);
char 	*strcat (char *restrict, const char *restrict);
char 	*strchr (const char *, int);
int	 strcmp (const char *, const char *);
int	 strcoll (const char *, const char *);
char 	*strcpy (char *restrict, const char *restrict);
size_t	 strcspn (const char *, const char *);
char 	*strerror (int);
size_t	 strlen (const char *);
char 	*strncat (char *restrict, const char *restrict, size_t);
int	 strncmp (const char *, const char *, size_t);
char 	*strncpy (char *restrict, const char *restrict, size_t);
char 	*strpbrk (const char *, const char *);
char 	*strrchr (const char *, int);
size_t	 strspn (const char *, const char *);
char 	*strstr (const char *, const char *);
char 	*strtok (char *restrict, const char *restrict);
size_t	 strxfrm (char *restrict, const char *restrict, size_t);
int	 strcoll_l (const char *, const char *, locale_t);
char	*strerror_l (int, locale_t);
size_t	 strxfrm_l (char *restrict, const char *restrict, size_t, locale_t);
char 	*strtok_r (char *restrict, const char *restrict, char **restrict);
int	 timingsafe_bcmp (const void *, const void *, size_t);
int	 timingsafe_memcmp (const void *, const void *, size_t);
void *	 memccpy (void *restrict, const void *restrict, int, size_t);
void *	 mempcpy (void *, const void *, size_t);
void *	 memrchr (const void *, int, size_t);
void *	 rawmemchr (const void *, int);
void *	 memmem (const void *, size_t, const void *, size_t);
char 	*stpcpy (char *restrict, const char *restrict);
char 	*stpncpy (char *restrict, const char *restrict, size_t);
char	*strcasestr (const char *, const char *);
char 	*strchrnul (const char *, int);
char 	*strdup (const char *)  ;
char 	*_strdup_r (struct _reent *, const char *);
char 	*strndup (const char *, size_t)  ;
char 	*_strndup_r (struct _reent *, const char *, size_t);
char	*strerror_r (int, char *, size_t);
char *	_strerror_r (struct _reent *, int, int, int *);
size_t	strlcat (char *, const char *, size_t);
size_t	strlcpy (char *, const char *, size_t);
size_t	 strnlen (const char *, size_t);
char 	*strsep (char **, const char *);
char    *strnstr(const char *, const char *, size_t) ;
char	*strlwr (char *);
char	*strupr (char *);
char	*strsignal (int __signo);
int	strtosigno (const char *__name);
int	 strverscmp (const char *, const char *);
char	* basename (const char *);
typedef int error_t;
extern int *__errno (void);
extern __attribute__((dllimport)) const char * const _sys_errlist[];
extern __attribute__((dllimport)) int _sys_nerr;
extern __attribute__((dllimport)) const char * const sys_errlist[];
extern __attribute__((dllimport)) int sys_nerr;
extern __attribute__((dllimport)) char *program_invocation_name;
extern __attribute__((dllimport)) char *program_invocation_short_name;
extern double atan (double);
extern double cos (double);
extern double sin (double);
extern double tan (double);
extern double tanh (double);
extern double frexp (double, int *);
extern double modf (double, double *);
extern double ceil (double);
extern double fabs (double);
extern double floor (double);
extern double acos (double);
extern double asin (double);
extern double atan2 (double, double);
extern double cosh (double);
extern double sinh (double);
extern double exp (double);
extern double ldexp (double, int);
extern double log (double);
extern double log10 (double);
extern double pow (double, double);
extern double sqrt (double);
extern double fmod (double, double);
extern int finite (double);
extern int finitef (float);
extern int finitel (long double);
extern int isinff (float);
extern int isnanf (float);
extern int isinfl (long double);
extern int isnanl (long double);
extern int isinf (double);
extern int isnan (double);
    typedef float  float_t;
    typedef double double_t;
extern int __isinff (float);
extern int __isinfd (double);
extern int __isnanf (float);
extern int __isnand (double);
extern int __fpclassifyf (float);
extern int __fpclassifyd (double);
extern int __signbitf (float);
extern int __signbitd (double);
extern double infinity (void);
extern double nan (const char *);
extern double copysign (double, double);
extern double logb (double);
extern int ilogb (double);
extern double asinh (double);
extern double cbrt (double);
extern double nextafter (double, double);
extern double rint (double);
extern double scalbn (double, int);
extern double exp2 (double);
extern double scalbln (double, long int);
extern double tgamma (double);
extern double nearbyint (double);
extern long int lrint (double);
extern long long int llrint (double);
extern double round (double);
extern long int lround (double);
extern long long int llround (double);
extern double trunc (double);
extern double remquo (double, double, int *);
extern double fdim (double, double);
extern double fmax (double, double);
extern double fmin (double, double);
extern double fma (double, double, double);
extern double log1p (double);
extern double expm1 (double);
extern double acosh (double);
extern double atanh (double);
extern double remainder (double, double);
extern double gamma (double);
extern double lgamma (double);
extern double erf (double);
extern double erfc (double);
extern double log2 (double);
extern double hypot (double, double);
extern float atanf (float);
extern float cosf (float);
extern float sinf (float);
extern float tanf (float);
extern float tanhf (float);
extern float frexpf (float, int *);
extern float modff (float, float *);
extern float ceilf (float);
extern float fabsf (float);
extern float floorf (float);
extern float acosf (float);
extern float asinf (float);
extern float atan2f (float, float);
extern float coshf (float);
extern float sinhf (float);
extern float expf (float);
extern float ldexpf (float, int);
extern float logf (float);
extern float log10f (float);
extern float powf (float, float);
extern float sqrtf (float);
extern float fmodf (float, float);
extern float exp2f (float);
extern float scalblnf (float, long int);
extern float tgammaf (float);
extern float nearbyintf (float);
extern long int lrintf (float);
extern long long int llrintf (float);
extern float roundf (float);
extern long int lroundf (float);
extern long long int llroundf (float);
extern float truncf (float);
extern float remquof (float, float, int *);
extern float fdimf (float, float);
extern float fmaxf (float, float);
extern float fminf (float, float);
extern float fmaf (float, float, float);
extern float infinityf (void);
extern float nanf (const char *);
extern float copysignf (float, float);
extern float logbf (float);
extern int ilogbf (float);
extern float asinhf (float);
extern float cbrtf (float);
extern float nextafterf (float, float);
extern float rintf (float);
extern float scalbnf (float, int);
extern float log1pf (float);
extern float expm1f (float);
extern float acoshf (float);
extern float atanhf (float);
extern float remainderf (float, float);
extern float gammaf (float);
extern float lgammaf (float);
extern float erff (float);
extern float erfcf (float);
extern float log2f (float);
extern float hypotf (float, float);
extern long double atanl (long double);
extern long double cosl (long double);
extern long double sinl (long double);
extern long double tanl (long double);
extern long double tanhl (long double);
extern long double frexpl (long double, int *);
extern long double modfl (long double, long double *);
extern long double ceill (long double);
extern long double fabsl (long double);
extern long double floorl (long double);
extern long double log1pl (long double);
extern long double expm1l (long double);
extern long double acosl (long double);
extern long double asinl (long double);
extern long double atan2l (long double, long double);
extern long double coshl (long double);
extern long double sinhl (long double);
extern long double expl (long double);
extern long double ldexpl (long double, int);
extern long double logl (long double);
extern long double log10l (long double);
extern long double powl (long double, long double);
extern long double sqrtl (long double);
extern long double fmodl (long double, long double);
extern long double hypotl (long double, long double);
extern long double copysignl (long double, long double);
extern long double nanl (const char *);
extern int ilogbl (long double);
extern long double asinhl (long double);
extern long double cbrtl (long double);
extern long double nextafterl (long double, long double);
extern float nexttowardf (float, long double);
extern double nexttoward (double, long double);
extern long double nexttowardl (long double, long double);
extern long double logbl (long double);
extern long double log2l (long double);
extern long double rintl (long double);
extern long double scalbnl (long double, int);
extern long double exp2l (long double);
extern long double scalblnl (long double, long);
extern long double tgammal (long double);
extern long double nearbyintl (long double);
extern long int lrintl (long double);
extern long long int llrintl (long double);
extern long double roundl (long double);
extern long lroundl (long double);
extern long long int llroundl (long double);
extern long double truncl (long double);
extern long double remquol (long double, long double, int *);
extern long double fdiml (long double, long double);
extern long double fmaxl (long double, long double);
extern long double fminl (long double, long double);
extern long double fmal (long double, long double, long double);
extern long double acoshl (long double);
extern long double atanhl (long double);
extern long double remainderl (long double, long double);
extern long double lgammal (long double);
extern long double erfl (long double);
extern long double erfcl (long double);
extern double drem (double, double);
extern float dremf (float, float);
extern float dreml (long double, long double);
extern double gamma_r (double, int *);
extern double lgamma_r (double, int *);
extern float gammaf_r (float, int *);
extern float lgammaf_r (float, int *);
extern double y0 (double);
extern double y1 (double);
extern double yn (int, double);
extern double j0 (double);
extern double j1 (double);
extern double jn (int, double);
extern float y0f (float);
extern float y1f (float);
extern float ynf (int, float);
extern float j0f (float);
extern float j1f (float);
extern float jnf (int, float);
extern void sincos (double, double *, double *);
extern void sincosf (float, float *, float *);
extern void sincosl (long double, long double *, long double *);
extern double exp10 (double);
extern double pow10 (double);
extern float exp10f (float);
extern float pow10f (float);
extern float exp10l (float);
extern float pow10l (float);
extern int *__signgam (void);
struct eflock {
	short	l_type;
	short	l_whence;
	long	l_start;
	long	l_len;
	short	l_pid;
	short	l_xxx;
	long	l_rpid;
	long	l_rsys;
};
typedef __uint8_t	u_int8_t;
typedef __uint16_t	u_int16_t;
typedef __uint32_t	u_int32_t;
typedef __uint64_t	u_int64_t;
typedef __intptr_t register_t;
typedef __int8_t int8_t ;
typedef __uint8_t uint8_t ;
typedef __int16_t int16_t ;
typedef __uint16_t uint16_t ;
typedef __int32_t int32_t ;
typedef __uint32_t uint32_t ;
typedef __int64_t int64_t ;
typedef __uint64_t uint64_t ;
typedef __intmax_t intmax_t;
typedef __uintmax_t uintmax_t;
typedef __intptr_t intptr_t;
typedef __uintptr_t uintptr_t;
static __inline__ __uint32_t __ntohl(__uint32_t);
static __inline__ __uint16_t __ntohs(__uint16_t);
static __inline__ __uint32_t
__ntohl(__uint32_t _x)
{
	__asm__("bswap %0" : "=r" (_x) : "0" (_x));
	return _x;
}
static __inline__ __uint16_t
__ntohs(__uint16_t _x)
{
	__asm__("xchgb %b0,%h0"
		: "=Q" (_x)
		:  "0" (_x));
	return _x;
}
static  __uint16_t
__bswap16(__uint16_t _x)
{
	return ((__uint16_t)((_x >> 8) | ((_x << 8) & 0xff00)));
}
static  __uint32_t
__bswap32(__uint32_t _x)
{
	return ((__uint32_t)((_x >> 24) | ((_x >> 8) & 0xff00) |
	    ((_x << 8) & 0xff0000) | ((_x << 24) & 0xff000000)));
}
static  __uint64_t
__bswap64(__uint64_t _x)
{
	return ((__uint64_t)((_x >> 56) | ((_x >> 40) & 0xff00) |
	    ((_x >> 24) & 0xff0000) | ((_x >> 8) & 0xff000000) |
	    ((_x << 8) & ((__uint64_t)0xff << 32)) |
	    ((_x << 24) & ((__uint64_t)0xff << 40)) |
	    ((_x << 40) & ((__uint64_t)0xff << 48)) | ((_x << 56))));
}
typedef unsigned long __sigset_t;
typedef	__suseconds_t	suseconds_t;
typedef	__int_least64_t	time_t;
struct timeval {
	time_t		tv_sec;
	suseconds_t	tv_usec;
};
struct timespec {
	time_t	tv_sec;
	long	tv_nsec;
};
struct itimerspec {
	struct timespec  it_interval;
	struct timespec  it_value;
};
typedef	__sigset_t	sigset_t;
typedef unsigned long	__fd_mask;
typedef __fd_mask	fd_mask;
typedef	struct fd_set {
	__fd_mask	__fds_bits[(((1024) + ((((int)sizeof(__fd_mask) * 8)) - 1)) / (((int)sizeof(__fd_mask) * 8)))];
} fd_set;
int select (int __n, fd_set *__readfds, fd_set *__writefds, fd_set *__exceptfds, struct timeval *__timeout);
int pselect (int __n, fd_set *__readfds, fd_set *__writefds, fd_set *__exceptfds, const struct timespec *__timeout, const sigset_t *__set);
typedef	__uint32_t	in_addr_t;
typedef	__uint16_t	in_port_t;
typedef	__uintptr_t	u_register_t;
typedef	unsigned char	u_char;
typedef	unsigned short	u_short;
typedef	unsigned int	u_int;
typedef	unsigned long	u_long;
typedef	unsigned short	ushort;
typedef	unsigned int	uint;
typedef	unsigned long	ulong;
typedef	__blkcnt_t	blkcnt_t;
typedef	__blksize_t	blksize_t;
typedef	unsigned long	clock_t;
typedef	__daddr_t	daddr_t;
typedef	char *	caddr_t;
typedef	__fsblkcnt_t	fsblkcnt_t;
typedef	__fsfilcnt_t	fsfilcnt_t;
typedef	__id_t		id_t;
typedef	__ino_t		ino_t;
typedef	__dev_t		dev_t;
typedef	__uid_t		uid_t;
typedef	__gid_t		gid_t;
typedef	__pid_t		pid_t;
typedef	__key_t		key_t;
typedef	__mode_t	mode_t;
typedef	__nlink_t	nlink_t;
typedef	__clockid_t	clockid_t;
typedef	__timer_t	timer_t;
typedef	__useconds_t	useconds_t;
typedef	__int64_t	sbintime_t;
typedef unsigned long long __cpu_mask;
typedef struct
{
  __cpu_mask __bits[(1024 / (8 * sizeof (__cpu_mask)))];
} cpu_set_t;
int __sched_getaffinity_sys (__pid_t, __size_t, cpu_set_t *);
static  __size_t
__cpuset_alloc_size (int num)
{
  return (__size_t) (((num + (8 * sizeof (__cpu_mask)) - 1) / (8 * sizeof (__cpu_mask))) * sizeof (__cpu_mask));
}
extern cpu_set_t * __cpuset_alloc (int);
void __cpuset_free (cpu_set_t *);
static  void
__cpuset_zero_s (__size_t siz, cpu_set_t *set)
{
  siz /= sizeof (__cpu_mask);
  while (siz > 0)
    set->__bits[--siz] = 0;
}
static  void
__cpuset_set_s (int cpu, __size_t siz, cpu_set_t *set)
{
  if (cpu >= 0 && cpu < 8 * siz)
    (set)->__bits[((cpu) / (8 * sizeof (__cpu_mask)))] |= ((__cpu_mask) 1 << ((cpu) % (8 * sizeof (__cpu_mask))));
}
static  void
__cpuset_clr_s (int cpu, __size_t siz, cpu_set_t *set)
{
  if (cpu >= 0 && cpu < 8 * siz)
    (set)->__bits[((cpu) / (8 * sizeof (__cpu_mask)))] &= ~(((__cpu_mask) 1 << ((cpu) % (8 * sizeof (__cpu_mask)))));
}
static  int
__cpuset_isset_s (int cpu, __size_t siz, cpu_set_t *set)
{
  int res = 0;
  if (cpu >= 0 && cpu < 8 * siz)
    res = !!((set)->__bits[((cpu) / (8 * sizeof (__cpu_mask)))] & ((__cpu_mask) 1 << ((cpu) % (8 * sizeof (__cpu_mask)))));
  return res;
}
static  int
__cpuset_count_s (__size_t siz, cpu_set_t *set)
{
  int i, res = 0;
  for (i = 0; i < siz / sizeof (__cpu_mask); i++)
    res += __builtin_popcountl ((set)->__bits[i]);
  return res;
}
static  void
__cpuset_and_s (__size_t siz, cpu_set_t *dst, cpu_set_t *src1, cpu_set_t *src2)
{
  int i;
  for (i = 0; i < siz / sizeof (__cpu_mask); i++)
    (dst)->__bits[i] = (src1)->__bits[i] & (src2)->__bits[i];
}
static  void
__cpuset_or_s (__size_t siz, cpu_set_t *dst, cpu_set_t *src1, cpu_set_t *src2)
{
  int i;
  for (i = 0; i < siz / sizeof (__cpu_mask); i++)
    (dst)->__bits[i] = (src1)->__bits[i] | (src2)->__bits[i];
}
static  void
__cpuset_xor_s (__size_t siz, cpu_set_t *dst, cpu_set_t *src1, cpu_set_t *src2)
{
  int i;
  for (i = 0; i < siz / sizeof (__cpu_mask); i++)
    (dst)->__bits[i] = (src1)->__bits[i] ^ (src2)->__bits[i];
}
static  int
__cpuset_equal_s (__size_t siz, cpu_set_t *src1, cpu_set_t *src2)
{
  int i, res = 1;
  for (i = 0; res && i < siz / sizeof (__cpu_mask); i++)
    res &= (src1)->__bits[i] == (src2)->__bits[i];
  return res;
}
typedef struct __pthread_t {char __dummy;} *pthread_t;
typedef struct __pthread_mutex_t {char __dummy;} *pthread_mutex_t;
typedef struct __pthread_key_t {char __dummy;} *pthread_key_t;
typedef struct __pthread_attr_t {char __dummy;} *pthread_attr_t;
typedef struct __pthread_mutexattr_t {char __dummy;} *pthread_mutexattr_t;
typedef struct __pthread_condattr_t {char __dummy;} *pthread_condattr_t;
typedef struct __pthread_cond_t {char __dummy;} *pthread_cond_t;
typedef struct __pthread_barrierattr_t {char __dummy;} *pthread_barrierattr_t;
typedef struct __pthread_barrier_t {char __dummy;} *pthread_barrier_t;
typedef struct
{
  pthread_mutex_t mutex;
  int state;
}
pthread_once_t;
typedef struct __pthread_spinlock_t {char __dummy;} *pthread_spinlock_t;
typedef struct __pthread_rwlock_t {char __dummy;} *pthread_rwlock_t;
typedef struct __pthread_rwlockattr_t {char __dummy;} *pthread_rwlockattr_t;
static  unsigned short
__bswap_16 (unsigned short __x)
{
  return (__x >> 8) | (__x << 8);
}
static  unsigned int
__bswap_32 (unsigned int __x)
{
  return (__bswap_16 (__x & 0xffff) << 16) | (__bswap_16 (__x >> 16));
}
static  unsigned long long
__bswap_64 (unsigned long long __x)
{
  return (((unsigned long long) __bswap_32 (__x & 0xffffffffull)) << 32) | (__bswap_32 (__x >> 32));
}
typedef struct timespec timespec_t;
typedef struct timespec timestruc_t;
typedef __loff_t loff_t;
struct flock {
	short	 l_type;
	short	 l_whence;
	off_t	 l_start;
	off_t	 l_len;
	pid_t	 l_pid;
};
typedef unsigned long vm_offset_t;
typedef unsigned long vm_size_t;
typedef void *vm_object_t;
typedef char *addr_t;
static __inline__ int gnu_dev_major(dev_t);
static __inline__ int gnu_dev_minor(dev_t);
static __inline__ dev_t gnu_dev_makedev(int, int);
static __inline__ int
gnu_dev_major(dev_t dev)
{
	return (int)(((dev) >> 16) & 0xffff);
}
static __inline__ int
gnu_dev_minor(dev_t dev)
{
	return (int)((dev) & 0xffff);
}
static __inline__ dev_t
gnu_dev_makedev(int maj, int min)
{
	return (((maj) << 16) | ((min) & 0xffff));
}
struct tm
{
  int	tm_sec;
  int	tm_min;
  int	tm_hour;
  int	tm_mday;
  int	tm_mon;
  int	tm_year;
  int	tm_wday;
  int	tm_yday;
  int	tm_isdst;
  long	tm_gmtoff;
  const char *tm_zone;
};
clock_t	   clock (void);
double	   difftime (time_t _time2, time_t _time1);
time_t	   mktime (struct tm *_timeptr);
time_t	   time (time_t *_timer);
int        timespec_get(struct timespec *ts, int base);
char	  *asctime (const struct tm *_tblock);
char	  *ctime (const time_t *_time);
struct tm *gmtime (const time_t *_timer);
struct tm *localtime (const time_t *_timer);
size_t	   strftime (char *restrict _s,
			     size_t _maxsize, const char *restrict _fmt,
			     const struct tm *restrict _t);
extern size_t strftime_l (char *restrict _s, size_t _maxsize,
			  const char *restrict _fmt,
			  const struct tm *restrict _t, locale_t _l);
char	  *asctime_r 	(const struct tm *restrict,
				 char *restrict);
char	  *ctime_r 	(const time_t *, char *);
struct tm *gmtime_r 	(const time_t *restrict,
				 struct tm *restrict);
struct tm *localtime_r 	(const time_t *restrict,
				 struct tm *restrict);
char      *strptime (const char *restrict,
				 const char *restrict,
				 struct tm *restrict);
char *strptime_l (const char *restrict, const char *restrict,
		  struct tm *restrict, locale_t);
void      tzset 	(void);
void      _tzset_r 	(struct _reent *);
extern __attribute__((dllimport)) long _timezone;
extern __attribute__((dllimport)) int _daylight;
extern __attribute__((dllimport)) char *_tzname[2];
int clock_setres (clockid_t, struct timespec *);
time_t timelocal (struct tm *);
time_t timegm (struct tm *);
extern int stime (const time_t *);
extern int daylight __asm__ ("_daylight");
extern long timezone __asm__ ("_timezone");
typedef __int_least8_t int_least8_t;
typedef __uint_least8_t uint_least8_t;
typedef __int_least16_t int_least16_t;
typedef __uint_least16_t uint_least16_t;
typedef __int_least32_t int_least32_t;
typedef __uint_least32_t uint_least32_t;
typedef __int_least64_t int_least64_t;
typedef __uint_least64_t uint_least64_t;
typedef __int_fast8_t int_fast8_t;
typedef __uint_fast8_t uint_fast8_t;
typedef __int_fast16_t int_fast16_t;
typedef __uint_fast16_t uint_fast16_t;
typedef __int_fast32_t int_fast32_t;
typedef __uint_fast32_t uint_fast32_t;
typedef __int_fast64_t int_fast64_t;
typedef __uint_fast64_t uint_fast64_t;
struct _uc_fpxreg {
  __uint16_t significand[4];
  __uint16_t exponent;
  __uint16_t padding[3];
};
struct _uc_xmmreg {
  __uint32_t element[4];
};
struct _fpstate
{
  __uint16_t cwd;
  __uint16_t swd;
  __uint16_t ftw;
  __uint16_t fop;
  __uint64_t rip;
  __uint64_t rdp;
  __uint32_t mxcsr;
  __uint32_t mxcr_mask;
  struct _uc_fpxreg st[8];
  struct _uc_xmmreg xmm[16];
  __uint32_t padding[24];
};
struct __attribute__ ((__aligned__ (16))) __mcontext
{
  __uint64_t p1home;
  __uint64_t p2home;
  __uint64_t p3home;
  __uint64_t p4home;
  __uint64_t p5home;
  __uint64_t p6home;
  __uint32_t ctxflags;
  __uint32_t mxcsr;
  __uint16_t cs;
  __uint16_t ds;
  __uint16_t es;
  __uint16_t fs;
  __uint16_t gs;
  __uint16_t ss;
  __uint32_t eflags;
  __uint64_t dr0;
  __uint64_t dr1;
  __uint64_t dr2;
  __uint64_t dr3;
  __uint64_t dr6;
  __uint64_t dr7;
  __uint64_t rax;
  __uint64_t rcx;
  __uint64_t rdx;
  __uint64_t rbx;
  __uint64_t rsp;
  __uint64_t rbp;
  __uint64_t rsi;
  __uint64_t rdi;
  __uint64_t r8;
  __uint64_t r9;
  __uint64_t r10;
  __uint64_t r11;
  __uint64_t r12;
  __uint64_t r13;
  __uint64_t r14;
  __uint64_t r15;
  __uint64_t rip;
  struct _fpstate fpregs;
  __uint64_t vregs[52];
  __uint64_t vcx;
  __uint64_t dbc;
  __uint64_t btr;
  __uint64_t bfr;
  __uint64_t etr;
  __uint64_t efr;
  __uint64_t oldmask;
  __uint64_t cr2;
};
typedef union sigval
{
  int sival_int;
  void  *sival_ptr;
} sigval_t;
typedef struct sigevent
{
  sigval_t sigev_value;
  int sigev_signo;
  int sigev_notify;
  void (*sigev_notify_function) (sigval_t);
  pthread_attr_t *sigev_notify_attributes;
} sigevent_t;
#pragma pack(push,4)
struct _sigcommune
{
  __uint32_t _si_code;
  void *_si_read_handle;
  void *_si_write_handle;
  void *_si_process_handle;
  __extension__ union
  {
    struct {
      int      _si_fd;
      uint32_t _si_flags;
    };
    int64_t _si_pipe_unique_id;
    char *_si_str;
  };
};
typedef struct
{
  int si_signo;
  int si_code;
  pid_t si_pid;
  uid_t si_uid;
  int si_errno;
  __extension__ union
  {
    __uint32_t __pad[32];
    struct _sigcommune _si_commune;
    __extension__ struct
    {
      __extension__ union
      {
	sigval_t si_sigval;
	sigval_t si_value;
      };
      __extension__ struct
      {
	timer_t si_tid;
	unsigned int si_overrun;
      };
    };
    __extension__ struct
    {
      int si_status;
      clock_t si_utime;
      clock_t si_stime;
    };
    void *si_addr;
  };
} siginfo_t;
#pragma pack(pop)
enum
{
  SI_USER = 0,
  SI_ASYNCIO = 2,
  SI_MESGQ,
  SI_TIMER,
  SI_QUEUE,
  SI_KERNEL,
  ILL_ILLOPC = 7,
  ILL_ILLOPN,
  ILL_ILLADR,
  ILL_ILLTRP,
  ILL_PRVOPC,
  ILL_PRVREG,
  ILL_COPROC,
  ILL_BADSTK,
  FPE_INTDIV = 15,
  FPE_INTOVF,
  FPE_FLTDIV,
  FPE_FLTOVF,
  FPE_FLTUND,
  FPE_FLTRES,
  FPE_FLTINV,
  FPE_FLTSUB,
  SEGV_MAPERR = 23,
  SEGV_ACCERR,
  BUS_ADRALN = 25,
  BUS_ADRERR,
  BUS_OBJERR,
  CLD_EXITED = 28,
  CLD_KILLED,
  CLD_DUMPED,
  CLD_TRAPPED,
  CLD_STOPPED,
  CLD_CONTINUED
};
enum
{
  SIGEV_SIGNAL = 0,
  SIGEV_NONE,
  SIGEV_THREAD
};
typedef void (*_sig_func_ptr)(int);
struct sigaction
{
  __extension__ union
  {
    _sig_func_ptr sa_handler;
    void  (*sa_sigaction) ( int, siginfo_t *, void * );
  };
  sigset_t sa_mask;
  int sa_flags;
};
void psiginfo (const siginfo_t *, const char *);
int sigwait (const sigset_t *, int *);
int sigwaitinfo (const sigset_t *, siginfo_t *);
int sighold (int);
int sigignore (int);
int sigrelse (int);
_sig_func_ptr sigset (int, _sig_func_ptr);
int sigqueue(pid_t, int, const union sigval);
int siginterrupt (int, int);
extern const char __attribute__((dllimport)) *sys_sigabbrev[];
extern const char __attribute__((dllimport)) *sys_siglist[];
typedef struct sigaltstack {
  void     *ss_sp;
  int       ss_flags;
  size_t    ss_size;
} stack_t;
int sigprocmask (int, const sigset_t *, sigset_t *);
int pthread_sigmask (int, const sigset_t *, sigset_t *);
int kill (pid_t, int);
int killpg (pid_t, int);
int sigaction (int, const struct sigaction *, struct sigaction *);
int sigaddset (sigset_t *, const int);
int sigdelset (sigset_t *, const int);
int sigismember (const sigset_t *, int);
int sigfillset (sigset_t *);
int sigemptyset (sigset_t *);
int sigpending (sigset_t *);
int sigsuspend (const sigset_t *);
int sigwait (const sigset_t *, int *);
int __xpg_sigpause (int);
int sigaltstack (const stack_t *restrict, stack_t *restrict);
int pthread_kill (pthread_t, int);
int sigwaitinfo (const sigset_t *, siginfo_t *);
int sigtimedwait (const sigset_t *, siginfo_t *, const struct timespec *);
int sigqueue (pid_t, int, const union sigval);
int sig2str(int, char *);
int str2sig(const char *restrict, int *restrict);
typedef struct __mcontext mcontext_t;
typedef __attribute__ ((__aligned__ (16))) struct __ucontext {
	mcontext_t	uc_mcontext;
	struct __ucontext *uc_link;
	sigset_t	uc_sigmask;
	stack_t	uc_stack;
	unsigned long int	uc_flags;
} ucontext_t;
typedef int	sig_atomic_t;
typedef _sig_func_ptr sig_t;
typedef _sig_func_ptr sighandler_t;
struct _reent;
_sig_func_ptr _signal_r (struct _reent *, int, _sig_func_ptr);
int	_raise_r (struct _reent *, int);
_sig_func_ptr signal (int, _sig_func_ptr);
int	raise (int);
void	psignal (int, const char *);
int clock_settime (clockid_t clock_id, const struct timespec *tp);
int clock_gettime (clockid_t clock_id, struct timespec *tp);
int clock_getres (clockid_t clock_id, struct timespec *res);
int timer_create (clockid_t clock_id,
 	struct sigevent *restrict evp,
	timer_t *restrict timerid);
int timer_delete (timer_t timerid);
int timer_settime (timer_t timerid, int flags,
	const struct itimerspec *restrict value,
	struct itimerspec *restrict ovalue);
int timer_gettime (timer_t timerid, struct itimerspec *value);
int timer_getoverrun (timer_t timerid);
int nanosleep (const struct timespec  *rqtp, struct timespec *rmtp);
int clock_nanosleep (clockid_t clock_id, int flags,
	const struct timespec *rqtp, struct timespec *rmtp);
int clock_getcpuclockid (pid_t pid, clockid_t *clock_id);
int clock_setenable_attr (clockid_t clock_id, int attr);
int clock_getenable_attr (clockid_t clock_id, int *attr);
struct stat
{
  dev_t         st_dev;
  ino_t         st_ino;
  mode_t        st_mode;
  nlink_t       st_nlink;
  uid_t         st_uid;
  gid_t         st_gid;
  dev_t         st_rdev;
  off_t         st_size;
  timestruc_t   st_atim;
  timestruc_t   st_mtim;
  timestruc_t   st_ctim;
  blksize_t     st_blksize;
  blkcnt_t      st_blocks;
  timestruc_t   st_birthtim;
};
int	chmod (const char *__path, mode_t __mode );
int     fchmod (int __fd, mode_t __mode);
int	fstat (int __fd, struct stat *__sbuf );
int	mkdir (const char *_path, mode_t __mode );
int	mkfifo (const char *__path, mode_t __mode );
int	stat (const char *restrict __path, struct stat *restrict __sbuf );
mode_t	umask (mode_t __mask );
int	lstat (const char *restrict __path, struct stat *restrict __buf );
int	mknod (const char *__path, mode_t __mode, dev_t __dev );
int	fchmodat (int, const char *, mode_t, int);
int	fstatat (int, const char *restrict , struct stat *restrict, int);
int	mkdirat (int, const char *, mode_t);
int	mkfifoat (int, const char *, mode_t);
int	mknodat (int, const char *, mode_t, dev_t);
int	utimensat (int, const char *, const struct timespec [2], int);
int	futimens (int, const struct timespec [2]);
extern int open (const char *, int, ...);
extern int openat (int, const char *, int, ...);
extern int creat (const char *, mode_t);
extern int fcntl (int, int, ...);
extern int flock (int, int);
struct timezone {
	int	tz_minuteswest;
	int	tz_dsttime;
};
struct bintime {
	time_t	sec;
	uint64_t frac;
};
static  void
bintime_addx(struct bintime *_bt, uint64_t _x)
{
	uint64_t _u;
	_u = _bt->frac;
	_bt->frac += _x;
	if (_u > _bt->frac)
		_bt->sec++;
}
static  void
bintime_add(struct bintime *_bt, const struct bintime *_bt2)
{
	uint64_t _u;
	_u = _bt->frac;
	_bt->frac += _bt2->frac;
	if (_u > _bt->frac)
		_bt->sec++;
	_bt->sec += _bt2->sec;
}
static  void
bintime_sub(struct bintime *_bt, const struct bintime *_bt2)
{
	uint64_t _u;
	_u = _bt->frac;
	_bt->frac -= _bt2->frac;
	if (_u < _bt->frac)
		_bt->sec--;
	_bt->sec -= _bt2->sec;
}
static  void
bintime_mul(struct bintime *_bt, u_int _x)
{
	uint64_t _p1, _p2;
	_p1 = (_bt->frac & 0xffffffffull) * _x;
	_p2 = (_bt->frac >> 32) * _x + (_p1 >> 32);
	_bt->sec *= _x;
	_bt->sec += (_p2 >> 32);
	_bt->frac = (_p2 << 32) | (_p1 & 0xffffffffull);
}
static  void
bintime_shift(struct bintime *_bt, int _exp)
{
	if (_exp > 0) {
		_bt->sec <<= _exp;
		_bt->sec |= _bt->frac >> (64 - _exp);
		_bt->frac <<= _exp;
	} else if (_exp < 0) {
		_bt->frac >>= -_exp;
		_bt->frac |= (uint64_t)_bt->sec << (64 + _exp);
		_bt->sec >>= -_exp;
	}
}
static  int
sbintime_getsec(sbintime_t _sbt)
{
	return (_sbt >> 32);
}
static  sbintime_t
bttosbt(const struct bintime _bt)
{
	return (((sbintime_t)_bt.sec << 32) + (_bt.frac >> 32));
}
static  struct bintime
sbttobt(sbintime_t _sbt)
{
	struct bintime _bt;
	_bt.sec = _sbt >> 32;
	_bt.frac = _sbt << 32;
	return (_bt);
}
static  int64_t
sbttons(sbintime_t _sbt)
{
	uint64_t ns;
	ns = _sbt;
	if (ns >= ((sbintime_t)1 << 32))
		ns = (ns >> 32) * 1000000000;
	else
		ns = 0;
	return (ns + (1000000000 * (_sbt & 0xffffffffu) >> 32));
}
static  sbintime_t
nstosbt(int64_t _ns)
{
	sbintime_t sb = 0;
	if (_ns >= ((sbintime_t)1 << 32)) {
		sb = (_ns / 1000000000) * ((sbintime_t)1 << 32);
		_ns = _ns % 1000000000;
	}
	sb += ((_ns * 9223372037ull) + 0x7fffffff) >> 31;
	return (sb);
}
static  int64_t
sbttous(sbintime_t _sbt)
{
	return ((1000000 * _sbt) >> 32);
}
static  sbintime_t
ustosbt(int64_t _us)
{
	sbintime_t sb = 0;
	if (_us >= ((sbintime_t)1 << 32)) {
		sb = (_us / 1000000) * ((sbintime_t)1 << 32);
		_us = _us % 1000000;
	}
	sb += ((_us * 9223372036855ull) + 0x7fffffff) >> 31;
	return (sb);
}
static  int64_t
sbttoms(sbintime_t _sbt)
{
	return ((1000 * _sbt) >> 32);
}
static  sbintime_t
mstosbt(int64_t _ms)
{
	sbintime_t sb = 0;
	if (_ms >= ((sbintime_t)1 << 32)) {
		sb = (_ms / 1000) * ((sbintime_t)1 << 32);
		_ms = _ms % 1000;
	}
	sb += ((_ms * 9223372036854776ull) + 0x7fffffff) >> 31;
	return (sb);
}
static  void
bintime2timespec(const struct bintime *_bt, struct timespec *_ts)
{
	_ts->tv_sec = _bt->sec;
	_ts->tv_nsec = ((uint64_t)1000000000 *
	    (uint32_t)(_bt->frac >> 32)) >> 32;
}
static  void
timespec2bintime(const struct timespec *_ts, struct bintime *_bt)
{
	_bt->sec = _ts->tv_sec;
	_bt->frac = _ts->tv_nsec * (uint64_t)18446744073LL;
}
static  void
bintime2timeval(const struct bintime *_bt, struct timeval *_tv)
{
	_tv->tv_sec = _bt->sec;
	_tv->tv_usec = ((uint64_t)1000000 * (uint32_t)(_bt->frac >> 32)) >> 32;
}
static  void
timeval2bintime(const struct timeval *_tv, struct bintime *_bt)
{
	_bt->sec = _tv->tv_sec;
	_bt->frac = _tv->tv_usec * (uint64_t)18446744073709LL;
}
static  struct timespec
sbttots(sbintime_t _sbt)
{
	struct timespec _ts;
	_ts.tv_sec = _sbt >> 32;
	_ts.tv_nsec = sbttons((uint32_t)_sbt);
	return (_ts);
}
static  sbintime_t
tstosbt(struct timespec _ts)
{
	return (((sbintime_t)_ts.tv_sec << 32) + nstosbt(_ts.tv_nsec));
}
static  struct timeval
sbttotv(sbintime_t _sbt)
{
	struct timeval _tv;
	_tv.tv_sec = _sbt >> 32;
	_tv.tv_usec = sbttous((uint32_t)_sbt);
	return (_tv);
}
static  sbintime_t
tvtosbt(struct timeval _tv)
{
	return (((sbintime_t)_tv.tv_sec << 32) + ustosbt(_tv.tv_usec));
}
struct itimerval {
	struct	timeval it_interval;
	struct	timeval it_value;
};
int utimes (const char *, const struct timeval [2]);
int adjtime (const struct timeval *, struct timeval *);
int futimes (int, const struct timeval [2]);
int lutimes (const char *, const struct timeval [2]);
int settimeofday (const struct timeval *, const struct timezone *);
int getitimer (int __which, struct itimerval *__value);
int setitimer (int __which, const struct itimerval *restrict __value,
					struct itimerval *restrict __ovalue);
int gettimeofday (struct timeval *restrict __p,
			  void *restrict __tz);
int futimesat (int, const char *, const struct timeval [2]);
extern int futimesat (int, const char *, const struct timeval [2]);
extern int posix_fadvise (int, off_t, off_t, int);
extern int posix_fallocate (int, off_t, off_t);
extern int fallocate (int, int, off_t, off_t);
typedef	long jmp_buf[32];
typedef long sigjmp_buf[32+1+((sizeof (long) + sizeof (sigset_t) - 1)
				     /sizeof (long))];
extern void siglongjmp (sigjmp_buf, int) __attribute__ ((__noreturn__));
extern int sigsetjmp (sigjmp_buf, int);
extern void _longjmp (jmp_buf, int) __attribute__ ((__noreturn__));
extern int _setjmp (jmp_buf);
void	longjmp (jmp_buf __jmpb, int __retval) ;
int	setjmp (jmp_buf __jmpb) ;
extern char **environ __attribute__((dllimport));
void	_exit (int __status) ;
int	access (const char *__path, int __amode);
unsigned  alarm (unsigned __secs);
int     chdir (const char *__path);
int     chmod (const char *__path, mode_t __mode);
int     chown (const char *__path, uid_t __owner, gid_t __group);
int     chroot (const char *__path);
int     close (int __fildes);
int	posix_close (int __fildes, int __flag);
int     close_range (unsigned int __firstfd, unsigned int __lastfd, int __flags);
size_t	confstr (int __name, char *__buf, size_t __len);
char *  crypt (const char *__key, const char *__salt);
int	daemon (int nochdir, int noclose);
int     dup (int __fildes);
int     dup2 (int __fildes, int __fildes2);
int     dup3 (int __fildes, int __fildes2, int flags);
int	eaccess (const char *__path, int __mode);
void	encrypt (char *__block, int __edflag);
void	endusershell (void);
int	euidaccess (const char *__path, int __mode);
int     execl (const char *__path, const char *, ...);
int     execle (const char *__path, const char *, ...);
int     execlp (const char *__file, const char *, ...);
int     execlpe (const char *__file, const char *, ...);
int     execv (const char *__path, char * const __argv[]);
int     execve (const char *__path, char * const __argv[], char * const __envp[]);
int     execvp (const char *__file, char * const __argv[]);
int     execvpe (const char *__file, char * const __argv[], char * const __envp[]);
int	faccessat (int __dirfd, const char *__path, int __mode, int __flags);
int     fchdir (int __fildes);
int     fchmod (int __fildes, mode_t __mode);
int     fchown (int __fildes, uid_t __owner, gid_t __group);
int	fchownat (int __dirfd, const char *__path, uid_t __owner, gid_t __group, int __flags);
int	fexecve (int __fd, char * const __argv[], char * const __envp[]);
pid_t   fork (void);
pid_t   _Fork (void);
long    fpathconf (int __fd, int __name);
int     fsync (int __fd);
int     fdatasync (int __fd);
char *  get_current_dir_name (void);
char *  getcwd (char *__buf, size_t __size);
int	getdomainname  (char *__name, size_t __len);
int     getentropy (void *, size_t);
gid_t   getegid (void);
uid_t   geteuid (void);
gid_t   getgid (void);
int     getgroups (int __gidsetsize, gid_t __grouplist[]);
long    gethostid (void);
char *  getlogin (void);
int getlogin_r (char *name, size_t namesize) ;
char *  getpass (const char *__prompt);
int	getpagesize (void);
int    getpeereid (int, uid_t *, gid_t *);
pid_t   getpgid (pid_t);
pid_t   getpgrp (void);
pid_t   getpid (void);
pid_t   getppid (void);
pid_t   getsid (pid_t);
uid_t   getuid (void);
char *	getusershell (void);
char *  getwd (char *__buf);
int	iruserok (unsigned long raddr, int superuser, const char *ruser, const char *luser);
int     isatty (int __fildes);
int        issetugid (void);
int     lchown (const char *__path, uid_t __owner, gid_t __group);
int     link (const char *__path1, const char *__path2);
int     linkat (int __dirfd1, const char *__path1, int __dirfd2, const char *__path2, int __flags);
int	nice (int __nice_value);
off_t   lseek (int __fildes, off_t __offset, int __whence);
int     lockf (int __fd, int __cmd, off_t __len);
long    pathconf (const char *__path, int __name);
int     pause (void);
int	pthread_atfork (void (*)(void), void (*)(void), void (*)(void));
int     pipe (int __fildes[2]);
int     pipe2 (int __fildes[2], int flags);
ssize_t pread (int __fd, void *__buf, size_t __nbytes, off_t __offset);
ssize_t pwrite (int __fd, const void *__buf, size_t __nbytes, off_t __offset);
_ssize_t read (int __fd, void *__buf, size_t __nbyte);
int	rresvport (int *__alport);
int	revoke (char *__path);
int     rmdir (const char *__path);
int	ruserok (const char *rhost, int superuser, const char *ruser, const char *luser);
void *  sbrk (ptrdiff_t __incr);
int     setegid (gid_t __gid);
int     seteuid (uid_t __uid);
int     setgid (gid_t __gid);
int	setgroups (int ngroups, const gid_t *grouplist);
int	sethostname (const char *, size_t);
int     setpgid (pid_t __pid, pid_t __pgid);
int     setpgrp (void);
static  void setproctitle_init (int _c, char *_a[], char *_e[]) {}
void setproctitle (const char *, ...)
		   ;
int	setregid (gid_t __rgid, gid_t __egid);
int	setreuid (uid_t __ruid, uid_t __euid);
pid_t   setsid (void);
int     setuid (uid_t __uid);
void	setusershell (void);
unsigned sleep (unsigned int __seconds);
void    swab (const void *restrict, void *restrict, ssize_t);
long    sysconf (int __name);
pid_t   tcgetpgrp (int __fildes);
int     tcsetpgrp (int __fildes, pid_t __pgrp_id);
char *  ttyname (int __fildes);
int     ttyname_r (int, char *, size_t);
int     unlink (const char *__path);
int 	usleep (useconds_t __useconds);
int     vhangup (void);
_ssize_t write (int __fd, const void *__buf, size_t __nbyte);
extern int __attribute__((dllimport)) opterr;
extern int __attribute__((dllimport)) optind;
extern int __attribute__((dllimport)) optopt;
extern int __attribute__((dllimport)) optreset;
extern char __attribute__((dllimport)) *optarg;
int getopt (int, char * const *, const char *);
pid_t   vfork (void);
int     ftruncate (int __fd, off_t __length);
int     truncate (const char *, off_t __length);
int	getdtablesize (void);
useconds_t ualarm (useconds_t __useconds, useconds_t __interval);
 int	gethostname (char *__name, size_t __len);
int	setdtablesize (int);
void    sync (void);
ssize_t readlink (const char *restrict __path,
                          char *restrict __buf, size_t __buflen);
int     symlink (const char *__name1, const char *__name2);
ssize_t        readlinkat (int __dirfd1, const char *restrict __path,
                            char *restrict __buf, size_t __buflen);
int	symlinkat (const char *, int, const char *);
int	unlinkat (int, const char *, int);
extern void *dlopen (const char *, int);
extern void *dlsym (void *, const char *);
extern int dlclose (void *);
extern char *dlerror (void);
extern void dlfork (int);
typedef struct Dl_info Dl_info;
struct Dl_info
{
   char        dli_fname[4096];
   void       *dli_fbase;
   const char *dli_sname;
   void       *dli_saddr;
};
extern int dladdr (const void *addr, Dl_info *info);
extern float strtof (const char *__nptr, char **__endptr);
extern long double strtold (const char *__nptr, char **__endptr);
typedef void *TCCReallocFunc(void *ptr, unsigned long size);
 void tcc_set_realloc(TCCReallocFunc *my_realloc);
typedef struct TCCState TCCState;
 TCCState *tcc_new(void);
 void tcc_delete(TCCState *s);
 void tcc_set_lib_path(TCCState *s, const char *path);
typedef void TCCErrorFunc(void *opaque, const char *msg);
 void tcc_set_error_func(TCCState *s, void *error_opaque, TCCErrorFunc *error_func);
 int tcc_set_options(TCCState *s, const char *str);
 int tcc_add_include_path(TCCState *s, const char *pathname);
 int tcc_add_sysinclude_path(TCCState *s, const char *pathname);
 void tcc_define_symbol(TCCState *s, const char *sym, const char *value);
 void tcc_undefine_symbol(TCCState *s, const char *sym);
 int tcc_add_file(TCCState *s, const char *filename);
 int tcc_compile_string(TCCState *s, const char *buf);
 int tcc_set_output_type(TCCState *s, int output_type);
 int tcc_add_library_path(TCCState *s, const char *pathname);
 int tcc_add_library(TCCState *s, const char *libraryname);
 int tcc_add_symbol(TCCState *s, const char *name, const void *val);
 int tcc_output_file(TCCState *s, const char *filename);
 int tcc_run(TCCState *s, int argc, char **argv);
 int tcc_relocate(TCCState *s1);
 void *tcc_get_symbol(TCCState *s, const char *name);
 void tcc_list_symbols(TCCState *s, void *ctx,
    void (*symbol_cb)(void *ctx, const char *name, const void *val));
 void *_tcc_setjmp(TCCState *s1, void *jmp_buf, void *top_func, void *longjmp);
typedef int TCCBtFunc(void *udata, void *pc, const char *file, int line, const char* func, const char *msg);
 void tcc_set_backtrace_func(TCCState *s1, void* userdata, TCCBtFunc*);
typedef struct {
  intmax_t	quot;
  intmax_t	rem;
} imaxdiv_t;
struct _reent;
extern intmax_t  imaxabs(intmax_t);
extern imaxdiv_t imaxdiv(intmax_t __numer, intmax_t __denomer);
extern intmax_t  strtoimax(const char *restrict, char **restrict, int);
extern intmax_t  _strtoimax_r(struct _reent *, const char *restrict, char **restrict, int);
extern uintmax_t strtoumax(const char *restrict, char **restrict, int);
extern uintmax_t _strtoumax_r(struct _reent *, const char *restrict, char **restrict, int);
extern intmax_t  wcstoimax(const wchar_t *restrict, wchar_t **restrict, int);
extern intmax_t  _wcstoimax_r(struct _reent *, const wchar_t *restrict, wchar_t **restrict, int);
extern uintmax_t wcstoumax(const wchar_t *restrict, wchar_t **restrict, int);
extern uintmax_t _wcstoumax_r(struct _reent *, const wchar_t *restrict, wchar_t **restrict, int);
extern intmax_t  strtoimax_l(const char *restrict, char **_restrict, int, locale_t);
extern uintmax_t strtoumax_l(const char *restrict, char **_restrict, int, locale_t);
extern intmax_t  wcstoimax_l(const wchar_t *restrict, wchar_t **_restrict, int, locale_t);
extern uintmax_t wcstoumax_l(const wchar_t *restrict, wchar_t **_restrict, int, locale_t);
typedef uint16_t Elf32_Half;
typedef uint16_t Elf64_Half;
typedef uint32_t Elf32_Word;
typedef	int32_t  Elf32_Sword;
typedef uint32_t Elf64_Word;
typedef	int32_t  Elf64_Sword;
typedef uint64_t Elf32_Xword;
typedef	int64_t  Elf32_Sxword;
typedef uint64_t Elf64_Xword;
typedef	int64_t  Elf64_Sxword;
typedef uint32_t Elf32_Addr;
typedef uint64_t Elf64_Addr;
typedef uint32_t Elf32_Off;
typedef uint64_t Elf64_Off;
typedef uint16_t Elf32_Section;
typedef uint16_t Elf64_Section;
typedef Elf32_Half Elf32_Versym;
typedef Elf64_Half Elf64_Versym;
typedef struct
{
  unsigned char	e_ident[(16)];
  Elf32_Half	e_type;
  Elf32_Half	e_machine;
  Elf32_Word	e_version;
  Elf32_Addr	e_entry;
  Elf32_Off	e_phoff;
  Elf32_Off	e_shoff;
  Elf32_Word	e_flags;
  Elf32_Half	e_ehsize;
  Elf32_Half	e_phentsize;
  Elf32_Half	e_phnum;
  Elf32_Half	e_shentsize;
  Elf32_Half	e_shnum;
  Elf32_Half	e_shstrndx;
} Elf32_Ehdr;
typedef struct
{
  unsigned char	e_ident[(16)];
  Elf64_Half	e_type;
  Elf64_Half	e_machine;
  Elf64_Word	e_version;
  Elf64_Addr	e_entry;
  Elf64_Off	e_phoff;
  Elf64_Off	e_shoff;
  Elf64_Word	e_flags;
  Elf64_Half	e_ehsize;
  Elf64_Half	e_phentsize;
  Elf64_Half	e_phnum;
  Elf64_Half	e_shentsize;
  Elf64_Half	e_shnum;
  Elf64_Half	e_shstrndx;
} Elf64_Ehdr;
typedef struct
{
  Elf32_Word	sh_name;
  Elf32_Word	sh_type;
  Elf32_Word	sh_flags;
  Elf32_Addr	sh_addr;
  Elf32_Off	sh_offset;
  Elf32_Word	sh_size;
  Elf32_Word	sh_link;
  Elf32_Word	sh_info;
  Elf32_Word	sh_addralign;
  Elf32_Word	sh_entsize;
} Elf32_Shdr;
typedef struct
{
  Elf64_Word	sh_name;
  Elf64_Word	sh_type;
  Elf64_Xword	sh_flags;
  Elf64_Addr	sh_addr;
  Elf64_Off	sh_offset;
  Elf64_Xword	sh_size;
  Elf64_Word	sh_link;
  Elf64_Word	sh_info;
  Elf64_Xword	sh_addralign;
  Elf64_Xword	sh_entsize;
} Elf64_Shdr;
typedef struct
{
  Elf32_Word	st_name;
  Elf32_Addr	st_value;
  Elf32_Word	st_size;
  unsigned char	st_info;
  unsigned char	st_other;
  Elf32_Section	st_shndx;
} Elf32_Sym;
typedef struct
{
  Elf64_Word	st_name;
  unsigned char	st_info;
  unsigned char st_other;
  Elf64_Section	st_shndx;
  Elf64_Addr	st_value;
  Elf64_Xword	st_size;
} Elf64_Sym;
typedef struct
{
  Elf32_Half si_boundto;
  Elf32_Half si_flags;
} Elf32_Syminfo;
typedef struct
{
  Elf64_Half si_boundto;
  Elf64_Half si_flags;
} Elf64_Syminfo;
typedef struct
{
  Elf32_Addr	r_offset;
  Elf32_Word	r_info;
} Elf32_Rel;
typedef struct
{
  Elf64_Addr	r_offset;
  Elf64_Xword	r_info;
} Elf64_Rel;
typedef struct
{
  Elf32_Addr	r_offset;
  Elf32_Word	r_info;
  Elf32_Sword	r_addend;
} Elf32_Rela;
typedef struct
{
  Elf64_Addr	r_offset;
  Elf64_Xword	r_info;
  Elf64_Sxword	r_addend;
} Elf64_Rela;
typedef struct
{
  Elf32_Word	p_type;
  Elf32_Off	p_offset;
  Elf32_Addr	p_vaddr;
  Elf32_Addr	p_paddr;
  Elf32_Word	p_filesz;
  Elf32_Word	p_memsz;
  Elf32_Word	p_flags;
  Elf32_Word	p_align;
} Elf32_Phdr;
typedef struct
{
  Elf64_Word	p_type;
  Elf64_Word	p_flags;
  Elf64_Off	p_offset;
  Elf64_Addr	p_vaddr;
  Elf64_Addr	p_paddr;
  Elf64_Xword	p_filesz;
  Elf64_Xword	p_memsz;
  Elf64_Xword	p_align;
} Elf64_Phdr;
typedef struct
{
  Elf32_Sword	d_tag;
  union
    {
      Elf32_Word d_val;
      Elf32_Addr d_ptr;
    } d_un;
} Elf32_Dyn;
typedef struct
{
  Elf64_Sxword	d_tag;
  union
    {
      Elf64_Xword d_val;
      Elf64_Addr d_ptr;
    } d_un;
} Elf64_Dyn;
typedef struct
{
  Elf32_Half	vd_version;
  Elf32_Half	vd_flags;
  Elf32_Half	vd_ndx;
  Elf32_Half	vd_cnt;
  Elf32_Word	vd_hash;
  Elf32_Word	vd_aux;
  Elf32_Word	vd_next;
} Elf32_Verdef;
typedef struct
{
  Elf64_Half	vd_version;
  Elf64_Half	vd_flags;
  Elf64_Half	vd_ndx;
  Elf64_Half	vd_cnt;
  Elf64_Word	vd_hash;
  Elf64_Word	vd_aux;
  Elf64_Word	vd_next;
} Elf64_Verdef;
typedef struct
{
  Elf32_Word	vda_name;
  Elf32_Word	vda_next;
} Elf32_Verdaux;
typedef struct
{
  Elf64_Word	vda_name;
  Elf64_Word	vda_next;
} Elf64_Verdaux;
typedef struct
{
  Elf32_Half	vn_version;
  Elf32_Half	vn_cnt;
  Elf32_Word	vn_file;
  Elf32_Word	vn_aux;
  Elf32_Word	vn_next;
} Elf32_Verneed;
typedef struct
{
  Elf64_Half	vn_version;
  Elf64_Half	vn_cnt;
  Elf64_Word	vn_file;
  Elf64_Word	vn_aux;
  Elf64_Word	vn_next;
} Elf64_Verneed;
typedef struct
{
  Elf32_Word	vna_hash;
  Elf32_Half	vna_flags;
  Elf32_Half	vna_other;
  Elf32_Word	vna_name;
  Elf32_Word	vna_next;
} Elf32_Vernaux;
typedef struct
{
  Elf64_Word	vna_hash;
  Elf64_Half	vna_flags;
  Elf64_Half	vna_other;
  Elf64_Word	vna_name;
  Elf64_Word	vna_next;
} Elf64_Vernaux;
typedef struct
{
  uint32_t a_type;
  union
    {
      uint32_t a_val;
    } a_un;
} Elf32_auxv_t;
typedef struct
{
  uint64_t a_type;
  union
    {
      uint64_t a_val;
    } a_un;
} Elf64_auxv_t;
typedef struct
{
  Elf32_Word n_namesz;
  Elf32_Word n_descsz;
  Elf32_Word n_type;
} Elf32_Nhdr;
typedef struct
{
  Elf64_Word n_namesz;
  Elf64_Word n_descsz;
  Elf64_Word n_type;
} Elf64_Nhdr;
typedef struct
{
  Elf32_Xword m_value;
  Elf32_Word m_info;
  Elf32_Word m_poffset;
  Elf32_Half m_repeat;
  Elf32_Half m_stride;
} Elf32_Move;
typedef struct
{
  Elf64_Xword m_value;
  Elf64_Xword m_info;
  Elf64_Xword m_poffset;
  Elf64_Half m_repeat;
  Elf64_Half m_stride;
} Elf64_Move;
typedef union
{
  struct
    {
      Elf32_Word gt_current_g_value;
      Elf32_Word gt_unused;
    } gt_header;
  struct
    {
      Elf32_Word gt_g_value;
      Elf32_Word gt_bytes;
    } gt_entry;
} Elf32_gptab;
typedef struct
{
  Elf32_Word	ri_gprmask;
  Elf32_Word	ri_cprmask[4];
  Elf32_Sword	ri_gp_value;
} Elf32_RegInfo;
typedef struct
{
  unsigned char kind;
  unsigned char size;
  Elf32_Section section;
  Elf32_Word info;
} Elf_Options;
typedef struct
{
  Elf32_Word hwp_flags1;
  Elf32_Word hwp_flags2;
} Elf_Options_Hw;
typedef struct
{
  Elf32_Word l_name;
  Elf32_Word l_time_stamp;
  Elf32_Word l_checksum;
  Elf32_Word l_version;
  Elf32_Word l_flags;
} Elf32_Lib;
typedef struct
{
  Elf64_Word l_name;
  Elf64_Word l_time_stamp;
  Elf64_Word l_checksum;
  Elf64_Word l_version;
  Elf64_Word l_flags;
} Elf64_Lib;
typedef Elf32_Addr Elf32_Conflict;
enum __stab_debug_code
{
N_GSYM=0x20,
N_FNAME=0x22,
N_FUN=0x24,
N_STSYM=0x26,
N_LCSYM=0x28,
N_MAIN=0x2a,
N_PC=0x30,
N_NSYMS=0x32,
N_NOMAP=0x34,
N_OBJ=0x38,
N_OPT=0x3c,
N_RSYM=0x40,
N_M2C=0x42,
N_SLINE=0x44,
N_DSLINE=0x46,
N_BSLINE=0x48,
N_BROWS=0x48,
N_DEFD=0x4a,
N_EHDECL=0x50,
N_MOD2=0x50,
N_CATCH=0x54,
N_SSYM=0x60,
N_SO=0x64,
N_LSYM=0x80,
N_BINCL=0x82,
N_SOL=0x84,
N_PSYM=0xa0,
N_EINCL=0xa2,
N_ENTRY=0xa4,
N_LBRAC=0xc0,
N_EXCL=0xc2,
N_SCOPE=0xc4,
N_RBRAC=0xe0,
N_BCOMM=0xe2,
N_ECOMM=0xe4,
N_ECOML=0xe8,
N_NBTEXT=0xF0,
N_NBDATA=0xF2,
N_NBBSS=0xF4,
N_NBSTS=0xF6,
N_NBLCS=0xF8,
N_LENG=0xfe,
LAST_UNUSED_STAB_CODE
};
enum
  {
    DW_UT_compile = 0x01,
    DW_UT_type = 0x02,
    DW_UT_partial = 0x03,
    DW_UT_skeleton = 0x04,
    DW_UT_split_compile = 0x05,
    DW_UT_split_type = 0x06,
    DW_UT_lo_user = 0x80,
    DW_UT_hi_user = 0xff
  };
enum
  {
    DW_TAG_array_type = 0x01,
    DW_TAG_class_type = 0x02,
    DW_TAG_entry_point = 0x03,
    DW_TAG_enumeration_type = 0x04,
    DW_TAG_formal_parameter = 0x05,
    DW_TAG_imported_declaration = 0x08,
    DW_TAG_label = 0x0a,
    DW_TAG_lexical_block = 0x0b,
    DW_TAG_member = 0x0d,
    DW_TAG_pointer_type = 0x0f,
    DW_TAG_reference_type = 0x10,
    DW_TAG_compile_unit = 0x11,
    DW_TAG_string_type = 0x12,
    DW_TAG_structure_type = 0x13,
    DW_TAG_subroutine_type = 0x15,
    DW_TAG_typedef = 0x16,
    DW_TAG_union_type = 0x17,
    DW_TAG_unspecified_parameters = 0x18,
    DW_TAG_variant = 0x19,
    DW_TAG_common_block = 0x1a,
    DW_TAG_common_inclusion = 0x1b,
    DW_TAG_inheritance = 0x1c,
    DW_TAG_inlined_subroutine = 0x1d,
    DW_TAG_module = 0x1e,
    DW_TAG_ptr_to_member_type = 0x1f,
    DW_TAG_set_type = 0x20,
    DW_TAG_subrange_type = 0x21,
    DW_TAG_with_stmt = 0x22,
    DW_TAG_access_declaration = 0x23,
    DW_TAG_base_type = 0x24,
    DW_TAG_catch_block = 0x25,
    DW_TAG_const_type = 0x26,
    DW_TAG_constant = 0x27,
    DW_TAG_enumerator = 0x28,
    DW_TAG_file_type = 0x29,
    DW_TAG_friend = 0x2a,
    DW_TAG_namelist = 0x2b,
    DW_TAG_namelist_item = 0x2c,
    DW_TAG_packed_type = 0x2d,
    DW_TAG_subprogram = 0x2e,
    DW_TAG_template_type_parameter = 0x2f,
    DW_TAG_template_value_parameter = 0x30,
    DW_TAG_thrown_type = 0x31,
    DW_TAG_try_block = 0x32,
    DW_TAG_variant_part = 0x33,
    DW_TAG_variable = 0x34,
    DW_TAG_volatile_type = 0x35,
    DW_TAG_dwarf_procedure = 0x36,
    DW_TAG_restrict_type = 0x37,
    DW_TAG_interface_type = 0x38,
    DW_TAG_namespace = 0x39,
    DW_TAG_imported_module = 0x3a,
    DW_TAG_unspecified_type = 0x3b,
    DW_TAG_partial_unit = 0x3c,
    DW_TAG_imported_unit = 0x3d,
    DW_TAG_condition = 0x3f,
    DW_TAG_shared_type = 0x40,
    DW_TAG_type_unit = 0x41,
    DW_TAG_rvalue_reference_type = 0x42,
    DW_TAG_template_alias = 0x43,
    DW_TAG_coarray_type = 0x44,
    DW_TAG_generic_subrange = 0x45,
    DW_TAG_dynamic_type = 0x46,
    DW_TAG_atomic_type = 0x47,
    DW_TAG_call_site = 0x48,
    DW_TAG_call_site_parameter = 0x49,
    DW_TAG_skeleton_unit = 0x4a,
    DW_TAG_immutable_type = 0x4b,
    DW_TAG_lo_user = 0x4080,
    DW_TAG_MIPS_loop = 0x4081,
    DW_TAG_format_label = 0x4101,
    DW_TAG_function_template = 0x4102,
    DW_TAG_class_template = 0x4103,
    DW_TAG_GNU_BINCL = 0x4104,
    DW_TAG_GNU_EINCL = 0x4105,
    DW_TAG_GNU_template_template_param = 0x4106,
    DW_TAG_GNU_template_parameter_pack = 0x4107,
    DW_TAG_GNU_formal_parameter_pack = 0x4108,
    DW_TAG_GNU_call_site = 0x4109,
    DW_TAG_GNU_call_site_parameter = 0x410a,
    DW_TAG_hi_user = 0xffff
  };
enum
  {
    DW_CHILDREN_no = 0,
    DW_CHILDREN_yes = 1
  };
enum
  {
    DW_AT_sibling = 0x01,
    DW_AT_location = 0x02,
    DW_AT_name = 0x03,
    DW_AT_ordering = 0x09,
    DW_AT_byte_size = 0x0b,
    DW_AT_bit_offset = 0x0c,
    DW_AT_bit_size = 0x0d,
    DW_AT_stmt_list = 0x10,
    DW_AT_low_pc = 0x11,
    DW_AT_high_pc = 0x12,
    DW_AT_language = 0x13,
    DW_AT_discr = 0x15,
    DW_AT_discr_value = 0x16,
    DW_AT_visibility = 0x17,
    DW_AT_import = 0x18,
    DW_AT_string_length = 0x19,
    DW_AT_common_reference = 0x1a,
    DW_AT_comp_dir = 0x1b,
    DW_AT_const_value = 0x1c,
    DW_AT_containing_type = 0x1d,
    DW_AT_default_value = 0x1e,
    DW_AT_inline = 0x20,
    DW_AT_is_optional = 0x21,
    DW_AT_lower_bound = 0x22,
    DW_AT_producer = 0x25,
    DW_AT_prototyped = 0x27,
    DW_AT_return_addr = 0x2a,
    DW_AT_start_scope = 0x2c,
    DW_AT_bit_stride = 0x2e,
    DW_AT_upper_bound = 0x2f,
    DW_AT_abstract_origin = 0x31,
    DW_AT_accessibility = 0x32,
    DW_AT_address_class = 0x33,
    DW_AT_artificial = 0x34,
    DW_AT_base_types = 0x35,
    DW_AT_calling_convention = 0x36,
    DW_AT_count = 0x37,
    DW_AT_data_member_location = 0x38,
    DW_AT_decl_column = 0x39,
    DW_AT_decl_file = 0x3a,
    DW_AT_decl_line = 0x3b,
    DW_AT_declaration = 0x3c,
    DW_AT_discr_list = 0x3d,
    DW_AT_encoding = 0x3e,
    DW_AT_external = 0x3f,
    DW_AT_frame_base = 0x40,
    DW_AT_friend = 0x41,
    DW_AT_identifier_case = 0x42,
    DW_AT_macro_info = 0x43,
    DW_AT_namelist_item = 0x44,
    DW_AT_priority = 0x45,
    DW_AT_segment = 0x46,
    DW_AT_specification = 0x47,
    DW_AT_static_link = 0x48,
    DW_AT_type = 0x49,
    DW_AT_use_location = 0x4a,
    DW_AT_variable_parameter = 0x4b,
    DW_AT_virtuality = 0x4c,
    DW_AT_vtable_elem_location = 0x4d,
    DW_AT_allocated = 0x4e,
    DW_AT_associated = 0x4f,
    DW_AT_data_location = 0x50,
    DW_AT_byte_stride = 0x51,
    DW_AT_entry_pc = 0x52,
    DW_AT_use_UTF8 = 0x53,
    DW_AT_extension = 0x54,
    DW_AT_ranges = 0x55,
    DW_AT_trampoline = 0x56,
    DW_AT_call_column = 0x57,
    DW_AT_call_file = 0x58,
    DW_AT_call_line = 0x59,
    DW_AT_description = 0x5a,
    DW_AT_binary_scale = 0x5b,
    DW_AT_decimal_scale = 0x5c,
    DW_AT_small = 0x5d,
    DW_AT_decimal_sign = 0x5e,
    DW_AT_digit_count = 0x5f,
    DW_AT_picture_string = 0x60,
    DW_AT_mutable = 0x61,
    DW_AT_threads_scaled = 0x62,
    DW_AT_explicit = 0x63,
    DW_AT_object_pointer = 0x64,
    DW_AT_endianity = 0x65,
    DW_AT_elemental = 0x66,
    DW_AT_pure = 0x67,
    DW_AT_recursive = 0x68,
    DW_AT_signature = 0x69,
    DW_AT_main_subprogram = 0x6a,
    DW_AT_data_bit_offset = 0x6b,
    DW_AT_const_expr = 0x6c,
    DW_AT_enum_class = 0x6d,
    DW_AT_linkage_name = 0x6e,
    DW_AT_string_length_bit_size = 0x6f,
    DW_AT_string_length_byte_size = 0x70,
    DW_AT_rank = 0x71,
    DW_AT_str_offsets_base = 0x72,
    DW_AT_addr_base = 0x73,
    DW_AT_rnglists_base = 0x74,
    DW_AT_dwo_name = 0x76,
    DW_AT_reference = 0x77,
    DW_AT_rvalue_reference = 0x78,
    DW_AT_macros = 0x79,
    DW_AT_call_all_calls = 0x7a,
    DW_AT_call_all_source_calls = 0x7b,
    DW_AT_call_all_tail_calls = 0x7c,
    DW_AT_call_return_pc = 0x7d,
    DW_AT_call_value = 0x7e,
    DW_AT_call_origin = 0x7f,
    DW_AT_call_parameter = 0x80,
    DW_AT_call_pc = 0x81,
    DW_AT_call_tail_call = 0x82,
    DW_AT_call_target = 0x83,
    DW_AT_call_target_clobbered = 0x84,
    DW_AT_call_data_location = 0x85,
    DW_AT_call_data_value = 0x86,
    DW_AT_noreturn = 0x87,
    DW_AT_alignment = 0x88,
    DW_AT_export_symbols = 0x89,
    DW_AT_deleted = 0x8a,
    DW_AT_defaulted = 0x8b,
    DW_AT_loclists_base = 0x8c,
    DW_AT_lo_user = 0x2000,
    DW_AT_MIPS_fde = 0x2001,
    DW_AT_MIPS_loop_begin = 0x2002,
    DW_AT_MIPS_tail_loop_begin = 0x2003,
    DW_AT_MIPS_epilog_begin = 0x2004,
    DW_AT_MIPS_loop_unroll_factor = 0x2005,
    DW_AT_MIPS_software_pipeline_depth = 0x2006,
    DW_AT_MIPS_linkage_name = 0x2007,
    DW_AT_MIPS_stride = 0x2008,
    DW_AT_MIPS_abstract_name = 0x2009,
    DW_AT_MIPS_clone_origin = 0x200a,
    DW_AT_MIPS_has_inlines = 0x200b,
    DW_AT_MIPS_stride_byte = 0x200c,
    DW_AT_MIPS_stride_elem = 0x200d,
    DW_AT_MIPS_ptr_dopetype = 0x200e,
    DW_AT_MIPS_allocatable_dopetype = 0x200f,
    DW_AT_MIPS_assumed_shape_dopetype = 0x2010,
    DW_AT_MIPS_assumed_size = 0x2011,
    DW_AT_sf_names = 0x2101,
    DW_AT_src_info = 0x2102,
    DW_AT_mac_info = 0x2103,
    DW_AT_src_coords = 0x2104,
    DW_AT_body_begin = 0x2105,
    DW_AT_body_end = 0x2106,
    DW_AT_GNU_vector = 0x2107,
    DW_AT_GNU_guarded_by = 0x2108,
    DW_AT_GNU_pt_guarded_by = 0x2109,
    DW_AT_GNU_guarded = 0x210a,
    DW_AT_GNU_pt_guarded = 0x210b,
    DW_AT_GNU_locks_excluded = 0x210c,
    DW_AT_GNU_exclusive_locks_required = 0x210d,
    DW_AT_GNU_shared_locks_required = 0x210e,
    DW_AT_GNU_odr_signature = 0x210f,
    DW_AT_GNU_template_name = 0x2110,
    DW_AT_GNU_call_site_value = 0x2111,
    DW_AT_GNU_call_site_data_value = 0x2112,
    DW_AT_GNU_call_site_target = 0x2113,
    DW_AT_GNU_call_site_target_clobbered = 0x2114,
    DW_AT_GNU_tail_call = 0x2115,
    DW_AT_GNU_all_tail_call_sites = 0x2116,
    DW_AT_GNU_all_call_sites = 0x2117,
    DW_AT_GNU_all_source_call_sites = 0x2118,
    DW_AT_GNU_locviews = 0x2137,
    DW_AT_GNU_entry_view = 0x2138,
    DW_AT_GNU_macros = 0x2119,
    DW_AT_GNU_deleted = 0x211a,
    DW_AT_GNU_dwo_name = 0x2130,
    DW_AT_GNU_dwo_id = 0x2131,
    DW_AT_GNU_ranges_base = 0x2132,
    DW_AT_GNU_addr_base = 0x2133,
    DW_AT_GNU_pubnames = 0x2134,
    DW_AT_GNU_pubtypes = 0x2135,
    DW_AT_GNU_numerator = 0x2303,
    DW_AT_GNU_denominator = 0x2304,
    DW_AT_GNU_bias = 0x2305,
    DW_AT_hi_user = 0x3fff
  };
enum
  {
    DW_FORM_addr = 0x01,
    DW_FORM_block2 = 0x03,
    DW_FORM_block4 = 0x04,
    DW_FORM_data2 = 0x05,
    DW_FORM_data4 = 0x06,
    DW_FORM_data8 = 0x07,
    DW_FORM_string = 0x08,
    DW_FORM_block = 0x09,
    DW_FORM_block1 = 0x0a,
    DW_FORM_data1 = 0x0b,
    DW_FORM_flag = 0x0c,
    DW_FORM_sdata = 0x0d,
    DW_FORM_strp = 0x0e,
    DW_FORM_udata = 0x0f,
    DW_FORM_ref_addr = 0x10,
    DW_FORM_ref1 = 0x11,
    DW_FORM_ref2 = 0x12,
    DW_FORM_ref4 = 0x13,
    DW_FORM_ref8 = 0x14,
    DW_FORM_ref_udata = 0x15,
    DW_FORM_indirect = 0x16,
    DW_FORM_sec_offset = 0x17,
    DW_FORM_exprloc = 0x18,
    DW_FORM_flag_present = 0x19,
    DW_FORM_strx = 0x1a,
    DW_FORM_addrx = 0x1b,
    DW_FORM_ref_sup4 = 0x1c,
    DW_FORM_strp_sup = 0x1d,
    DW_FORM_data16 = 0x1e,
    DW_FORM_line_strp = 0x1f,
    DW_FORM_ref_sig8 = 0x20,
    DW_FORM_implicit_const = 0x21,
    DW_FORM_loclistx = 0x22,
    DW_FORM_rnglistx = 0x23,
    DW_FORM_ref_sup8 = 0x24,
    DW_FORM_strx1 = 0x25,
    DW_FORM_strx2 = 0x26,
    DW_FORM_strx3 = 0x27,
    DW_FORM_strx4 = 0x28,
    DW_FORM_addrx1 = 0x29,
    DW_FORM_addrx2 = 0x2a,
    DW_FORM_addrx3 = 0x2b,
    DW_FORM_addrx4 = 0x2c,
    DW_FORM_GNU_addr_index = 0x1f01,
    DW_FORM_GNU_str_index = 0x1f02,
    DW_FORM_GNU_ref_alt = 0x1f20,
    DW_FORM_GNU_strp_alt = 0x1f21
  };
enum
  {
    DW_OP_addr = 0x03,
    DW_OP_deref = 0x06,
    DW_OP_const1u = 0x08,
    DW_OP_const1s = 0x09,
    DW_OP_const2u = 0x0a,
    DW_OP_const2s = 0x0b,
    DW_OP_const4u = 0x0c,
    DW_OP_const4s = 0x0d,
    DW_OP_const8u = 0x0e,
    DW_OP_const8s = 0x0f,
    DW_OP_constu = 0x10,
    DW_OP_consts = 0x11,
    DW_OP_dup = 0x12,
    DW_OP_drop = 0x13,
    DW_OP_over = 0x14,
    DW_OP_pick = 0x15,
    DW_OP_swap = 0x16,
    DW_OP_rot = 0x17,
    DW_OP_xderef = 0x18,
    DW_OP_abs = 0x19,
    DW_OP_and = 0x1a,
    DW_OP_div = 0x1b,
    DW_OP_minus = 0x1c,
    DW_OP_mod = 0x1d,
    DW_OP_mul = 0x1e,
    DW_OP_neg = 0x1f,
    DW_OP_not = 0x20,
    DW_OP_or = 0x21,
    DW_OP_plus = 0x22,
    DW_OP_plus_uconst = 0x23,
    DW_OP_shl = 0x24,
    DW_OP_shr = 0x25,
    DW_OP_shra = 0x26,
    DW_OP_xor = 0x27,
    DW_OP_bra = 0x28,
    DW_OP_eq = 0x29,
    DW_OP_ge = 0x2a,
    DW_OP_gt = 0x2b,
    DW_OP_le = 0x2c,
    DW_OP_lt = 0x2d,
    DW_OP_ne = 0x2e,
    DW_OP_skip = 0x2f,
    DW_OP_lit0 = 0x30,
    DW_OP_lit1 = 0x31,
    DW_OP_lit2 = 0x32,
    DW_OP_lit3 = 0x33,
    DW_OP_lit4 = 0x34,
    DW_OP_lit5 = 0x35,
    DW_OP_lit6 = 0x36,
    DW_OP_lit7 = 0x37,
    DW_OP_lit8 = 0x38,
    DW_OP_lit9 = 0x39,
    DW_OP_lit10 = 0x3a,
    DW_OP_lit11 = 0x3b,
    DW_OP_lit12 = 0x3c,
    DW_OP_lit13 = 0x3d,
    DW_OP_lit14 = 0x3e,
    DW_OP_lit15 = 0x3f,
    DW_OP_lit16 = 0x40,
    DW_OP_lit17 = 0x41,
    DW_OP_lit18 = 0x42,
    DW_OP_lit19 = 0x43,
    DW_OP_lit20 = 0x44,
    DW_OP_lit21 = 0x45,
    DW_OP_lit22 = 0x46,
    DW_OP_lit23 = 0x47,
    DW_OP_lit24 = 0x48,
    DW_OP_lit25 = 0x49,
    DW_OP_lit26 = 0x4a,
    DW_OP_lit27 = 0x4b,
    DW_OP_lit28 = 0x4c,
    DW_OP_lit29 = 0x4d,
    DW_OP_lit30 = 0x4e,
    DW_OP_lit31 = 0x4f,
    DW_OP_reg0 = 0x50,
    DW_OP_reg1 = 0x51,
    DW_OP_reg2 = 0x52,
    DW_OP_reg3 = 0x53,
    DW_OP_reg4 = 0x54,
    DW_OP_reg5 = 0x55,
    DW_OP_reg6 = 0x56,
    DW_OP_reg7 = 0x57,
    DW_OP_reg8 = 0x58,
    DW_OP_reg9 = 0x59,
    DW_OP_reg10 = 0x5a,
    DW_OP_reg11 = 0x5b,
    DW_OP_reg12 = 0x5c,
    DW_OP_reg13 = 0x5d,
    DW_OP_reg14 = 0x5e,
    DW_OP_reg15 = 0x5f,
    DW_OP_reg16 = 0x60,
    DW_OP_reg17 = 0x61,
    DW_OP_reg18 = 0x62,
    DW_OP_reg19 = 0x63,
    DW_OP_reg20 = 0x64,
    DW_OP_reg21 = 0x65,
    DW_OP_reg22 = 0x66,
    DW_OP_reg23 = 0x67,
    DW_OP_reg24 = 0x68,
    DW_OP_reg25 = 0x69,
    DW_OP_reg26 = 0x6a,
    DW_OP_reg27 = 0x6b,
    DW_OP_reg28 = 0x6c,
    DW_OP_reg29 = 0x6d,
    DW_OP_reg30 = 0x6e,
    DW_OP_reg31 = 0x6f,
    DW_OP_breg0 = 0x70,
    DW_OP_breg1 = 0x71,
    DW_OP_breg2 = 0x72,
    DW_OP_breg3 = 0x73,
    DW_OP_breg4 = 0x74,
    DW_OP_breg5 = 0x75,
    DW_OP_breg6 = 0x76,
    DW_OP_breg7 = 0x77,
    DW_OP_breg8 = 0x78,
    DW_OP_breg9 = 0x79,
    DW_OP_breg10 = 0x7a,
    DW_OP_breg11 = 0x7b,
    DW_OP_breg12 = 0x7c,
    DW_OP_breg13 = 0x7d,
    DW_OP_breg14 = 0x7e,
    DW_OP_breg15 = 0x7f,
    DW_OP_breg16 = 0x80,
    DW_OP_breg17 = 0x81,
    DW_OP_breg18 = 0x82,
    DW_OP_breg19 = 0x83,
    DW_OP_breg20 = 0x84,
    DW_OP_breg21 = 0x85,
    DW_OP_breg22 = 0x86,
    DW_OP_breg23 = 0x87,
    DW_OP_breg24 = 0x88,
    DW_OP_breg25 = 0x89,
    DW_OP_breg26 = 0x8a,
    DW_OP_breg27 = 0x8b,
    DW_OP_breg28 = 0x8c,
    DW_OP_breg29 = 0x8d,
    DW_OP_breg30 = 0x8e,
    DW_OP_breg31 = 0x8f,
    DW_OP_regx = 0x90,
    DW_OP_fbreg = 0x91,
    DW_OP_bregx = 0x92,
    DW_OP_piece = 0x93,
    DW_OP_deref_size = 0x94,
    DW_OP_xderef_size = 0x95,
    DW_OP_nop = 0x96,
    DW_OP_push_object_address = 0x97,
    DW_OP_call2 = 0x98,
    DW_OP_call4 = 0x99,
    DW_OP_call_ref = 0x9a,
    DW_OP_form_tls_address = 0x9b,
    DW_OP_call_frame_cfa = 0x9c,
    DW_OP_bit_piece = 0x9d,
    DW_OP_implicit_value = 0x9e,
    DW_OP_stack_value = 0x9f,
    DW_OP_implicit_pointer = 0xa0,
    DW_OP_addrx = 0xa1,
    DW_OP_constx = 0xa2,
    DW_OP_entry_value = 0xa3,
    DW_OP_const_type = 0xa4,
    DW_OP_regval_type = 0xa5,
    DW_OP_deref_type = 0xa6,
    DW_OP_xderef_type = 0xa7,
    DW_OP_convert = 0xa8,
    DW_OP_reinterpret = 0xa9,
    DW_OP_GNU_push_tls_address = 0xe0,
    DW_OP_GNU_uninit = 0xf0,
    DW_OP_GNU_encoded_addr = 0xf1,
    DW_OP_GNU_implicit_pointer = 0xf2,
    DW_OP_GNU_entry_value = 0xf3,
    DW_OP_GNU_const_type = 0xf4,
    DW_OP_GNU_regval_type = 0xf5,
    DW_OP_GNU_deref_type = 0xf6,
    DW_OP_GNU_convert = 0xf7,
    DW_OP_GNU_reinterpret = 0xf9,
    DW_OP_GNU_parameter_ref = 0xfa,
    DW_OP_GNU_addr_index = 0xfb,
    DW_OP_GNU_const_index = 0xfc,
    DW_OP_GNU_variable_value = 0xfd,
    DW_OP_lo_user = 0xe0,
    DW_OP_hi_user = 0xff
  };
enum
  {
    DW_ATE_void = 0x0,
    DW_ATE_address = 0x1,
    DW_ATE_boolean = 0x2,
    DW_ATE_complex_float = 0x3,
    DW_ATE_float = 0x4,
    DW_ATE_signed = 0x5,
    DW_ATE_signed_char = 0x6,
    DW_ATE_unsigned = 0x7,
    DW_ATE_unsigned_char = 0x8,
    DW_ATE_imaginary_float = 0x9,
    DW_ATE_packed_decimal = 0xa,
    DW_ATE_numeric_string = 0xb,
    DW_ATE_edited = 0xc,
    DW_ATE_signed_fixed = 0xd,
    DW_ATE_unsigned_fixed = 0xe,
    DW_ATE_decimal_float = 0xf,
    DW_ATE_UTF = 0x10,
    DW_ATE_UCS = 0x11,
    DW_ATE_ASCII = 0x12,
    DW_ATE_lo_user = 0x80,
    DW_ATE_hi_user = 0xff
  };
enum
  {
    DW_DS_unsigned = 1,
    DW_DS_leading_overpunch = 2,
    DW_DS_trailing_overpunch = 3,
    DW_DS_leading_separate = 4,
    DW_DS_trailing_separate = 5,
  };
enum
  {
    DW_END_default = 0,
    DW_END_big = 1,
    DW_END_little = 2,
    DW_END_lo_user = 0x40,
    DW_END_hi_user = 0xff
  };
enum
  {
    DW_ACCESS_public = 1,
    DW_ACCESS_protected = 2,
    DW_ACCESS_private = 3
  };
enum
  {
    DW_VIS_local = 1,
    DW_VIS_exported = 2,
    DW_VIS_qualified = 3
  };
enum
  {
    DW_VIRTUALITY_none = 0,
    DW_VIRTUALITY_virtual = 1,
    DW_VIRTUALITY_pure_virtual = 2
  };
enum
  {
    DW_LANG_C89 = 0x0001,
    DW_LANG_C = 0x0002,
    DW_LANG_Ada83 = 0x0003,
    DW_LANG_C_plus_plus	= 0x0004,
    DW_LANG_Cobol74 = 0x0005,
    DW_LANG_Cobol85 = 0x0006,
    DW_LANG_Fortran77 = 0x0007,
    DW_LANG_Fortran90 = 0x0008,
    DW_LANG_Pascal83 = 0x0009,
    DW_LANG_Modula2 = 0x000a,
    DW_LANG_Java = 0x000b,
    DW_LANG_C99 = 0x000c,
    DW_LANG_Ada95 = 0x000d,
    DW_LANG_Fortran95 = 0x000e,
    DW_LANG_PLI = 0x000f,
    DW_LANG_ObjC = 0x0010,
    DW_LANG_ObjC_plus_plus = 0x0011,
    DW_LANG_UPC = 0x0012,
    DW_LANG_D = 0x0013,
    DW_LANG_Python = 0x0014,
    DW_LANG_OpenCL = 0x0015,
    DW_LANG_Go = 0x0016,
    DW_LANG_Modula3 = 0x0017,
    DW_LANG_Haskell = 0x0018,
    DW_LANG_C_plus_plus_03 = 0x0019,
    DW_LANG_C_plus_plus_11 = 0x001a,
    DW_LANG_OCaml = 0x001b,
    DW_LANG_Rust = 0x001c,
    DW_LANG_C11 = 0x001d,
    DW_LANG_Swift = 0x001e,
    DW_LANG_Julia = 0x001f,
    DW_LANG_Dylan = 0x0020,
    DW_LANG_C_plus_plus_14 = 0x0021,
    DW_LANG_Fortran03 = 0x0022,
    DW_LANG_Fortran08 = 0x0023,
    DW_LANG_RenderScript = 0x0024,
    DW_LANG_BLISS = 0x0025,
    DW_LANG_lo_user = 0x8000,
    DW_LANG_Mips_Assembler = 0x8001,
    DW_LANG_hi_user = 0xffff
  };
enum
  {
    DW_ID_case_sensitive = 0,
    DW_ID_up_case = 1,
    DW_ID_down_case = 2,
    DW_ID_case_insensitive = 3
  };
enum
  {
    DW_CC_normal = 0x1,
    DW_CC_program = 0x2,
    DW_CC_nocall = 0x3,
    DW_CC_pass_by_reference = 0x4,
    DW_CC_pass_by_value = 0x5,
    DW_CC_lo_user = 0x40,
    DW_CC_hi_user = 0xff
  };
enum
  {
    DW_INL_not_inlined = 0,
    DW_INL_inlined = 1,
    DW_INL_declared_not_inlined = 2,
    DW_INL_declared_inlined = 3
  };
enum
  {
    DW_ORD_row_major = 0,
    DW_ORD_col_major = 1
  };
enum
  {
    DW_DSC_label = 0,
    DW_DSC_range = 1
  };
enum
  {
    DW_DEFAULTED_no = 0,
    DW_DEFAULTED_in_class = 1,
    DW_DEFAULTED_out_of_class = 2
  };
enum
  {
    DW_LNCT_path = 0x1,
    DW_LNCT_directory_index = 0x2,
    DW_LNCT_timestamp = 0x3,
    DW_LNCT_size = 0x4,
    DW_LNCT_MD5 = 0x5,
    DW_LNCT_lo_user = 0x2000,
    DW_LNCT_hi_user = 0x3fff
  };
enum
  {
    DW_LNS_copy = 1,
    DW_LNS_advance_pc = 2,
    DW_LNS_advance_line = 3,
    DW_LNS_set_file = 4,
    DW_LNS_set_column = 5,
    DW_LNS_negate_stmt = 6,
    DW_LNS_set_basic_block = 7,
    DW_LNS_const_add_pc = 8,
    DW_LNS_fixed_advance_pc = 9,
    DW_LNS_set_prologue_end = 10,
    DW_LNS_set_epilogue_begin = 11,
    DW_LNS_set_isa = 12
  };
enum
  {
    DW_LNE_end_sequence = 1,
    DW_LNE_set_address = 2,
    DW_LNE_define_file = 3,
    DW_LNE_set_discriminator = 4,
    DW_LNE_lo_user = 128,
    DW_LNE_NVIDIA_inlined_call = 144,
    DW_LNE_NVIDIA_set_function_name = 145,
    DW_LNE_hi_user = 255
  };
enum
  {
    DW_MACINFO_define = 1,
    DW_MACINFO_undef = 2,
    DW_MACINFO_start_file = 3,
    DW_MACINFO_end_file = 4,
    DW_MACINFO_vendor_ext = 255
  };
enum
  {
    DW_MACRO_define = 0x01,
    DW_MACRO_undef = 0x02,
    DW_MACRO_start_file = 0x03,
    DW_MACRO_end_file = 0x04,
    DW_MACRO_define_strp = 0x05,
    DW_MACRO_undef_strp = 0x06,
    DW_MACRO_import = 0x07,
    DW_MACRO_define_sup = 0x08,
    DW_MACRO_undef_sup = 0x09,
    DW_MACRO_import_sup = 0x0a,
    DW_MACRO_define_strx = 0x0b,
    DW_MACRO_undef_strx = 0x0c,
    DW_MACRO_lo_user = 0xe0,
    DW_MACRO_hi_user = 0xff
  };
enum
  {
    DW_RLE_end_of_list = 0x0,
    DW_RLE_base_addressx = 0x1,
    DW_RLE_startx_endx = 0x2,
    DW_RLE_startx_length = 0x3,
    DW_RLE_offset_pair = 0x4,
    DW_RLE_base_address = 0x5,
    DW_RLE_start_end = 0x6,
    DW_RLE_start_length = 0x7
  };
enum
  {
    DW_LLE_end_of_list = 0x0,
    DW_LLE_base_addressx = 0x1,
    DW_LLE_startx_endx = 0x2,
    DW_LLE_startx_length = 0x3,
    DW_LLE_offset_pair = 0x4,
    DW_LLE_default_location = 0x5,
    DW_LLE_base_address = 0x6,
    DW_LLE_start_end = 0x7,
    DW_LLE_start_length = 0x8
  };
enum
  {
    DW_LLE_GNU_end_of_list_entry = 0x0,
    DW_LLE_GNU_base_address_selection_entry = 0x1,
    DW_LLE_GNU_start_end_entry = 0x2,
    DW_LLE_GNU_start_length_entry = 0x3
  };
enum
  {
    DW_SECT_INFO = 1,
    DW_SECT_ABBREV = 3,
    DW_SECT_LINE = 4,
    DW_SECT_LOCLISTS = 5,
    DW_SECT_STR_OFFSETS = 6,
    DW_SECT_MACRO = 7,
    DW_SECT_RNGLISTS = 8,
  };
enum
  {
    DW_CFA_advance_loc = 0x40,
    DW_CFA_offset = 0x80,
    DW_CFA_restore = 0xc0,
    DW_CFA_extended = 0,
    DW_CFA_nop = 0x00,
    DW_CFA_set_loc = 0x01,
    DW_CFA_advance_loc1 = 0x02,
    DW_CFA_advance_loc2 = 0x03,
    DW_CFA_advance_loc4 = 0x04,
    DW_CFA_offset_extended = 0x05,
    DW_CFA_restore_extended = 0x06,
    DW_CFA_undefined = 0x07,
    DW_CFA_same_value = 0x08,
    DW_CFA_register = 0x09,
    DW_CFA_remember_state = 0x0a,
    DW_CFA_restore_state = 0x0b,
    DW_CFA_def_cfa = 0x0c,
    DW_CFA_def_cfa_register = 0x0d,
    DW_CFA_def_cfa_offset = 0x0e,
    DW_CFA_def_cfa_expression = 0x0f,
    DW_CFA_expression = 0x10,
    DW_CFA_offset_extended_sf = 0x11,
    DW_CFA_def_cfa_sf = 0x12,
    DW_CFA_def_cfa_offset_sf = 0x13,
    DW_CFA_val_offset = 0x14,
    DW_CFA_val_offset_sf = 0x15,
    DW_CFA_val_expression = 0x16,
    DW_CFA_low_user = 0x1c,
    DW_CFA_MIPS_advance_loc8 = 0x1d,
    DW_CFA_GNU_window_save = 0x2d,
    DW_CFA_AARCH64_negate_ra_state = 0x2d,
    DW_CFA_GNU_args_size = 0x2e,
    DW_CFA_GNU_negative_offset_extended = 0x2f,
    DW_CFA_high_user = 0x3f
  };
enum
  {
    DW_CIE_ID_32 = 0xffffffffU,
    DW_CIE_ID_64 = 0xffffffffffffffffULL
  };
enum
  {
    DW_EH_PE_absptr = 0x00,
    DW_EH_PE_omit = 0xff,
    DW_EH_PE_uleb128 = 0x01,
    DW_EH_PE_udata2 = 0x02,
    DW_EH_PE_udata4 = 0x03,
    DW_EH_PE_udata8 = 0x04,
    DW_EH_PE_sleb128 = 0x09,
    DW_EH_PE_sdata2 = 0x0a,
    DW_EH_PE_sdata4 = 0x0b,
    DW_EH_PE_sdata8 = 0x0c,
    DW_EH_PE_signed = 0x08,
    DW_EH_PE_pcrel = 0x10,
    DW_EH_PE_textrel = 0x20,
    DW_EH_PE_datarel = 0x30,
    DW_EH_PE_funcrel = 0x40,
    DW_EH_PE_aligned = 0x50,
    DW_EH_PE_indirect = 0x80
  };
enum {
    TREG_RAX = 0,
    TREG_RCX = 1,
    TREG_RDX = 2,
    TREG_RSP = 4,
    TREG_RSI = 6,
    TREG_RDI = 7,
    TREG_R8  = 8,
    TREG_R9  = 9,
    TREG_R10 = 10,
    TREG_R11 = 11,
    TREG_XMM0 = 16,
    TREG_XMM1 = 17,
    TREG_XMM2 = 18,
    TREG_XMM3 = 19,
    TREG_XMM4 = 20,
    TREG_XMM5 = 21,
    TREG_XMM6 = 22,
    TREG_XMM7 = 23,
    TREG_ST0 = 24,
    TREG_MEM = 0x20
};
static void gen_struct_copy(int size);
typedef struct TokenSym {
    struct TokenSym *hash_next;
    struct Sym *sym_define;
    struct Sym *sym_label;
    struct Sym *sym_struct;
    struct Sym *sym_identifier;
    int tok;
    int len;
    char str[1];
} TokenSym;
typedef unsigned short nwchar_t;
typedef struct CString {
    int size;
    int size_allocated;
    char *data;
} CString;
typedef struct CType {
    int t;
    struct Sym *ref;
} CType;
typedef union CValue {
    long double ld;
    double d;
    float f;
    uint64_t i;
    struct {
        char *data;
        int size;
    } str;
    int tab[((sizeof(long double)+3)/4)];
} CValue;
typedef struct SValue {
    CType type;
    unsigned short r;
    unsigned short r2;
    union {
      struct { int jtrue, jfalse; };
      CValue c;
    };
    union {
      struct { unsigned short cmp_op, cmp_r; };
      struct Sym *sym;
    };
} SValue;
struct SymAttr {
    unsigned short
    aligned     : 5,
    packed      : 1,
    weak        : 1,
    visibility  : 2,
    dllexport   : 1,
    nodecorate  : 1,
    dllimport   : 1,
    addrtaken   : 1,
    nodebug     : 1,
    xxxx        : 2;
};
struct FuncAttr {
    unsigned
    func_call   : 3,
    func_type   : 2,
    func_noreturn : 1,
    func_ctor   : 1,
    func_dtor   : 1,
    func_args   : 8,
    func_alwinl : 1,
    xxxx        : 15;
};
typedef struct Sym {
    int v;
    unsigned short r;
    struct SymAttr a;
    union {
        struct {
            int c;
            union {
                int sym_scope;
                int jnext;
                int jind;
                struct FuncAttr f;
                int auxtype;
            };
        };
        long long enum_val;
        int *d;
        struct Sym *cleanup_func;
    };
    CType type;
    union {
        struct Sym *next;
        int *e;
        int asm_label;
        struct Sym *cleanupstate;
        int *vla_array_str;
    };
    struct Sym *prev;
    union {
        struct Sym *prev_tok;
        struct Sym *cleanup_sym;
        struct Sym *cleanup_label;
    };
} Sym;
typedef struct Section {
    unsigned long data_offset;
    unsigned char *data;
    unsigned long data_allocated;
    TCCState *s1;
    int sh_name;
    int sh_num;
    int sh_type;
    int sh_flags;
    int sh_info;
    int sh_addralign;
    int sh_entsize;
    unsigned long sh_size;
    Elf64_Addr sh_addr;
    unsigned long sh_offset;
    int nb_hashed_syms;
    struct Section *link;
    struct Section *reloc;
    struct Section *hash;
    struct Section *prev;
    char name[1];
} Section;
typedef struct DLLReference {
    int level;
    void *handle;
    unsigned char found, index;
    char name[1];
} DLLReference;
typedef struct BufferedFile {
    uint8_t *buf_ptr;
    uint8_t *buf_end;
    int fd;
    struct BufferedFile *prev;
    int line_num;
    int line_ref;
    int ifndef_macro;
    int ifndef_macro_saved;
    int *ifdef_stack_ptr;
    int include_next_index;
    int prev_tok_flags;
    char filename[1024];
    char *true_filename;
    unsigned char unget[4];
    unsigned char buffer[1];
} BufferedFile;
typedef struct TokenString {
    int *str;
    int len;
    int need_spc;
    int allocated_len;
    int last_line_num;
    int save_line_num;
    struct TokenString *prev;
    const int *prev_ptr;
    char alloc;
} TokenString;
typedef struct AttributeDef {
    struct SymAttr a;
    struct FuncAttr f;
    struct Section *section;
    Sym *cleanup_func;
    int alias_target;
    int asm_label;
    char attr_mode;
    char new_section;
} AttributeDef;
typedef struct InlineFunc {
    TokenString *func_str;
    Sym *sym;
    char filename[1];
} InlineFunc;
typedef struct CachedInclude {
    int ifndef_macro;
    int once;
    int hash_next;
    char filename[1];
} CachedInclude;
typedef struct ExprValue {
    uint64_t v;
    Sym *sym;
    int pcrel;
} ExprValue;
typedef struct ASMOperand {
    int id;
    char constraint[16];
    char asm_str[16];
    SValue *vt;
    int ref_index;
    int input_index;
    int priority;
    int reg;
    int is_llong;
    int is_memory;
    int is_rw;
    int is_label;
} ASMOperand;
struct sym_attr {
    unsigned got_offset;
    unsigned plt_offset;
    int plt_sym;
    int dyn_index;
    unsigned char linker_sym:1;
};
struct TCCState {
    unsigned char verbose;
    unsigned char nostdinc;
    unsigned char nostdlib;
    unsigned char nostdlib_paths;
    unsigned char nocommon;
    unsigned char static_link;
    unsigned char rdynamic;
    unsigned char symbolic;
    unsigned char znodelete;
    unsigned char noexecstack;
    unsigned char filetype;
    unsigned char optimize;
    unsigned char option_pthread;
    unsigned char enable_new_dtags;
    unsigned int  cversion;
    unsigned char char_is_unsigned;
    unsigned char leading_underscore;
    unsigned char ms_extensions;
    unsigned char dollars_in_identifiers;
    unsigned char ms_bitfields;
    unsigned char reverse_funcargs;
    unsigned char gnu89_inline;
    unsigned char unwind_tables;
    unsigned char warn_none;
    unsigned char warn_all;
    unsigned char warn_error;
    unsigned char warn_write_strings;
    unsigned char warn_unsupported;
    unsigned char warn_implicit_function_declaration;
    unsigned char warn_discarded_qualifiers;
    unsigned char warn_num;
    unsigned char option_r;
    unsigned char do_bench;
    unsigned char just_deps;
    unsigned char gen_deps;
    unsigned char include_sys_deps;
    unsigned char gen_phony_deps;
    unsigned char do_debug;
    unsigned char dwarf;
    unsigned char do_backtrace;
    unsigned char test_coverage;
    unsigned char gnu_ext;
    unsigned char tcc_ext;
    unsigned char dflag;
    unsigned char Pflag;
    unsigned char nosse;
    unsigned char has_text_addr;
    Elf64_Addr text_addr;
    unsigned section_align;
    char *tcc_lib_path;
    char *soname;
    char *version_script;
    char *rpath;
    char *elfint;
    char *elf_entryname;
    char *init_symbol;
    char *fini_symbol;
    char *mapfile;
    int output_type;
    int output_format;
    int run_test;
    DLLReference **loaded_dlls;
    int nb_loaded_dlls;
    char **include_paths;
    int nb_include_paths;
    char **sysinclude_paths;
    int nb_sysinclude_paths;
    char **library_paths;
    int nb_library_paths;
    char **crt_paths;
    int nb_crt_paths;
    CString cmdline_defs;
    CString cmdline_incl;
    void *error_opaque;
    void (*error_func)(void *opaque, const char *msg);
    int error_set_jmp_enabled;
    jmp_buf error_jmp_buf;
    int nb_errors;
    FILE *ppfp;
    char **target_deps;
    int nb_target_deps;
    BufferedFile *include_stack[32];
    BufferedFile **include_stack_ptr;
    int ifdef_stack[64];
    int *ifdef_stack_ptr;
    int cached_includes_hash[32];
    CachedInclude **cached_includes;
    int nb_cached_includes;
    int pack_stack[8];
    int *pack_stack_ptr;
    char **pragma_libs;
    int nb_pragma_libs;
    struct InlineFunc **inline_fns;
    int nb_inline_fns;
    Section **sections;
    int nb_sections;
    Section **priv_sections;
    int nb_priv_sections;
    Section *text_section, *data_section, *rodata_section, *bss_section;
    Section *common_section;
    Section *cur_text_section;
    union { Section *symtab_section, *symtab; };
    Section *dynsymtab_section;
    Section *dynsym;
    Section *got, *plt;
    Section *eh_frame_section;
    Section *eh_frame_hdr_section;
    unsigned long eh_start;
    unsigned char eh_frame_ended;
    Section *stab_section;
    Section *dwarf_info_section;
    Section *dwarf_abbrev_section;
    Section *dwarf_line_section;
    Section *dwarf_aranges_section;
    Section *dwarf_str_section;
    Section *dwarf_line_str_section;
    int dwlo, dwhi;
    Section *tcov_section;
    struct _tccdbg *dState;
    struct sym_attr *sym_attrs;
    int nb_sym_attrs;
    Elf64_Rela *qrel;
    Elf64_Addr tls_start, tls_end;
    int has_static_tls;
    int seen_execstack;
    int pe_subsystem;
    unsigned pe_characteristics;
    unsigned pe_dll_characteristics;
    unsigned pe_file_align;
    unsigned pe_stack_size;
    Elf64_Addr pe_imagebase;
    Section *uw_pdata;
    int uw_sym;
    int uw_xsym;
    unsigned uw_offs;
    int total_idents;
    int total_lines;
    unsigned int total_bytes;
    unsigned int total_output[4];
    unsigned char *ld_p;
    const char *current_filename;
    struct filespec **files;
    int nb_files;
    int nb_libraries;
    char *outfile;
    char *deps_outfile;
    int argc;
    char **argv;
    char **link_argv;
    int link_argc, link_optind;
};
struct filespec {
    char type;
    char name[1];
};
enum tcc_token {
    TOK_LAST = 256 - 1
     ,TOK_IF
     ,TOK_ELSE
     ,TOK_WHILE
     ,TOK_FOR
     ,TOK_DO
     ,TOK_CONTINUE
     ,TOK_BREAK
     ,TOK_RETURN
     ,TOK_GOTO
     ,TOK_SWITCH
     ,TOK_CASE
     ,TOK_DEFAULT
     ,TOK_ASM1
     ,TOK_ASM2
     ,TOK_ASM3
     ,TOK_EXTERN
     ,TOK_STATIC
     ,TOK_UNSIGNED
     ,TOK__Atomic
     ,TOK_CONST1
     ,TOK_CONST2
     ,TOK_CONST3
     ,TOK_VOLATILE1
     ,TOK_VOLATILE2
     ,TOK_VOLATILE3
     ,TOK_REGISTER
     ,TOK_SIGNED1
     ,TOK_SIGNED2
     ,TOK_SIGNED3
     ,TOK_AUTO
     ,TOK_INLINE1
     ,TOK_INLINE2
     ,TOK_INLINE3
     ,TOK_RESTRICT1
     ,TOK_RESTRICT2
     ,TOK_RESTRICT3
     ,TOK_EXTENSION
     ,TOK_THREAD_LOCAL
     ,TOK___thread
     ,TOK_GENERIC
     ,TOK_STATIC_ASSERT
     ,TOK_VOID
     ,TOK_CHAR
     ,TOK_INT
     ,TOK_FLOAT
     ,TOK_DOUBLE
     ,TOK_BOOL
     ,TOK_COMPLEX
     ,TOK_SHORT
     ,TOK_LONG
     ,TOK_STRUCT
     ,TOK_UNION
     ,TOK_TYPEDEF
     ,TOK_ENUM
     ,TOK_SIZEOF
     ,TOK_ATTRIBUTE1
     ,TOK_ATTRIBUTE2
     ,TOK_ALIGNOF1
     ,TOK_ALIGNOF2
     ,TOK_ALIGNOF3
     ,TOK_ALIGNAS
     ,TOK_TYPEOF1
     ,TOK_TYPEOF2
     ,TOK_TYPEOF3
     ,TOK_TYPEOF_UNQUAL1
     ,TOK_TYPEOF_UNQUAL2
     ,TOK_LABEL
     ,TOK_DEFINE
     ,TOK_INCLUDE
     ,TOK_INCLUDE_NEXT
     ,TOK_IFDEF
     ,TOK_IFNDEF
     ,TOK_ELIF
     ,TOK_ENDIF
     ,TOK_DEFINED
     ,TOK_UNDEF
     ,TOK_ERROR
     ,TOK_WARNING
     ,TOK_LINE
     ,TOK_PRAGMA
     ,TOK___LINE__
     ,TOK___FILE__
     ,TOK___DATE__
     ,TOK___TIME__
     ,TOK___FUNCTION__
     ,TOK___VA_ARGS__
     ,TOK___COUNTER__
     ,TOK___HAS_INCLUDE
     ,TOK___HAS_INCLUDE_NEXT
     ,TOK___FUNC__
     ,TOK___NAN__
     ,TOK___SNAN__
     ,TOK___INF__
     ,TOK_SECTION1
     ,TOK_SECTION2
     ,TOK_ALIGNED1
     ,TOK_ALIGNED2
     ,TOK_PACKED1
     ,TOK_PACKED2
     ,TOK_WEAK1
     ,TOK_WEAK2
     ,TOK_ALIAS1
     ,TOK_ALIAS2
     ,TOK_USED1
     ,TOK_USED2
     ,TOK_UNUSED1
     ,TOK_UNUSED2
     ,TOK_FORMAT1
     ,TOK_FORMAT2
     ,TOK_NODEBUG1
     ,TOK_NODEBUG2
     ,TOK_CDECL1
     ,TOK_CDECL2
     ,TOK_CDECL3
     ,TOK_STDCALL1
     ,TOK_STDCALL2
     ,TOK_STDCALL3
     ,TOK_FASTCALL1
     ,TOK_FASTCALL2
     ,TOK_FASTCALL3
     ,TOK_THISCALL1
     ,TOK_THISCALL2
     ,TOK_THISCALL3
     ,TOK_REGPARM1
     ,TOK_REGPARM2
     ,TOK_CLEANUP1
     ,TOK_CLEANUP2
     ,TOK_CONSTRUCTOR1
     ,TOK_CONSTRUCTOR2
     ,TOK_DESTRUCTOR1
     ,TOK_DESTRUCTOR2
     ,TOK_ALWAYS_INLINE1
     ,TOK_ALWAYS_INLINE2
     ,TOK_NOINLINE
     ,TOK_PURE1
     ,TOK_PURE2
     ,TOK_MODE
     ,TOK_MODE_QI
     ,TOK_MODE_DI
     ,TOK_MODE_HI
     ,TOK_MODE_SI
     ,TOK_MODE_word
     ,TOK_DLLEXPORT
     ,TOK_DLLIMPORT
     ,TOK_NODECORATE
     ,TOK_NORETURN1
     ,TOK_NORETURN2
     ,TOK_NORETURN3
     ,TOK_VISIBILITY1
     ,TOK_VISIBILITY2
     ,TOK_builtin_types_compatible_p
     ,TOK_builtin_choose_expr
     ,TOK_builtin_constant_p
     ,TOK_builtin_frame_address
     ,TOK_builtin_return_address
     ,TOK_builtin_expect
     ,TOK_builtin_unreachable
     ,TOK_builtin_va_start
     ,TOK___atomic_store
     ,TOK___atomic_load
     ,TOK___atomic_exchange
     ,TOK___atomic_compare_exchange
     ,TOK___atomic_fetch_add
     ,TOK___atomic_fetch_sub
     ,TOK___atomic_fetch_or
     ,TOK___atomic_fetch_xor
     ,TOK___atomic_fetch_and
     ,TOK___atomic_fetch_nand
     ,TOK___atomic_add_fetch
     ,TOK___atomic_sub_fetch
     ,TOK___atomic_or_fetch
     ,TOK___atomic_xor_fetch
     ,TOK___atomic_and_fetch
     ,TOK___atomic_nand_fetch
     ,TOK_pack
     ,TOK_comment
     ,TOK_lib
     ,TOK_push_macro
     ,TOK_pop_macro
     ,TOK_once
     ,TOK_option
     ,TOK_memcpy
     ,TOK_memmove
     ,TOK_memset
     ,TOK___divdi3
     ,TOK___moddi3
     ,TOK___udivdi3
     ,TOK___umoddi3
     ,TOK___ashrdi3
     ,TOK___lshrdi3
     ,TOK___ashldi3
     ,TOK___floatundisf
     ,TOK___floatundidf
     ,TOK___floatundixf
     ,TOK___fixunsxfdi
     ,TOK___fixunssfdi
     ,TOK___fixunsdfdi
     ,TOK___fixxfdi
     ,TOK_alloca
     ,TOK___chkstk
     ,TOK___tls_index
 ,TOK_ASMDIR_byte
 ,TOK_ASMDIR_word
 ,TOK_ASMDIR_align
 ,TOK_ASMDIR_balign
 ,TOK_ASMDIR_p2align
 ,TOK_ASMDIR_set
 ,TOK_ASMDIR_skip
 ,TOK_ASMDIR_space
 ,TOK_ASMDIR_string
 ,TOK_ASMDIR_asciz
 ,TOK_ASMDIR_ascii
 ,TOK_ASMDIR_file
 ,TOK_ASMDIR_globl
 ,TOK_ASMDIR_global
 ,TOK_ASMDIR_weak
 ,TOK_ASMDIR_hidden
 ,TOK_ASMDIR_ident
 ,TOK_ASMDIR_size
 ,TOK_ASMDIR_type
 ,TOK_ASMDIR_text
 ,TOK_ASMDIR_data
 ,TOK_ASMDIR_bss
 ,TOK_ASMDIR_previous
 ,TOK_ASMDIR_pushsection
 ,TOK_ASMDIR_popsection
 ,TOK_ASMDIR_fill
 ,TOK_ASMDIR_rept
 ,TOK_ASMDIR_endr
 ,TOK_ASMDIR_org
 ,TOK_ASMDIR_quad
 ,TOK_ASMDIR_code64
 ,TOK_ASMDIR_short
 ,TOK_ASMDIR_long
 ,TOK_ASMDIR_int
 ,TOK_ASMDIR_symver
 ,TOK_ASMDIR_reloc
 ,TOK_ASMDIR_section
 ,TOK_ASM_al
 ,TOK_ASM_cl
 ,TOK_ASM_dl
 ,TOK_ASM_bl
 ,TOK_ASM_ah
 ,TOK_ASM_ch
 ,TOK_ASM_dh
 ,TOK_ASM_bh
 ,TOK_ASM_ax
 ,TOK_ASM_cx
 ,TOK_ASM_dx
 ,TOK_ASM_bx
 ,TOK_ASM_sp
 ,TOK_ASM_bp
 ,TOK_ASM_si
 ,TOK_ASM_di
 ,TOK_ASM_eax
 ,TOK_ASM_ecx
 ,TOK_ASM_edx
 ,TOK_ASM_ebx
 ,TOK_ASM_esp
 ,TOK_ASM_ebp
 ,TOK_ASM_esi
 ,TOK_ASM_edi
 ,TOK_ASM_rax
 ,TOK_ASM_rcx
 ,TOK_ASM_rdx
 ,TOK_ASM_rbx
 ,TOK_ASM_rsp
 ,TOK_ASM_rbp
 ,TOK_ASM_rsi
 ,TOK_ASM_rdi
 ,TOK_ASM_mm0
 ,TOK_ASM_mm1
 ,TOK_ASM_mm2
 ,TOK_ASM_mm3
 ,TOK_ASM_mm4
 ,TOK_ASM_mm5
 ,TOK_ASM_mm6
 ,TOK_ASM_mm7
 ,TOK_ASM_xmm0
 ,TOK_ASM_xmm1
 ,TOK_ASM_xmm2
 ,TOK_ASM_xmm3
 ,TOK_ASM_xmm4
 ,TOK_ASM_xmm5
 ,TOK_ASM_xmm6
 ,TOK_ASM_xmm7
 ,TOK_ASM_cr0
 ,TOK_ASM_cr1
 ,TOK_ASM_cr2
 ,TOK_ASM_cr3
 ,TOK_ASM_cr4
 ,TOK_ASM_cr5
 ,TOK_ASM_cr6
 ,TOK_ASM_cr7
 ,TOK_ASM_tr0
 ,TOK_ASM_tr1
 ,TOK_ASM_tr2
 ,TOK_ASM_tr3
 ,TOK_ASM_tr4
 ,TOK_ASM_tr5
 ,TOK_ASM_tr6
 ,TOK_ASM_tr7
 ,TOK_ASM_db0
 ,TOK_ASM_db1
 ,TOK_ASM_db2
 ,TOK_ASM_db3
 ,TOK_ASM_db4
 ,TOK_ASM_db5
 ,TOK_ASM_db6
 ,TOK_ASM_db7
 ,TOK_ASM_dr0
 ,TOK_ASM_dr1
 ,TOK_ASM_dr2
 ,TOK_ASM_dr3
 ,TOK_ASM_dr4
 ,TOK_ASM_dr5
 ,TOK_ASM_dr6
 ,TOK_ASM_dr7
 ,TOK_ASM_es
 ,TOK_ASM_cs
 ,TOK_ASM_ss
 ,TOK_ASM_ds
 ,TOK_ASM_fs
 ,TOK_ASM_gs
 ,TOK_ASM_st
 ,TOK_ASM_rip
 ,TOK_ASM_spl
 ,TOK_ASM_bpl
 ,TOK_ASM_sil
 ,TOK_ASM_dil
 ,TOK_ASM_movb ,TOK_ASM_movw ,TOK_ASM_movl ,TOK_ASM_movq ,TOK_ASM_mov
 ,TOK_ASM_addb ,TOK_ASM_addw ,TOK_ASM_addl ,TOK_ASM_addq ,TOK_ASM_add
 ,TOK_ASM_orb ,TOK_ASM_orw ,TOK_ASM_orl ,TOK_ASM_orq ,TOK_ASM_or
 ,TOK_ASM_adcb ,TOK_ASM_adcw ,TOK_ASM_adcl ,TOK_ASM_adcq ,TOK_ASM_adc
 ,TOK_ASM_sbbb ,TOK_ASM_sbbw ,TOK_ASM_sbbl ,TOK_ASM_sbbq ,TOK_ASM_sbb
 ,TOK_ASM_andb ,TOK_ASM_andw ,TOK_ASM_andl ,TOK_ASM_andq ,TOK_ASM_and
 ,TOK_ASM_subb ,TOK_ASM_subw ,TOK_ASM_subl ,TOK_ASM_subq ,TOK_ASM_sub
 ,TOK_ASM_xorb ,TOK_ASM_xorw ,TOK_ASM_xorl ,TOK_ASM_xorq ,TOK_ASM_xor
 ,TOK_ASM_cmpb ,TOK_ASM_cmpw ,TOK_ASM_cmpl ,TOK_ASM_cmpq ,TOK_ASM_cmp
 ,TOK_ASM_incb ,TOK_ASM_incw ,TOK_ASM_incl ,TOK_ASM_incq ,TOK_ASM_inc
 ,TOK_ASM_decb ,TOK_ASM_decw ,TOK_ASM_decl ,TOK_ASM_decq ,TOK_ASM_dec
 ,TOK_ASM_notb ,TOK_ASM_notw ,TOK_ASM_notl ,TOK_ASM_notq ,TOK_ASM_not
 ,TOK_ASM_negb ,TOK_ASM_negw ,TOK_ASM_negl ,TOK_ASM_negq ,TOK_ASM_neg
 ,TOK_ASM_mulb ,TOK_ASM_mulw ,TOK_ASM_mull ,TOK_ASM_mulq ,TOK_ASM_mul
 ,TOK_ASM_imulb ,TOK_ASM_imulw ,TOK_ASM_imull ,TOK_ASM_imulq ,TOK_ASM_imul
 ,TOK_ASM_divb ,TOK_ASM_divw ,TOK_ASM_divl ,TOK_ASM_divq ,TOK_ASM_div
 ,TOK_ASM_idivb ,TOK_ASM_idivw ,TOK_ASM_idivl ,TOK_ASM_idivq ,TOK_ASM_idiv
 ,TOK_ASM_xchgb ,TOK_ASM_xchgw ,TOK_ASM_xchgl ,TOK_ASM_xchgq ,TOK_ASM_xchg
 ,TOK_ASM_testb ,TOK_ASM_testw ,TOK_ASM_testl ,TOK_ASM_testq ,TOK_ASM_test
 ,TOK_ASM_rolb ,TOK_ASM_rolw ,TOK_ASM_roll ,TOK_ASM_rolq ,TOK_ASM_rol
 ,TOK_ASM_rorb ,TOK_ASM_rorw ,TOK_ASM_rorl ,TOK_ASM_rorq ,TOK_ASM_ror
 ,TOK_ASM_rclb ,TOK_ASM_rclw ,TOK_ASM_rcll ,TOK_ASM_rclq ,TOK_ASM_rcl
 ,TOK_ASM_rcrb ,TOK_ASM_rcrw ,TOK_ASM_rcrl ,TOK_ASM_rcrq ,TOK_ASM_rcr
 ,TOK_ASM_shlb ,TOK_ASM_shlw ,TOK_ASM_shll ,TOK_ASM_shlq ,TOK_ASM_shl
 ,TOK_ASM_shrb ,TOK_ASM_shrw ,TOK_ASM_shrl ,TOK_ASM_shrq ,TOK_ASM_shr
 ,TOK_ASM_sarb ,TOK_ASM_sarw ,TOK_ASM_sarl ,TOK_ASM_sarq ,TOK_ASM_sar
 ,TOK_ASM_shldw ,TOK_ASM_shldl ,TOK_ASM_shldq ,TOK_ASM_shld
 ,TOK_ASM_shrdw ,TOK_ASM_shrdl ,TOK_ASM_shrdq ,TOK_ASM_shrd
 ,TOK_ASM_pushw
 ,TOK_ASM_pushl
 ,TOK_ASM_pushq
 ,TOK_ASM_push
 ,TOK_ASM_popw
 ,TOK_ASM_popl
 ,TOK_ASM_popq
 ,TOK_ASM_pop
 ,TOK_ASM_inb ,TOK_ASM_inw ,TOK_ASM_inl ,TOK_ASM_in
 ,TOK_ASM_outb ,TOK_ASM_outw ,TOK_ASM_outl ,TOK_ASM_out
 ,TOK_ASM_movzbw ,TOK_ASM_movzbl ,TOK_ASM_movzbq ,TOK_ASM_movzb
 ,TOK_ASM_movzwl
 ,TOK_ASM_movsbw
 ,TOK_ASM_movsbl
 ,TOK_ASM_movswl
 ,TOK_ASM_movsbq
 ,TOK_ASM_movswq
 ,TOK_ASM_movzwq
 ,TOK_ASM_movslq
 ,TOK_ASM_leaw ,TOK_ASM_leal ,TOK_ASM_leaq ,TOK_ASM_lea
 ,TOK_ASM_les
 ,TOK_ASM_lds
 ,TOK_ASM_lss
 ,TOK_ASM_lfs
 ,TOK_ASM_lgs
 ,TOK_ASM_call
 ,TOK_ASM_jmp
 ,TOK_ASM_lcall
 ,TOK_ASM_ljmp
 ,TOK_ASM_jo ,TOK_ASM_jno ,TOK_ASM_jb ,TOK_ASM_jc ,TOK_ASM_jnae ,TOK_ASM_jnb ,TOK_ASM_jnc ,TOK_ASM_jae ,TOK_ASM_je ,TOK_ASM_jz ,TOK_ASM_jne ,TOK_ASM_jnz ,TOK_ASM_jbe ,TOK_ASM_jna ,TOK_ASM_jnbe ,TOK_ASM_ja ,TOK_ASM_js ,TOK_ASM_jns ,TOK_ASM_jp ,TOK_ASM_jpe ,TOK_ASM_jnp ,TOK_ASM_jpo ,TOK_ASM_jl ,TOK_ASM_jnge ,TOK_ASM_jnl ,TOK_ASM_jge ,TOK_ASM_jle ,TOK_ASM_jng ,TOK_ASM_jnle ,TOK_ASM_jg
 ,TOK_ASM_seto ,TOK_ASM_setno ,TOK_ASM_setb ,TOK_ASM_setc ,TOK_ASM_setnae ,TOK_ASM_setnb ,TOK_ASM_setnc ,TOK_ASM_setae ,TOK_ASM_sete ,TOK_ASM_setz ,TOK_ASM_setne ,TOK_ASM_setnz ,TOK_ASM_setbe ,TOK_ASM_setna ,TOK_ASM_setnbe ,TOK_ASM_seta ,TOK_ASM_sets ,TOK_ASM_setns ,TOK_ASM_setp ,TOK_ASM_setpe ,TOK_ASM_setnp ,TOK_ASM_setpo ,TOK_ASM_setl ,TOK_ASM_setnge ,TOK_ASM_setnl ,TOK_ASM_setge ,TOK_ASM_setle ,TOK_ASM_setng ,TOK_ASM_setnle ,TOK_ASM_setg
 ,TOK_ASM_setob ,TOK_ASM_setnob ,TOK_ASM_setbb ,TOK_ASM_setcb ,TOK_ASM_setnaeb ,TOK_ASM_setnbb ,TOK_ASM_setncb ,TOK_ASM_setaeb ,TOK_ASM_seteb ,TOK_ASM_setzb ,TOK_ASM_setneb ,TOK_ASM_setnzb ,TOK_ASM_setbeb ,TOK_ASM_setnab ,TOK_ASM_setnbeb ,TOK_ASM_setab ,TOK_ASM_setsb ,TOK_ASM_setnsb ,TOK_ASM_setpb ,TOK_ASM_setpeb ,TOK_ASM_setnpb ,TOK_ASM_setpob ,TOK_ASM_setlb ,TOK_ASM_setngeb ,TOK_ASM_setnlb ,TOK_ASM_setgeb ,TOK_ASM_setleb ,TOK_ASM_setngb ,TOK_ASM_setnleb ,TOK_ASM_setgb
 ,TOK_ASM_cmovo ,TOK_ASM_cmovno ,TOK_ASM_cmovb ,TOK_ASM_cmovc ,TOK_ASM_cmovnae ,TOK_ASM_cmovnb ,TOK_ASM_cmovnc ,TOK_ASM_cmovae ,TOK_ASM_cmove ,TOK_ASM_cmovz ,TOK_ASM_cmovne ,TOK_ASM_cmovnz ,TOK_ASM_cmovbe ,TOK_ASM_cmovna ,TOK_ASM_cmovnbe ,TOK_ASM_cmova ,TOK_ASM_cmovs ,TOK_ASM_cmovns ,TOK_ASM_cmovp ,TOK_ASM_cmovpe ,TOK_ASM_cmovnp ,TOK_ASM_cmovpo ,TOK_ASM_cmovl ,TOK_ASM_cmovnge ,TOK_ASM_cmovnl ,TOK_ASM_cmovge ,TOK_ASM_cmovle ,TOK_ASM_cmovng ,TOK_ASM_cmovnle ,TOK_ASM_cmovg
 ,TOK_ASM_bsfw ,TOK_ASM_bsfl ,TOK_ASM_bsfq ,TOK_ASM_bsf
 ,TOK_ASM_bsrw ,TOK_ASM_bsrl ,TOK_ASM_bsrq ,TOK_ASM_bsr
 ,TOK_ASM_btw ,TOK_ASM_btl ,TOK_ASM_btq ,TOK_ASM_bt
 ,TOK_ASM_btsw ,TOK_ASM_btsl ,TOK_ASM_btsq ,TOK_ASM_bts
 ,TOK_ASM_btrw ,TOK_ASM_btrl ,TOK_ASM_btrq ,TOK_ASM_btr
 ,TOK_ASM_btcw ,TOK_ASM_btcl ,TOK_ASM_btcq ,TOK_ASM_btc
 ,TOK_ASM_popcntw ,TOK_ASM_popcntl ,TOK_ASM_popcntq ,TOK_ASM_popcnt
 ,TOK_ASM_tzcntw ,TOK_ASM_tzcntl ,TOK_ASM_tzcntq ,TOK_ASM_tzcnt
 ,TOK_ASM_lzcntw ,TOK_ASM_lzcntl ,TOK_ASM_lzcntq ,TOK_ASM_lzcnt
 ,TOK_ASM_larw ,TOK_ASM_larl ,TOK_ASM_larq ,TOK_ASM_lar
 ,TOK_ASM_lslw ,TOK_ASM_lsll ,TOK_ASM_lslq ,TOK_ASM_lsl
 ,TOK_ASM_fadd ,TOK_ASM_faddp ,TOK_ASM_fadds ,TOK_ASM_fiaddl ,TOK_ASM_faddl ,TOK_ASM_fiadds
 ,TOK_ASM_fmul ,TOK_ASM_fmulp ,TOK_ASM_fmuls ,TOK_ASM_fimull ,TOK_ASM_fmull ,TOK_ASM_fimuls
 ,TOK_ASM_fcom
 ,TOK_ASM_fcom_1
 ,TOK_ASM_fcoms ,TOK_ASM_ficoml ,TOK_ASM_fcoml ,TOK_ASM_ficoms
 ,TOK_ASM_fcomp ,TOK_ASM_fcompp ,TOK_ASM_fcomps ,TOK_ASM_ficompl ,TOK_ASM_fcompl ,TOK_ASM_ficomps
 ,TOK_ASM_fsub ,TOK_ASM_fsubp ,TOK_ASM_fsubs ,TOK_ASM_fisubl ,TOK_ASM_fsubl ,TOK_ASM_fisubs
 ,TOK_ASM_fsubr ,TOK_ASM_fsubrp ,TOK_ASM_fsubrs ,TOK_ASM_fisubrl ,TOK_ASM_fsubrl ,TOK_ASM_fisubrs
 ,TOK_ASM_fdiv ,TOK_ASM_fdivp ,TOK_ASM_fdivs ,TOK_ASM_fidivl ,TOK_ASM_fdivl ,TOK_ASM_fidivs
 ,TOK_ASM_fdivr ,TOK_ASM_fdivrp ,TOK_ASM_fdivrs ,TOK_ASM_fidivrl ,TOK_ASM_fdivrl ,TOK_ASM_fidivrs
 ,TOK_ASM_xaddb ,TOK_ASM_xaddw ,TOK_ASM_xaddl ,TOK_ASM_xaddq ,TOK_ASM_xadd
 ,TOK_ASM_cmpxchgb ,TOK_ASM_cmpxchgw ,TOK_ASM_cmpxchgl ,TOK_ASM_cmpxchgq ,TOK_ASM_cmpxchg
 ,TOK_ASM_cmpsb ,TOK_ASM_cmpsw ,TOK_ASM_cmpsl ,TOK_ASM_cmpsq ,TOK_ASM_cmps
 ,TOK_ASM_scmpb ,TOK_ASM_scmpw ,TOK_ASM_scmpl ,TOK_ASM_scmpq ,TOK_ASM_scmp
 ,TOK_ASM_insb ,TOK_ASM_insw ,TOK_ASM_insl ,TOK_ASM_ins
 ,TOK_ASM_outsb ,TOK_ASM_outsw ,TOK_ASM_outsl ,TOK_ASM_outs
 ,TOK_ASM_lodsb ,TOK_ASM_lodsw ,TOK_ASM_lodsl ,TOK_ASM_lodsq ,TOK_ASM_lods
 ,TOK_ASM_slodb ,TOK_ASM_slodw ,TOK_ASM_slodl ,TOK_ASM_slodq ,TOK_ASM_slod
 ,TOK_ASM_movsb ,TOK_ASM_movsw ,TOK_ASM_movsl ,TOK_ASM_movsq ,TOK_ASM_movs
 ,TOK_ASM_smovb ,TOK_ASM_smovw ,TOK_ASM_smovl ,TOK_ASM_smovq ,TOK_ASM_smov
 ,TOK_ASM_scasb ,TOK_ASM_scasw ,TOK_ASM_scasl ,TOK_ASM_scasq ,TOK_ASM_scas
 ,TOK_ASM_sscab ,TOK_ASM_sscaw ,TOK_ASM_sscal ,TOK_ASM_sscaq ,TOK_ASM_ssca
 ,TOK_ASM_stosb ,TOK_ASM_stosw ,TOK_ASM_stosl ,TOK_ASM_stosq ,TOK_ASM_stos
 ,TOK_ASM_sstob ,TOK_ASM_sstow ,TOK_ASM_sstol ,TOK_ASM_sstoq ,TOK_ASM_ssto
     ,TOK_ASM_clc
     ,TOK_ASM_cld
     ,TOK_ASM_cli
     ,TOK_ASM_clts
     ,TOK_ASM_cmc
     ,TOK_ASM_lahf
     ,TOK_ASM_sahf
     ,TOK_ASM_pushfq
     ,TOK_ASM_popfq
     ,TOK_ASM_pushf
     ,TOK_ASM_popf
     ,TOK_ASM_stc
     ,TOK_ASM_std
     ,TOK_ASM_sti
     ,TOK_ASM_aaa
     ,TOK_ASM_aas
     ,TOK_ASM_daa
     ,TOK_ASM_das
     ,TOK_ASM_aad
     ,TOK_ASM_aam
     ,TOK_ASM_cbw
     ,TOK_ASM_cwd
     ,TOK_ASM_cwde
     ,TOK_ASM_cdq
     ,TOK_ASM_cbtw
     ,TOK_ASM_cwtl
     ,TOK_ASM_cwtd
     ,TOK_ASM_cltd
     ,TOK_ASM_cqto
     ,TOK_ASM_int3
     ,TOK_ASM_into
     ,TOK_ASM_iret
     ,TOK_ASM_iretw
     ,TOK_ASM_iretl
     ,TOK_ASM_iretq
     ,TOK_ASM_rsm
     ,TOK_ASM_hlt
     ,TOK_ASM_wait
     ,TOK_ASM_nop
     ,TOK_ASM_pause
     ,TOK_ASM_xlat
     ,TOK_ASM_lock
     ,TOK_ASM_rep
     ,TOK_ASM_repe
     ,TOK_ASM_repz
     ,TOK_ASM_repne
     ,TOK_ASM_repnz
     ,TOK_ASM_invd
     ,TOK_ASM_wbinvd
     ,TOK_ASM_cpuid
     ,TOK_ASM_wrmsr
     ,TOK_ASM_rdtsc
     ,TOK_ASM_rdmsr
     ,TOK_ASM_rdpmc
     ,TOK_ASM_syscall
     ,TOK_ASM_sysret
     ,TOK_ASM_ud2
    ,TOK_ASM_leave
    ,TOK_ASM_ret
    ,TOK_ASM_retq
    ,TOK_ASM_lret
     ,TOK_ASM_fucompp
     ,TOK_ASM_ftst
     ,TOK_ASM_fxam
     ,TOK_ASM_fld1
     ,TOK_ASM_fldl2t
     ,TOK_ASM_fldl2e
     ,TOK_ASM_fldpi
     ,TOK_ASM_fldlg2
     ,TOK_ASM_fldln2
     ,TOK_ASM_fldz
     ,TOK_ASM_f2xm1
     ,TOK_ASM_fyl2x
     ,TOK_ASM_fptan
     ,TOK_ASM_fpatan
     ,TOK_ASM_fxtract
     ,TOK_ASM_fprem1
     ,TOK_ASM_fdecstp
     ,TOK_ASM_fincstp
     ,TOK_ASM_fprem
     ,TOK_ASM_fyl2xp1
     ,TOK_ASM_fsqrt
     ,TOK_ASM_fsincos
     ,TOK_ASM_frndint
     ,TOK_ASM_fscale
     ,TOK_ASM_fsin
     ,TOK_ASM_fcos
     ,TOK_ASM_fchs
     ,TOK_ASM_fabs
     ,TOK_ASM_fninit
     ,TOK_ASM_fnclex
     ,TOK_ASM_fnop
     ,TOK_ASM_fwait
    ,TOK_ASM_fxch
    ,TOK_ASM_fnstsw
    ,TOK_ASM_emms
    ,TOK_ASM_vmcall
    ,TOK_ASM_vmlaunch
    ,TOK_ASM_vmresume
    ,TOK_ASM_vmxoff
     ,TOK_ASM_sysretq
    ,TOK_ASM_callq
    ,TOK_ASM_ljmpw
    ,TOK_ASM_ljmpl
    ,TOK_ASM_enter
    ,TOK_ASM_loopne
    ,TOK_ASM_loopnz
    ,TOK_ASM_loope
    ,TOK_ASM_loopz
    ,TOK_ASM_loop
    ,TOK_ASM_jecxz
    ,TOK_ASM_fld
    ,TOK_ASM_fldl
    ,TOK_ASM_flds
    ,TOK_ASM_fildl
    ,TOK_ASM_fildq
    ,TOK_ASM_fildll
    ,TOK_ASM_fldt
    ,TOK_ASM_fbld
    ,TOK_ASM_fst
    ,TOK_ASM_fstl
    ,TOK_ASM_fsts
    ,TOK_ASM_fstps
    ,TOK_ASM_fstpl
    ,TOK_ASM_fist
    ,TOK_ASM_fistp
    ,TOK_ASM_fistl
    ,TOK_ASM_fistpl
    ,TOK_ASM_fstp
    ,TOK_ASM_fistpq
    ,TOK_ASM_fistpll
    ,TOK_ASM_fstpt
    ,TOK_ASM_fbstp
    ,TOK_ASM_fucom
    ,TOK_ASM_fucomp
    ,TOK_ASM_finit
    ,TOK_ASM_fldcw
    ,TOK_ASM_fnstcw
    ,TOK_ASM_fstcw
    ,TOK_ASM_fstsw
    ,TOK_ASM_fclex
    ,TOK_ASM_fnstenv
    ,TOK_ASM_fstenv
    ,TOK_ASM_fldenv
    ,TOK_ASM_fnsave
    ,TOK_ASM_fsave
    ,TOK_ASM_frstor
    ,TOK_ASM_ffree
    ,TOK_ASM_ffreep
    ,TOK_ASM_fxsave
    ,TOK_ASM_fxrstor
    ,TOK_ASM_fxsaveq
    ,TOK_ASM_fxrstorq
    ,TOK_ASM_arpl
    ,TOK_ASM_lgdt
    ,TOK_ASM_lgdtq
    ,TOK_ASM_lidt
    ,TOK_ASM_lidtq
    ,TOK_ASM_lldt
    ,TOK_ASM_lmsw
    ,TOK_ASM_ltr
    ,TOK_ASM_sgdt
    ,TOK_ASM_sgdtq
    ,TOK_ASM_sidt
    ,TOK_ASM_sidtq
    ,TOK_ASM_sldt
    ,TOK_ASM_smsw
    ,TOK_ASM_str
    ,TOK_ASM_verr
    ,TOK_ASM_verw
    ,TOK_ASM_swapgs
    ,TOK_ASM_bswap
    ,TOK_ASM_bswapl
    ,TOK_ASM_bswapq
    ,TOK_ASM_invlpg
    ,TOK_ASM_cmpxchg8b
    ,TOK_ASM_cmpxchg16b
    ,TOK_ASM_fcmovb
    ,TOK_ASM_fcmove
    ,TOK_ASM_fcmovbe
    ,TOK_ASM_fcmovu
    ,TOK_ASM_fcmovnb
    ,TOK_ASM_fcmovne
    ,TOK_ASM_fcmovnbe
    ,TOK_ASM_fcmovnu
    ,TOK_ASM_fucomi
    ,TOK_ASM_fcomi
    ,TOK_ASM_fucomip
    ,TOK_ASM_fcomip
    ,TOK_ASM_movd
    ,TOK_ASM_packssdw
    ,TOK_ASM_packsswb
    ,TOK_ASM_packuswb
    ,TOK_ASM_paddb
    ,TOK_ASM_paddw
    ,TOK_ASM_paddd
    ,TOK_ASM_paddsb
    ,TOK_ASM_paddsw
    ,TOK_ASM_paddusb
    ,TOK_ASM_paddusw
    ,TOK_ASM_pand
    ,TOK_ASM_pandn
    ,TOK_ASM_pcmpeqb
    ,TOK_ASM_pcmpeqw
    ,TOK_ASM_pcmpeqd
    ,TOK_ASM_pcmpgtb
    ,TOK_ASM_pcmpgtw
    ,TOK_ASM_pcmpgtd
    ,TOK_ASM_pmaddwd
    ,TOK_ASM_pmulhw
    ,TOK_ASM_pmullw
    ,TOK_ASM_por
    ,TOK_ASM_psllw
    ,TOK_ASM_pslld
    ,TOK_ASM_psllq
    ,TOK_ASM_psraw
    ,TOK_ASM_psrad
    ,TOK_ASM_psrlw
    ,TOK_ASM_psrld
    ,TOK_ASM_psrlq
    ,TOK_ASM_psubb
    ,TOK_ASM_psubw
    ,TOK_ASM_psubd
    ,TOK_ASM_psubsb
    ,TOK_ASM_psubsw
    ,TOK_ASM_psubusb
    ,TOK_ASM_psubusw
    ,TOK_ASM_punpckhbw
    ,TOK_ASM_punpckhwd
    ,TOK_ASM_punpckhdq
    ,TOK_ASM_punpcklbw
    ,TOK_ASM_punpcklwd
    ,TOK_ASM_punpckldq
    ,TOK_ASM_pxor
    ,TOK_ASM_ldmxcsr
    ,TOK_ASM_stmxcsr
    ,TOK_ASM_movups
    ,TOK_ASM_movaps
    ,TOK_ASM_movhps
    ,TOK_ASM_addps
    ,TOK_ASM_cvtpi2ps
    ,TOK_ASM_cvtps2pi
    ,TOK_ASM_cvtss2si
    ,TOK_ASM_cvtsd2si
    ,TOK_ASM_cvttps2pi
    ,TOK_ASM_andps
    ,TOK_ASM_divps
    ,TOK_ASM_maxps
    ,TOK_ASM_minps
    ,TOK_ASM_mulps
    ,TOK_ASM_pavgb
    ,TOK_ASM_pavgw
    ,TOK_ASM_pmaxsw
    ,TOK_ASM_pmaxub
    ,TOK_ASM_pminsw
    ,TOK_ASM_pminub
    ,TOK_ASM_rcpss
    ,TOK_ASM_rsqrtps
    ,TOK_ASM_sqrtps
    ,TOK_ASM_sqrtss
    ,TOK_ASM_subps
    ,TOK_ASM_andpd
    ,TOK_ASM_sqrtsd
    ,TOK_ASM_movnti
    ,TOK_ASM_movntil
    ,TOK_ASM_movntiq
    ,TOK_ASM_prefetchnta
    ,TOK_ASM_prefetcht0
    ,TOK_ASM_prefetcht1
    ,TOK_ASM_prefetcht2
    ,TOK_ASM_prefetchw
    ,TOK_ASM_lfence
    ,TOK_ASM_mfence
    ,TOK_ASM_sfence
    ,TOK_ASM_clflush
    ,TOK_ASM_endbr64
};
static struct TCCState *tcc_state;
static void** stk_data;
static int nb_stk_data;
static int g_debug;
static char *pstrcpy(char *buf, size_t buf_size, const char *s);
static char *pstrcat(char *buf, size_t buf_size, const char *s);
static char *pstrncpy(char *out, size_t buf_size, const char *s, size_t num);
 char *tcc_basename(const char *name);
 char *tcc_fileextension (const char *name);
 void tcc_free(void *ptr);
 void *tcc_malloc(unsigned long size);
 void *tcc_mallocz(unsigned long size);
 void *tcc_realloc(void *ptr, unsigned long size);
 char *tcc_strdup(const char *str);
static void libc_free(void *ptr);
 int _tcc_error_noabort(const char *fmt, ...) __attribute__ ((format (printf, (1), (2))));
 __attribute__((noreturn)) void _tcc_error(const char *fmt, ...) __attribute__ ((format (printf, (1), (2))));
 void _tcc_warning(const char *fmt, ...) __attribute__ ((format (printf, (1), (2))));
static void dynarray_add(void *ptab, int *nb_ptr, void *data);
static void dynarray_reset(void *pp, int *n);
static inline void cstr_ccat(CString *cstr, int ch);
static void cstr_cat(CString *cstr, const char *str, int len);
static void cstr_wccat(CString *cstr, int ch);
static void cstr_new(CString *cstr);
static void cstr_free(CString *cstr);
static int cstr_printf(CString *cs, const char *fmt, ...) __attribute__ ((format (printf, (2), (3))));
static int cstr_vprintf(CString *cstr, const char *fmt, va_list ap);
static void cstr_reset(CString *cstr);
static void tcc_open_bf(TCCState *s1, const char *filename, int initlen);
static int tcc_open(TCCState *s1, const char *filename);
static void tcc_close(void);
static int tcc_add_file_internal(TCCState *s1, const char *filename, int flags);
static int tcc_add_dll(TCCState *s, const char *filename, int flags);
static int tcc_add_support(TCCState *s1, const char *filename);
static void tcc_add_pragma_libs(TCCState *s1);
 int tcc_add_library_err(TCCState *s, const char *f);
 void tcc_print_stats(TCCState *s, unsigned total_time);
 int tcc_parse_args(TCCState *s, int *argc, char ***argv);
static DLLReference *tcc_add_dllref(TCCState *s1, const char *dllname, int level);
static char *tcc_load_text(int fd);
static int normalized_PATHCMP(const char *f1, const char *f2);
static struct BufferedFile *file;
static int tok;
static CValue tokc;
static const int *macro_ptr;
static int parse_flags;
static int tok_flags;
static CString tokcstr;
static int tok_ident;
static TokenSym **table_ident;
static int pp_expr;
enum line_macro_output_format {
    LINE_MACRO_OUTPUT_FORMAT_GCC,
    LINE_MACRO_OUTPUT_FORMAT_NONE,
    LINE_MACRO_OUTPUT_FORMAT_STD,
    LINE_MACRO_OUTPUT_FORMAT_P10 = 11
};
static TokenSym *tok_alloc(const char *str, int len);
static int tok_alloc_const(const char *str);
static const char *get_tok_str(int v, CValue *cv);
static void begin_macro(TokenString *str, int alloc);
static void end_macro(void);
static int set_idnum(int c, int val);
static inline void tok_str_new(TokenString *s);
static TokenString *tok_str_alloc(void);
static void tok_str_free(TokenString *s);
static void tok_str_free_str(int *str);
static void tok_str_add(TokenString *s, int t);
static void tok_str_add_tok(TokenString *s);
static inline void define_push(int v, int macro_type, int *str, Sym *first_arg);
static void define_undef(Sym *s);
static inline Sym *define_find(int v);
static void free_defines(Sym *b);
static void parse_define(void);
static void skip_to_eol(int warn);
static void preprocess(int is_bof);
static void next(void);
static inline void unget_tok(int last_tok);
static void preprocess_start(TCCState *s1, int filetype);
static void preprocess_end(TCCState *s1);
static void tccpp_new(TCCState *s);
static void tccpp_delete(TCCState *s);
static void tccpp_putfile(const char *filename);
static int tcc_preprocess(TCCState *s1);
static void skip(int c);
static __attribute__((noreturn)) void expect(const char *msg);
static void pp_error(CString *cs);
static inline int is_space(int ch) {
    return ch == ' ' || ch == '\t' || ch == '\v' || ch == '\f' || ch == '\r';
}
static inline int isid(int c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || c == '_';
}
static inline int isnum(int c) {
    return c >= '0' && c <= '9';
}
static inline int isoct(int c) {
    return c >= '0' && c <= '7';
}
static inline int toup(int c) {
    return (c >= 'a' && c <= 'z') ? c - 'a' + 'A' : c;
}
static Sym *global_stack;
static Sym *local_stack;
static Sym *local_label_stack;
static Sym *global_label_stack;
static Sym *define_stack;
static CType int_type, func_old_type, char_pointer_type;
static SValue *vtop;
static int rsym, anon_sym, ind, loc;
static char debug_modes;
static int nocode_wanted;
static int global_expr;
static CType func_vt;
static int func_var;
static int func_vc;
static int func_ind;
static const char *funcname;
static void tccgen_init(TCCState *s1);
static int tccgen_compile(TCCState *s1);
static void tccgen_finish(TCCState *s1);
static void check_vstack(void);
static inline int is_float(int t);
static int ieee_finite(double d);
static int exact_log2p1(int i);
static void test_lvalue(void);
static Elf64_Sym *elfsym(Sym *);
static void update_storage(Sym *sym);
static void put_extern_sym2(Sym *sym, int sh_num, Elf64_Addr value, unsigned long size, int can_add_underscore);
static void put_extern_sym(Sym *sym, Section *section, Elf64_Addr value, unsigned long size);
static void greloca(Section *s, Sym *sym, unsigned long offset, int type, Elf64_Addr addend);
static inline void sym_free(Sym *sym);
static Sym *sym_push(int v, CType *type, int r, int c);
static void sym_pop(Sym **ptop, Sym *b, int keep);
static Sym *sym_push2(Sym **ps, int v, int t, int c);
static Sym *sym_find2(Sym *s, int v);
static inline Sym *sym_find(int v);
static Sym *label_find(int v);
static Sym *label_push(Sym **ptop, int v, int flags);
static void label_pop(Sym **ptop, Sym *slast, int keep);
static inline Sym *struct_find(int v);
static Sym *global_identifier_push(int v, int t, int c);
static Sym *external_global_sym(int v, CType *type);
static Sym *external_helper_sym(int v);
static void vpush_helper_func(int v);
static void vset(CType *type, int r, int v);
static void vset_VT_CMP(int op);
static void vpushi(int v);
static void vpushv(SValue *v);
static void vpushsym(CType *type, Sym *sym);
static void vswap(void);
static void vrott(int n);
static void vrotb(int n);
static void vrev(int n);
static void vpop(void);
static void save_reg(int r);
static void save_reg_upstack(int r, int n);
static int get_reg(int rc);
static void save_regs(int n);
static void gaddrof(void);
static int gv(int rc);
static void gv2(int rc1, int rc2);
static void gen_op(int op);
static int type_size(CType *type, int *a);
static void mk_pointer(CType *type);
static void vstore(void);
static void inc(int post, int c);
static CString* parse_mult_str(const char *msg);
static CString* parse_asm_str(void);
static void indir(void);
static void unary(void);
static void gexpr(void);
static int expr_const(void);
static Sym *gfunc_set_param(Sym *s, int c, int byref);
typedef struct {
    unsigned int n_strx;
    unsigned char n_type;
    unsigned char n_other;
    unsigned short n_desc;
    unsigned int n_value;
} Stab_Sym;
static void tccelf_new(TCCState *s);
static void tccelf_delete(TCCState *s);
static void tccelf_begin_file(TCCState *s1);
static void tccelf_end_file(TCCState *s1);
static Section *new_section(TCCState *s1, const char *name, int sh_type, int sh_flags);
static void section_realloc(Section *sec, unsigned long new_size);
static size_t section_add(Section *sec, Elf64_Addr size, int align);
static void *section_ptr_add(Section *sec, Elf64_Addr size);
static Section *find_section(TCCState *s1, const char *name);
static void free_section(Section *s);
static Section *new_symtab(TCCState *s1, const char *symtab_name, int sh_type, int sh_flags, const char *strtab_name, const char *hash_name, int hash_sh_flags);
static void init_symtab(Section *s);
static int put_elf_str(Section *s, const char *sym);
static int put_elf_sym(Section *s, Elf64_Addr value, unsigned long size, int info, int other, int shndx, const char *name);
static int set_elf_sym(Section *s, Elf64_Addr value, unsigned long size, int info, int other, int shndx, const char *name);
static int find_elf_sym(Section *s, const char *name);
static void put_elf_reloc(Section *symtab, Section *s, unsigned long offset, int type, int symbol);
static void put_elf_reloca(Section *symtab, Section *s, unsigned long offset, int type, int symbol, Elf64_Addr addend);
static void resolve_common_syms(TCCState *s1);
static void relocate_syms(TCCState *s1, Section *symtab, int do_resolve);
static void relocate_sections(TCCState *s1);
static ssize_t full_read(int fd, void *buf, size_t count);
static void *load_data(int fd, unsigned long file_offset, unsigned long size);
static int tcc_object_type(int fd, Elf64_Ehdr *h);
static int tcc_load_object_file(TCCState *s1, int fd, unsigned long file_offset);
static int tcc_load_archive(TCCState *s1, int fd, int alacarte);
static void add_array(TCCState *s1, const char *sec, int c);
static struct sym_attr *get_sym_attr(TCCState *s1, int index, int alloc);
static Elf64_Addr get_sym_addr(TCCState *s, const char *name, int err, int forc);
static void list_elf_symbols(TCCState *s, void *ctx,
    void (*symbol_cb)(void *ctx, const char *name, const void *val));
static int set_global_sym(TCCState *s1, const char *name, Section *sec, Elf64_Addr offs);
static void relocate(TCCState *s1, Elf64_Rela *rel, int type, unsigned char *ptr, Elf64_Addr addr, Elf64_Addr val);
static const char * const target_machine_defs;
static const int reg_classes[25];
static void gsym_addr(int t, int a);
static void gsym(int t);
static void load(int r, SValue *sv);
static void store(int r, SValue *v);
static int gfunc_sret(CType *vt, int variadic, CType *ret, int *align, int *regsize);
static void gfunc_call(int nb_args);
static void gfunc_prolog(Sym *func_sym);
static void gfunc_epilog(void);
static void gen_fill_nops(int);
static int gjmp(int t);
static void gjmp_addr(int a);
static int gjmp_cond(int op, int t);
static int gjmp_append(int n, int t);
static void gen_opi(int op);
static void gen_opf(int op);
static void gen_cvt_ftoi(int t);
static void gen_cvt_itof(int t);
static void gen_cvt_ftof(int t);
static void ggoto(void);
static void o(unsigned int c);
static void gen_vla_sp_save(int addr);
static void gen_vla_sp_restore(int addr);
static void gen_vla_alloc(CType *type, int align);
static inline uint16_t read16le(unsigned char *p) {
    return p[0] | (uint16_t)p[1] << 8;
}
static inline void write16le(unsigned char *p, uint16_t x) {
    p[0] = x & 255;  p[1] = x >> 8 & 255;
}
static inline uint32_t read32le(unsigned char *p) {
  return read16le(p) | (uint32_t)read16le(p + 2) << 16;
}
static inline void write32le(unsigned char *p, uint32_t x) {
    write16le(p, x);  write16le(p + 2, x >> 16);
}
static inline void add32le(unsigned char *p, int32_t x) {
    write32le(p, read32le(p) + x);
}
static inline uint64_t read64le(unsigned char *p) {
  return read32le(p) | (uint64_t)read32le(p + 4) << 32;
}
static inline void write64le(unsigned char *p, uint64_t x) {
    write32le(p, x);  write32le(p + 4, x >> 32);
}
static inline void add64le(unsigned char *p, int64_t x) {
    write64le(p, read64le(p) + x);
}
static void g(int c);
static void gen_le16(int c);
static void gen_le32(int c);
static void gen_addr32(int r, Sym *sym, int c);
static void gen_addrpc32(int r, Sym *sym, int c);
static void gen_cvt_csti(int t);
static void gen_increment_tcov (SValue *sv);
static void gen_opl(int op);
static void gen_vla_result(int addr);
static void gen_cvt_sxtw(void);
static void gen_cvt_csti(int t);
static void asm_instr(void);
static void asm_global_instr(void);
static int tcc_assemble(TCCState *s1, int do_preprocess);
static int find_constraint(ASMOperand *operands, int nb_operands, const char *name, const char **pp);
static Sym* get_asm_sym(int name, Sym *csym);
static void asm_expr(TCCState *s1, ExprValue *pe);
static int asm_int_expr(TCCState *s1);
static void gen_expr64(ExprValue *pe);
static void gen_expr32(ExprValue *pe);
static void asm_opcode(TCCState *s1, int opcode);
static int asm_parse_regvar(int t);
static void asm_compute_constraints(ASMOperand *operands, int nb_operands, int nb_outputs, const uint8_t *clobber_regs, int *pout_reg);
static void subst_asm_operand(CString *add_str, SValue *sv, int modifier);
static void asm_gen_code(ASMOperand *operands, int nb_operands, int nb_outputs, int is_output, uint8_t *clobber_regs, int out_reg);
static void asm_clobber(uint8_t *clobber_regs, const char *str);
static int pe_load_file(struct TCCState *s1, int fd, const char *filename);
static int pe_output_file(TCCState * s1, const char *filename);
static int pe_putimport(TCCState *s1, int dllindex, const char *name, Elf64_Addr value);
static int pe_setsubsy(TCCState *s1, const char *arg);
static void pe_add_unwind_data(unsigned start, unsigned end, unsigned stack);
 int tcc_get_dllexports(const char *filename, char **pp);
static void tcc_debug_new(TCCState *s);
static void tcc_debug_start(TCCState *s1);
static void tcc_debug_end(TCCState *s1);
static void tcc_debug_bincl(TCCState *s1);
static void tcc_debug_eincl(TCCState *s1);
static void tcc_debug_newfile(TCCState *s1);
static void tcc_debug_line(TCCState *s1);
static void tcc_add_debug_info(TCCState *s1, Sym *s, Sym *e);
static void tcc_debug_funcstart(TCCState *s1, Sym *sym);
static void tcc_debug_prolog_epilog(TCCState *s1, int value);
static void tcc_debug_funcend(TCCState *s1, int size);
static void tcc_debug_extern_sym(TCCState *s1, Sym *sym, int sh_num, int sym_bind, int sym_type);
static void tcc_debug_typedef(TCCState *s1, Sym *sym);
static void tcc_debug_stabn(TCCState *s1, int type, int value);
static void tcc_debug_fix_forw(TCCState *s1, CType *t);
static void tcc_tcov_start(TCCState *s1);
static void tcc_tcov_end(TCCState *s1);
static void tcc_tcov_check_line(TCCState *s1, int start);
static void tcc_tcov_block_end(TCCState *s1, int line);
static void tcc_tcov_block_begin(TCCState *s1);
static void tcc_tcov_reset_ind(TCCState *s1);
static inline uint64_t
dwarf_read_uleb128(unsigned char **ln, unsigned char *end)
{
    unsigned char *cp = *ln;
    uint64_t retval = 0;
    int i;
    for (i = 0; i < ((8 * sizeof (int64_t) + 6) / 7); i++) {
	uint64_t byte = ((cp) < (end) ? *(cp)++ : 0);
        retval |= (byte & 0x7f) << (i * 7);
	if ((byte & 0x80) == 0)
	    break;
    }
    *ln = cp;
    return retval;
}
static inline int64_t
dwarf_read_sleb128(unsigned char **ln, unsigned char *end)
{
    unsigned char *cp = *ln;
    int64_t retval = 0;
    int i;
    for (i = 0; i < ((8 * sizeof (int64_t) + 6) / 7); i++) {
	uint64_t byte = ((cp) < (end) ? *(cp)++ : 0);
        retval |= (byte & 0x7f) << (i * 7);
	if ((byte & 0x80) == 0) {
	    if ((byte & 0x40) && (i + 1) * 7 < 64)
		retval |= (uint64_t)-1LL << ((i + 1) * 7);
	    break;
	}
    }
    *ln = cp;
    return retval;
}
  typedef struct __sem_t {char __dummy;} *sem_t;
  int sem_init (sem_t *__sem, int __pshared, unsigned int __value);
  int sem_destroy (sem_t *__sem);
  sem_t *sem_open (const char *__name, int __oflag, ...);
  int sem_close (sem_t *__sem);
  int sem_unlink (const char *__name);
  int sem_wait (sem_t *__sem);
  int sem_trywait (sem_t *__sem);
  int sem_clockwait (sem_t *__sem, clockid_t __clock_id, const struct timespec *__abstime);
  int sem_timedwait (sem_t *__sem, const struct timespec *__abstime);
  int sem_post (sem_t *__sem);
  int sem_getvalue (sem_t *__sem, int *__sval);
typedef struct { int init; sem_t sem; } TCCSem;
static inline void wait_sem(TCCSem *p) {
    if (!p->init)
        sem_init(&p->sem, 0, 1), p->init = 1;
    while (sem_wait(&p->sem) < 0 && (*__errno()) == 4);
}
static inline void post_sem(TCCSem *p) {
    sem_post(&p->sem);
}
 void tcc_enter_state(TCCState *s1);
 void tcc_exit_state(TCCState *s1);
static int tok_flags;
static int parse_flags;
static struct BufferedFile *file;
static int tok;
static CValue tokc;
static const int *macro_ptr;
static CString tokcstr;
static int tok_ident;
static TokenSym **table_ident;
static int pp_expr;
static TokenSym *hash_ident[16384];
static char token_buf[1024 + 1];
static CString cstr_buf;
static TokenString tokstr_buf;
static TokenString unget_buf;
static unsigned char isidnum_table[256 - (-1)];
static int pp_debug_tok, pp_debug_symv;
static int pp_counter;
static void tok_print(const int *str, const char *msg, ...);
static void next_nomacro(void);
static void parse_number(const char *p);
static void parse_string(const char *p, int len);
static struct TinyAlloc *toksym_alloc;
static struct TinyAlloc *tokstr_alloc;
static TokenString *macro_stack;
static const char tcc_keywords[] =
     "if" "\0"
     "else" "\0"
     "while" "\0"
     "for" "\0"
     "do" "\0"
     "continue" "\0"
     "break" "\0"
     "return" "\0"
     "goto" "\0"
     "switch" "\0"
     "case" "\0"
     "default" "\0"
     "asm" "\0"
     "__asm" "\0"
     "__asm__" "\0"
     "extern" "\0"
     "static" "\0"
     "unsigned" "\0"
     "_Atomic" "\0"
     "const" "\0"
     "__const" "\0"
     "__const__" "\0"
     "volatile" "\0"
     "__volatile" "\0"
     "__volatile__" "\0"
     "register" "\0"
     "signed" "\0"
     "__signed" "\0"
     "__signed__" "\0"
     "auto" "\0"
     "inline" "\0"
     "__inline" "\0"
     "__inline__" "\0"
     "restrict" "\0"
     "__restrict" "\0"
     "__restrict__" "\0"
     "__extension__" "\0"
     "_Thread_local" "\0"
     "__thread" "\0"
     "_Generic" "\0"
     "_Static_assert" "\0"
     "void" "\0"
     "char" "\0"
     "int" "\0"
     "float" "\0"
     "double" "\0"
     "_Bool" "\0"
     "_Complex" "\0"
     "short" "\0"
     "long" "\0"
     "struct" "\0"
     "union" "\0"
     "typedef" "\0"
     "enum" "\0"
     "sizeof" "\0"
     "__attribute" "\0"
     "__attribute__" "\0"
     "__alignof" "\0"
     "__alignof__" "\0"
     "_Alignof" "\0"
     "_Alignas" "\0"
     "typeof" "\0"
     "__typeof" "\0"
     "__typeof__" "\0"
     "typeof_unqual" "\0"
     "__typeof_unqual__" "\0"
     "__label__" "\0"
     "define" "\0"
     "include" "\0"
     "include_next" "\0"
     "ifdef" "\0"
     "ifndef" "\0"
     "elif" "\0"
     "endif" "\0"
     "defined" "\0"
     "undef" "\0"
     "error" "\0"
     "warning" "\0"
     "line" "\0"
     "pragma" "\0"
     "__LINE__" "\0"
     "__FILE__" "\0"
     "__DATE__" "\0"
     "__TIME__" "\0"
     "__FUNCTION__" "\0"
     "__VA_ARGS__" "\0"
     "__COUNTER__" "\0"
     "__has_include" "\0"
     "__has_include_next" "\0"
     "__func__" "\0"
     "__nan__" "\0"
     "__snan__" "\0"
     "__inf__" "\0"
     "section" "\0"
     "__section__" "\0"
     "aligned" "\0"
     "__aligned__" "\0"
     "packed" "\0"
     "__packed__" "\0"
     "weak" "\0"
     "__weak__" "\0"
     "alias" "\0"
     "__alias__" "\0"
     "used" "\0"
     "__used__" "\0"
     "unused" "\0"
     "__unused__" "\0"
     "format" "\0"
     "__format__" "\0"
     "nodebug" "\0"
     "__nodebug__" "\0"
     "cdecl" "\0"
     "__cdecl" "\0"
     "__cdecl__" "\0"
     "stdcall" "\0"
     "__stdcall" "\0"
     "__stdcall__" "\0"
     "fastcall" "\0"
     "__fastcall" "\0"
     "__fastcall__" "\0"
     "thiscall" "\0"
     "__thiscall" "\0"
     "__thiscall__" "\0"
     "regparm" "\0"
     "__regparm__" "\0"
     "cleanup" "\0"
     "__cleanup__" "\0"
     "constructor" "\0"
     "__constructor__" "\0"
     "destructor" "\0"
     "__destructor__" "\0"
     "always_inline" "\0"
     "__always_inline__" "\0"
     "__noinline__" "\0"
     "pure" "\0"
     "__pure__" "\0"
     "__mode__" "\0"
     "__QI__" "\0"
     "__DI__" "\0"
     "__HI__" "\0"
     "__SI__" "\0"
     "__word__" "\0"
     "dllexport" "\0"
     "dllimport" "\0"
     "nodecorate" "\0"
     "noreturn" "\0"
     "__noreturn__" "\0"
     "_Noreturn" "\0"
     "visibility" "\0"
     "__visibility__" "\0"
     "__builtin_types_compatible_p" "\0"
     "__builtin_choose_expr" "\0"
     "__builtin_constant_p" "\0"
     "__builtin_frame_address" "\0"
     "__builtin_return_address" "\0"
     "__builtin_expect" "\0"
     "__builtin_unreachable" "\0"
     "__builtin_va_start" "\0"
     "__""atomic_store" "\0"
     "__""atomic_load" "\0"
     "__""atomic_exchange" "\0"
     "__""atomic_compare_exchange" "\0"
     "__""atomic_fetch_add" "\0"
     "__""atomic_fetch_sub" "\0"
     "__""atomic_fetch_or" "\0"
     "__""atomic_fetch_xor" "\0"
     "__""atomic_fetch_and" "\0"
     "__""atomic_fetch_nand" "\0"
     "__""atomic_add_fetch" "\0"
     "__""atomic_sub_fetch" "\0"
     "__""atomic_or_fetch" "\0"
     "__""atomic_xor_fetch" "\0"
     "__""atomic_and_fetch" "\0"
     "__""atomic_nand_fetch" "\0"
     "pack" "\0"
     "comment" "\0"
     "lib" "\0"
     "push_macro" "\0"
     "pop_macro" "\0"
     "once" "\0"
     "option" "\0"
     "memcpy" "\0"
     "memmove" "\0"
     "memset" "\0"
     "__divdi3" "\0"
     "__moddi3" "\0"
     "__udivdi3" "\0"
     "__umoddi3" "\0"
     "__ashrdi3" "\0"
     "__lshrdi3" "\0"
     "__ashldi3" "\0"
     "__floatundisf" "\0"
     "__floatundidf" "\0"
     "__floatundixf" "\0"
     "__fixunsxfdi" "\0"
     "__fixunssfdi" "\0"
     "__fixunsdfdi" "\0"
     "__fixxfdi" "\0"
     "alloca" "\0"
     "__chkstk" "\0"
     "__tls_index" "\0"
 "." "byte" "\0"
 "." "word" "\0"
 "." "align" "\0"
 "." "balign" "\0"
 "." "p2align" "\0"
 "." "set" "\0"
 "." "skip" "\0"
 "." "space" "\0"
 "." "string" "\0"
 "." "asciz" "\0"
 "." "ascii" "\0"
 "." "file" "\0"
 "." "globl" "\0"
 "." "global" "\0"
 "." "weak" "\0"
 "." "hidden" "\0"
 "." "ident" "\0"
 "." "size" "\0"
 "." "type" "\0"
 "." "text" "\0"
 "." "data" "\0"
 "." "bss" "\0"
 "." "previous" "\0"
 "." "pushsection" "\0"
 "." "popsection" "\0"
 "." "fill" "\0"
 "." "rept" "\0"
 "." "endr" "\0"
 "." "org" "\0"
 "." "quad" "\0"
 "." "code64" "\0"
 "." "short" "\0"
 "." "long" "\0"
 "." "int" "\0"
 "." "symver" "\0"
 "." "reloc" "\0"
 "." "section" "\0"
 "al" "\0"
 "cl" "\0"
 "dl" "\0"
 "bl" "\0"
 "ah" "\0"
 "ch" "\0"
 "dh" "\0"
 "bh" "\0"
 "ax" "\0"
 "cx" "\0"
 "dx" "\0"
 "bx" "\0"
 "sp" "\0"
 "bp" "\0"
 "si" "\0"
 "di" "\0"
 "eax" "\0"
 "ecx" "\0"
 "edx" "\0"
 "ebx" "\0"
 "esp" "\0"
 "ebp" "\0"
 "esi" "\0"
 "edi" "\0"
 "rax" "\0"
 "rcx" "\0"
 "rdx" "\0"
 "rbx" "\0"
 "rsp" "\0"
 "rbp" "\0"
 "rsi" "\0"
 "rdi" "\0"
 "mm0" "\0"
 "mm1" "\0"
 "mm2" "\0"
 "mm3" "\0"
 "mm4" "\0"
 "mm5" "\0"
 "mm6" "\0"
 "mm7" "\0"
 "xmm0" "\0"
 "xmm1" "\0"
 "xmm2" "\0"
 "xmm3" "\0"
 "xmm4" "\0"
 "xmm5" "\0"
 "xmm6" "\0"
 "xmm7" "\0"
 "cr0" "\0"
 "cr1" "\0"
 "cr2" "\0"
 "cr3" "\0"
 "cr4" "\0"
 "cr5" "\0"
 "cr6" "\0"
 "cr7" "\0"
 "tr0" "\0"
 "tr1" "\0"
 "tr2" "\0"
 "tr3" "\0"
 "tr4" "\0"
 "tr5" "\0"
 "tr6" "\0"
 "tr7" "\0"
 "db0" "\0"
 "db1" "\0"
 "db2" "\0"
 "db3" "\0"
 "db4" "\0"
 "db5" "\0"
 "db6" "\0"
 "db7" "\0"
 "dr0" "\0"
 "dr1" "\0"
 "dr2" "\0"
 "dr3" "\0"
 "dr4" "\0"
 "dr5" "\0"
 "dr6" "\0"
 "dr7" "\0"
 "es" "\0"
 "cs" "\0"
 "ss" "\0"
 "ds" "\0"
 "fs" "\0"
 "gs" "\0"
 "st" "\0"
 "rip" "\0"
 "spl" "\0"
 "bpl" "\0"
 "sil" "\0"
 "dil" "\0"
 "mov" "b" "\0" "mov" "w" "\0" "mov" "l" "\0" "mov" "q" "\0" "mov" "\0"
 "add" "b" "\0" "add" "w" "\0" "add" "l" "\0" "add" "q" "\0" "add" "\0"
 "or" "b" "\0" "or" "w" "\0" "or" "l" "\0" "or" "q" "\0" "or" "\0"
 "adc" "b" "\0" "adc" "w" "\0" "adc" "l" "\0" "adc" "q" "\0" "adc" "\0"
 "sbb" "b" "\0" "sbb" "w" "\0" "sbb" "l" "\0" "sbb" "q" "\0" "sbb" "\0"
 "and" "b" "\0" "and" "w" "\0" "and" "l" "\0" "and" "q" "\0" "and" "\0"
 "sub" "b" "\0" "sub" "w" "\0" "sub" "l" "\0" "sub" "q" "\0" "sub" "\0"
 "xor" "b" "\0" "xor" "w" "\0" "xor" "l" "\0" "xor" "q" "\0" "xor" "\0"
 "cmp" "b" "\0" "cmp" "w" "\0" "cmp" "l" "\0" "cmp" "q" "\0" "cmp" "\0"
 "inc" "b" "\0" "inc" "w" "\0" "inc" "l" "\0" "inc" "q" "\0" "inc" "\0"
 "dec" "b" "\0" "dec" "w" "\0" "dec" "l" "\0" "dec" "q" "\0" "dec" "\0"
 "not" "b" "\0" "not" "w" "\0" "not" "l" "\0" "not" "q" "\0" "not" "\0"
 "neg" "b" "\0" "neg" "w" "\0" "neg" "l" "\0" "neg" "q" "\0" "neg" "\0"
 "mul" "b" "\0" "mul" "w" "\0" "mul" "l" "\0" "mul" "q" "\0" "mul" "\0"
 "imul" "b" "\0" "imul" "w" "\0" "imul" "l" "\0" "imul" "q" "\0" "imul" "\0"
 "div" "b" "\0" "div" "w" "\0" "div" "l" "\0" "div" "q" "\0" "div" "\0"
 "idiv" "b" "\0" "idiv" "w" "\0" "idiv" "l" "\0" "idiv" "q" "\0" "idiv" "\0"
 "xchg" "b" "\0" "xchg" "w" "\0" "xchg" "l" "\0" "xchg" "q" "\0" "xchg" "\0"
 "test" "b" "\0" "test" "w" "\0" "test" "l" "\0" "test" "q" "\0" "test" "\0"
 "rol" "b" "\0" "rol" "w" "\0" "rol" "l" "\0" "rol" "q" "\0" "rol" "\0"
 "ror" "b" "\0" "ror" "w" "\0" "ror" "l" "\0" "ror" "q" "\0" "ror" "\0"
 "rcl" "b" "\0" "rcl" "w" "\0" "rcl" "l" "\0" "rcl" "q" "\0" "rcl" "\0"
 "rcr" "b" "\0" "rcr" "w" "\0" "rcr" "l" "\0" "rcr" "q" "\0" "rcr" "\0"
 "shl" "b" "\0" "shl" "w" "\0" "shl" "l" "\0" "shl" "q" "\0" "shl" "\0"
 "shr" "b" "\0" "shr" "w" "\0" "shr" "l" "\0" "shr" "q" "\0" "shr" "\0"
 "sar" "b" "\0" "sar" "w" "\0" "sar" "l" "\0" "sar" "q" "\0" "sar" "\0"
 "shld" "w" "\0" "shld" "l" "\0" "shld" "q" "\0" "shld" "\0"
 "shrd" "w" "\0" "shrd" "l" "\0" "shrd" "q" "\0" "shrd" "\0"
 "pushw" "\0"
 "pushl" "\0"
 "pushq" "\0"
 "push" "\0"
 "popw" "\0"
 "popl" "\0"
 "popq" "\0"
 "pop" "\0"
 "in" "b" "\0" "in" "w" "\0" "in" "l" "\0" "in" "\0"
 "out" "b" "\0" "out" "w" "\0" "out" "l" "\0" "out" "\0"
 "movzb" "w" "\0" "movzb" "l" "\0" "movzb" "q" "\0" "movzb" "\0"
 "movzwl" "\0"
 "movsbw" "\0"
 "movsbl" "\0"
 "movswl" "\0"
 "movsbq" "\0"
 "movswq" "\0"
 "movzwq" "\0"
 "movslq" "\0"
 "lea" "w" "\0" "lea" "l" "\0" "lea" "q" "\0" "lea" "\0"
 "les" "\0"
 "lds" "\0"
 "lss" "\0"
 "lfs" "\0"
 "lgs" "\0"
 "call" "\0"
 "jmp" "\0"
 "lcall" "\0"
 "ljmp" "\0"
 "jo" "\0" "jno" "\0" "jb" "\0" "jc" "\0" "jnae" "\0" "jnb" "\0" "jnc" "\0" "jae" "\0" "je" "\0" "jz" "\0" "jne" "\0" "jnz" "\0" "jbe" "\0" "jna" "\0" "jnbe" "\0" "ja" "\0" "js" "\0" "jns" "\0" "jp" "\0" "jpe" "\0" "jnp" "\0" "jpo" "\0" "jl" "\0" "jnge" "\0" "jnl" "\0" "jge" "\0" "jle" "\0" "jng" "\0" "jnle" "\0" "jg" "\0"
 "seto" "\0" "setno" "\0" "setb" "\0" "setc" "\0" "setnae" "\0" "setnb" "\0" "setnc" "\0" "setae" "\0" "sete" "\0" "setz" "\0" "setne" "\0" "setnz" "\0" "setbe" "\0" "setna" "\0" "setnbe" "\0" "seta" "\0" "sets" "\0" "setns" "\0" "setp" "\0" "setpe" "\0" "setnp" "\0" "setpo" "\0" "setl" "\0" "setnge" "\0" "setnl" "\0" "setge" "\0" "setle" "\0" "setng" "\0" "setnle" "\0" "setg" "\0"
 "setob" "\0" "setnob" "\0" "setbb" "\0" "setcb" "\0" "setnaeb" "\0" "setnbb" "\0" "setncb" "\0" "setaeb" "\0" "seteb" "\0" "setzb" "\0" "setneb" "\0" "setnzb" "\0" "setbeb" "\0" "setnab" "\0" "setnbeb" "\0" "setab" "\0" "setsb" "\0" "setnsb" "\0" "setpb" "\0" "setpeb" "\0" "setnpb" "\0" "setpob" "\0" "setlb" "\0" "setngeb" "\0" "setnlb" "\0" "setgeb" "\0" "setleb" "\0" "setngb" "\0" "setnleb" "\0" "setgb" "\0"
 "cmovo" "\0" "cmovno" "\0" "cmovb" "\0" "cmovc" "\0" "cmovnae" "\0" "cmovnb" "\0" "cmovnc" "\0" "cmovae" "\0" "cmove" "\0" "cmovz" "\0" "cmovne" "\0" "cmovnz" "\0" "cmovbe" "\0" "cmovna" "\0" "cmovnbe" "\0" "cmova" "\0" "cmovs" "\0" "cmovns" "\0" "cmovp" "\0" "cmovpe" "\0" "cmovnp" "\0" "cmovpo" "\0" "cmovl" "\0" "cmovnge" "\0" "cmovnl" "\0" "cmovge" "\0" "cmovle" "\0" "cmovng" "\0" "cmovnle" "\0" "cmovg" "\0"
 "bsf" "w" "\0" "bsf" "l" "\0" "bsf" "q" "\0" "bsf" "\0"
 "bsr" "w" "\0" "bsr" "l" "\0" "bsr" "q" "\0" "bsr" "\0"
 "bt" "w" "\0" "bt" "l" "\0" "bt" "q" "\0" "bt" "\0"
 "bts" "w" "\0" "bts" "l" "\0" "bts" "q" "\0" "bts" "\0"
 "btr" "w" "\0" "btr" "l" "\0" "btr" "q" "\0" "btr" "\0"
 "btc" "w" "\0" "btc" "l" "\0" "btc" "q" "\0" "btc" "\0"
 "popcnt" "w" "\0" "popcnt" "l" "\0" "popcnt" "q" "\0" "popcnt" "\0"
 "tzcnt" "w" "\0" "tzcnt" "l" "\0" "tzcnt" "q" "\0" "tzcnt" "\0"
 "lzcnt" "w" "\0" "lzcnt" "l" "\0" "lzcnt" "q" "\0" "lzcnt" "\0"
 "lar" "w" "\0" "lar" "l" "\0" "lar" "q" "\0" "lar" "\0"
 "lsl" "w" "\0" "lsl" "l" "\0" "lsl" "q" "\0" "lsl" "\0"
 "f" "add" "\0" "f" "add" "p" "\0" "f" "add" "s" "\0" "fi" "add" "l" "\0" "f" "add" "l" "\0" "fi" "add" "s" "\0"
 "f" "mul" "\0" "f" "mul" "p" "\0" "f" "mul" "s" "\0" "fi" "mul" "l" "\0" "f" "mul" "l" "\0" "fi" "mul" "s" "\0"
 "fcom" "\0"
 "fcom_1" "\0"
 "f" "com" "s" "\0" "fi" "com" "l" "\0" "f" "com" "l" "\0" "fi" "com" "s" "\0"
 "f" "comp" "\0" "f" "comp" "p" "\0" "f" "comp" "s" "\0" "fi" "comp" "l" "\0" "f" "comp" "l" "\0" "fi" "comp" "s" "\0"
 "f" "sub" "\0" "f" "sub" "p" "\0" "f" "sub" "s" "\0" "fi" "sub" "l" "\0" "f" "sub" "l" "\0" "fi" "sub" "s" "\0"
 "f" "subr" "\0" "f" "subr" "p" "\0" "f" "subr" "s" "\0" "fi" "subr" "l" "\0" "f" "subr" "l" "\0" "fi" "subr" "s" "\0"
 "f" "div" "\0" "f" "div" "p" "\0" "f" "div" "s" "\0" "fi" "div" "l" "\0" "f" "div" "l" "\0" "fi" "div" "s" "\0"
 "f" "divr" "\0" "f" "divr" "p" "\0" "f" "divr" "s" "\0" "fi" "divr" "l" "\0" "f" "divr" "l" "\0" "fi" "divr" "s" "\0"
 "xadd" "b" "\0" "xadd" "w" "\0" "xadd" "l" "\0" "xadd" "q" "\0" "xadd" "\0"
 "cmpxchg" "b" "\0" "cmpxchg" "w" "\0" "cmpxchg" "l" "\0" "cmpxchg" "q" "\0" "cmpxchg" "\0"
 "cmps" "b" "\0" "cmps" "w" "\0" "cmps" "l" "\0" "cmps" "q" "\0" "cmps" "\0"
 "scmp" "b" "\0" "scmp" "w" "\0" "scmp" "l" "\0" "scmp" "q" "\0" "scmp" "\0"
 "ins" "b" "\0" "ins" "w" "\0" "ins" "l" "\0" "ins" "\0"
 "outs" "b" "\0" "outs" "w" "\0" "outs" "l" "\0" "outs" "\0"
 "lods" "b" "\0" "lods" "w" "\0" "lods" "l" "\0" "lods" "q" "\0" "lods" "\0"
 "slod" "b" "\0" "slod" "w" "\0" "slod" "l" "\0" "slod" "q" "\0" "slod" "\0"
 "movs" "b" "\0" "movs" "w" "\0" "movs" "l" "\0" "movs" "q" "\0" "movs" "\0"
 "smov" "b" "\0" "smov" "w" "\0" "smov" "l" "\0" "smov" "q" "\0" "smov" "\0"
 "scas" "b" "\0" "scas" "w" "\0" "scas" "l" "\0" "scas" "q" "\0" "scas" "\0"
 "ssca" "b" "\0" "ssca" "w" "\0" "ssca" "l" "\0" "ssca" "q" "\0" "ssca" "\0"
 "stos" "b" "\0" "stos" "w" "\0" "stos" "l" "\0" "stos" "q" "\0" "stos" "\0"
 "ssto" "b" "\0" "ssto" "w" "\0" "ssto" "l" "\0" "ssto" "q" "\0" "ssto" "\0"
     "clc" "\0"
     "cld" "\0"
     "cli" "\0"
     "clts" "\0"
     "cmc" "\0"
     "lahf" "\0"
     "sahf" "\0"
     "pushfq" "\0"
     "popfq" "\0"
     "pushf" "\0"
     "popf" "\0"
     "stc" "\0"
     "std" "\0"
     "sti" "\0"
     "aaa" "\0"
     "aas" "\0"
     "daa" "\0"
     "das" "\0"
     "aad" "\0"
     "aam" "\0"
     "cbw" "\0"
     "cwd" "\0"
     "cwde" "\0"
     "cdq" "\0"
     "cbtw" "\0"
     "cwtl" "\0"
     "cwtd" "\0"
     "cltd" "\0"
     "cqto" "\0"
     "int3" "\0"
     "into" "\0"
     "iret" "\0"
     "iretw" "\0"
     "iretl" "\0"
     "iretq" "\0"
     "rsm" "\0"
     "hlt" "\0"
     "wait" "\0"
     "nop" "\0"
     "pause" "\0"
     "xlat" "\0"
     "lock" "\0"
     "rep" "\0"
     "repe" "\0"
     "repz" "\0"
     "repne" "\0"
     "repnz" "\0"
     "invd" "\0"
     "wbinvd" "\0"
     "cpuid" "\0"
     "wrmsr" "\0"
     "rdtsc" "\0"
     "rdmsr" "\0"
     "rdpmc" "\0"
     "syscall" "\0"
     "sysret" "\0"
     "ud2" "\0"
    "leave" "\0"
    "ret" "\0"
    "retq" "\0"
    "lret" "\0"
     "fucompp" "\0"
     "ftst" "\0"
     "fxam" "\0"
     "fld1" "\0"
     "fldl2t" "\0"
     "fldl2e" "\0"
     "fldpi" "\0"
     "fldlg2" "\0"
     "fldln2" "\0"
     "fldz" "\0"
     "f2xm1" "\0"
     "fyl2x" "\0"
     "fptan" "\0"
     "fpatan" "\0"
     "fxtract" "\0"
     "fprem1" "\0"
     "fdecstp" "\0"
     "fincstp" "\0"
     "fprem" "\0"
     "fyl2xp1" "\0"
     "fsqrt" "\0"
     "fsincos" "\0"
     "frndint" "\0"
     "fscale" "\0"
     "fsin" "\0"
     "fcos" "\0"
     "fchs" "\0"
     "fabs" "\0"
     "fninit" "\0"
     "fnclex" "\0"
     "fnop" "\0"
     "fwait" "\0"
    "fxch" "\0"
    "fnstsw" "\0"
    "emms" "\0"
    "vmcall" "\0"
    "vmlaunch" "\0"
    "vmresume" "\0"
    "vmxoff" "\0"
     "sysretq" "\0"
    "callq" "\0"
    "ljmpw" "\0"
    "ljmpl" "\0"
    "enter" "\0"
    "loopne" "\0"
    "loopnz" "\0"
    "loope" "\0"
    "loopz" "\0"
    "loop" "\0"
    "jecxz" "\0"
    "fld" "\0"
    "fldl" "\0"
    "flds" "\0"
    "fildl" "\0"
    "fildq" "\0"
    "fildll" "\0"
    "fldt" "\0"
    "fbld" "\0"
    "fst" "\0"
    "fstl" "\0"
    "fsts" "\0"
    "fstps" "\0"
    "fstpl" "\0"
    "fist" "\0"
    "fistp" "\0"
    "fistl" "\0"
    "fistpl" "\0"
    "fstp" "\0"
    "fistpq" "\0"
    "fistpll" "\0"
    "fstpt" "\0"
    "fbstp" "\0"
    "fucom" "\0"
    "fucomp" "\0"
    "finit" "\0"
    "fldcw" "\0"
    "fnstcw" "\0"
    "fstcw" "\0"
    "fstsw" "\0"
    "fclex" "\0"
    "fnstenv" "\0"
    "fstenv" "\0"
    "fldenv" "\0"
    "fnsave" "\0"
    "fsave" "\0"
    "frstor" "\0"
    "ffree" "\0"
    "ffreep" "\0"
    "fxsave" "\0"
    "fxrstor" "\0"
    "fxsaveq" "\0"
    "fxrstorq" "\0"
    "arpl" "\0"
    "lgdt" "\0"
    "lgdtq" "\0"
    "lidt" "\0"
    "lidtq" "\0"
    "lldt" "\0"
    "lmsw" "\0"
    "ltr" "\0"
    "sgdt" "\0"
    "sgdtq" "\0"
    "sidt" "\0"
    "sidtq" "\0"
    "sldt" "\0"
    "smsw" "\0"
    "str" "\0"
    "verr" "\0"
    "verw" "\0"
    "swapgs" "\0"
    "bswap" "\0"
    "bswapl" "\0"
    "bswapq" "\0"
    "invlpg" "\0"
    "cmpxchg8b" "\0"
    "cmpxchg16b" "\0"
    "fcmovb" "\0"
    "fcmove" "\0"
    "fcmovbe" "\0"
    "fcmovu" "\0"
    "fcmovnb" "\0"
    "fcmovne" "\0"
    "fcmovnbe" "\0"
    "fcmovnu" "\0"
    "fucomi" "\0"
    "fcomi" "\0"
    "fucomip" "\0"
    "fcomip" "\0"
    "movd" "\0"
    "packssdw" "\0"
    "packsswb" "\0"
    "packuswb" "\0"
    "paddb" "\0"
    "paddw" "\0"
    "paddd" "\0"
    "paddsb" "\0"
    "paddsw" "\0"
    "paddusb" "\0"
    "paddusw" "\0"
    "pand" "\0"
    "pandn" "\0"
    "pcmpeqb" "\0"
    "pcmpeqw" "\0"
    "pcmpeqd" "\0"
    "pcmpgtb" "\0"
    "pcmpgtw" "\0"
    "pcmpgtd" "\0"
    "pmaddwd" "\0"
    "pmulhw" "\0"
    "pmullw" "\0"
    "por" "\0"
    "psllw" "\0"
    "pslld" "\0"
    "psllq" "\0"
    "psraw" "\0"
    "psrad" "\0"
    "psrlw" "\0"
    "psrld" "\0"
    "psrlq" "\0"
    "psubb" "\0"
    "psubw" "\0"
    "psubd" "\0"
    "psubsb" "\0"
    "psubsw" "\0"
    "psubusb" "\0"
    "psubusw" "\0"
    "punpckhbw" "\0"
    "punpckhwd" "\0"
    "punpckhdq" "\0"
    "punpcklbw" "\0"
    "punpcklwd" "\0"
    "punpckldq" "\0"
    "pxor" "\0"
    "ldmxcsr" "\0"
    "stmxcsr" "\0"
    "movups" "\0"
    "movaps" "\0"
    "movhps" "\0"
    "addps" "\0"
    "cvtpi2ps" "\0"
    "cvtps2pi" "\0"
    "cvtss2si" "\0"
    "cvtsd2si" "\0"
    "cvttps2pi" "\0"
    "andps" "\0"
    "divps" "\0"
    "maxps" "\0"
    "minps" "\0"
    "mulps" "\0"
    "pavgb" "\0"
    "pavgw" "\0"
    "pmaxsw" "\0"
    "pmaxub" "\0"
    "pminsw" "\0"
    "pminub" "\0"
    "rcpss" "\0"
    "rsqrtps" "\0"
    "sqrtps" "\0"
    "sqrtss" "\0"
    "subps" "\0"
    "andpd" "\0"
    "sqrtsd" "\0"
    "movnti" "\0"
    "movntil" "\0"
    "movntiq" "\0"
    "prefetchnta" "\0"
    "prefetcht0" "\0"
    "prefetcht1" "\0"
    "prefetcht2" "\0"
    "prefetchw" "\0"
    "lfence" "\0"
    "mfence" "\0"
    "sfence" "\0"
    "clflush" "\0"
    "endbr64" "\0"
;
static const unsigned char tok_two_chars[] =
 {
    '<','=', 0x9e,
    '>','=', 0x9d,
    '!','=', 0x95,
    '&','&', 0x90,
    '|','|', 0x91,
    '+','+', 0x82,
    '-','-', 0x80,
    '=','=', 0x94,
    '<','<', '<',
    '>','>', '>',
    '+','=', 0xb0,
    '-','=', 0xb1,
    '*','=', 0xb2,
    '/','=', 0xb3,
    '%','=', 0xb4,
    '&','=', 0xb5,
    '^','=', 0xb7,
    '|','=', 0xb6,
    '-','>', 0xa0,
    '.','.', 0xa2,
    '#','#', 0xa3,
    0
};
static void skip(int c)
{
    if (tok != c) {
        char tmp[40];
        pstrcpy(tmp, sizeof tmp, get_tok_str(c, &tokc));
        _tcc_error("'%s' expected (got '%s')", tmp, get_tok_str(tok, &tokc));
	}
    next();
}
static void expect(const char *msg)
{
    _tcc_error("%s expected", msg);
}
typedef struct TinyAlloc {
    uint8_t *p;
    uint8_t *bufend;
    struct TinyAlloc *next;
    unsigned nb_allocs;
    unsigned size;
    union {
        uint8_t buffer[1];
        size_t _aligner_;
    };
} TinyAlloc;
typedef struct tal_header_t {
    size_t  size;
} tal_header_t;
static TinyAlloc *tal_new(TinyAlloc **pal, unsigned size)
{
    TinyAlloc *al = tcc_malloc(sizeof(TinyAlloc) - sizeof (size_t) + size);
    al->p = al->buffer;
    al->bufend = al->buffer + size;
    al->nb_allocs = 0;
    al->next = *pal, *pal = al;
    al->size = al->next ? al->next->size : size;
    return al;
}
static void tal_delete(TinyAlloc **pal)
{
    TinyAlloc *al = *pal, *next;
tail_call:
    next = al->next;
    tcc_free(al);
    al = next;
    if (al)
        goto tail_call;
    *pal = al;
}
static void tal_free_impl(TinyAlloc **pal, void *p )
{
    TinyAlloc *al, **top = pal;
    tal_header_t *header;
    if (!p)
        return;
    header = (tal_header_t *)p - 1;
    al = *pal;
    while ((uint8_t*)p < al->buffer || (uint8_t*)p > al->bufend)
        al = *(pal = &al->next);
    if (0 == --al->nb_allocs) {
        *pal = al->next;
        if ((al->bufend - al->buffer) > al->size) {
            tcc_free(al);
        } else {
            al->p = al->buffer;
            al->next = *top, *top = al;
        }
    } else if ((uint8_t*)p + header->size == al->p) {
        al->p = (uint8_t*)header;
    }
}
static void *tal_realloc_impl(TinyAlloc **pal, void *p, unsigned size )
{
    tal_header_t *header;
    void *ret;
    unsigned adj_size = (((size) + (sizeof (size_t) - 1)) & ~(sizeof (size_t) - 1)) + sizeof(tal_header_t);
    TinyAlloc *al = *pal;
    if (p) {
        while ((uint8_t*)p < al->buffer || (uint8_t*)p > al->bufend)
            al = al->next;
        header = (tal_header_t *)p - 1;
        if ((uint8_t*)p + header->size == al->p)
            al->p = (uint8_t*)header;
        if (al->p + adj_size > al->bufend) {
            ret = tal_realloc_impl(pal, 0, size);
            memcpy(ret, p, header->size);
            tal_free_impl(pal, p);
            return ret;
        } else if (al->p != (uint8_t*)header) {
            memcpy((tal_header_t*)al->p + 1, p, header->size);
        }
    } else {
        while (al->p + adj_size > al->bufend) {
            al = al->next;
            if (!al) {
                unsigned new_size = (*pal)->size;
                if (adj_size > new_size) {
                    new_size = adj_size;
                }
                al = tal_new(pal, new_size);
                break;
            }
        }
        al->nb_allocs++;
    }
    header = (tal_header_t *)al->p;
    header->size = adj_size - sizeof(tal_header_t);
    al->p += adj_size;
    ret = header + 1;
    return ret;
}
static void cstr_realloc(CString *cstr, int new_size)
{
    int size;
    size = cstr->size_allocated;
    if (size < 8)
        size = 8;
    while (size < new_size)
        size = size * 2;
    cstr->data = tcc_realloc(cstr->data, size);
    cstr->size_allocated = size;
}
static inline void cstr_ccat(CString *cstr, int ch)
{
    int size;
    size = cstr->size + 1;
    if (size > cstr->size_allocated)
        cstr_realloc(cstr, size);
    cstr->data[size - 1] = ch;
    cstr->size = size;
}
static inline char *unicode_to_utf8 (char *b, uint32_t Uc)
{
    if (Uc<0x80) *b++=Uc;
    else if (Uc<0x800) *b++=192+Uc/64, *b++=128+Uc%64;
    else if (Uc-0xd800u<0x800) goto error;
    else if (Uc<0x10000) *b++=224+Uc/4096, *b++=128+Uc/64%64, *b++=128+Uc%64;
    else if (Uc<0x110000) *b++=240+Uc/262144, *b++=128+Uc/4096%64, *b++=128+Uc/64%64, *b++=128+Uc%64;
    else error: _tcc_error("0x%x is not a valid universal character", Uc);
    return b;
}
static inline void cstr_u8cat(CString *cstr, int ch)
{
    char buf[4], *e;
    e = unicode_to_utf8(buf, (uint32_t)ch);
    cstr_cat(cstr, buf, e - buf);
}
static void cstr_cat(CString *cstr, const char *str, int len)
{
    int size;
    if (len <= 0)
        len = strlen(str) + 1 + len;
    size = cstr->size + len;
    if (size > cstr->size_allocated)
        cstr_realloc(cstr, size);
    memmove(cstr->data + cstr->size, str, len);
    cstr->size = size;
}
static void cstr_wccat(CString *cstr, int ch)
{
    int size;
    size = cstr->size + sizeof(nwchar_t);
    if (size > cstr->size_allocated)
        cstr_realloc(cstr, size);
    *(nwchar_t *)(cstr->data + size - sizeof(nwchar_t)) = ch;
    cstr->size = size;
}
static void cstr_new(CString *cstr)
{
    memset(cstr, 0, sizeof(CString));
}
static void cstr_free(CString *cstr)
{
    tcc_free(cstr->data);
}
static void cstr_reset(CString *cstr)
{
    cstr->size = 0;
}
static int cstr_vprintf(CString *cstr, const char *fmt, va_list ap)
{
    va_list v;
    int len, size = 80;
    for (;;) {
        size += cstr->size;
        if (size > cstr->size_allocated)
            cstr_realloc(cstr, size);
        size = cstr->size_allocated - cstr->size;
        __builtin_va_copy(v, ap);
        len = vsnprintf(cstr->data + cstr->size, size, fmt, v);
        __builtin_va_end(v);
        if (len >= 0 && len < size)
            break;
        size *= 2;
    }
    cstr->size += len;
    return len;
}
static int cstr_printf(CString *cstr, const char *fmt, ...)
{
    va_list ap; int len;
    __builtin_va_start(ap, fmt);
    len = cstr_vprintf(cstr, fmt, ap);
    __builtin_va_end(ap);
    return len;
}
static void add_char(CString *cstr, int c)
{
    if (c == '\'' || c == '\"' || c == '\\') {
        cstr_ccat(cstr, '\\');
    }
    if (c >= 32 && c <= 126) {
        cstr_ccat(cstr, c);
    } else {
        cstr_ccat(cstr, '\\');
        if (c == '\n') {
            cstr_ccat(cstr, 'n');
        } else {
            cstr_ccat(cstr, '0' + ((c >> 6) & 7));
            cstr_ccat(cstr, '0' + ((c >> 3) & 7));
            cstr_ccat(cstr, '0' + (c & 7));
        }
    }
}
static TokenSym *tok_alloc_new(TokenSym **pts, const char *str, int len)
{
    TokenSym *ts, **ptable;
    int i;
    if (tok_ident >= 0x10000000)
        _tcc_error("memory full (symbols)");
    i = tok_ident - 256;
    if ((i % 512) == 0) {
        ptable = tcc_realloc(table_ident, (i + 512) * sizeof(TokenSym *));
        table_ident = ptable;
    }
    ts = tal_realloc_impl(&toksym_alloc, 0, sizeof(TokenSym) + len);
    table_ident[i] = ts;
    ts->tok = tok_ident++;
    ts->sym_define = ((void*)0);
    ts->sym_label = ((void*)0);
    ts->sym_struct = ((void*)0);
    ts->sym_identifier = ((void*)0);
    ts->len = len;
    ts->hash_next = ((void*)0);
    memcpy(ts->str, str, len);
    ts->str[len] = '\0';
    *pts = ts;
    return ts;
}
static TokenSym *tok_alloc(const char *str, int len)
{
    TokenSym *ts, **pts;
    int i;
    unsigned int h;
    h = 1;
    for(i=0;i<len;i++)
        h = ((h) + ((h) << 5) + ((h) >> 27) + (((unsigned char *)str)[i]));
    h &= (16384 - 1);
    pts = &hash_ident[h];
    for(;;) {
        ts = *pts;
        if (!ts)
            break;
        if (ts->len == len && !memcmp(ts->str, str, len))
            return ts;
        pts = &(ts->hash_next);
    }
    return tok_alloc_new(pts, str, len);
}
static int tok_alloc_const(const char *str)
{
    return tok_alloc(str, strlen(str))->tok;
}
static const char *get_tok_str(int v, CValue *cv)
{
    char *p;
    int i, len;
    cstr_reset(&cstr_buf);
    p = cstr_buf.data;
    switch(v) {
    case 0xc2:
    case 0xc3:
    case 0xc6:
    case 0xc7:
    case 0xc4:
    case 0xc5:
        sprintf(p, "%llu", (unsigned long long)cv->i);
        break;
    case 0xc1:
        cstr_ccat(&cstr_buf, 'L');
    case 0xc0:
        cstr_ccat(&cstr_buf, '\'');
        add_char(&cstr_buf, cv->i);
        cstr_ccat(&cstr_buf, '\'');
        cstr_ccat(&cstr_buf, '\0');
        break;
    case 0xcd:
    case 0xce:
        return (char*)cv->str.data;
    case 0xc9:
        cstr_ccat(&cstr_buf, 'L');
    case 0xc8:
        cstr_ccat(&cstr_buf, '\"');
        if (v == 0xc8) {
            len = cv->str.size - 1;
            for(i=0;i<len;i++)
                add_char(&cstr_buf, ((unsigned char *)cv->str.data)[i]);
        } else {
            len = (cv->str.size / sizeof(nwchar_t)) - 1;
            for(i=0;i<len;i++)
                add_char(&cstr_buf, ((nwchar_t *)cv->str.data)[i]);
        }
        cstr_ccat(&cstr_buf, '\"');
        cstr_ccat(&cstr_buf, '\0');
        break;
    case 0xca:
        return strcpy(p, "<float>");
    case 0xcb:
        return strcpy(p, "<double>");
    case 0xcc:
        return strcpy(p, "<long double>");
    case 0xcf:
        return strcpy(p, "<linenumber>");
    case 0x9c:
        v = '<';
        goto addv;
    case 0x9f:
        v = '>';
        goto addv;
    case 0xa1:
        return strcpy(p, "...");
    case 0xb8:
        return strcpy(p, "<<=");
    case 0xb9:
        return strcpy(p, ">>=");
    case (-1):
        return strcpy(p, "<eof>");
    case 0:
        return strcpy(p, "<no name>");
    default:
        v &= ~(0x20000000 | 0x40000000);
        if (v < 256) {
            const unsigned char *q = tok_two_chars;
            while (*q) {
                if (q[2] == v) {
                    *p++ = q[0];
                    *p++ = q[1];
                    *p = '\0';
                    return cstr_buf.data;
                }
                q += 3;
            }
            if (v >= 127 || (v < 32 && !is_space(v) && v != '\n')) {
                sprintf(p, "<\\x%02x>", v);
                break;
            }
    addv:
            *p++ = v;
            *p = '\0';
        } else if (v < tok_ident) {
            return table_ident[v - 256]->str;
        } else if (v >= 0x10000000) {
            sprintf(p, "L.%u", v - 0x10000000);
        } else {
            return ((void*)0);
        }
        break;
    }
    return cstr_buf.data;
}
static int handle_eob(void)
{
    BufferedFile *bf = file;
    int len;
    if (bf->buf_ptr >= bf->buf_end) {
        if (bf->fd >= 0) {
            len = 8192;
            len = read(bf->fd, bf->buffer, len);
            if (len < 0)
                len = 0;
        } else {
            len = 0;
        }
        tcc_state->total_bytes += len;
        bf->buf_ptr = bf->buffer;
        bf->buf_end = bf->buffer + len;
        *bf->buf_end = '\\';
    }
    if (bf->buf_ptr < bf->buf_end) {
        return bf->buf_ptr[0];
    } else {
        bf->buf_ptr = bf->buf_end;
        return (-1);
    }
}
static int next_c(void)
{
    int ch = *++file->buf_ptr;
    if (ch == '\\' && file->buf_ptr >= file->buf_end)
        ch = handle_eob();
    return ch;
}
static int handle_stray_noerror(int err)
{
    int ch;
    while ((ch = next_c()) == '\\') {
        ch = next_c();
        if (ch == '\n') {
    newl:
            file->line_num++;
        } else {
            if (ch == '\r') {
                ch = next_c();
                if (ch == '\n')
                    goto newl;
                *--file->buf_ptr = '\r';
            }
            if (err)
                _tcc_error("stray '\\' in program");
            return *--file->buf_ptr = '\\';
        }
    }
    return ch;
}
static int handle_bs(uint8_t **p)
{
    int c;
    file->buf_ptr = *p - 1;
    c = handle_stray_noerror(0);
    *p = file->buf_ptr;
    return c;
}
static int handle_stray(uint8_t **p)
{
    int c;
    file->buf_ptr = *p - 1;
    c = handle_stray_noerror(!(parse_flags & 0x0020));
    *p = file->buf_ptr;
    return c;
}
static int skip_spaces(void)
{
    int ch;
    --file->buf_ptr;
    do {
        ch = handle_stray_noerror(0);
    } while (isidnum_table[ch - (-1)] & 1);
    return ch;
}
static uint8_t *parse_line_comment(uint8_t *p)
{
    int c;
    for(;;) {
        for (;;) {
            c = *++p;
    redo:
            if (c == '\n' || c == '\\')
                break;
            c = *++p;
            if (c == '\n' || c == '\\')
                break;
        }
        if (c == '\n')
            break;
        c = handle_bs(&p);
        if (c == (-1))
            break;
        if (c != '\\')
            goto redo;
    }
    return p;
}
static uint8_t *parse_comment(uint8_t *p)
{
    int c;
    for(;;) {
        for(;;) {
            c = *++p;
        redo:
            if (c == '\n' || c == '*' || c == '\\')
                break;
            c = *++p;
            if (c == '\n' || c == '*' || c == '\\')
                break;
        }
        if (c == '\n') {
            file->line_num++;
        } else if (c == '*') {
            do {
                c = *++p;
            } while (c == '*');
            if (c == '\\')
                c = handle_bs(&p);
            if (c == '/')
                break;
            goto check_eof;
        } else {
            c = handle_bs(&p);
        check_eof:
            if (c == (-1))
                _tcc_error("unexpected end of file in comment");
            if (c != '\\')
                goto redo;
        }
    }
    return p + 1;
}
static uint8_t *parse_pp_string(uint8_t *p, int sep, CString *str)
{
    int c;
    for(;;) {
        c = *++p;
    redo:
        if (c == sep) {
            break;
        } else if (c == '\\') {
            c = handle_bs(&p);
            if (c == (-1)) {
        unterminated_string:
                tok_flags &= ~0x0001;
                _tcc_error("missing terminating %c character", sep);
            } else if (c == '\\') {
                if (str)
                    cstr_ccat(str, c);
                c = *++p;
                if (c == '\\') {
                    c = handle_bs(&p);
                    if (c == (-1))
                        goto unterminated_string;
                }
                goto add_char;
            } else {
                goto redo;
            }
        } else if (c == '\n') {
        add_lf:
            if (0) {
                file->line_num++;
                goto add_char;
            } else if (str) {
                goto unterminated_string;
            } else {
                return p;
            }
        } else if (c == '\r') {
            c = *++p;
            if (c == '\\')
                c = handle_bs(&p);
            if (c == '\n')
                goto add_lf;
            if (c == (-1))
                goto unterminated_string;
            if (str)
                cstr_ccat(str, '\r');
            goto redo;
        } else {
        add_char:
            if (str)
                cstr_ccat(str, c);
        }
    }
    p++;
    return p;
}
static void preprocess_skip(void)
{
    int a, start_of_line, c, in_warn_or_error;
    uint8_t *p;
    p = file->buf_ptr;
    a = 0;
redo_start:
    start_of_line = 1;
    in_warn_or_error = 0;
    for(;;) {
        c = *p;
        switch(c) {
        case ' ':
        case '\t':
        case '\f':
        case '\v':
        case '\r':
            p++;
            continue;
        case '\n':
            file->line_num++;
            p++;
            goto redo_start;
        case '\\':
            c = handle_bs(&p);
            if (c == (-1))
                expect("#endif");
            if (c == '\\')
                ++p;
            continue;
        case '\"':
        case '\'':
            if (in_warn_or_error)
                goto _default;
            tok_flags &= ~0x0001;
            p = parse_pp_string(p, c, ((void*)0));
            break;
        case '/':
            if (in_warn_or_error)
                goto _default;
            ++p;
            c = handle_bs(&p);
            if (c == '*') {
                p = parse_comment(p);
            } else if (c == '/') {
                p = parse_line_comment(p);
            }
            continue;
        case '#':
            p++;
            if (start_of_line) {
                file->buf_ptr = p;
                next_nomacro();
                p = file->buf_ptr;
                if (a == 0 &&
                    (tok == TOK_ELSE || tok == TOK_ELIF || tok == TOK_ENDIF))
                    goto the_end;
                if (tok == TOK_IF || tok == TOK_IFDEF || tok == TOK_IFNDEF)
                    a++;
                else if (tok == TOK_ENDIF)
                    a--;
                else if( tok == TOK_ERROR || tok == TOK_WARNING)
                    in_warn_or_error = 1;
                else if (tok == 10)
                    goto redo_start;
                else if (parse_flags & 0x0008)
                    p = parse_line_comment(p - 1);
            }
            else if (parse_flags & 0x0008)
                p = parse_line_comment(p - 1);
            break;
_default:
        default:
            p++;
            break;
        }
        start_of_line = 0;
    }
 the_end: ;
    file->buf_ptr = p;
}
static inline void tok_str_new(TokenString *s)
{
    s->str = ((void*)0);
    s->len = s->need_spc = 0;
    s->allocated_len = 0;
    s->last_line_num = -1;
}
static TokenString *tok_str_alloc(void)
{
    TokenString *str = tal_realloc_impl(&tokstr_alloc, 0, sizeof *str);
    tok_str_new(str);
    return str;
}
static void tok_str_free_str(int *str)
{
    tal_free_impl(&tokstr_alloc, str);
}
static void tok_str_free(TokenString *str)
{
    tok_str_free_str(str->str);
    tal_free_impl(&tokstr_alloc, str);
}
static int *tok_str_realloc(TokenString *s, int new_size)
{
    int *str, size;
    size = s->allocated_len;
    if (size < 16)
        size = 16;
    while (size < new_size)
        size = size * 2;
    if (size > s->allocated_len) {
        str = tal_realloc_impl(&tokstr_alloc, s->str, size * sizeof(int));
        s->allocated_len = size;
        s->str = str;
    }
    return s->str;
}
static void tok_str_add(TokenString *s, int t)
{
    int len, *str;
    len = s->len;
    str = s->str;
    if (len >= s->allocated_len)
        str = tok_str_realloc(s, len + 1);
    str[len++] = t;
    s->len = len;
}
static void begin_macro(TokenString *str, int alloc)
{
    str->alloc = alloc;
    str->prev = macro_stack;
    str->prev_ptr = macro_ptr;
    str->save_line_num = file->line_num;
    macro_ptr = str->str;
    macro_stack = str;
}
static void end_macro(void)
{
    TokenString *str = macro_stack;
    macro_stack = str->prev;
    macro_ptr = str->prev_ptr;
    file->line_num = str->save_line_num;
    if (str->alloc == 0) {
        str->len = str->need_spc = 0;
    } else {
        if (str->alloc == 2)
            str->str = ((void*)0);
        tok_str_free(str);
    }
}
static void tok_str_add2(TokenString *s, int t, CValue *cv)
{
    int len, *str;
    len = s->len;
    str = s->str;
    if (len + 4 >= s->allocated_len)
        str = tok_str_realloc(s, len + 4 + 1);
    str[len++] = t;
    switch(t) {
    case 0xc2:
    case 0xc3:
    case 0xc0:
    case 0xc1:
    case 0xca:
    case 0xcf:
    case 0xc6:
    case 0xc7:
        str[len++] = cv->tab[0];
        break;
    case 0xcd:
    case 0xce:
    case 0xc8:
    case 0xc9:
        {
            size_t nb_words =
                1 + (cv->str.size + sizeof(int) - 1) / sizeof(int);
            if (len + nb_words >= s->allocated_len)
                str = tok_str_realloc(s, len + nb_words + 1);
            str[len] = cv->str.size;
            memcpy(&str[len + 1], cv->str.data, cv->str.size);
            len += nb_words;
        }
        break;
    case 0xcb:
    case 0xc4:
    case 0xc5:
        str[len++] = cv->tab[0];
        str[len++] = cv->tab[1];
        break;
    case 0xcc:
        str[len++] = cv->tab[0];
        str[len++] = cv->tab[1];
        if (((sizeof(long double)+3)/4) >= 3)
        str[len++] = cv->tab[2];
        if (((sizeof(long double)+3)/4) >= 4)
        str[len++] = cv->tab[3];
    default:
        break;
    }
    s->len = len;
}
static void tok_str_add_tok(TokenString *s)
{
    CValue cval;
    if (file->line_num != s->last_line_num) {
        s->last_line_num = file->line_num;
        cval.i = s->last_line_num;
        tok_str_add2(s, 0xcf, &cval);
    }
    tok_str_add2(s, tok, &tokc);
}
static void tok_str_add2_spc(TokenString *s, int t, CValue *cv)
{
    if (s->need_spc == 3)
        tok_str_add(s, ' ');
    s->need_spc = 2;
    tok_str_add2(s, t, cv);
}
static inline void tok_get(int *t, const int **pp, CValue *cv)
{
    const int *p = *pp;
    int n, *tab;
    tab = cv->tab;
    switch(*t = *p++) {
    case 0xc6:
    case 0xc2:
    case 0xc0:
    case 0xc1:
    case 0xcf:
        cv->i = *p++;
        break;
    case 0xc7:
    case 0xc3:
        cv->i = (unsigned)*p++;
        break;
    case 0xca:
	tab[0] = *p++;
	break;
    case 0xc8:
    case 0xc9:
    case 0xcd:
    case 0xce:
        cv->str.size = *p++;
        cv->str.data = (char*)p;
        p += (cv->str.size + sizeof(int) - 1) / sizeof(int);
        break;
    case 0xcb:
    case 0xc4:
    case 0xc5:
        n = 2;
        goto copy;
    case 0xcc:
        n = ((sizeof(long double)+3)/4);
    copy:
        do
            *tab++ = *p++;
        while (--n);
        break;
    default:
        break;
    }
    *pp = p;
}
static int macro_is_equal(const int *a, const int *b)
{
    CValue cv;
    int t;
    if (!a || !b)
        return 1;
    while (*a && *b) {
        cstr_reset(&tokcstr);
        do { int _t = **(&a); if ((_t >= 0xc0 && _t <= 0xcf)) tok_get(&t, &a, &cv); else *(&t) = _t, ++*(&a); } while (0);
        cstr_cat(&tokcstr, get_tok_str(t, &cv), 0);
        do { int _t = **(&b); if ((_t >= 0xc0 && _t <= 0xcf)) tok_get(&t, &b, &cv); else *(&t) = _t, ++*(&b); } while (0);
        if (strcmp(tokcstr.data, get_tok_str(t, &cv)))
            return 0;
    }
    return !(*a || *b);
}
static inline void define_push(int v, int macro_type, int *str, Sym *first_arg)
{
    Sym *s, *o;
    o = define_find(v);
    s = sym_push2(&define_stack, v, macro_type, 0);
    s->d = str;
    s->next = first_arg;
    table_ident[v - 256]->sym_define = s;
    if (o && !macro_is_equal(o->d, s->d))
	_tcc_warning("%s redefined", get_tok_str(v, ((void*)0)));
}
static void define_undef(Sym *s)
{
    int v = s->v;
    if (v >= 256 && v < tok_ident)
        table_ident[v - 256]->sym_define = ((void*)0);
}
static inline Sym *define_find(int v)
{
    v -= 256;
    if ((unsigned)v >= (unsigned)(tok_ident - 256))
        return ((void*)0);
    return table_ident[v]->sym_define;
}
static void free_defines(Sym *b)
{
    while (define_stack != b) {
        Sym *top = define_stack;
        define_stack = top->prev;
        tok_str_free_str(top->d);
        define_undef(top);
        sym_free(top);
    }
}
static void maybe_run_test(TCCState *s)
{
    const char *p;
    if (s->include_stack_ptr != s->include_stack)
        return;
    p = get_tok_str(tok, ((void*)0));
    if (0 != memcmp(p, "test_", 5))
        return;
    if (0 != --s->run_test)
        return;
    fprintf(s->ppfp, &"\n[%s]\n"[!(s->dflag & 32)], p), fflush(s->ppfp);
    define_push(tok, 0, ((void*)0), ((void*)0));
}
static void skip_to_eol(int warn)
{
    if (tok == 10)
        return;
    if (warn)
        _tcc_warning("extra tokens after directive");
    while (macro_stack)
        end_macro();
    file->buf_ptr = parse_line_comment(file->buf_ptr - 1);
    next_nomacro();
}
static CachedInclude *
search_cached_include(TCCState *s1, const char *filename, int add);
static int parse_include(TCCState *s1, int do_next, int test)
{
    int c, i;
    char name[1024], buf[1024], *p;
    CachedInclude *e;
    c = skip_spaces();
    if (c == '<' || c == '\"') {
        cstr_reset(&tokcstr);
        file->buf_ptr = parse_pp_string(file->buf_ptr, c == '<' ? '>' : c, &tokcstr);
        i = tokcstr.size;
        pstrncpy(name, sizeof name, tokcstr.data, i);
        next_nomacro();
    } else {
	parse_flags = 0x0001
                    | 0x0004
                    | (parse_flags & 0x0008);
        name[0] = 0;
        for (;;) {
            next();
            p = name, i = strlen(p) - 1;
            if (i > 0
                && ((p[0] == '"' && p[i] == '"')
                 || (p[0] == '<' && p[i] == '>')))
                break;
            if (tok == 10)
                _tcc_error("'#include' expects \"FILENAME\" or <FILENAME>");
            pstrcat(name, sizeof name, get_tok_str(tok, &tokc));
	}
        c = p[0];
        memmove(p, p + 1, i - 1), p[i - 1] = 0;
    }
    if (!test)
        skip_to_eol(1);
    i = do_next ? file->include_next_index : -1;
    for (;;) {
        ++i;
        if (i == 0) {
            if (!(name[0] == '/'))
                continue;
            buf[0] = '\0';
        } else if (i == 1) {
            if (c != '\"')
                continue;
            p = file->true_filename;
            pstrncpy(buf, sizeof buf, p, tcc_basename(p) - p);
        } else {
            int j = i - 2, k = j - s1->nb_include_paths;
            if (k < 0)
                p = s1->include_paths[j];
            else if (k < s1->nb_sysinclude_paths)
                p = s1->sysinclude_paths[k];
            else if (test)
                return 0;
            else
                _tcc_error("include file '%s' not found", name);
            pstrcpy(buf, sizeof buf, p);
            pstrcat(buf, sizeof buf, "/");
        }
        pstrcat(buf, sizeof buf, name);
        e = search_cached_include(s1, buf, 0);
        if (e && (define_find(e->ifndef_macro) || e->once)) {
            if ((s1->verbose | 1) == 3)
                printf("=> %*s%s\n",
                   (int)(s1->include_stack_ptr - s1->include_stack), "", buf);
            return 1;
        }
        if (tcc_open(s1, buf) >= 0)
            break;
    }
    if (test) {
        tcc_close();
    } else {
        if (s1->include_stack_ptr >= s1->include_stack + 32)
            _tcc_error("#include recursion too deep");
        *s1->include_stack_ptr++ = file->prev;
        file->include_next_index = i;
        if (s1->gen_deps) {
            BufferedFile *bf = file;
            while (i == 1 && (bf = bf->prev))
                i = bf->include_next_index;
            if (s1->include_sys_deps || i - 2 < s1->nb_include_paths)
                dynarray_add(&s1->target_deps, &s1->nb_target_deps,
                    tcc_strdup(buf));
        }
        tcc_debug_bincl(s1);
    }
    return 1;
}
static int expr_preprocess(TCCState *s1)
{
    int c, t;
    int t0 = tok;
    TokenString *str;
    str = tok_str_alloc();
    pp_expr = 1;
    while (1) {
        next();
        t = tok;
        if (tok < 256) {
            if (tok == 10 || tok == (-1))
                break;
            if (tok >= 0xc8 && tok <= 0xcc)
                _tcc_error("invalid constant in preprocessor expression");
        } else if (tok == TOK_DEFINED) {
            parse_flags &= ~0x0001;
            next();
            t = tok;
            if (t == '(')
                next();
            parse_flags |= 0x0001;
            if (tok < 256)
                expect("identifier after 'defined'");
            if (s1->run_test)
                maybe_run_test(s1);
            c = 0;
            if (define_find(tok)
                || tok == TOK___HAS_INCLUDE
                || tok == TOK___HAS_INCLUDE_NEXT)
                c = 1;
            if (t == '(') {
                next();
                if (tok != ')')
                    expect("')'");
            }
            goto c_number;
        } else if (tok == TOK___HAS_INCLUDE ||
                   tok == TOK___HAS_INCLUDE_NEXT) {
            t = tok;
            next();
	    if (tok != '(')
		expect("'('");
            c = parse_include(s1, t - TOK___HAS_INCLUDE, 1);
            if (tok != ')')
                expect("')'");
            goto c_number;
        } else {
            c = 0;
        c_number:
            tok = 0xc4;
            tokc.i = c;
        }
        tok_str_add_tok(str);
    }
    if (0 == str->len)
        _tcc_error("#%s with no expression", get_tok_str(t0, 0));
    tok_str_add(str, (-1));
    pp_expr = t0;
    t = tok;
    begin_macro(str, 1);
    next();
    c = expr_const();
    if (tok != (-1))
        _tcc_error("...");
    pp_expr = 0;
    end_macro();
    tok = t;
    return c != 0;
}
static void pp_error(CString *cs)
{
    cstr_printf(cs, "bad preprocessor expression: #%s", get_tok_str(pp_expr, 0));
    macro_ptr = macro_stack->str;
    while (next(), tok != (-1))
        cstr_printf(cs, " %s", get_tok_str(tok, &tokc));
}
static void parse_define(void)
{
    Sym *s, *first, **ps;
    int v, t, varg, is_vaargs, t0;
    int saved_parse_flags = parse_flags;
    TokenString str;
    v = tok;
    if (v < 256 || v == TOK_DEFINED)
        _tcc_error("invalid macro name '%s'", get_tok_str(tok, &tokc));
    first = ((void*)0);
    t = 0;
    parse_flags = ((parse_flags & ~0x0008) | 0x0010);
    next_nomacro();
    parse_flags &= ~0x0010;
    is_vaargs = 0;
    if (tok == '(') {
        int dotid = set_idnum('.', 0);
        next_nomacro();
        ps = &first;
        if (tok != ')') for (;;) {
            varg = tok;
            next_nomacro();
            is_vaargs = 0;
            if (varg == 0xa1) {
                varg = TOK___VA_ARGS__;
                is_vaargs = 1;
            } else if (tok == 0xa1 && tcc_state->gnu_ext) {
                is_vaargs = 1;
                next_nomacro();
            }
            if (varg < 256)
        bad_list:
                _tcc_error("bad macro parameter list");
            s = sym_push2(&define_stack, varg | 0x20000000, is_vaargs, 0);
            *ps = s;
            ps = &s->next;
            if (tok == ')')
                break;
            if (tok != ',' || is_vaargs)
                goto bad_list;
            next_nomacro();
        }
        parse_flags |= 0x0010;
        next_nomacro();
        t = 1;
        set_idnum('.', dotid);
    }
    parse_flags |= 0x0020 | 0x0010 | 0x0004;
    tok_str_new(&str);
    t0 = 0;
    while (tok != 10 && tok != (-1)) {
        if (is_space(tok)) {
            str.need_spc |= 1;
        } else {
            if (0xa3 == tok) {
                if (0 == t0)
                    goto bad_twosharp;
                tok = (0xa3 | 0x20000000);
                t |= 2;
            }
            tok_str_add2_spc(&str, tok, &tokc);
            t0 = tok;
        }
        next_nomacro();
    }
    parse_flags = saved_parse_flags;
    tok_str_add(&str, 0);
    if (t0 == (0xa3 | 0x20000000))
bad_twosharp:
        _tcc_error("'##' cannot appear at either end of macro");
    define_push(v, t, str.str, first);
}
static CachedInclude *search_cached_include(TCCState *s1, const char *filename, int add)
{
    const char *s, *basename;
    unsigned int h;
    CachedInclude *e;
    int c, i, len;
    s = basename = tcc_basename(filename);
    h = 1;
    while ((c = (unsigned char)*s) != 0) {
        h = ((h) + ((h) << 5) + ((h) >> 27) + (c));
        s++;
    }
    h &= (32 - 1);
    i = s1->cached_includes_hash[h];
    for(;;) {
        if (i == 0)
            break;
        e = s1->cached_includes[i - 1];
        if (0 == strcmp(filename, e->filename))
            return e;
        if (e->once
            && 0 == strcmp(basename, tcc_basename(e->filename))
            && 0 == normalized_PATHCMP(filename, e->filename)
            )
            return e;
        i = e->hash_next;
    }
    if (!add)
        return ((void*)0);
    e = tcc_malloc(sizeof(CachedInclude) + (len = strlen(filename)));
    memcpy(e->filename, filename, len + 1);
    e->ifndef_macro = e->once = 0;
    dynarray_add(&s1->cached_includes, &s1->nb_cached_includes, e);
    e->hash_next = s1->cached_includes_hash[h];
    s1->cached_includes_hash[h] = s1->nb_cached_includes;
    return e;
}
static int pragma_parse(TCCState *s1)
{
    next_nomacro();
    if (tok == TOK_push_macro || tok == TOK_pop_macro) {
        int t = tok, v;
        Sym *s;
        if (next(), tok != '(')
            goto pragma_err;
        if (next(), tok != 0xc8)
            goto pragma_err;
        v = tok_alloc(tokc.str.data, tokc.str.size - 1)->tok;
        if (next(), tok != ')')
            goto pragma_err;
        if (t == TOK_push_macro) {
            while (((void*)0) == (s = define_find(v)))
                define_push(v, 0, ((void*)0), ((void*)0));
            s->type.ref = s;
        } else {
            for (s = define_stack; s; s = s->prev)
                if (s->v == v && s->type.ref == s) {
                    s->type.ref = ((void*)0);
                    break;
                }
        }
        if (s)
            table_ident[v - 256]->sym_define = s->d ? s : ((void*)0);
        else
            _tcc_warning("unbalanced #pragma pop_macro");
        pp_debug_tok = t, pp_debug_symv = v;
    } else if (tok == TOK_once) {
        search_cached_include(s1, file->true_filename, 1)->once = 1;
    } else if (s1->output_type == 5) {
        unget_tok(' ');
        unget_tok(TOK_PRAGMA);
        unget_tok('#');
        unget_tok(10);
        return 1;
    } else if (tok == TOK_pack) {
        next();
        skip('(');
        if (tok == TOK_ASM_pop) {
            next();
            if (s1->pack_stack_ptr <= s1->pack_stack) {
            stk_error:
                _tcc_error("out of pack stack");
            }
            s1->pack_stack_ptr--;
        } else {
            int val = 0;
            if (tok != ')') {
                if (tok == TOK_ASM_push) {
                    next();
                    if (s1->pack_stack_ptr >= s1->pack_stack + 8 - 1)
                        goto stk_error;
                    val = *s1->pack_stack_ptr++;
                    if (tok != ',')
                        goto pack_set;
                    next();
                }
                if (tok != 0xc2)
                    goto pragma_err;
                val = tokc.i;
                if (val < 1 || val > 16 || (val & (val - 1)) != 0)
                    goto pragma_err;
                next();
            }
        pack_set:
            *s1->pack_stack_ptr = val;
        }
        if (tok != ')')
            goto pragma_err;
    } else if (tok == TOK_comment) {
        char *p; int t;
        next();
        skip('(');
        t = tok;
        next();
        skip(',');
        if (tok != 0xc8)
            goto pragma_err;
        p = tcc_strdup(tokc.str.data);
        next();
        if (tok != ')')
            goto pragma_err;
        if (t == TOK_lib) {
            dynarray_add(&s1->pragma_libs, &s1->nb_pragma_libs, p);
        } else {
            if (t == TOK_option)
                tcc_set_options(s1, p);
            tcc_free(p);
        }
    } else {
        ( tcc_state->warn_num = __builtin_offsetof(TCCState, warn_all) - __builtin_offsetof(TCCState, warn_none), _tcc_warning)("#pragma %s ignored", get_tok_str(tok, &tokc));
        return 0;
    }
    next();
    return 1;
pragma_err:
    _tcc_error("malformed #pragma directive");
}
static void tccpp_putfile(const char *filename)
{
    char buf[1024];
    buf[0] = 0;
    if (!(filename[0] == '/')) {
        pstrcpy(buf, sizeof buf, file->true_filename);
        *tcc_basename(buf) = 0;
    }
    pstrcat(buf, sizeof buf, filename);
    if (0 == strcmp(file->filename, buf))
        return;
    if (file->true_filename == file->filename)
        file->true_filename = tcc_strdup(file->filename);
    pstrcpy(file->filename, sizeof file->filename, buf);
    tcc_debug_newfile(tcc_state);
}
static void preprocess(int is_bof)
{
    TCCState *s1 = tcc_state;
    int c, n, saved_parse_flags;
    char buf[1024], *q;
    Sym *s;
    saved_parse_flags = parse_flags;
    parse_flags = 0x0001
        | 0x0002
        | 0x0040
        | 0x0004
        | (parse_flags & 0x0008)
        ;
    next_nomacro();
 redo:
    switch(tok) {
    case TOK_DEFINE:
        pp_debug_tok = tok;
        next_nomacro();
        pp_debug_symv = tok;
        parse_define();
        break;
    case TOK_UNDEF:
        pp_debug_tok = tok;
        next_nomacro();
        pp_debug_symv = tok;
        s = define_find(tok);
        if (s)
            define_undef(s);
        next_nomacro();
        break;
    case TOK_INCLUDE:
    case TOK_INCLUDE_NEXT:
        parse_include(s1, tok - TOK_INCLUDE, 0);
        goto the_end;
    case TOK_IFNDEF:
        c = 1;
        goto do_ifdef;
    case TOK_IF:
        c = expr_preprocess(s1);
        goto do_if;
    case TOK_IFDEF:
        c = 0;
    do_ifdef:
        next_nomacro();
        if (tok < 256)
            _tcc_error("invalid argument for '#if%sdef'", c ? "n" : "");
        if (is_bof) {
            if (c) {
                file->ifndef_macro = tok;
            }
        }
        if (define_find(tok)
            || tok == TOK___HAS_INCLUDE
            || tok == TOK___HAS_INCLUDE_NEXT)
            c ^= 1;
        next_nomacro();
    do_if:
        if (s1->ifdef_stack_ptr >= s1->ifdef_stack + 64)
            _tcc_error("memory full (ifdef)");
        *s1->ifdef_stack_ptr++ = c;
        goto test_skip;
    case TOK_ELSE:
        next_nomacro();
        if (s1->ifdef_stack_ptr == s1->ifdef_stack)
            _tcc_error("#else without matching #if");
        if (s1->ifdef_stack_ptr[-1] & 2)
            _tcc_error("#else after #else");
        c = (s1->ifdef_stack_ptr[-1] ^= 3);
        goto test_else;
    case TOK_ELIF:
        if (s1->ifdef_stack_ptr == s1->ifdef_stack)
            _tcc_error("#elif without matching #if");
        c = s1->ifdef_stack_ptr[-1];
        if (c > 1)
            _tcc_error("#elif after #else");
        if (c == 1) {
            skip_to_eol(0);
            c = 0;
        } else {
            c = expr_preprocess(s1);
            s1->ifdef_stack_ptr[-1] = c;
        }
    test_else:
        if (s1->ifdef_stack_ptr == file->ifdef_stack_ptr + 1)
            file->ifndef_macro = 0;
    test_skip:
        if (!(c & 1)) {
            skip_to_eol(1);
            preprocess_skip();
            is_bof = 0;
            goto redo;
        }
        break;
    case TOK_ENDIF:
        next_nomacro();
        if (s1->ifdef_stack_ptr <= file->ifdef_stack_ptr)
            _tcc_error("#endif without matching #if");
        s1->ifdef_stack_ptr--;
        if (file->ifndef_macro &&
            s1->ifdef_stack_ptr == file->ifdef_stack_ptr) {
            file->ifndef_macro_saved = file->ifndef_macro;
            file->ifndef_macro = 0;
            tok_flags |= 0x0004;
        }
        break;
    case TOK_LINE:
        parse_flags &= ~0x0002;
        next();
        if (tok != 0xcd) {
    _line_err:
            _tcc_error("wrong #line format");
        }
        c = 1;
        goto _line_num;
    case 0xcd:
        if (parse_flags & 0x0008)
            goto ignore;
        c = 0;
    _line_num:
        for (n = 0, q = tokc.str.data; *q; ++q) {
            if (!isnum(*q))
                goto _line_err;
            n = n * 10 + *q - '0';
        }
        parse_flags &= ~0x0040;
        next();
        if (tok != 10) {
            if (tok != 0xce || tokc.str.data[0] != '"')
                goto _line_err;
            tokc.str.data[tokc.str.size - 2] = 0;
            tccpp_putfile(tokc.str.data + 1);
            next();
            skip_to_eol(c);
        }
        if (file->fd > 0)
            tcc_state->total_lines += file->line_num - n;
        file->line_num = n;
        break;
    case TOK_ERROR:
    case TOK_WARNING:
    {
        q = buf;
        c = skip_spaces();
        while (c != '\n' && c != (-1)) {
            if ((q - buf) < sizeof(buf) - 1)
                *q++ = c;
            c = handle_stray_noerror(0);
        }
        *q = '\0';
        if (tok == TOK_ERROR)
            _tcc_error("#error %s", buf);
        else
            _tcc_warning("#warning %s", buf);
        next_nomacro();
        break;
    }
    case TOK_PRAGMA:
        if (!pragma_parse(s1))
            goto ignore;
        break;
    case 10:
        goto the_end;
    default:
        if (saved_parse_flags & 0x0008)
            goto ignore;
        if (tok == '!' && is_bof)
            goto ignore;
        _tcc_warning("ignoring unknown preprocessing directive #%s", get_tok_str(tok, &tokc));
    ignore:
        skip_to_eol(0);
        goto the_end;
    }
    skip_to_eol(1);
 the_end:
    parse_flags = saved_parse_flags;
}
static void parse_escape_string(CString *outstr, const uint8_t *buf, int is_long)
{
    int c, n, i;
    const uint8_t *p;
    p = buf;
    for(;;) {
        c = *p;
        if (c == '\0')
            break;
        if (c == '\\') {
            p++;
            c = *p;
            switch(c) {
            case '0': case '1': case '2': case '3':
            case '4': case '5': case '6': case '7':
                n = c - '0';
                p++;
                c = *p;
                if (isoct(c)) {
                    n = n * 8 + c - '0';
                    p++;
                    c = *p;
                    if (isoct(c)) {
                        n = n * 8 + c - '0';
                        p++;
                    }
                }
                c = n;
                goto add_char_nonext;
            case 'x': i = 0; goto parse_hex_or_ucn;
            case 'u': i = 4; goto parse_hex_or_ucn;
            case 'U': i = 8; goto parse_hex_or_ucn;
    parse_hex_or_ucn:
                p++;
                n = 0;
                do {
                    c = *p;
                    if (c >= 'a' && c <= 'f')
                        c = c - 'a' + 10;
                    else if (c >= 'A' && c <= 'F')
                        c = c - 'A' + 10;
                    else if (isnum(c))
                        c = c - '0';
                    else if (i >= 0)
                        expect("more hex digits in universal-character-name");
                    else
                        goto add_hex_or_ucn;
                    n = (unsigned) n * 16 + c;
                    p++;
                } while (--i);
		if (is_long) {
    add_hex_or_ucn:
                    c = n;
		    goto add_char_nonext;
		}
                cstr_u8cat(outstr, n);
                continue;
            case 'a':
                c = '\a';
                break;
            case 'b':
                c = '\b';
                break;
            case 'f':
                c = '\f';
                break;
            case 'n':
                c = '\n';
                break;
            case 'r':
                c = '\r';
                break;
            case 't':
                c = '\t';
                break;
            case 'v':
                c = '\v';
                break;
            case 'e':
                if (!tcc_state->gnu_ext)
                    goto invalid_escape;
                c = 27;
                break;
            case '\'':
            case '\"':
            case '\\':
            case '?':
                break;
            default:
            invalid_escape:
                if (c >= '!' && c <= '~')
                    _tcc_warning("unknown escape sequence: \'\\%c\'", c);
                else
                    _tcc_warning("unknown escape sequence: \'\\x%x\'", c);
                break;
            }
        } else if (is_long && c >= 0x80) {
            int cont;
            int skip;
            int i;
            if (c < 0xC2) {
	            skip = 1; goto invalid_utf8_sequence;
            } else if (c <= 0xDF) {
	            cont = 1; n = c & 0x1f;
            } else if (c <= 0xEF) {
	            cont = 2; n = c & 0xf;
            } else if (c <= 0xF4) {
	            cont = 3; n = c & 0x7;
            } else {
	            skip = 1; goto invalid_utf8_sequence;
            }
            for (i = 1; i <= cont; i++) {
                int l = 0x80, h = 0xBF;
                if (i == 1) {
                    switch (c) {
                    case 0xE0: l = 0xA0; break;
                    case 0xED: h = 0x9F; break;
                    case 0xF0: l = 0x90; break;
                    case 0xF4: h = 0x8F; break;
                    }
                }
                if (p[i] < l || p[i] > h) {
                    skip = i; goto invalid_utf8_sequence;
                }
                n = (n << 6) | (p[i] & 0x3f);
            }
            p += 1 + cont;
            c = n;
            goto add_char_nonext;
        invalid_utf8_sequence:
            _tcc_warning("ill-formed UTF-8 subsequence starting with: \'\\x%x\'", c);
            c = 0xFFFD;
            p += skip;
            goto add_char_nonext;
        }
        p++;
    add_char_nonext:
        if (!is_long)
            cstr_ccat(outstr, c);
        else {
            if (c < 0x10000) {
                cstr_wccat(outstr, c);
            } else {
                c -= 0x10000;
                cstr_wccat(outstr, (c >> 10) + 0xD800);
                cstr_wccat(outstr, (c & 0x3FF) + 0xDC00);
            }
        }
    }
    if (!is_long)
        cstr_ccat(outstr, '\0');
    else
        cstr_wccat(outstr, '\0');
}
static void parse_string(const char *s, int len)
{
    uint8_t buf[1000], *p = buf;
    int is_long, sep;
    if ((is_long = *s == 'L'))
        ++s, --len;
    sep = *s++;
    len -= 2;
    if (len >= sizeof buf)
        p = tcc_malloc(len + 1);
    memcpy(p, s, len);
    p[len] = 0;
    cstr_reset(&tokcstr);
    parse_escape_string(&tokcstr, p, is_long);
    if (p != buf)
        tcc_free(p);
    if (sep == '\'') {
        int char_size, i, n, c;
        if (!is_long)
            tok = 0xc0, char_size = 1;
        else
            tok = 0xc1, char_size = sizeof(nwchar_t);
        n = tokcstr.size / char_size - 1;
        if (n < 1)
            _tcc_error("empty character constant");
        if (n > 1)
            ( tcc_state->warn_num = __builtin_offsetof(TCCState, warn_all) - __builtin_offsetof(TCCState, warn_none), _tcc_warning)("multi-character character constant");
        for (c = i = 0; i < n; ++i) {
            if (is_long)
                c = ((nwchar_t *)tokcstr.data)[i];
            else
                c = (c << 8) | ((char *)tokcstr.data)[i];
        }
        tokc.i = c;
    } else {
        tokc.str.size = tokcstr.size;
        tokc.str.data = tokcstr.data;
        if (!is_long)
            tok = 0xc8;
        else
            tok = 0xc9;
    }
}
static int bn_lshift(unsigned int *bn, int shift, int or_val)
{
    int i;
    unsigned int v;
    if (bn[4 - 1] >> (32 - shift))
	return shift;
    for(i=0;i<4;i++) {
        v = bn[i];
        bn[i] = (v << shift) | or_val;
        or_val = v >> (32 - shift);
    }
    return 0;
}
static void bn_zero(unsigned int *bn)
{
    int i;
    for(i=0;i<4;i++) {
        bn[i] = 0;
    }
}
static void parse_number(const char *p)
{
    int b, t, shift, frac_bits, s, exp_val, ch;
    char *q;
    unsigned int bn[4];
    long double d;
    q = token_buf;
    ch = *p++;
    t = ch;
    ch = *p++;
    *q++ = t;
    b = 10;
    if (t == '.') {
        goto float_frac_parse;
    } else if (t == '0') {
        if (ch == 'x' || ch == 'X') {
            q--;
            ch = *p++;
            b = 16;
        } else if (tcc_state->tcc_ext && (ch == 'b' || ch == 'B')) {
            q--;
            ch = *p++;
            b = 2;
        }
    }
    while (1) {
        if (ch >= 'a' && ch <= 'f')
            t = ch - 'a' + 10;
        else if (ch >= 'A' && ch <= 'F')
            t = ch - 'A' + 10;
        else if (isnum(ch))
            t = ch - '0';
        else
            break;
        if (t >= b)
            break;
        if (q >= token_buf + 1024) {
        num_too_long:
            _tcc_error("number too long");
        }
        *q++ = ch;
        ch = *p++;
    }
    if (ch == '.' ||
        ((ch == 'e' || ch == 'E') && b == 10) ||
        ((ch == 'p' || ch == 'P') && (b == 16 || b == 2))) {
        if (b != 10) {
            frac_bits = 0;
            *q = '\0';
            if (b == 16)
                shift = 4;
            else
                shift = 1;
            bn_zero(bn);
            q = token_buf;
            while (1) {
                t = *q++;
                if (t == '\0') {
                    break;
                } else if (t >= 'a') {
                    t = t - 'a' + 10;
                } else if (t >= 'A') {
                    t = t - 'A' + 10;
                } else {
                    t = t - '0';
                }
                frac_bits -= bn_lshift(bn, shift, t);
            }
            if (ch == '.') {
                ch = *p++;
                while (1) {
                    t = ch;
                    if (t >= 'a' && t <= 'f') {
                        t = t - 'a' + 10;
                    } else if (t >= 'A' && t <= 'F') {
                        t = t - 'A' + 10;
                    } else if (t >= '0' && t <= '9') {
                        t = t - '0';
                    } else {
                        break;
                    }
                    if (t >= b)
                        _tcc_error("invalid digit");
                    frac_bits -= bn_lshift(bn, shift, t);
                    frac_bits += shift;
                    ch = *p++;
                }
            }
            if (ch != 'p' && ch != 'P')
                expect("exponent");
            ch = *p++;
            s = 1;
            exp_val = 0;
            if (ch == '+') {
                ch = *p++;
            } else if (ch == '-') {
                s = -1;
                ch = *p++;
            }
            if (ch < '0' || ch > '9')
                expect("exponent digits");
            while (ch >= '0' && ch <= '9') {
		if (exp_val < 100000000)
                    exp_val = exp_val * 10 + ch - '0';
                ch = *p++;
            }
            exp_val = exp_val * s;
            d = (long double)bn[3] * 79228162514264337593543950336.0L +
	        (long double)bn[2] * 18446744073709551616.0L +
	        (long double)bn[1] * 4294967296.0L +
	        (long double)bn[0];
            d = ldexpl(d, exp_val - frac_bits);
            t = toup(ch);
            if (t == 'F') {
                ch = *p++;
                tok = 0xca;
                tokc.f = (float)d;
            } else if (t == 'L') {
                ch = *p++;
                tok = 0xcc;
                tokc.ld = d;
            } else {
                tok = 0xcb;
                tokc.d = (double)d;
            }
        } else {
            if (ch == '.') {
                if (q >= token_buf + 1024)
                    goto num_too_long;
                *q++ = ch;
                ch = *p++;
            float_frac_parse:
                while (ch >= '0' && ch <= '9') {
                    if (q >= token_buf + 1024)
                        goto num_too_long;
                    *q++ = ch;
                    ch = *p++;
                }
            }
            if (ch == 'e' || ch == 'E') {
                if (q >= token_buf + 1024)
                    goto num_too_long;
                *q++ = ch;
                ch = *p++;
                if (ch == '-' || ch == '+') {
                    if (q >= token_buf + 1024)
                        goto num_too_long;
                    *q++ = ch;
                    ch = *p++;
                }
                if (ch < '0' || ch > '9')
                    expect("exponent digits");
                while (ch >= '0' && ch <= '9') {
                    if (q >= token_buf + 1024)
                        goto num_too_long;
                    *q++ = ch;
                    ch = *p++;
                }
            }
            *q = '\0';
            t = toup(ch);
            (*__errno()) = 0;
            if (t == 'F') {
                ch = *p++;
                tok = 0xca;
                tokc.f = strtof(token_buf, ((void*)0));
            } else if (t == 'L') {
                ch = *p++;
                tok = 0xcc;
                tokc.ld = strtold(token_buf, ((void*)0));
            } else {
                tok = 0xcb;
                tokc.d = strtod(token_buf, ((void*)0));
            }
        }
    } else {
        unsigned long long n, n1;
        int lcount, ucount, ov = 0;
        const char *p1;
        *q = '\0';
        q = token_buf;
        if (b == 10 && *q == '0') {
            b = 8;
            q++;
        }
        n = 0;
        while(1) {
            t = *q++;
            if (t == '\0')
                break;
            else if (t >= 'a')
                t = t - 'a' + 10;
            else if (t >= 'A')
                t = t - 'A' + 10;
            else
                t = t - '0';
            if (t >= b)
                _tcc_error("invalid digit");
            n1 = n;
            n = n * b + t;
            if (n1 >= 0x1000000000000000ULL && n / b != n1)
                ov = 1;
        }
        lcount = ucount = 0;
        p1 = p;
        for(;;) {
            t = toup(ch);
            if (t == 'L') {
                if (lcount >= 2)
                    _tcc_error("three 'l's in integer constant");
                if (lcount && *(p - 1) != ch)
                    _tcc_error("incorrect integer suffix: %s", p1);
                lcount++;
                ch = *p++;
            } else if (t == 'U') {
                if (ucount >= 1)
                    _tcc_error("two 'u's in integer constant");
                ucount++;
                ch = *p++;
            } else {
                break;
            }
        }
        if (pp_expr)
            lcount = 2;
        if (ucount == 0 && b == 10) {
            if (lcount <= (4 == 4)) {
                if (n >= 0x80000000U)
                    lcount = (4 == 4) + 1;
            }
            if (n >= 0x8000000000000000ULL)
                ov = 1, ucount = 1;
        } else {
            if (lcount <= (4 == 4)) {
                if (n >= 0x100000000ULL)
                    lcount = (4 == 4) + 1;
                else if (n >= 0x80000000U)
                    ucount = 1;
            }
            if (n >= 0x8000000000000000ULL)
                ucount = 1;
        }
        if (ov)
            _tcc_warning("integer constant overflow");
        tok = 0xc2;
	if (lcount) {
            tok = 0xc6;
            if (lcount == 2)
                tok = 0xc4;
	}
	if (ucount)
	    ++tok;
        tokc.i = n;
    }
    if (ch)
        _tcc_error("invalid number");
}
static void next_nomacro(void)
{
    int t, c, is_long, len;
    TokenSym *ts;
    uint8_t *p, *p1;
    unsigned int h;
    p = file->buf_ptr;
 redo_no_start:
    c = *p;
    switch(c) {
    case ' ':
    case '\t':
        tok = c;
        p++;
 maybe_space:
        if (parse_flags & 0x0010)
            goto keep_tok_flags;
        while (isidnum_table[*p - (-1)] & 1)
            ++p;
        goto redo_no_start;
    case '\f':
    case '\v':
    case '\r':
        p++;
        goto redo_no_start;
    case '\\':
        c = handle_stray(&p);
        if (c == '\\')
            goto parse_simple;
        if (c == (-1)) {
            TCCState *s1 = tcc_state;
            if (!(tok_flags & 0x0001)) {
                goto maybe_newline;
            } else if (!(parse_flags & 0x0001)) {
                tok = (-1);
            } else if (s1->ifdef_stack_ptr != file->ifdef_stack_ptr) {
                _tcc_error("missing #endif");
            } else if (s1->include_stack_ptr == s1->include_stack) {
                tok = (-1);
            } else {
                if (tok_flags & 0x0004) {
                    search_cached_include(s1, file->true_filename, 1)
                        ->ifndef_macro = file->ifndef_macro_saved;
                    tok_flags &= ~0x0004;
                }
                tcc_debug_eincl(tcc_state);
                tcc_close();
                s1->include_stack_ptr--;
                p = file->buf_ptr;
                goto maybe_newline;
            }
        } else {
            goto redo_no_start;
        }
        break;
    case '\n':
        file->line_num++;
        p++;
maybe_newline:
        tok_flags |= 0x0001;
        if (0 == (parse_flags & 0x0004))
            goto redo_no_start;
        tok = 10;
        goto keep_tok_flags;
    case '#':
        { c = *++p; if (c == '\\') c = handle_stray(&p); };
        if ((tok_flags & 0x0001) &&
            (parse_flags & 0x0001)) {
            tok_flags &= ~0x0001;
            file->buf_ptr = p;
            preprocess(tok_flags & 0x0002);
            p = file->buf_ptr;
            goto maybe_newline;
        } else {
            if (c == '#') {
                p++;
                tok = 0xa3;
            } else {
                if (parse_flags & 0x0008) {
                    p = parse_line_comment(p - 1);
                    goto redo_no_start;
                } else
                {
                    tok = '#';
                }
            }
        }
        break;
    case '$':
        if (!(isidnum_table['$' - (-1)] & 2)
         || (parse_flags & 0x0008))
            goto parse_simple;
    case 'a': case 'b': case 'c': case 'd':
    case 'e': case 'f': case 'g': case 'h':
    case 'i': case 'j': case 'k': case 'l':
    case 'm': case 'n': case 'o': case 'p':
    case 'q': case 'r': case 's': case 't':
    case 'u': case 'v': case 'w': case 'x':
    case 'y': case 'z':
    case 'A': case 'B': case 'C': case 'D':
    case 'E': case 'F': case 'G': case 'H':
    case 'I': case 'J': case 'K':
    case 'M': case 'N': case 'O': case 'P':
    case 'Q': case 'R': case 'S': case 'T':
    case 'U': case 'V': case 'W': case 'X':
    case 'Y': case 'Z':
    case '_':
    parse_ident_fast:
        p1 = p;
        h = 1;
        h = ((h) + ((h) << 5) + ((h) >> 27) + (c));
        while (c = *++p, isidnum_table[c - (-1)] & (2|4))
            h = ((h) + ((h) << 5) + ((h) >> 27) + (c));
        len = p - p1;
        if (c != '\\') {
            TokenSym **pts;
            h &= (16384 - 1);
            pts = &hash_ident[h];
            for(;;) {
                ts = *pts;
                if (!ts)
                    break;
                if (ts->len == len && !memcmp(ts->str, p1, len))
                    goto token_found;
                pts = &(ts->hash_next);
            }
            ts = tok_alloc_new(pts, (char *) p1, len);
        token_found: ;
        } else {
            cstr_reset(&tokcstr);
            cstr_cat(&tokcstr, (char *) p1, len);
            p--;
            { c = *++p; if (c == '\\') c = handle_stray(&p); };
            while (isidnum_table[c - (-1)] & (2|4))
            {
                cstr_ccat(&tokcstr, c);
                { c = *++p; if (c == '\\') c = handle_stray(&p); };
            }
            ts = tok_alloc(tokcstr.data, tokcstr.size);
        }
        tok = ts->tok;
        break;
    case 'L':
        t = p[1];
        if (t == '\'' || t == '\"' || t == '\\') {
            { c = *++p; if (c == '\\') c = handle_stray(&p); };
            if (c == '\'' || c == '\"') {
                is_long = 1;
                goto str_const;
            }
            *--p = c = 'L';
        }
        goto parse_ident_fast;
    case '0': case '1': case '2': case '3':
    case '4': case '5': case '6': case '7':
    case '8': case '9':
        t = c;
        { c = *++p; if (c == '\\') c = handle_stray(&p); };
    parse_num:
        cstr_reset(&tokcstr);
        for(;;) {
            cstr_ccat(&tokcstr, t);
            if (!((isidnum_table[c - (-1)] & (2|4))
                  || c == '.'
                  || ((c == '+' || c == '-')
                      && (((t == 'e' || t == 'E')
                            && !(parse_flags & 0x0008
                                && ((char*)tokcstr.data)[0] == '0'
                                && toup(((char*)tokcstr.data)[1]) == 'X'))
                          || t == 'p' || t == 'P'))))
                break;
            t = c;
            { c = *++p; if (c == '\\') c = handle_stray(&p); };
        }
        cstr_ccat(&tokcstr, '\0');
        tokc.str.size = tokcstr.size;
        tokc.str.data = tokcstr.data;
        tok = 0xcd;
        break;
    case '.':
        { c = *++p; if (c == '\\') c = handle_stray(&p); };
        if (isnum(c)) {
            t = '.';
            goto parse_num;
        } else if ((isidnum_table['.' - (-1)] & 2)
                   && (isidnum_table[c - (-1)] & (2|4))) {
            *--p = c = '.';
            goto parse_ident_fast;
        } else if (c == '.') {
            { c = *++p; if (c == '\\') c = handle_stray(&p); };
            if (c == '.') {
                p++;
                tok = 0xa1;
            } else {
                *--p = '.';
                tok = '.';
            }
        } else {
            tok = '.';
        }
        break;
    case '\'':
    case '\"':
        is_long = 0;
    str_const:
        cstr_reset(&tokcstr);
        if (is_long)
            cstr_ccat(&tokcstr, 'L');
        cstr_ccat(&tokcstr, c);
        p = parse_pp_string(p, c, &tokcstr);
        cstr_ccat(&tokcstr, c);
        cstr_ccat(&tokcstr, '\0');
        tokc.str.size = tokcstr.size;
        tokc.str.data = tokcstr.data;
        tok = 0xce;
        break;
    case '<':
        { c = *++p; if (c == '\\') c = handle_stray(&p); };
        if (c == '=') {
            p++;
            tok = 0x9e;
        } else if (c == '<') {
            { c = *++p; if (c == '\\') c = handle_stray(&p); };
            if (c == '=') {
                p++;
                tok = 0xb8;
            } else {
                tok = '<';
            }
        } else {
            tok = 0x9c;
        }
        break;
    case '>':
        { c = *++p; if (c == '\\') c = handle_stray(&p); };
        if (c == '=') {
            p++;
            tok = 0x9d;
        } else if (c == '>') {
            { c = *++p; if (c == '\\') c = handle_stray(&p); };
            if (c == '=') {
                p++;
                tok = 0xb9;
            } else {
                tok = '>';
            }
        } else {
            tok = 0x9f;
        }
        break;
    case '&':
        { c = *++p; if (c == '\\') c = handle_stray(&p); };
        if (c == '&') {
            p++;
            tok = 0x90;
        } else if (c == '=') {
            p++;
            tok = 0xb5;
        } else {
            tok = '&';
        }
        break;
    case '|':
        { c = *++p; if (c == '\\') c = handle_stray(&p); };
        if (c == '|') {
            p++;
            tok = 0x91;
        } else if (c == '=') {
            p++;
            tok = 0xb6;
        } else {
            tok = '|';
        }
        break;
    case '+':
        { c = *++p; if (c == '\\') c = handle_stray(&p); };
        if (c == '+') {
            p++;
            tok = 0x82;
        } else if (c == '=') {
            p++;
            tok = 0xb0;
        } else {
            tok = '+';
        }
        break;
    case '-':
        { c = *++p; if (c == '\\') c = handle_stray(&p); };
        if (c == '-') {
            p++;
            tok = 0x80;
        } else if (c == '=') {
            p++;
            tok = 0xb1;
        } else if (c == '>') {
            p++;
            tok = 0xa0;
        } else {
            tok = '-';
        }
        break;
    case '!': { c = *++p; if (c == '\\') c = handle_stray(&p); }; if (c == '=') { p++; tok = 0x95; } else { tok = '!'; } break;
    case '=': { c = *++p; if (c == '\\') c = handle_stray(&p); }; if (c == '=') { p++; tok = 0x94; } else { tok = '='; } break;
    case '*': { c = *++p; if (c == '\\') c = handle_stray(&p); }; if (c == '=') { p++; tok = 0xb2; } else { tok = '*'; } break;
    case '%': { c = *++p; if (c == '\\') c = handle_stray(&p); }; if (c == '=') { p++; tok = 0xb4; } else { tok = '%'; } break;
    case '^': { c = *++p; if (c == '\\') c = handle_stray(&p); }; if (c == '=') { p++; tok = 0xb7; } else { tok = '^'; } break;
    case '/':
        { c = *++p; if (c == '\\') c = handle_stray(&p); };
        if (c == '*') {
            p = parse_comment(p);
            tok = ' ';
            goto maybe_space;
        } else if (c == '/') {
            p = parse_line_comment(p);
            tok = ' ';
            goto maybe_space;
        } else if (c == '=') {
            p++;
            tok = 0xb3;
        } else {
            tok = '/';
        }
        break;
    case '@':
    case '(':
    case ')':
    case '[':
    case ']':
    case '{':
    case '}':
    case ',':
    case ';':
    case ':':
    case '?':
    case '~':
    parse_simple:
        tok = c;
        p++;
        break;
    case 0xEF:
        if (p[1] == 0xBB && p[2] == 0xBF && p == file->buffer) {
            p += 3;
            goto redo_no_start;
        }
    default:
        if (c >= 0x80 && c <= 0xFF)
	    goto parse_ident_fast;
        if (parse_flags & 0x0008)
            goto parse_simple;
        _tcc_error("unrecognized character \\x%02x", c);
        break;
    }
    tok_flags = 0;
keep_tok_flags:
    file->buf_ptr = p;
}
static int macro_subst(
    TokenString *tok_str,
    Sym **nested_list,
    const int *macro_str
    );
static int *macro_arg_subst(Sym **nested_list, const int *macro_str, Sym *args)
{
    int t, t0, t1, t2, n;
    const int *st;
    Sym *s;
    CValue cval;
    TokenString str;
    tok_str_new(&str);
    t0 = t1 = 0;
    while(1) {
        do { int _t = **(&macro_str); if ((_t >= 0xc0 && _t <= 0xcf)) tok_get(&t, &macro_str, &cval); else *(&t) = _t, ++*(&macro_str); } while (0);
        if (!t)
            break;
        if (t == '#') {
            do t = *macro_str++; while (t == ' ');
            s = sym_find2(args, t);
            if (s) {
                cstr_reset(&tokcstr);
                cstr_ccat(&tokcstr, '\"');
                st = s->d;
                while (*st != (-1)) {
                    const char *s;
                    do { int _t = **(&st); if ((_t >= 0xc0 && _t <= 0xcf)) tok_get(&t, &st, &cval); else *(&t) = _t, ++*(&st); } while (0);
                    s = get_tok_str(t, &cval);
                    while (*s) {
                        if (t == 0xce && *s != '\'')
                            add_char(&tokcstr, *s);
                        else
                            cstr_ccat(&tokcstr, *s);
                        ++s;
                    }
                }
                cstr_ccat(&tokcstr, '\"');
                cstr_ccat(&tokcstr, '\0');
                cval.str.size = tokcstr.size;
                cval.str.data = tokcstr.data;
                tok_str_add2(&str, 0xce, &cval);
            } else {
                expect("macro parameter after '#'");
            }
        } else if (t >= 256) {
            s = sym_find2(args, t);
            if (s) {
                st = s->d;
                n = 0;
                while ((t2 = macro_str[n]) == ' ')
                    ++n;
                if (t2 == (0xa3 | 0x20000000) || t1 == (0xa3 | 0x20000000)) {
                    if (t1 == (0xa3 | 0x20000000) && t0 == ',' && tcc_state->gnu_ext && s->type.t) {
                        int c = str.str[str.len - 1];
                        while (str.str[--str.len] != ',')
                            ;
                        if (*st == (-1)) {
                        } else {
                            str.len++;
                            if (c == ' ')
                                str.str[str.len++] = c;
                            goto add_var;
                        }
                    } else {
                        if (*st == (-1))
                            tok_str_add(&str, 0xa4);
                    }
                } else {
            add_var:
		    if (!s->e) {
			TokenString str2;
			tok_str_new(&str2);
			macro_subst(&str2, nested_list, st);
			tok_str_add(&str2, (-1));
			s->e = str2.str;
		    }
		    st = s->e;
                }
                while (*st != (-1)) {
                    do { int _t = **(&st); if ((_t >= 0xc0 && _t <= 0xcf)) tok_get(&t2, &st, &cval); else *(&t2) = _t, ++*(&st); } while (0);
                    tok_str_add2(&str, t2, &cval);
                }
            } else {
                tok_str_add(&str, t);
            }
        } else {
            tok_str_add2(&str, t, &cval);
        }
        if (t != ' ')
            t0 = t1, t1 = t;
    }
    tok_str_add(&str, 0);
    ;
    return str.str;
}
static inline int *macro_twosharps(const int *ptr0)
{
    int t1, t2, n, l;
    CValue cv1, cv2;
    TokenString macro_str1;
    const int *ptr;
    tok_str_new(&macro_str1);
    cstr_reset(&tokcstr);
    for (ptr = ptr0;;) {
        do { int _t = **(&ptr); if ((_t >= 0xc0 && _t <= 0xcf)) tok_get(&t1, &ptr, &cv1); else *(&t1) = _t, ++*(&ptr); } while (0);
        if (t1 == 0)
            break;
        for (;;) {
            n = 0;
            while ((t2 = ptr[n]) == ' ')
                ++n;
            if (t2 != (0xa3 | 0x20000000))
                break;
            ptr += n;
            while ((t2 = *++ptr) == ' ' || t2 == (0xa3 | 0x20000000))
                ;
            do { int _t = **(&ptr); if ((_t >= 0xc0 && _t <= 0xcf)) tok_get(&t2, &ptr, &cv2); else *(&t2) = _t, ++*(&ptr); } while (0);
            if (t2 == 0xa4)
                continue;
            if (t1 != 0xa4) {
                cstr_cat(&tokcstr, get_tok_str(t1, &cv1), -1);
                t1 = 0xa4;
            }
            cstr_cat(&tokcstr, get_tok_str(t2, &cv2), -1);
        }
        if (tokcstr.size) {
            cstr_ccat(&tokcstr, 0);
            tcc_open_bf(tcc_state, ":paste:", tokcstr.size);
            memcpy(file->buffer, tokcstr.data, tokcstr.size);
            tok_flags = 0;
            for (n = 0;;n = l) {
                next_nomacro();
                tok_str_add2(&macro_str1, tok, &tokc);
                if (*file->buf_ptr == 0)
                    break;
                tok_str_add(&macro_str1, ' ');
                l = file->buf_ptr - file->buffer;
                _tcc_warning("pasting \"%.*s\" and \"%s\" does not give a valid"
                    " preprocessing token", l - n, file->buffer + n, file->buf_ptr);
            }
            tcc_close();
            cstr_reset(&tokcstr);
        }
        if (t1 != 0xa4)
            tok_str_add2(&macro_str1, t1, &cv1);
    }
    tok_str_add(&macro_str1, 0);
    ;
    return macro_str1.str;
}
static int peek_file (TokenString *ws_str)
{
    uint8_t *p = file->buf_ptr - 1;
    int c;
    for (;;) {
        { c = *++p; if (c == '\\') c = handle_stray(&p); };
        switch (c) {
        case '/':
            { c = *++p; if (c == '\\') c = handle_stray(&p); };
            if (c == '*')
                p = parse_comment(p);
            else if (c == '/')
                p = parse_line_comment(p);
            else {
                c = *--p = '/';
                goto leave;
            }
            --p, c = ' ';
            break;
        case ' ': case '\t':
            break;
        case '\f': case '\v': case '\r':
            continue;
        case '\n':
            file->line_num++, tok_flags |= 0x0001;
            break;
        default: leave:
            file->buf_ptr = p;
            return c;
        }
        if (ws_str)
            tok_str_add(ws_str, c);
    }
}
static int next_argstream(Sym **nested_list, TokenString *ws_str)
{
    int t;
    Sym *sa;
    while (macro_ptr) {
        const int *m = macro_ptr;
        while ((t = *m) != 0) {
            if (ws_str) {
                if (t != ' ')
                    return t;
                ++m;
            } else {
                do { int _t = **(&macro_ptr); if ((_t >= 0xc0 && _t <= 0xcf)) tok_get(&tok, &macro_ptr, &tokc); else *(&tok) = _t, ++*(&macro_ptr); } while (0);
                return tok;
            }
        }
        end_macro();
        sa = *nested_list;
        if (sa)
            *nested_list = sa->prev, sym_free(sa);
    }
    if (ws_str) {
        return peek_file(ws_str);
    } else {
        next_nomacro();
        if (tok == '\t' || tok == 10)
            tok = ' ';
        return tok;
    }
}
static int macro_subst_tok(
    TokenString *tok_str,
    Sym **nested_list,
    Sym *s)
{
    int t;
    int v = s->v;
    ;
    if (s->d) {
        int *mstr = s->d;
        int *jstr;
        Sym *sa;
        int ret;
        if (s->type.t & 1) {
            int saved_parse_flags = parse_flags;
            TokenString str;
            int parlevel, i;
            Sym *sa1, *args;
            parse_flags |= 0x0010 | 0x0004
                | 0x0020;
            tok_str_new(&str);
            t = next_argstream(nested_list, &str);
            if (t != '(') {
                parse_flags = saved_parse_flags;
                tok_str_add2_spc(tok_str, v, 0);
                if (parse_flags & 0x0010)
                    for (i = 0; i < str.len; i++)
                        tok_str_add(tok_str, str.str[i]);
                tok_str_free_str(str.str);
                return 0;
            } else {
                tok_str_free_str(str.str);
            }
            args = ((void*)0);
            sa = s->next;
            i = 2;
            for(;;) {
                do {
                    t = next_argstream(nested_list, ((void*)0));
                } while (t == ' ' || --i);
                if (!sa) {
                    if (t == ')')
                        break;
                    _tcc_error("macro '%s' used with too many args",
                        get_tok_str(v, 0));
                }
            empty_arg:
                tok_str_new(&str);
                parlevel = 0;
                while (parlevel > 0
                        || (t != ')' && (t != ',' || sa->type.t))) {
                    if (t == (-1))
                        _tcc_error("EOF in invocation of macro '%s'",
                            get_tok_str(v, 0));
                    if (t == '(')
                        parlevel++;
                    if (t == ')')
                        parlevel--;
                    if (t == ' ')
                        str.need_spc |= 1;
                    else
                        tok_str_add2_spc(&str, t, &tokc);
                    t = next_argstream(nested_list, ((void*)0));
                }
                tok_str_add(&str, (-1));
                sa1 = sym_push2(&args, sa->v & ~0x20000000, sa->type.t, 0);
                sa1->d = str.str;
                sa = sa->next;
                if (t == ')') {
                    if (!sa)
                        break;
                    if (sa->type.t && tcc_state->gnu_ext)
                        goto empty_arg;
                    _tcc_error("macro '%s' used with too few args",
                        get_tok_str(v, 0));
                }
                i = 1;
            }
            mstr = macro_arg_subst(nested_list, mstr, args);
            sa = args;
            while (sa) {
                sa1 = sa->prev;
                tok_str_free_str(sa->d);
                tok_str_free_str(sa->e);
                sym_free(sa);
                sa = sa1;
            }
            parse_flags = saved_parse_flags;
        }
        jstr = mstr;
        if (s->type.t & 2)
            jstr = macro_twosharps(mstr);
        sa = sym_push2(nested_list, v, 0, 0);
        ret = macro_subst(tok_str, nested_list, jstr);
        if (sa == *nested_list)
            *nested_list = sa->prev, sym_free(sa);
        if (jstr != mstr)
            tok_str_free_str(jstr);
        if (mstr != s->d)
            tok_str_free_str(mstr);
        return ret;
    } else {
        CValue cval;
        char buf[32], *cstrval = buf;
        if (v == TOK___LINE__ || v == TOK___COUNTER__) {
            t = v == TOK___LINE__ ? file->line_num : pp_counter++;
            snprintf(buf, sizeof(buf), "%d", t);
            t = 0xcd;
            goto add_cstr1;
        } else if (v == TOK___FILE__) {
            cstrval = file->filename;
            goto add_cstr;
        } else if (v == TOK___DATE__ || v == TOK___TIME__) {
            time_t ti;
            struct tm *tm;
            time(&ti);
            tm = localtime(&ti);
            if (v == TOK___DATE__) {
                static char const ab_month_name[12][4] = {
                    "Jan", "Feb", "Mar", "Apr", "May", "Jun",
                    "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"
                };
                snprintf(buf, sizeof(buf), "%s %2d %d",
                    ab_month_name[tm->tm_mon], tm->tm_mday, tm->tm_year + 1900);
            } else {
                snprintf(buf, sizeof(buf), "%02d:%02d:%02d",
                    tm->tm_hour, tm->tm_min, tm->tm_sec);
            }
        add_cstr:
            t = 0xc8;
        add_cstr1:
            cval.str.size = strlen(cstrval) + 1;
            cval.str.data = cstrval;
            tok_str_add2_spc(tok_str, t, &cval);
        }
        return 0;
    }
}
static int macro_subst(
    TokenString *tok_str,
    Sym **nested_list,
    const int *macro_str
    )
{
    Sym *s;
    int t, nosubst = 0;
    CValue cval;
    TokenString *str;
    while (1) {
        do { int _t = **(&macro_str); if ((_t >= 0xc0 && _t <= 0xcf)) tok_get(&t, &macro_str, &cval); else *(&t) = _t, ++*(&macro_str); } while (0);
        if (t == 0 || t == (-1))
            break;
        if (t >= 256) {
            s = define_find(t);
            if (s == ((void*)0) || nosubst)
                goto no_subst;
            if (sym_find2(*nested_list, t)) {
                t |= 0x20000000;
                goto no_subst;
            }
            str = tok_str_alloc();
            str->str = (int*)macro_str;
            begin_macro(str, 2);
            nosubst = macro_subst_tok(tok_str, nested_list, s);
            if (macro_stack != str) {
                break;
            }
            macro_str = macro_ptr;
            end_macro ();
        } else if (t == ' ') {
            if (parse_flags & 0x0010)
                tok_str->need_spc |= 1;
        } else {
    no_subst:
            tok_str_add2_spc(tok_str, t, &cval);
            if (nosubst && t != '(')
                nosubst = 0;
            if (t == TOK_DEFINED && pp_expr)
                nosubst = 1;
        }
    }
    return nosubst;
}
static void next(void)
{
    int t;
    while (macro_ptr) {
redo:
        t = *macro_ptr;
        if ((t >= 0xc0 && t <= 0xcf)) {
            tok_get(&tok, &macro_ptr, &tokc);
            if (t == 0xcf) {
                file->line_num = tokc.i;
                goto redo;
            }
            goto convert;
        } else if (t == 0) {
            end_macro();
            continue;
        } else if (t == (-1)) {
        } else {
            ++macro_ptr;
            t &= ~0x20000000;
            if (t == '\\') {
                if (!(parse_flags & 0x0020))
                    _tcc_error("stray '\\' in program");
            }
        }
        tok = t;
        return;
    }
    next_nomacro();
    t = tok;
    if (t >= 256 && (parse_flags & 0x0001)) {
        Sym *s = define_find(t);
        if (s) {
            Sym *nested_list = ((void*)0);
            macro_subst_tok(&tokstr_buf, &nested_list, s);
            tok_str_add(&tokstr_buf, 0);
            begin_macro(&tokstr_buf, 0);
            goto redo;
        }
        return;
    }
convert:
    if (t == 0xcd) {
        if  (parse_flags & 0x0002)
            parse_number(tokc.str.data);
    } else if (t == 0xce) {
        if (parse_flags & 0x0040)
            parse_string(tokc.str.data, tokc.str.size - 1);
    }
}
static inline void unget_tok(int last_tok)
{
    TokenString *str = &unget_buf;
    int alloc = 0;
    if (str->len)
        str = tok_str_alloc(), alloc = 1;
    if (tok != (-1))
        tok_str_add2(str, tok, &tokc);
    tok_str_add(str, 0);
    begin_macro(str, alloc);
    tok = last_tok;
}
static const char * const target_os_defs =
    "_WIN32\0"
    "_WIN64\0"
    ;
static void putdef(CString *cs, const char *p)
{
    cstr_printf(cs, "#define %s%s\n", p, &" 1"[!!strchr(p, ' ')*2]);
}
static void putdefs(CString *cs, const char *p)
{
    while (*p)
        putdef(cs, p), p = strchr(p, 0) + 1;
}
static void tcc_predefs(TCCState *s1, CString *cs, int is_asm)
{
    cstr_printf(cs, "#define __TINYC__ 9%.2s\n", &"0.9.28rc"[4]);
    putdefs(cs, target_machine_defs);
    putdefs(cs, target_os_defs);
    if (is_asm)
      putdef(cs, "__ASSEMBLER__");
    if (s1->output_type == 5)
      putdef(cs, "__TCC_PP__");
    if (s1->output_type == 1)
      putdef(cs, "__TCC_RUN__");
    if (s1->char_is_unsigned)
      putdef(cs, "__CHAR_UNSIGNED__");
    if (s1->optimize > 0)
      putdef(cs, "__OPTIMIZE__");
    if (s1->option_pthread)
      putdef(cs, "_REENTRANT");
    if (s1->leading_underscore)
      putdef(cs, "__leading_underscore");
    cstr_printf(cs, "#define __SIZEOF_POINTER__ %d\n", 8);
    cstr_printf(cs, "#define __SIZEOF_LONG__ %d\n", 4);
    if (!is_asm) {
      putdef(cs, "__STDC__");
      cstr_printf(cs, "#define __STDC_HOSTED__ %d\n", s1->nostdlib ? 0 : 1);
      cstr_printf(cs, "#define __STDC_VERSION__ %dL\n", s1->cversion);
      cstr_cat(cs,
    "#define __CYGWIN__\n"
    "#define _LDBL_EQ_DBL\n"
    "#define __SIZE_TYPE__ unsigned long long\n"
    "#define __PTRDIFF_TYPE__ long long\n"
    "#define __LLP64__ 1\n"
    "#define __INT64_TYPE__ long long\n"
    "#define __SIZEOF_INT__ 4\n"
    "#define __INT_MAX__ 0x7fffffff\n"
    "#define __LONG_MAX__ 0x7fffffffL\n"
    "#define __SIZEOF_LONG_LONG__ 8\n"
    "#define __LONG_LONG_MAX__ 0x7fffffffffffffffLL\n"
    "#define __CHAR_BIT__ 8\n"
    "#define __ORDER_LITTLE_ENDIAN__ 1234\n"
    "#define __ORDER_BIG_ENDIAN__ 4321\n"
    "#define __BYTE_ORDER__ __ORDER_LITTLE_ENDIAN__\n"
    "#define __WCHAR_TYPE__ unsigned short\n"
    "#define __WINT_TYPE__ unsigned short\n"
    "#if __STDC_VERSION__>=201112L\n"
    "#define __STDC_NO_ATOMICS__ 1\n"
    "#define __STDC_NO_COMPLEX__ 1\n"
    "#define __STDC_NO_THREADS__ 1\n"
    "#endif\n"
    "#define __declspec(x) __attribute__((x))\n"
    "#define __cdecl\n"
    "#define __UINTPTR_TYPE__ unsigned __PTRDIFF_TYPE__\n"
    "#define __INTPTR_TYPE__ __PTRDIFF_TYPE__\n"
    "#define __INT32_TYPE__ int\n"
    "#define __PRETTY_FUNCTION__ __FUNCTION__\n"
    "#define __has_builtin(x) 0\n"
    "#define __has_feature(x) 0\n"
    "#define __has_attribute(x) 0\n"
    "#define _Nonnull\n"
    "#define _Nullable\n"
    "#define _Nullable_result\n"
    "#define _Null_unspecified\n"
    "#ifndef __TCC_PP__\n"
    "#define __builtin_offsetof(type,field) ((__SIZE_TYPE__)&((type*)0)->field)\n"
    "#define __builtin_extract_return_addr(x) x\n"
    "struct __uint128__{char x[16];}__attribute((__aligned__(16)));\n"
    "#define __int128_t struct __uint128__\n"
    "#define __uint128_t struct __uint128__\n"
    "typedef char*__builtin_va_list;\n"
    "#define __builtin_va_arg(ap,t) ((sizeof(t)>8||(sizeof(t)&(sizeof(t)-1)))?**(t**)((ap+=8)-8):*(t*)((ap+=8)-8))\n"
    "#define __builtin_va_end(ap) (void)(ap)\n"
    "#ifndef __builtin_va_copy\n"
    "#define __builtin_va_copy(dest,src) (dest)=(src)\n"
    "#endif\n"
    "#ifdef __leading_underscore\n"
    "#define __RENAME(X) __asm__(\"_\"X)\n"
    "#else\n"
    "#define __RENAME(X) __asm__(X)\n"
    "#endif\n"
    "#ifdef __TCC_BCHECK__\n"
    "#define __BUILTINBC(ret,name,params) ret __builtin_##name params __RENAME(\"__bound_\"#name);\n"
    "#define __BOUND(ret,name,params) ret name params __RENAME(\"__bound_\"#name);\n"
    "#else\n"
    "#define __BUILTINBC(ret,name,params) ret __builtin_##name params __RENAME(#name);\n"
    "#define __BOUND(ret,name,params)\n"
    "#endif\n"
    "#define __BOTH __BOUND\n"
    "#define __BUILTIN(ret,name,params)\n"
    "__BOTH(void*,memcpy,(void*,const void*,__SIZE_TYPE__))\n"
    "__BOTH(void*,memmove,(void*,const void*,__SIZE_TYPE__))\n"
    "__BOTH(void*,memset,(void*,int,__SIZE_TYPE__))\n"
    "__BOTH(int,memcmp,(const void*,const void*,__SIZE_TYPE__))\n"
    "__BOTH(__SIZE_TYPE__,strlen,(const char*))\n"
    "__BOTH(char*,strcpy,(char*,const char*))\n"
    "__BOTH(char*,strncpy,(char*,const char*,__SIZE_TYPE__))\n"
    "__BOTH(int,strcmp,(const char*,const char*))\n"
    "__BOTH(int,strncmp,(const char*,const char*,__SIZE_TYPE__))\n"
    "__BOTH(char*,strcat,(char*,const char*))\n"
    "__BOTH(char*,strncat,(char*,const char*,__SIZE_TYPE__))\n"
    "__BOTH(char*,strchr,(const char*,int))\n"
    "__BOTH(char*,strrchr,(const char*,int))\n"
    "__BOTH(char*,strdup,(const char*))\n"
    "#define __MAYBE_REDIR __BOTH\n"
    "__MAYBE_REDIR(void*,malloc,(__SIZE_TYPE__))\n"
    "__MAYBE_REDIR(void*,realloc,(void*,__SIZE_TYPE__))\n"
    "__MAYBE_REDIR(void*,calloc,(__SIZE_TYPE__,__SIZE_TYPE__))\n"
    "__MAYBE_REDIR(void*,memalign,(__SIZE_TYPE__,__SIZE_TYPE__))\n"
    "__MAYBE_REDIR(void,free,(void*))\n"
    "__BOTH(void*,alloca,(__SIZE_TYPE__))\n"
    "void*alloca(__SIZE_TYPE__);\n"
    "__BUILTIN(void,abort,(void))\n"
    "__BOUND(void,longjmp,())\n"
    "#undef __BUILTINBC\n"
    "#undef __BUILTIN\n"
    "#undef __BOUND\n"
    "#undef __BOTH\n"
    "#undef __MAYBE_REDIR\n"
    "#undef __RENAME\n"
    "#define __BUILTIN_EXTERN(name,u) int __builtin_##name(u int);int __builtin_##name##l(u long);int __builtin_##name##ll(u long long);\n"
    "__BUILTIN_EXTERN(ffs,)\n"
    "__BUILTIN_EXTERN(clz,unsigned)\n"
    "__BUILTIN_EXTERN(ctz,unsigned)\n"
    "__BUILTIN_EXTERN(clrsb,)\n"
    "__BUILTIN_EXTERN(popcount,unsigned)\n"
    "__BUILTIN_EXTERN(parity,unsigned)\n"
    "#undef __BUILTIN_EXTERN\n"
    "#endif\n"
        , -1);
    }
    cstr_printf(cs, "#define __BASE_FILE__ \"%s\"\n", file->filename);
}
static void preprocess_start(TCCState *s1, int filetype)
{
    int is_asm = !!(filetype & (2|4));
    tccpp_new(s1);
    s1->include_stack_ptr = s1->include_stack;
    s1->ifdef_stack_ptr = s1->ifdef_stack;
    file->ifdef_stack_ptr = s1->ifdef_stack_ptr;
    pp_expr = 0;
    pp_counter = 0;
    pp_debug_tok = pp_debug_symv = 0;
    s1->pack_stack[0] = 0;
    s1->pack_stack_ptr = s1->pack_stack;
    set_idnum('$', !is_asm && s1->dollars_in_identifiers ? 2 : 0);
    set_idnum('.', is_asm ? 2 : 0);
    if (!(filetype & 2)) {
        CString cstr;
        cstr_new(&cstr);
        tcc_predefs(s1, &cstr, is_asm);
        if (s1->cmdline_defs.size)
          cstr_cat(&cstr, s1->cmdline_defs.data, s1->cmdline_defs.size);
        if (s1->cmdline_incl.size)
          cstr_cat(&cstr, s1->cmdline_incl.data, s1->cmdline_incl.size);
        *s1->include_stack_ptr++ = file;
        tcc_open_bf(s1, "<command line>", cstr.size);
        memcpy(file->buffer, cstr.data, cstr.size);
        cstr_free(&cstr);
    }
    parse_flags = is_asm ? 0x0008 : 0;
}
static void preprocess_end(TCCState *s1)
{
    while (macro_stack)
        end_macro();
    macro_ptr = ((void*)0);
    while (file)
        tcc_close();
    tccpp_delete(s1);
}
static int set_idnum(int c, int val)
{
    int prev = isidnum_table[c - (-1)];
    isidnum_table[c - (-1)] = val;
    return prev;
}
static void tccpp_new(TCCState *s)
{
    int i, c;
    const char *p, *r;
    for(i = (-1); i<128; i++)
        set_idnum(i,
            is_space(i) ? 1
            : isid(i) ? 2
            : isnum(i) ? 4
            : 0);
    for(i = 128; i<256; i++)
        set_idnum(i, 2);
    tal_new(&toksym_alloc, (256 * 1024));
    tal_new(&tokstr_alloc, (256 * 1024));
    memset(hash_ident, 0, 16384 * sizeof(TokenSym *));
    memset(s->cached_includes_hash, 0, sizeof s->cached_includes_hash);
    cstr_new(&tokcstr);
    cstr_new(&cstr_buf);
    cstr_realloc(&cstr_buf, 1024);
    tok_str_new(&unget_buf);
    tok_str_realloc(&unget_buf, 256);
    tok_str_new(&tokstr_buf);
    tok_str_realloc(&tokstr_buf, 256);
    tok_ident = 256;
    p = tcc_keywords;
    while (*p) {
        r = p;
        for(;;) {
            c = *r++;
            if (c == '\0')
                break;
        }
        tok_alloc(p, r - p - 1);
        p = r;
    }
    define_push(TOK___LINE__, 0, ((void*)0), ((void*)0));
    define_push(TOK___FILE__, 0, ((void*)0), ((void*)0));
    define_push(TOK___DATE__, 0, ((void*)0), ((void*)0));
    define_push(TOK___TIME__, 0, ((void*)0), ((void*)0));
    define_push(TOK___COUNTER__, 0, ((void*)0), ((void*)0));
}
static void tccpp_delete(TCCState *s)
{
    int i, n;
    dynarray_reset(&s->cached_includes, &s->nb_cached_includes);
    n = tok_ident - 256;
    if (n > tcc_state->total_idents)
        tcc_state->total_idents = n;
    for (i = n; --i >= 0;)
        tal_free_impl(&toksym_alloc, table_ident[i]);
    tcc_free(table_ident);
    table_ident = ((void*)0);
    cstr_free(&tokcstr);
    cstr_free(&cstr_buf);
    tok_str_free_str(tokstr_buf.str);
    tok_str_free_str(unget_buf.str);
    tal_delete(&toksym_alloc);
    tal_delete(&tokstr_alloc);
}
static int pp_need_space(int a, int b);
static void tok_print(const int *str, const char *msg, ...)
{
    FILE *fp = tcc_state->ppfp;
    va_list ap;
    int t, t0, s;
    CValue cval;
    __builtin_va_start(ap, msg);
    vfprintf(fp, msg, ap);
    __builtin_va_end(ap);
    s = t0 = 0;
    while (str) {
	do { int _t = **(&str); if ((_t >= 0xc0 && _t <= 0xcf)) tok_get(&t, &str, &cval); else *(&t) = _t, ++*(&str); } while (0);
	if (t == 0 || t == (-1))
	    break;
        if (pp_need_space(t0, t))
            s = 0;
	fprintf(fp, &" %s"[s], t == 0xa4 ? "<>" : get_tok_str(t, &cval));
        s = 1, t0 = t;
    }
    fprintf(fp, "\n");
}
static void pp_line(TCCState *s1, BufferedFile *f, int level)
{
    int d = f->line_num - f->line_ref;
    if (s1->dflag & 4)
	return;
    if (s1->Pflag == LINE_MACRO_OUTPUT_FORMAT_NONE) {
        ;
    } else if (level == 0 && f->line_ref && d < 8) {
	while (d > 0)
	    fputs("\n", s1->ppfp), --d;
    } else if (s1->Pflag == LINE_MACRO_OUTPUT_FORMAT_STD) {
	fprintf(s1->ppfp, "#line %d \"%s\"\n", f->line_num, f->filename);
    } else {
	fprintf(s1->ppfp, "# %d \"%s\"%s\n", f->line_num, f->filename,
	    level > 0 ? " 1" : level < 0 ? " 2" : "");
    }
    f->line_ref = f->line_num;
}
static void define_print(TCCState *s1, int v)
{
    FILE *fp;
    Sym *s;
    s = define_find(v);
    if (((void*)0) == s || ((void*)0) == s->d)
        return;
    fp = s1->ppfp;
    fprintf(fp, "#define %s", get_tok_str(v, ((void*)0)));
    if (s->type.t & 1) {
        Sym *a = s->next;
        fprintf(fp,"(");
        if (a)
            for (;;) {
                fprintf(fp,"%s", get_tok_str(a->v, ((void*)0)));
                if (!(a = a->next))
                    break;
                fprintf(fp,",");
            }
        fprintf(fp,")");
    }
    tok_print(s->d, "");
}
static void pp_debug_defines(TCCState *s1)
{
    int v, t;
    const char *vs;
    FILE *fp;
    t = pp_debug_tok;
    if (t == 0)
        return;
    file->line_num--;
    pp_line(s1, file, 0);
    file->line_ref = ++file->line_num;
    fp = s1->ppfp;
    v = pp_debug_symv;
    vs = get_tok_str(v, ((void*)0));
    if (t == TOK_DEFINE) {
        define_print(s1, v);
    } else if (t == TOK_UNDEF) {
        fprintf(fp, "#undef %s\n", vs);
    } else if (t == TOK_push_macro) {
        fprintf(fp, "#pragma push_macro(\"%s\")\n", vs);
    } else if (t == TOK_pop_macro) {
        fprintf(fp, "#pragma pop_macro(\"%s\")\n", vs);
    }
    pp_debug_tok = 0;
}
static int pp_need_space(int a, int b)
{
    return 'E' == a ? '+' == b || '-' == b
        : '+' == a ? 0x82 == b || '+' == b
        : '-' == a ? 0x80 == b || '-' == b
        : a >= 256 || a == 0xcd ? b >= 256 || b == 0xcd
        : 0;
}
static int pp_check_he0xE(int t, const char *p)
{
    if (t == 0xcd && toup(strchr(p, 0)[-1]) == 'E')
        return 'E';
    return t;
}
static int tcc_preprocess(TCCState *s1)
{
    BufferedFile **iptr;
    int token_seen, spcs, level;
    const char *p;
    char white[400];
    parse_flags = 0x0001
                | (parse_flags & 0x0008)
                | 0x0004
                | 0x0010
                | 0x0020
                ;
    if (s1->Pflag == LINE_MACRO_OUTPUT_FORMAT_P10)
        parse_flags |= 0x0002, s1->Pflag = 1;
    if (s1->do_bench) {
	do next(); while (tok != (-1));
	return 0;
    }
    token_seen = 10, spcs = 0, level = 0;
    if (file->prev)
        pp_line(s1, file->prev, level++);
    pp_line(s1, file, level);
    for (;;) {
        iptr = s1->include_stack_ptr;
        next();
        if (tok == (-1))
            break;
        level = s1->include_stack_ptr - iptr;
        if (level) {
            if (level > 0)
                pp_line(s1, *iptr, 0);
            pp_line(s1, file, level);
        }
        if (s1->dflag & 7) {
            pp_debug_defines(s1);
            if (s1->dflag & 4)
                continue;
        }
        if (is_space(tok)) {
            if (spcs < sizeof white - 1)
                white[spcs++] = tok;
            continue;
        } else if (tok == 10) {
            spcs = 0;
            if (token_seen == 10)
                continue;
            ++file->line_ref;
        } else if (token_seen == 10) {
            pp_line(s1, file, 0);
        } else if (spcs == 0 && pp_need_space(token_seen, tok)) {
            white[spcs++] = ' ';
        }
        white[spcs] = 0, fputs(white, s1->ppfp), spcs = 0;
        fputs(p = get_tok_str(tok, &tokc), s1->ppfp);
        token_seen = pp_check_he0xE(tok, p);
    }
    return 0;
}
static int rsym, anon_sym, ind, loc;
static Sym *global_stack;
static Sym *local_stack;
static Sym *define_stack;
static Sym *global_label_stack;
static Sym *local_label_stack;
static Sym *sym_free_first;
static void **sym_pools;
static int nb_sym_pools;
static Sym *all_cleanups, *pending_gotos;
static int local_scope;
static char debug_modes;
static SValue *vtop;
static SValue _vstack[1 + 512];
static int nocode_wanted;
static int global_expr;
static CType func_vt;
static int func_var;
static int func_vc;
static int func_ind;
static int func_old;
static const char *funcname;
static CType int_type, func_old_type, char_type, char_pointer_type;
static CString initstr;
static struct switch_t {
    struct case_t {
        int64_t v1, v2;
        int ind, line;
    } **p; int n;
    int def_sym;
    int nocode_wanted;
    int *bsym;
    struct scope *scope;
    struct switch_t *prev;
    SValue sv;
} *cur_switch;
static struct temp_local_variable {
	int location;
	short size;
	short align;
} arr_temp_local_vars[8];
static int nb_temp_local_vars;
static struct scope {
    struct scope *prev;
    struct { int loc, locorig, num; } vla;
    struct { Sym *s; int n; } cl;
    int *bsym, *csym;
    Sym *lstk, *llstk;
} *cur_scope, *loop_scope, *root_scope;
typedef struct {
    Section *sec;
    int local_offset;
    Sym *flex_array_ref;
} init_params;
static void init_prec(void);
static void block(int flags);
static void gen_cast(CType *type);
static void gen_cast_s(int t);
static inline CType *pointed_type(CType *type);
static int type_qualifiers(CType *type);
static void parse_btype_qualify(CType *type, int qualifiers);
static int is_compatible_types(CType *type1, CType *type2);
static int parse_btype(CType *type, AttributeDef *ad, int ignore_label);
static CType *type_decl(CType *type, AttributeDef *ad, int *v, int td);
static void parse_expr_type(CType *type);
static void init_putv(init_params *p, CType *type, unsigned long c);
static void decl_initializer(init_params *p, CType *type, unsigned long c, int flags);
static void decl_initializer_alloc(CType *type, AttributeDef *ad, int r, int has_init, int v, int scope);
static int decl(int l);
static void expr_eq(void);
static void vpush_type_size(CType *type, int *a);
static int is_compatible_unqualified_types(CType *type1, CType *type2);
static inline int64_t expr_const64(void);
static void vpush64(int ty, unsigned long long v);
static void vpush(CType *type);
static int gvtst(int inv, int t);
static void gen_inline_functions(TCCState *s);
static void free_inline_functions(TCCState *s);
static void skip_or_save_block(TokenString **str);
static void gv_dup(void);
static int get_temp_local_var(int size,int align,int *r2);
static void cast_error(CType *st, CType *dt);
static void end_switch(void);
static void do_Static_assert(void);
static void gsym(int t)
{
  if (t) {
    gsym_addr(t, ind);
    (nocode_wanted &= ~0x20000000);
  }
}
static int gind()
{
  int t = ind;
  (nocode_wanted &= ~0x20000000);
  if (debug_modes)
    tcc_tcov_block_begin(tcc_state);
  return t;
}
static void gjmp_addr_acs(int t)
{
  gjmp_addr(t);
  if(!nocode_wanted)(nocode_wanted |= 0x20000000);
}
static int gjmp_acs(int t)
{
  t = gjmp(t);
  if(!nocode_wanted)(nocode_wanted |= 0x20000000);
  return t;
}
static inline int is_float(int t)
{
    int bt = t & 0x000f;
    return bt == 10
        || bt == 9
        || bt == 8
        || bt == 14;
}
static inline int is_integer_btype(int bt)
{
    return bt == 1
        || bt == 11
        || bt == 2
        || bt == 3
        || bt == 4;
}
static int btype_size(int bt)
{
    return bt == 1 || bt == 11 ? 1 :
        bt == 2 ? 2 :
        bt == 3 ? 4 :
        bt == 4 ? 8 :
        bt == 5 ? 8 : 0;
}
static int R_RET(int t)
{
    if (!is_float(t))
        return TREG_RAX;
    if ((t & 0x000f) == 10)
        return TREG_ST0;
    return TREG_XMM0;
}
static int R2_RET(int t)
{
    t &= 0x000f;
    if (t == 13)
        return TREG_RDX;
    if (t == 14)
        return TREG_XMM1;
    return 0x0030;
}
static void PUT_R_RET(SValue *sv, int t)
{
    sv->r = R_RET(t), sv->r2 = R2_RET(t);
}
static int RC_RET(int t)
{
    return reg_classes[R_RET(t)] & ~(0x0002 | 0x0001);
}
static int RC_TYPE(int t)
{
    if (!is_float(t))
        return 0x0001;
    if ((t & 0x000f) == 10)
        return 0x0080;
    if ((t & 0x000f) == 14)
        return 0x1000;
    return 0x0002;
}
static int RC2_TYPE(int t, int rc)
{
    if (!(R2_RET(t) != 0x0030))
        return 0;
    if (rc == 0x0004)
        return 0x0008;
    if (rc == 0x1000)
        return 0x2000;
    if (rc & 0x0002)
        return 0x0002;
    return 0x0001;
}
static int ieee_finite(double d)
{
    int p[4];
    memcpy(p, &d, sizeof(double));
    return ((unsigned)((p[1] | 0x800fffff) + 1)) >> 31;
}
static void test_lvalue(void)
{
    if (!(vtop->r & 0x0100))
        expect("lvalue");
}
static void check_vstack(void)
{
    if (vtop != (_vstack + 1) - 1)
        _tcc_error("internal compiler error: vstack leak (%d)",
                  (int)(vtop - (_vstack + 1) + 1));
}
static void tccgen_init(TCCState *s1)
{
    vtop = (_vstack + 1) - 1;
    memset(vtop, 0, sizeof *vtop);
    int_type.t = 3;
    char_type.t = 1;
    if (s1->char_is_unsigned)
        char_type.t |= 0x0010;
    char_pointer_type = char_type;
    mk_pointer(&char_pointer_type);
    func_old_type.t = 6;
    func_old_type.ref = sym_push(0x20000000, &int_type, 0, 0);
    func_old_type.ref->f.func_call = 0;
    func_old_type.ref->f.func_type = 2;
    init_prec();
    cstr_new(&initstr);
}
static int tccgen_compile(TCCState *s1)
{
    funcname = "";
    func_ind = -1;
    anon_sym = 0x10000000;
    nocode_wanted = 0x80000000;
    debug_modes = (s1->do_debug ? 1 : 0) | s1->test_coverage << 1;
    global_expr = 0;
    tcc_debug_start(s1);
    tcc_tcov_start (s1);
    parse_flags = 0x0001 | 0x0002 | 0x0040;
    next();
    decl(0x0030);
    gen_inline_functions(s1);
    check_vstack();
    tcc_debug_end(s1);
    tcc_tcov_end(s1);
    return 0;
}
static void tccgen_finish(TCCState *s1)
{
    tcc_debug_end(s1);
    free_inline_functions(s1);
    sym_pop(&global_stack, ((void*)0), 0);
    sym_pop(&local_stack, ((void*)0), 0);
    free_defines(((void*)0));
    dynarray_reset(&sym_pools, &nb_sym_pools);
    cstr_free(&initstr);
    dynarray_reset(&stk_data, &nb_stk_data);
    while (cur_switch)
        end_switch();
    local_scope = 0;
    loop_scope = ((void*)0);
    all_cleanups = ((void*)0);
    pending_gotos = ((void*)0);
    nb_temp_local_vars = 0;
    global_label_stack = ((void*)0);
    local_label_stack = ((void*)0);
    tcc_state->cur_text_section = ((void*)0);
    sym_free_first = ((void*)0);
}
static Elf64_Sym *elfsym(Sym *s)
{
  if (!s || !s->c)
    return ((void*)0);
  return &((Elf64_Sym *)tcc_state->symtab_section->data)[s->c];
}
static void update_storage(Sym *sym)
{
    Elf64_Sym *esym;
    int sym_bind, old_sym_bind;
    esym = elfsym(sym);
    if (!esym)
        return;
    if (sym->a.visibility)
        esym->st_other = (esym->st_other & ~((-1) & 0x03))
            | sym->a.visibility;
    if (sym->type.t & (0x00002000 | 0x00008000))
        sym_bind = 0;
    else if (sym->a.weak)
        sym_bind = 2;
    else
        sym_bind = 1;
    old_sym_bind = (((unsigned char) (esym->st_info)) >> 4);
    if (sym_bind != old_sym_bind) {
        esym->st_info = ((((sym_bind)) << 4) + (((((esym->st_info) & 0xf))) & 0xf));
    }
    if (sym->a.dllimport)
        esym->st_other |= 0x20;
    if (sym->a.dllexport)
        esym->st_other |= 0x10;
}
static void put_extern_sym2(Sym *sym, int sh_num,
                            Elf64_Addr value, unsigned long size,
                            int can_add_underscore)
{
    int sym_type, sym_bind, info, other, t;
    Elf64_Sym *esym;
    const char *name;
    char buf1[256];
    if (!sym->c) {
        name = get_tok_str(sym->v, ((void*)0));
        t = sym->type.t;
        if ((t & 0x000f) == 6) {
            sym_type = 2;
        } else if ((t & 0x000f) == 0) {
            sym_type = 0;
            if (((t & (0x000f|(((1U << (6+6)) - 1) << 20 | 0x0080))) == (0 | 5 << 20)))
                sym_type = 2;
        } else if (t & 0x00010000) {
            sym_type = 6;
        } else {
            sym_type = 1;
        }
        if (t & (0x00002000 | 0x00008000))
            sym_bind = 0;
        else
            sym_bind = 1;
        other = 0;
        if (sym_type == 2 && sym->type.ref) {
            Sym *ref = sym->type.ref;
            if (ref->a.nodecorate) {
                can_add_underscore = 0;
            }
            if (ref->f.func_call == 1 && can_add_underscore) {
                sprintf(buf1, "_%s@%d", name, ref->f.func_args * 8);
                name = buf1;
                other |= 0x40;
                can_add_underscore = 0;
            }
        }
        if (sym->asm_label) {
            name = get_tok_str(sym->asm_label, ((void*)0));
            can_add_underscore = 0;
        }
        if (tcc_state->leading_underscore && can_add_underscore) {
            buf1[0] = '_';
            pstrcpy(buf1 + 1, sizeof(buf1) - 1, name);
            name = buf1;
        }
        info = ((((sym_bind)) << 4) + (((sym_type)) & 0xf));
        sym->c = put_elf_sym(tcc_state->symtab_section, value, size, info, other, sh_num, name);
        if (debug_modes)
            tcc_debug_extern_sym(tcc_state, sym, sh_num, sym_bind, sym_type);
    } else {
        esym = elfsym(sym);
        esym->st_value = value;
        esym->st_size = size;
        esym->st_shndx = sh_num;
    }
    update_storage(sym);
}
static void put_extern_sym(Sym *sym, Section *s, Elf64_Addr value, unsigned long size)
{
    if (nocode_wanted && ((nocode_wanted > 0) || (s && s == tcc_state->cur_text_section)))
        return;
    put_extern_sym2(sym, s ? s->sh_num : 0, value, size, 1);
}
static void greloca(Section *s, Sym *sym, unsigned long offset, int type,
                     Elf64_Addr addend)
{
    int c = 0;
    if (nocode_wanted && s == tcc_state->cur_text_section)
        return;
    if (sym) {
        if (0 == sym->c) {
            put_extern_sym(sym, ((void*)0), 0, 0);
            if (sym->sym_scope
                && (sym->type.t & (0x00002000|0x00001000)) == (0x00002000|0x00001000)) {
                Sym *s = sym;
                while (s->prev_tok)
                    s = s->prev_tok;
                s->c = sym->c;
            }
        }
        c = sym->c;
    }
    put_elf_reloca(tcc_state->symtab_section, s, offset, type, c, addend);
}
static Sym *__sym_malloc(void)
{
    Sym *sym_pool, *sym, *last_sym;
    int i;
    sym_pool = tcc_malloc((8192 / sizeof(Sym)) * sizeof(Sym));
    dynarray_add(&sym_pools, &nb_sym_pools, sym_pool);
    last_sym = sym_free_first;
    sym = sym_pool;
    for(i = 0; i < (8192 / sizeof(Sym)); i++) {
        sym->next = last_sym;
        last_sym = sym;
        sym++;
    }
    sym_free_first = last_sym;
    return last_sym;
}
static inline Sym *sym_malloc(void)
{
    Sym *sym;
    sym = sym_free_first;
    if (!sym)
        sym = __sym_malloc();
    sym_free_first = sym->next;
    return sym;
}
static inline void sym_free(Sym *sym)
{
    sym->next = sym_free_first;
    sym_free_first = sym;
}
static Sym *sym_push2(Sym **ps, int v, int t, int c)
{
    Sym *s;
    s = sym_malloc();
    memset(s, 0, sizeof *s);
    s->v = v;
    s->type.t = t;
    s->c = c;
    s->prev = *ps;
    *ps = s;
    return s;
}
static Sym *sym_find2(Sym *s, int v)
{
    while (s) {
        if (s->v == v)
            return s;
        s = s->prev;
    }
    return ((void*)0);
}
static inline Sym *struct_find(int v)
{
    v -= 256;
    if ((unsigned)v >= (unsigned)(tok_ident - 256))
        return ((void*)0);
    return table_ident[v]->sym_struct;
}
static inline Sym *sym_find(int v)
{
    v -= 256;
    if ((unsigned)v >= (unsigned)(tok_ident - 256))
        return ((void*)0);
    return table_ident[v]->sym_identifier;
}
static inline void sym_link(Sym *s, int yes)
{
    TokenSym *ts = table_ident[(s->v & ~0x40000000) - 256];
    Sym **ps;
    if (s->v & 0x40000000)
        ps = &ts->sym_struct;
    else
        ps = &ts->sym_identifier;
    if (yes) {
        s->prev_tok = *ps, *ps = s;
        s->sym_scope = local_scope;
    } else {
        *ps = s->prev_tok;
    }
}
static inline int sym_scope_ex(Sym *s)
{
    return ((s->type.t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (3 << 20))
        ? s->type.ref->sym_scope
        : s->sym_scope;
}
static Sym *sym_push(int v, CType *type, int r, int c)
{
    Sym *s, **ps;
    if (local_stack)
        ps = &local_stack;
    else
        ps = &global_stack;
    s = sym_push2(ps, v, type->t, c);
    s->type.ref = type->ref;
    s->r = r;
    if ((v & ~0x40000000) < 0x10000000) {
        sym_link(s, 1);
        if (s->prev_tok && sym_scope_ex(s->prev_tok) == local_scope)
            _tcc_error("redeclaration of '%s'", get_tok_str(s->v, ((void*)0)));
    }
    return s;
}
static Sym *global_identifier_push(int v, int t, int c)
{
    Sym *s, **ps;
    s = sym_push2(&global_stack, v, t, c);
    s->r = 0x0030 | 0x0200;
    if (v < 0x10000000) {
        ps = &table_ident[v - 256]->sym_identifier;
        while (*ps != ((void*)0) && (*ps)->sym_scope)
            ps = &(*ps)->prev_tok;
        s->prev_tok = *ps;
        *ps = s;
    }
    return s;
}
static void sym_pop(Sym **ptop, Sym *b, int keep)
{
    Sym *s, *ss;
    int v;
    s = *ptop;
    while(s != b) {
        ss = s->prev;
        v = s->v;
        if ((v & ~0x40000000) < 0x10000000)
            sym_link(s, 0);
	if (!keep)
	    sym_free(s);
        s = ss;
    }
    if (!keep)
	*ptop = b;
}
static Sym *label_find(int v)
{
    v -= 256;
    if ((unsigned)v >= (unsigned)(tok_ident - 256))
        return ((void*)0);
    return table_ident[v]->sym_label;
}
static Sym *label_push(Sym **ptop, int v, int flags)
{
    Sym *s, **ps;
    s = sym_push2(ptop, v, 0x00002000, 0);
    s->r = flags;
    ps = &table_ident[v - 256]->sym_label;
    if (ptop == &global_label_stack) {
        while (*ps != ((void*)0))
            ps = &(*ps)->prev_tok;
    }
    s->prev_tok = *ps;
    *ps = s;
    return s;
}
static void label_pop(Sym **ptop, Sym *slast, int keep)
{
    Sym *s, *s1;
    for(s = *ptop; s != slast; s = s1) {
        s1 = s->prev;
        if (s->r == 2) {
            ( tcc_state->warn_num = __builtin_offsetof(TCCState, warn_all) - __builtin_offsetof(TCCState, warn_none), _tcc_warning)("label '%s' declared but not used", get_tok_str(s->v, ((void*)0)));
        } else if (s->r == 1) {
                _tcc_error("label '%s' used but not defined",
                      get_tok_str(s->v, ((void*)0)));
        } else {
            if (s->c) {
                put_extern_sym(s, tcc_state->cur_text_section, s->jind, 1);
            }
        }
        if (s->r != 3)
            table_ident[s->v - 256]->sym_label = s->prev_tok;
        if (!keep)
            sym_free(s);
        else
            s->r = 3;
    }
    if (!keep)
        *ptop = slast;
}
static void vcheck_cmp(void)
{
    if (vtop->r == 0x0033 && 0 == (nocode_wanted & ~0x20000000))
        gv(0x0001);
}
static void vsetc(CType *type, int r, CValue *vc)
{
    if (vtop >= (_vstack + 1) + (512 - 1))
        _tcc_error("memory full (vstack)");
    vcheck_cmp();
    vtop++;
    vtop->type = *type;
    vtop->r = r;
    vtop->r2 = 0x0030;
    vtop->c = *vc;
    vtop->sym = ((void*)0);
}
static void vswap(void)
{
    SValue tmp;
    vcheck_cmp();
    tmp = vtop[0];
    vtop[0] = vtop[-1];
    vtop[-1] = tmp;
}
static void vpop(void)
{
    int v;
    v = vtop->r & 0x003f;
    if (v == TREG_ST0) {
        o(0xd8dd);
    } else
    if (v == 0x0033) {
        gsym(vtop->jtrue);
        gsym(vtop->jfalse);
    }
    vtop--;
}
static void vpush(CType *type)
{
    vset(type, 0x0030, 0);
}
static void vpush64(int ty, unsigned long long v)
{
    CValue cval;
    CType ctype;
    ctype.t = ty;
    ctype.ref = ((void*)0);
    cval.i = v;
    vsetc(&ctype, 0x0030, &cval);
}
static void vpushi(int v)
{
    vpush64(3, v);
}
static void vpushs(Elf64_Addr v)
{
    vpush64((4 | 0x0010), v);
}
static inline void vpushll(long long v)
{
    vpush64(4, v);
}
static void vset(CType *type, int r, int v)
{
    CValue cval;
    cval.i = v;
    vsetc(type, r, &cval);
}
static void vseti(int r, int v)
{
    CType type;
    type.t = 3;
    type.ref = ((void*)0);
    vset(&type, r, v);
}
static void vpushv(SValue *v)
{
    if (vtop >= (_vstack + 1) + (512 - 1))
        _tcc_error("memory full (vstack)");
    vtop++;
    *vtop = *v;
}
static void vdup(void)
{
    vpushv(vtop);
}
static void vrotb(int n)
{
    SValue tmp;
    if (--n < 1)
        return;
    vcheck_cmp();
    tmp = vtop[-n];
    memmove(vtop - n, vtop - n + 1, sizeof *vtop * n);
    vtop[0] = tmp;
}
static void vrott(int n)
{
    SValue tmp;
    if (--n < 1)
        return;
    vcheck_cmp();
    tmp = vtop[0];
    memmove(vtop - n + 1, vtop - n, sizeof *vtop * n);
    vtop[-n] = tmp;
}
static void vrev(int n)
{
    int i;
    SValue tmp;
    vcheck_cmp();
    for (i = 0, n = -n; i > ++n; --i)
        tmp = vtop[i], vtop[i] = vtop[n], vtop[n] = tmp;
}
static void vset_VT_CMP(int op)
{
    vtop->r = 0x0033;
    vtop->cmp_op = op;
    vtop->jfalse = 0;
    vtop->jtrue = 0;
}
static void vset_VT_JMP(void)
{
    int op = vtop->cmp_op;
    if (vtop->jtrue || vtop->jfalse) {
        int origt = vtop->type.t;
        int inv = op & (op < 2);
        vseti(0x0034+inv, gvtst(inv, 0));
        vtop->type.t |= origt & (0x0010 | 0x0020);
    } else {
        vtop->c.i = op;
        if (op < 2)
            vtop->r = 0x0030;
    }
}
static void gvtst_set(int inv, int t)
{
    int *p;
    if (vtop->r != 0x0033) {
        vpushi(0);
        gen_op(0x95);
        if (vtop->r != 0x0033)
            vset_VT_CMP(vtop->c.i != 0);
    }
    p = inv ? &vtop->jfalse : &vtop->jtrue;
    *p = gjmp_append(*p, t);
}
static int gvtst(int inv, int t)
{
    int op, x, u;
    gvtst_set(inv, t);
    t = vtop->jtrue, u = vtop->jfalse;
    if (inv)
        x = u, u = t, t = x;
    op = vtop->cmp_op;
    if (op > 1)
        t = gjmp_cond(op ^ inv, t);
    else if (op != inv)
        t = gjmp_acs(t);
    gsym(u);
    vtop--;
    return t;
}
static void gen_test_zero(int op)
{
    if (vtop->r == 0x0033) {
        int j;
        if (op == 0x94) {
            j = vtop->jfalse;
            vtop->jfalse = vtop->jtrue;
            vtop->jtrue = j;
            vtop->cmp_op ^= 1;
        }
    } else {
        vpushi(0);
        gen_op(op);
    }
}
static void vpushsym(CType *type, Sym *sym)
{
    CValue cval;
    cval.i = 0;
    vsetc(type, 0x0030 | 0x0200, &cval);
    vtop->sym = sym;
}
static Sym *get_sym_ref(CType *type, Section *sec, unsigned long offset, unsigned long size)
{
    int v;
    Sym *sym;
    v = anon_sym++;
    sym = sym_push(v, type, 0x0030 | 0x0200, 0);
    sym->type.t |= 0x00002000;
    put_extern_sym(sym, sec, offset, size);
    return sym;
}
static void vpush_ref(CType *type, Section *sec, unsigned long offset, unsigned long size)
{
    vpushsym(type, get_sym_ref(type, sec, offset, size));
}
static Sym *external_global_sym(int v, CType *type)
{
    Sym *s;
    s = sym_find(v);
    if (!s) {
        s = global_identifier_push(v, type->t | 0x00001000, 0);
        s->type.ref = type->ref;
    } else if ((((s)->type.t & ((0x000f|(((1U << (6+6)) - 1) << 20 | 0x0080)) & ~(1<<20))) == (0 | 4 << 20))) {
        s->type.t = type->t | (s->type.t & 0x00001000);
        s->type.ref = type->ref;
        update_storage(s);
    }
    return s;
}
static Sym *external_helper_sym(int v)
{
    CType ct = { (0 | 5 << 20), ((void*)0) };
    return external_global_sym(v, &ct);
}
static void vpush_helper_func(int v)
{
    vpushsym(&func_old_type, external_helper_sym(v));
}
static void merge_symattr(struct SymAttr *sa, struct SymAttr *sa1)
{
    if (sa1->aligned && !sa->aligned)
      sa->aligned = sa1->aligned;
    sa->packed |= sa1->packed;
    sa->weak |= sa1->weak;
    sa->nodebug |= sa1->nodebug;
    if (sa1->visibility != 0) {
	int vis = sa->visibility;
	if (vis == 0
	    || vis > sa1->visibility)
	  vis = sa1->visibility;
	sa->visibility = vis;
    }
    sa->dllexport |= sa1->dllexport;
    sa->nodecorate |= sa1->nodecorate;
    sa->dllimport |= sa1->dllimport;
}
static void merge_funcattr(struct FuncAttr *fa, struct FuncAttr *fa1)
{
    if (fa1->func_call && !fa->func_call)
      fa->func_call = fa1->func_call;
    if (fa1->func_type && !fa->func_type)
      fa->func_type = fa1->func_type;
    if (fa1->func_args && !fa->func_args)
      fa->func_args = fa1->func_args;
    if (fa1->func_noreturn)
      fa->func_noreturn = 1;
    if (fa1->func_ctor)
      fa->func_ctor = 1;
    if (fa1->func_dtor)
      fa->func_dtor = 1;
}
static void merge_attr(AttributeDef *ad, AttributeDef *ad1)
{
    merge_symattr(&ad->a, &ad1->a);
    merge_funcattr(&ad->f, &ad1->f);
    if (ad1->section)
      ad->section = ad1->section;
    if (ad1->alias_target)
      ad->alias_target = ad1->alias_target;
    if (ad1->asm_label)
      ad->asm_label = ad1->asm_label;
    if (ad1->attr_mode)
      ad->attr_mode = ad1->attr_mode;
}
static void patch_type(Sym *sym, CType *type)
{
    if (!(type->t & 0x00001000) || ((sym->type.t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (3 << 20))) {
        if (!(sym->type.t & 0x00001000))
            _tcc_error("redefinition of '%s'", get_tok_str(sym->v, ((void*)0)));
        sym->type.t &= ~0x00001000;
    }
    if ((((sym)->type.t & ((0x000f|(((1U << (6+6)) - 1) << 20 | 0x0080)) & ~(1<<20))) == (0 | 4 << 20))) {
        sym->type.t = type->t & (sym->type.t | ~0x00002000);
        sym->type.ref = type->ref;
        if ((type->t & 0x000f) != 6 && !(type->t & 0x0040))
            sym->r |= 0x0100;
    }
    if (!is_compatible_types(&sym->type, type)) {
        _tcc_error("incompatible types for redefinition of '%s'",
                  get_tok_str(sym->v, ((void*)0)));
    } else if ((sym->type.t & 0x000f) == 6) {
        int static_proto = sym->type.t & 0x00002000;
        int ft1 = sym->type.ref->f.func_type;
        int ft2 = type->ref->f.func_type;
        if ((type->t & 0x00002000) && !static_proto
            && !((type->t | sym->type.t) & 0x00008000))
            _tcc_warning("static storage ignored for redefinition of '%s'",
                get_tok_str(sym->v, ((void*)0)));
        if ((type->t | sym->type.t) & 0x00008000) {
            if (!((type->t ^ sym->type.t) & 0x00008000)
             || ((type->t | sym->type.t) & 0x00002000))
                static_proto |= 0x00008000;
        }
        if (0 == (type->t & 0x00001000)) {
            struct FuncAttr f = sym->type.ref->f;
            sym->type.t = (type->t & ~(0x00002000|0x00008000)) | static_proto;
            if (ft1 != 2)
                type->ref->f.func_type = ft1;
            sym->type.ref = type->ref;
            merge_funcattr(&sym->type.ref->f, &f);
        } else {
            sym->type.t &= ~0x00008000 | static_proto;
            if (ft1 == 2 && ft2 != 2)
                sym->type.ref = type->ref;
        }
    } else {
        if ((sym->type.t & 0x0040) && type->ref->c >= 0) {
            sym->type.ref->c = type->ref->c;
        }
        if ((type->t ^ sym->type.t) & 0x00002000)
            _tcc_warning("storage mismatch for redefinition of '%s'",
                get_tok_str(sym->v, ((void*)0)));
    }
}
static void patch_storage(Sym *sym, AttributeDef *ad, CType *type)
{
    if (type)
        patch_type(sym, type);
    if (sym->a.dllimport != ad->a.dllimport)
        _tcc_error("incompatible dll linkage for redefinition of '%s'",
            get_tok_str(sym->v, ((void*)0)));
    merge_symattr(&sym->a, &ad->a);
    if (ad->asm_label)
        sym->asm_label = ad->asm_label;
    update_storage(sym);
}
static Sym *sym_copy(Sym *s0, Sym **ps)
{
    Sym *s;
    s = sym_malloc(), *s = *s0;
    s->prev = *ps, *ps = s;
    if ((s->v & ~0x40000000) < 0x10000000)
        sym_link(s, 1);
    return s;
}
static void move_ref_to_global(Sym *s)
{
    Sym *l, **lp;
    int n, bt;
    bt = s->type.t & 0x000f;
    if (!(bt == 5
       || bt == 6
       || bt == 7
       || ((s->type.t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (2 << 20))))
        return;
    for (s = s->type.ref, n = 0; s; s = s->next) {
        for (lp = &local_stack; !!(l = *lp); lp = &l->prev) {
            if (l == s) {
                *lp = s->prev;
                s->prev = global_stack, global_stack = s;
                if (n || bt == 5 || bt == 6) {
                    move_ref_to_global(s);
                } else {
                    if ((s->v & ~0x40000000) < 0x10000000) {
                        s->v |= 0x20000000;
                        l = sym_copy(s, lp);
                        l->v &= ~0x20000000;
                    }
                }
                if (bt != 5)
                    n = 1;
                break;
            }
        }
        if (n == 0)
            break;
    }
}
static Sym *external_sym(int v, CType *type, int r, AttributeDef *ad)
{
    Sym *s;
    s = sym_find(v);
    while (s && s->sym_scope)
        s = s->prev_tok;
    if (!s) {
        s = global_identifier_push(v, type->t, 0);
        s->r |= r;
        s->a = ad->a;
        s->asm_label = ad->asm_label;
        s->type.ref = type->ref;
    } else {
        patch_storage(s, ad, type);
    }
    if (local_stack) {
        move_ref_to_global(s);
        sym_copy(s, &local_stack);
    }
    return s;
}
static void save_regs(int n)
{
    SValue *p, *p1;
    for(p = (_vstack + 1), p1 = vtop - n; p <= p1; p++)
        save_reg(p->r);
}
static void save_reg(int r)
{
    save_reg_upstack(r, 0);
}
static void save_reg_upstack(int r, int n)
{
    int l, size, align, bt, r2;
    SValue *p, *p1, sv;
    if ((r &= 0x003f) >= 0x0030)
        return;
    if (nocode_wanted)
        return;
    l = r2 = 0;
    for(p = (_vstack + 1), p1 = vtop - n; p <= p1; p++) {
        if ((p->r & 0x003f) == r || p->r2 == r) {
            if (!l) {
                bt = p->type.t & 0x000f;
                if (bt == 0)
                    continue;
                if ((p->r & 0x0100) || bt == 6)
                    bt = 5;
                sv.type.t = bt;
                size = type_size(&sv.type, &align);
                l = get_temp_local_var(size, align, &r2);
                sv.r = 0x0032 | 0x0100;
                sv.c.i = l;
		sv.sym = ((void*)0);
                store(p->r & 0x003f, &sv);
                if (r == TREG_ST0) {
                    o(0xd8dd);
                }
                if (p->r2 < 0x0030 && (R2_RET(bt) != 0x0030)) {
                    sv.c.i += 8;
                    store(p->r2, &sv);
                }
            }
            if (p->r & 0x0100) {
                p->r = (p->r & ~(0x003f | 0x8000)) | 0x0031;
            } else {
                p->r = 0x0100 | 0x0032;
                p->type.t &= ~0x0040;
            }
            p->sym = ((void*)0);
            p->r2 = r2;
            p->c.i = l;
        }
    }
}
static int get_reg(int rc)
{
    int r;
    SValue *p;
    for(r=0;r<25;r++) {
        if (reg_classes[r] & rc) {
            if (nocode_wanted)
                return r;
            for(p=(_vstack + 1);p<=vtop;p++) {
                if ((p->r & 0x003f) == r ||
                    p->r2 == r)
                    goto notfound;
            }
            return r;
        }
    notfound: ;
    }
    for(p=(_vstack + 1);p<=vtop;p++) {
        r = p->r2;
        if (r < 0x0030 && (reg_classes[r] & rc))
            goto save_found;
        r = p->r & 0x003f;
        if (r < 0x0030 && (reg_classes[r] & rc)) {
        save_found:
            save_reg(r);
            return r;
        }
    }
    return -1;
}
static int get_temp_local_var(int size,int align, int *r2)
{
    int i;
    struct temp_local_variable *temp_var;
    SValue *p;
    int r;
    unsigned used = 0;
    for (p = (_vstack + 1); p <= vtop; p++) {
	r = p->r & 0x003f;
	if (r == 0x0032 || r == 0x0031) {
	    r = p->r2 - (0x0030 + 1);
	    if (r >= 0 && r < 8)
	        used |= 1<<r;
	}
    }
    for (i=0;i<nb_temp_local_vars;i++) {
	temp_var=&arr_temp_local_vars[i];
	if(!(used & 1<<i)
	 && temp_var->size>=size
	 && temp_var->align>=align) {
ret_tmp:
	    *r2 = (0x0030 + 1) + i;
	    return temp_var->location;
	}
    }
    loc = (loc - size) & -align;
    if (nb_temp_local_vars<8) {
	temp_var=&arr_temp_local_vars[i];
	temp_var->location=loc;
	temp_var->size=size;
	temp_var->align=align;
	nb_temp_local_vars++;
	goto ret_tmp;
    }
    *r2 = 0x0030;
    return loc;
}
static void move_reg(int r, int s, int t)
{
    SValue sv;
    if (r != s) {
        save_reg(r);
        sv.type.t = t;
        sv.type.ref = ((void*)0);
        sv.r = s;
        sv.c.i = 0;
        load(r, &sv);
    }
}
static void gaddrof(void)
{
    vtop->r &= ~0x0100;
    if ((vtop->r & 0x003f) == 0x0031)
        vtop->r = (vtop->r & ~0x003f) | 0x0032 | 0x0100;
}
static void tcc_debug_end_scope(Sym *b, int bounds)
{
    tcc_add_debug_info (tcc_state, local_stack, b);
}
static void incr_offset(int offset)
{
    int t = vtop->type.t;
    gaddrof();
    vtop->type.t = 4;
    vpushs(offset);
    gen_op('+');
    vtop->r |= 0x0100;
    vtop->type.t = t;
}
static void incr_bf_adr(int o)
{
    vtop->type.t = 1 | 0x0010;
    incr_offset(o);
}
static void load_packed_bf(CType *type, int bit_pos, int bit_size)
{
    int n, o, bits;
    save_reg_upstack(vtop->r, 1);
    vpush64(type->t & 0x000f, 0);
    bits = 0, o = bit_pos >> 3, bit_pos &= 7;
    do {
        vswap();
        incr_bf_adr(o);
        vdup();
        n = 8 - bit_pos;
        if (n > bit_size)
            n = bit_size;
        if (bit_pos)
            vpushi(bit_pos), gen_op(0x8b), bit_pos = 0;
        if (n < 8)
            vpushi((1 << n) - 1), gen_op('&');
        gen_cast(type);
        if (bits)
            vpushi(bits), gen_op('<');
        vrotb(3);
        gen_op('|');
        bits += n, bit_size -= n, o = 1;
    } while (bit_size);
    vswap(), vpop();
    if (!(type->t & 0x0010)) {
        n = ((type->t & 0x000f) == 4 ? 64 : 32) - bits;
        vpushi(n), gen_op('<');
        vpushi(n), gen_op('>');
    }
}
static void store_packed_bf(int bit_pos, int bit_size)
{
    int bits, n, o, m, c;
    c = (vtop->r & (0x003f | 0x0100 | 0x0200)) == 0x0030;
    vswap();
    save_reg_upstack(vtop->r, 1);
    bits = 0, o = bit_pos >> 3, bit_pos &= 7;
    do {
        incr_bf_adr(o);
        vswap();
        c ? vdup() : gv_dup();
        vrott(3);
        if (bits)
            vpushi(bits), gen_op(0x8b);
        if (bit_pos)
            vpushi(bit_pos), gen_op('<');
        n = 8 - bit_pos;
        if (n > bit_size)
            n = bit_size;
        if (n < 8) {
            m = ((1 << n) - 1) << bit_pos;
            vpushi(m), gen_op('&');
            vpushv(vtop-1);
            vpushi(m & 0x80 ? ~m & 0x7f : ~m);
            gen_op('&');
            gen_op('|');
        }
        vdup(), vtop[-1] = vtop[-2];
        vstore(), vpop();
        bits += n, bit_size -= n, bit_pos = 0, o = 1;
    } while (bit_size);
    vpop(), vpop();
}
static int adjust_bf(SValue *sv, int bit_pos, int bit_size)
{
    int t;
    if (0 == sv->type.ref)
        return 0;
    t = sv->type.ref->auxtype;
    if (t != -1 && t != 7) {
        sv->type.t = (sv->type.t & ~(0x000f | 0x0800)) | t;
        sv->r |= 0x0100;
    }
    return t;
}
static int gv(int rc)
{
    int r, r2, r_ok, r2_ok, rc2, bt;
    int bit_pos, bit_size, size, align;
    if (vtop->type.t & 0x0080) {
        CType type;
        bit_pos = (((vtop->type.t) >> 20) & 0x3f);
        bit_size = (((vtop->type.t) >> (20 + 6)) & 0x3f);
        vtop->type.t &= ~(((1U << (6+6)) - 1) << 20 | 0x0080);
        type.ref = ((void*)0);
        type.t = vtop->type.t & 0x0010;
        if ((vtop->type.t & 0x000f) == 11)
            type.t |= 0x0010;
        r = adjust_bf(vtop, bit_pos, bit_size);
        if ((vtop->type.t & 0x000f) == 4)
            type.t |= 4;
        else
            type.t |= 3;
        if (r == 7) {
            load_packed_bf(&type, bit_pos, bit_size);
        } else {
            int bits = (type.t & 0x000f) == 4 ? 64 : 32;
            gen_cast(&type);
            vpushi(bits - (bit_pos + bit_size));
            gen_op('<');
            vpushi(bits - bit_size);
            gen_op('>');
        }
        r = gv(rc);
    } else {
        if (is_float(vtop->type.t) &&
            (vtop->r & (0x003f | 0x0100)) == 0x0030) {
            init_params p = { tcc_state->rodata_section };
            unsigned long offset;
            size = type_size(&vtop->type, &align);
            if ((nocode_wanted > 0))
                size = 0, align = 1;
            offset = section_add(p.sec, size, align);
            vpush_ref(&vtop->type, p.sec, offset, size);
	    vswap();
	    init_putv(&p, &vtop->type, offset);
	    vtop->r |= 0x0100;
        }
        bt = vtop->type.t & 0x000f;
        if (bt == 0 || bt == 7)
            return vtop->r;
        rc2 = RC2_TYPE(bt, rc);
        r = vtop->r & 0x003f;
        r_ok = !(vtop->r & 0x0100) && (r < 0x0030) && (reg_classes[r] & rc);
        r2_ok = !rc2 || ((vtop->r2 < 0x0030) && (reg_classes[vtop->r2] & rc2));
        if (!r_ok || !r2_ok) {
            if (!r_ok) {
                if (1
                    && r < 0x0030
                    && (reg_classes[r] & rc)
                    && !rc2
                    )
                    save_reg_upstack(r, 1);
                else
                    r = get_reg(rc);
            }
            if (rc2) {
                int load_type = (bt == 14) ? 9 : 4;
                int original_type = vtop->type.t;
                if ((vtop->r & (0x003f | 0x0100)) == 0x0030) {
                    unsigned long long ll = vtop->c.i;
                    vtop->c.i = ll;
                    load(r, vtop);
                    vtop->r = r;
                    vpushi(ll >> 32);
                } else if (vtop->r & 0x0100) {
                    save_reg_upstack(vtop->r, 1);
                    vtop->type.t = load_type;
                    load(r, vtop);
                    vdup();
                    vtop[-1].r = r;
                    incr_offset(8);
                } else {
                    if (!r_ok)
                        load(r, vtop);
                    if (r2_ok && vtop->r2 < 0x0030)
                        goto done;
                    vdup();
                    vtop[-1].r = r;
                    vtop->r = vtop[-1].r2;
                }
                r2 = get_reg(rc2);
                load(r2, vtop);
                vpop();
                vtop->r2 = r2;
            done:
                vtop->type.t = original_type;
            } else {
                if (vtop->r == 0x0033)
                    vset_VT_JMP();
                load(r, vtop);
            }
        }
        vtop->r = r;
    }
    return r;
}
static void gv2(int rc1, int rc2)
{
    if (vtop->r != 0x0033 && rc1 <= rc2) {
        vswap();
        gv(rc1);
        vswap();
        gv(rc2);
        if ((vtop[-1].r & 0x003f) >= 0x0030) {
            vswap();
            gv(rc1);
            vswap();
        }
    } else {
        gv(rc2);
        vswap();
        gv(rc1);
        vswap();
        if ((vtop[0].r & 0x003f) >= 0x0030) {
            gv(rc2);
        }
    }
}
static void gv_dup(void)
{
    int t, rc, r;
    t = vtop->type.t;
    rc = RC_TYPE(t);
    gv(rc);
    r = get_reg(rc);
    vdup();
    load(r, vtop);
    vtop->r = r;
}
static uint64_t value64(uint64_t l1, int t)
{
    if ((t & 0x000f) == 4
        || (8 == 8 && (t & 0x000f) == 5))
        return l1;
    else if (t & 0x0010)
        return (uint32_t)l1;
    else
        return (uint32_t)l1 | -(l1 & 0x80000000);
}
static uint64_t gen_opic_sdiv(uint64_t a, uint64_t b)
{
    uint64_t x = (a >> 63 ? -a : a) / (b >> 63 ? -b : b);
    return (a ^ b) >> 63 ? -x : x;
}
static int gen_opic_lt(uint64_t a, uint64_t b)
{
    return (a ^ (uint64_t)1 << 63) < (b ^ (uint64_t)1 << 63);
}
static void gen_opic(int op)
{
    SValue *v1 = vtop - 1;
    SValue *v2 = vtop;
    int t1 = v1->type.t & 0x000f;
    int t2 = v2->type.t & 0x000f;
    int c1 = (v1->r & (0x003f | 0x0100 | 0x0200)) == 0x0030;
    int c2 = (v2->r & (0x003f | 0x0100 | 0x0200)) == 0x0030;
    uint64_t l1 = c1 ? value64(v1->c.i, v1->type.t) : 0;
    uint64_t l2 = c2 ? value64(v2->c.i, v2->type.t) : 0;
    int shm = (t1 == 4) ? 63 : 31;
    int r;
    if (c1 && c2) {
        switch(op) {
        case '+': l1 += l2; break;
        case '-': l1 -= l2; break;
        case '&': l1 &= l2; break;
        case '^': l1 ^= l2; break;
        case '|': l1 |= l2; break;
        case '*': l1 *= l2; break;
        case 0x85:
        case '/':
        case '%':
        case 0x83:
        case 0x84:
            if (l2 == 0) {
                if ((nocode_wanted & 0x0FFF0000) && !(nocode_wanted & 0x0000FFFF))
                    _tcc_error("division by zero in constant");
                goto general_case;
            }
            switch(op) {
            default: l1 = gen_opic_sdiv(l1, l2); break;
            case '%': l1 = l1 - l2 * gen_opic_sdiv(l1, l2); break;
            case 0x83: l1 = l1 / l2; break;
            case 0x84: l1 = l1 % l2; break;
            }
            break;
        case '<': l1 <<= (l2 & shm); break;
        case 0x8b: l1 >>= (l2 & shm); break;
        case '>':
            l1 = (l1 >> 63) ? ~(~l1 >> (l2 & shm)) : l1 >> (l2 & shm);
            break;
        case 0x92: l1 = l1 < l2; break;
        case 0x93: l1 = l1 >= l2; break;
        case 0x94: l1 = l1 == l2; break;
        case 0x95: l1 = l1 != l2; break;
        case 0x96: l1 = l1 <= l2; break;
        case 0x97: l1 = l1 > l2; break;
        case 0x9c: l1 = gen_opic_lt(l1, l2); break;
        case 0x9d: l1 = !gen_opic_lt(l1, l2); break;
        case 0x9e: l1 = !gen_opic_lt(l2, l1); break;
        case 0x9f: l1 = gen_opic_lt(l2, l1); break;
        case 0x90: l1 = l1 && l2; break;
        case 0x91: l1 = l1 || l2; break;
        default:
            goto general_case;
        }
        v1->c.i = value64(l1, v1->type.t);
        v1->r |= v2->r & 0x1000;
        vtop--;
    } else {
        if (c1 && (op == '+' || op == '&' || op == '^' ||
                   op == '|' || op == '*' || op == 0x94 || op == 0x95)) {
            vswap();
            c2 = c1;
            l2 = l1;
        }
        if (c1 && ((l1 == 0 &&
                    (op == '<' || op == 0x8b || op == '>')) ||
                   (l1 == -1 && op == '>'))) {
            vpop();
        } else if (c2 && ((l2 == 0 && (op == '&' || op == '*')) ||
                          (op == '|' &&
                            (l2 == -1 || (l2 == 0xFFFFFFFF && t2 != 4))) ||
                          (l2 == 1 && (op == '%' || op == 0x84)))) {
            if (l2 == 1)
                vtop->c.i = 0;
            vswap();
            vtop--;
        } else if (c2 && (((op == '*' || op == '/' || op == 0x83 ||
                          op == 0x85) &&
                           l2 == 1) ||
                          ((op == '+' || op == '-' || op == '|' || op == '^' ||
                            op == '<' || op == 0x8b || op == '>') &&
                           l2 == 0) ||
                          (op == '&' &&
                            (l2 == -1 || (l2 == 0xFFFFFFFF && t2 != 4))))) {
            vtop--;
        } else if (c2 && (op == '*' || op == 0x85 || op == 0x83 || op == 0x84)) {
            if (l2 > 0 && (l2 & (l2 - 1)) == 0) {
                int n = -1;
                if (op == 0x84) {
                    vtop->c.i = l2 - 1;
                    op = '&';
                    goto general_case;
                }
                while (l2) {
                    l2 >>= 1;
                    n++;
                }
                vtop->c.i = n;
                if (op == '*')
                    op = '<';
                else if (op == 0x85)
                    op = '>';
                else
                    op = 0x8b;
            }
            goto general_case;
        } else if (c2 && (op == '+' || op == '-') &&
                   (r = vtop[-1].r & (0x003f | 0x0100 | 0x0200),
                    r == (0x0030 | 0x0200) || r == 0x0032)) {
            if (op == '-')
                l2 = -l2;
	    l2 += vtop[-1].c.i;
	    if ((int)l2 != l2)
	        goto general_case;
            vtop--;
            vtop->c.i = l2;
        } else {
        general_case:
                if (t1 == 4 || t2 == 4 ||
                    (8 == 8 && (t1 == 5 || t2 == 5)))
                    gen_opl(op);
                else
                    gen_opi(op);
        }
        if (vtop->r == 0x0030)
            vtop->r |= 0x1000;
    }
}
static void gen_opif(int op)
{
    int c1, c2, i, bt;
    SValue *v1, *v2;
    long double f1, f2;
    v1 = vtop - 1;
    v2 = vtop;
    if (op == 0x81)
        v1 = v2;
    bt = v1->type.t & 0x000f;
    c1 = (v1->r & (0x003f | 0x0100 | 0x0200)) == 0x0030;
    c2 = (v2->r & (0x003f | 0x0100 | 0x0200)) == 0x0030;
    if (c1 && c2) {
        if (bt == 8) {
            f1 = v1->c.f;
            f2 = v2->c.f;
        } else if (bt == 9) {
            f1 = v1->c.d;
            f2 = v2->c.d;
        } else {
            f1 = v1->c.ld;
            f2 = v2->c.ld;
        }
        if (!(ieee_finite(f1) || !ieee_finite(f2)) && !(nocode_wanted & 0x0FFF0000))
            goto general_case;
        switch(op) {
        case '+': f1 += f2; break;
        case '-': f1 -= f2; break;
        case '*': f1 *= f2; break;
        case '/':
            if (f2 == 0.0) {
                union { float f; unsigned u; } x1, x2, y;
                if (!(nocode_wanted & 0x0FFF0000))
                    goto general_case;
                x1.f = f1, x2.f = f2;
                if (f1 == 0.0)
                    y.u = 0x7fc00000;
                else
                    y.u = 0x7f800000;
                y.u |= (x1.u ^ x2.u) & 0x80000000;
                f1 = y.f;
                break;
            }
            f1 /= f2;
            break;
        case 0x81:
            f1 = -f1;
            goto unary_result;
        case 0x94:
            i = f1 == f2;
	make_int:
            vtop -= 2;
            vpushi(i);
            return;
        case 0x95:
            i = f1 != f2;
	    goto make_int;
        case 0x9c:
            i = f1 < f2;
	    goto make_int;
        case 0x9d:
            i = f1 >= f2;
	    goto make_int;
        case 0x9e:
            i = f1 <= f2;
	    goto make_int;
        case 0x9f:
            i = f1 > f2;
	    goto make_int;
        default:
            goto general_case;
        }
        vtop--;
    unary_result:
        if (bt == 8) {
            v1->c.f = f1;
        } else if (bt == 9) {
            v1->c.d = f1;
        } else {
            v1->c.ld = f1;
        }
    } else {
    general_case:
        if (op == 0x81) {
            gen_opf(op);
        } else {
            gen_opf(op);
        }
    }
}
static void type_to_str(char *buf, int buf_size,
                 CType *type, const char *varstr)
{
    int bt, v, t;
    Sym *s, *sa;
    char buf1[256];
    const char *tstr;
    t = type->t;
    bt = t & 0x000f;
    buf[0] = '\0';
    if (t & 0x00001000)
        pstrcat(buf, buf_size, "extern ");
    if (t & 0x00002000)
        pstrcat(buf, buf_size, "static ");
    if (t & 0x00004000)
        pstrcat(buf, buf_size, "typedef ");
    if (t & 0x00008000)
        pstrcat(buf, buf_size, "inline ");
    if (bt != 5) {
        if (t & 0x0200)
            pstrcat(buf, buf_size, "volatile ");
        if (t & 0x0100)
            pstrcat(buf, buf_size, "const ");
    }
    if (((t & 0x0020) && bt == 1)
        || ((t & 0x0010)
            && (bt == 2 || bt == 3 || bt == 4)
            && !((t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (2 << 20))
            ))
        pstrcat(buf, buf_size, (t & 0x0010) ? "unsigned " : "signed ");
    buf_size -= strlen(buf);
    buf += strlen(buf);
    switch(bt) {
    case 0:
        tstr = "void";
        goto add_tstr;
    case 11:
        tstr = "_Bool";
        goto add_tstr;
    case 1:
        tstr = "char";
        goto add_tstr;
    case 2:
        tstr = "short";
        goto add_tstr;
    case 3:
        tstr = "int";
        goto maybe_long;
    case 4:
        tstr = "long long";
    maybe_long:
        if (t & 0x0800)
            tstr = "long";
        if (!((t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (2 << 20)))
            goto add_tstr;
        tstr = "enum ";
        goto tstruct;
    case 8:
        tstr = "float";
        goto add_tstr;
    case 9:
        tstr = "double";
        if (!(t & 0x0800))
            goto add_tstr;
    case 10:
        tstr = "long double";
    add_tstr:
        pstrcat(buf, buf_size, tstr);
        break;
    case 7:
        tstr = "struct ";
        if (((t & ((((1U << (6+6)) - 1) << 20 | 0x0080)|0x000f)) == (1 << 20 | 7)))
            tstr = "union ";
    tstruct:
        pstrcat(buf, buf_size, tstr);
        v = type->ref->v & ~0x40000000;
        if (v >= 0x10000000)
            pstrcat(buf, buf_size, "<anonymous>");
        else
            pstrcat(buf, buf_size, get_tok_str(v, ((void*)0)));
        break;
    case 6:
        s = type->ref;
        buf1[0]=0;
        if (varstr && '*' == *varstr) {
            pstrcat(buf1, sizeof(buf1), "(");
            pstrcat(buf1, sizeof(buf1), varstr);
            pstrcat(buf1, sizeof(buf1), ")");
        }
        pstrcat(buf1, sizeof(buf1), "(");
        sa = s->next;
        while (sa != ((void*)0)) {
            char buf2[256];
            type_to_str(buf2, sizeof(buf2), &sa->type, ((void*)0));
            pstrcat(buf1, sizeof(buf1), buf2);
            sa = sa->next;
            if (sa)
                pstrcat(buf1, sizeof(buf1), ", ");
        }
        if (s->f.func_type == 3)
            pstrcat(buf1, sizeof(buf1), ", ...");
        pstrcat(buf1, sizeof(buf1), ")");
        type_to_str(buf, buf_size, &s->type, buf1);
        goto no_var;
    case 5:
        s = type->ref;
        if (t & (0x0040|0x0400)) {
            if (varstr && '*' == *varstr)
                snprintf(buf1, sizeof(buf1), "(%s)[%d]", varstr, s->c);
            else
                snprintf(buf1, sizeof(buf1), "%s[%d]", varstr ? varstr : "", s->c);
            type_to_str(buf, buf_size, &s->type, buf1);
            goto no_var;
        }
        pstrcpy(buf1, sizeof(buf1), "*");
        if (t & 0x0100)
            pstrcat(buf1, sizeof(buf1), "const ");
        if (t & 0x0200)
            pstrcat(buf1, sizeof(buf1), "volatile ");
        if (varstr)
            pstrcat(buf1, sizeof(buf1), varstr);
        type_to_str(buf, buf_size, &s->type, buf1);
        goto no_var;
    }
    if (varstr) {
        pstrcat(buf, buf_size, " ");
        pstrcat(buf, buf_size, varstr);
    }
 no_var: ;
}
static void type_incompatibility_error(CType* st, CType* dt, const char* fmt)
{
    char buf1[256], buf2[256];
    type_to_str(buf1, sizeof(buf1), st, ((void*)0));
    type_to_str(buf2, sizeof(buf2), dt, ((void*)0));
    _tcc_error(fmt, buf1, buf2);
}
static void type_incompatibility_warning(CType* st, CType* dt, const char* fmt)
{
    char buf1[256], buf2[256];
    type_to_str(buf1, sizeof(buf1), st, ((void*)0));
    type_to_str(buf2, sizeof(buf2), dt, ((void*)0));
    _tcc_warning(fmt, buf1, buf2);
}
static int pointed_size(CType *type)
{
    int align;
    return type_size(pointed_type(type), &align);
}
static inline int is_null_pointer(SValue *p)
{
    if ((p->r & (0x003f | 0x0100 | 0x0200 | 0x1000)) != 0x0030)
        return 0;
    return ((p->type.t & 0x000f) == 3 && (uint32_t)p->c.i == 0) ||
        ((p->type.t & 0x000f) == 4 && p->c.i == 0) ||
        ((p->type.t & 0x000f) == 5 &&
         (8 == 4 ? (uint32_t)p->c.i == 0 : p->c.i == 0) &&
         ((pointed_type(&p->type)->t & 0x000f) == 0) &&
         0 == (pointed_type(&p->type)->t & (0x0100 | 0x0200))
         );
}
static int is_compatible_func(CType *type1, CType *type2)
{
    Sym *s1, *s2;
    s1 = type1->ref;
    s2 = type2->ref;
    if (s1->f.func_call != s2->f.func_call)
        return 0;
    if (s1->f.func_type != s2->f.func_type
        && s1->f.func_type != 2
        && s2->f.func_type != 2)
        return 0;
    for (;;) {
        if (!is_compatible_unqualified_types(&s1->type, &s2->type))
            return 0;
        if (s1->f.func_type == 2 || s2->f.func_type == 2 )
            return 1;
        s1 = s1->next;
        s2 = s2->next;
        if (!s1)
            return !s2;
        if (!s2)
            return 0;
    }
}
static int compare_types(CType *type1, CType *type2, int unqualified)
{
    int bt1, t1, t2;
    if (((type1->t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (2 << 20))) {
        if (((type2->t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (2 << 20)))
            return type1->ref == type2->ref;
        type1 = &type1->ref->type;
    } else if (((type2->t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (2 << 20)))
        type2 = &type2->ref->type;
    t1 = type1->t & (~((0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000)|(((1U << (6+6)) - 1) << 20 | 0x0080)));
    t2 = type2->t & (~((0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000)|(((1U << (6+6)) - 1) << 20 | 0x0080)));
    if (unqualified) {
        t1 &= ~(0x0100 | 0x0200);
        t2 &= ~(0x0100 | 0x0200);
    }
    if ((t1 & 0x000f) != 1) {
        t1 &= ~0x0020;
        t2 &= ~0x0020;
    }
    if ((t1 & (0x0040 | 0x0400)) && (t2 & (0x0040 | 0x0400))) {
        if ((t1 ^ t2) & ~(0x0040 | 0x0400))
            return 0;
        if ((t1 & t2 & 0x0040) && type1->ref->c >= 0 && type2->ref->c >= 0
            && type1->ref->c != type2->ref->c)
            return 0;
        return compare_types(pointed_type(type1), pointed_type(type2), unqualified);
    }
    if (t1 != t2)
        return 0;
    bt1 = t1 & 0x000f;
    if (bt1 == 5) {
        type1 = pointed_type(type1);
        type2 = pointed_type(type2);
        return is_compatible_types(type1, type2);
    } else if (bt1 == 7) {
        return (type1->ref == type2->ref);
    } else if (bt1 == 6) {
        return is_compatible_func(type1, type2);
    } else {
        return 1;
    }
}
static int array_bound_rank(CType *type)
{
    if (type->t & 0x0400)
        return 1;
    return type->ref->c < 0 ? 0 : 2;
}
static CType *composite_array_bounds(CType *ret, CType *a, CType *b)
{
    CType ct, *e;
    if (a->ref == b->ref
        || (a->t & 0x000f) != 5
        || (b->t & 0x000f) != 5
        ) {
        *ret = *b;
        return ret;
    }
    if ((a->t & (0x0040 | 0x0400)) && (b->t & (0x0040 | 0x0400))
        && array_bound_rank(a) > array_bound_rank(b)) {
        CType *tmp = a;
        a = b;
        b = tmp;
    }
    *ret = *b;
    e = composite_array_bounds(&ct, pointed_type(a), pointed_type(b));
    if (e->t != b->ref->type.t || e->ref != b->ref->type.ref)
        ret->ref = sym_push(0x20000000, e, 0, b->ref->c);
    return ret;
}
static int combine_types(CType *dest, SValue *op1, SValue *op2, int op)
{
    CType *type1, *type2, type;
    int t1, t2, bt1, bt2;
    int ret = 1;
    if (op == 'S')
        op2 = op1;
    type1 = &op1->type, type2 = &op2->type;
    t1 = type1->t, t2 = type2->t;
    bt1 = t1 & 0x000f, bt2 = t2 & 0x000f;
    type.t = 0;
    type.ref = ((void*)0);
    if (bt1 == 0 || bt2 == 0) {
        if (op != '?')
            _tcc_error("operation on void value");
        type.t = 0;
    } else if (bt1 == 5 || bt2 == 5) {
        if (op == '+') {
          if (!is_integer_btype(bt1 == 5 ? bt2 : bt1))
            ret = 0;
        }
        else if (is_null_pointer (op2)) type = *type1;
        else if (is_null_pointer (op1)) type = *type2;
        else if (bt1 != bt2) {
            if ((op == '?' || op == 'C')
                && (is_integer_btype(bt1) || is_integer_btype(bt2)))
              _tcc_warning("pointer/integer mismatch in %s",
                          op == '?' ? "conditional expression" : "comparison");
            else if (op != '-' || !is_integer_btype(bt2))
              ret = 0;
            type = *(bt1 == 5 ? type1 : type2);
        } else {
            CType *pt1 = pointed_type(type1);
            CType *pt2 = pointed_type(type2);
            int pbt1 = pt1->t & 0x000f;
            int pbt2 = pt2->t & 0x000f;
            int compatible = pbt1 != 0 && pbt2 != 0
                && compare_types(pt1, pt2, 1 );
            if (pbt1 != 0 && pbt2 != 0 && !compatible) {
                if (op != '?' && op != 'C')
                  ret = 0;
                else
                  type_incompatibility_warning(type1, type2,
                    op == '?'
                     ? "pointer type mismatch in conditional expression ('%s' and '%s')"
                     : "pointer type mismatch in comparison('%s' and '%s')");
            }
            if (op == '?') {
                CType *pt, ct; int quals;
                quals = type_qualifiers(pt1) | type_qualifiers(pt2);
                type = *((pbt1 == 0) ? type1 : type2);
                if (compatible)
                    pt = composite_array_bounds(&ct, pt1, pt2);
                else {
                    ct = *pointed_type(&type);
                    pt = &ct;
                }
                if (quals & ~type_qualifiers(pt))
                    parse_btype_qualify(pt, quals);
                if (pt->t != type.ref->type.t
                 || pt->ref != type.ref->type.ref)
                    type.ref = sym_push(0x20000000, pt, 0, type.ref->c);
            }
        }
        if (op == 'C')
          type.t = (4 | 0x0010);
    } else if (bt1 == 7 || bt2 == 7) {
        if (op != '?' || !compare_types(type1, type2, 1))
          ret = 0;
        type = *type1;
    } else if (is_float(bt1) || is_float(bt2)) {
        if (bt1 == 10 || bt2 == 10) {
            type.t = 10;
        } else if (bt1 == 9 || bt2 == 9) {
            type.t = 9;
        } else {
            type.t = 8;
        }
    } else if (bt1 == 4 || bt2 == 4) {
        type.t = 4 | 0x0800;
        if (bt1 == 4)
          type.t &= t1;
        if (bt2 == 4)
          type.t &= t2;
        if ((t1 & (0x000f | 0x0010)) == (4 | 0x0010) ||
            (t2 & (0x000f | 0x0010)) == (4 | 0x0010))
          type.t |= 0x0010;
    } else {
        type.t = 3 | (0x0800 & (t1 | t2));
        if (((t1 & (0x000f | 0x0010)) == (3 | 0x0010)
                && (!(t1 & 0x0080) || (((t1) >> (20 + 6)) & 0x3f) == 32))
         || ((t2 & (0x000f | 0x0010)) == (3 | 0x0010)
                && (!(t2 & 0x0080) || (((t2) >> (20 + 6)) & 0x3f) == 32)))
          type.t |= 0x0010;
    }
    if (dest)
      *dest = type;
    return ret;
}
static void gen_op(int op)
{
    int t1, t2, bt1, bt2, t;
    CType type1, combtype;
    int op_class = op;
    int ptr_unaligned;
    if (op == 0x8b || op == '>' || op == '<')
        op_class = 'S';
    else if ((op >= 0x90 && op <= 0x9f))
        op_class = 'C';
redo:
    t1 = vtop[-1].type.t;
    t2 = vtop[0].type.t;
    bt1 = t1 & 0x000f;
    bt2 = t2 & 0x000f;
    if (bt1 == 6 || bt2 == 6) {
	if (bt2 == 6) {
	    mk_pointer(&vtop->type);
	    gaddrof();
	}
	if (bt1 == 6) {
	    vswap();
	    mk_pointer(&vtop->type);
	    gaddrof();
	    vswap();
	}
	goto redo;
    } else if (!combine_types(&combtype, vtop - 1, vtop, op_class)) {
op_err:
        _tcc_error("invalid operand types for binary operation");
    } else if (bt1 == 5 || bt2 == 5) {
        int align;
        if (op_class == 'C')
            goto std_op;
        if (bt1 == 5 && bt2 == 5) {
            if (op != '-')
                goto op_err;
            vpush_type_size(pointed_type(&vtop[-1].type), &align);
            vtop->type.t &= ~0x0010;
            vrott(3);
            gen_opic(op);
            vtop->type.t = 4;
            vswap();
            gen_op(0x85);
        } else {
            if (op != '-' && op != '+')
                goto op_err;
            if (bt2 == 5) {
                vswap();
                t = t1, t1 = t2, t2 = t;
                bt2 = bt1;
            }
            ptr_unaligned = vtop[-1].r & 0x2000;
            type1 = vtop[-1].type;
            vpush_type_size(pointed_type(&vtop[-1].type), &align);
            vtop->type.t &= ~0x0010;
            gen_op('*');
            {
                gen_opic(op);
            }
            type1.t &= ~(0x0040|0x0400);
            vtop->type = type1;
            if (ptr_unaligned)
                vtop->r |= 0x2000;
        }
    } else {
        if (is_float(combtype.t)
            && op != '+' && op != '-' && op != '*' && op != '/'
            && op_class != 'C') {
            goto op_err;
        }
    std_op:
        t = t2 = combtype.t;
        if (op_class == 'S')
            t2 = 3;
        if (t & 0x0010) {
            if (op == '>')
                op = 0x8b;
            else if (op == '/')
                op = 0x83;
            else if (op == '%')
                op = 0x84;
            else if (op == 0x9c)
                op = 0x92;
            else if (op == 0x9f)
                op = 0x97;
            else if (op == 0x9e)
                op = 0x96;
            else if (op == 0x9d)
                op = 0x93;
        }
        vswap();
        gen_cast_s(t);
        vswap();
        gen_cast_s(t2);
        if (is_float(t))
            gen_opif(op);
        else
            gen_opic(op);
        if (op_class == 'C') {
            vtop->type.t = 3;
        } else {
            vtop->type.t = t;
        }
    }
    if (vtop->r & 0x0100)
        gv(RC_TYPE(vtop->type.t));
}
static void gen_cvt_itof1(int t)
{
    if ((vtop->type.t & (0x000f | 0x0010)) ==
        (4 | 0x0010)) {
        if (t == 8)
            vpush_helper_func(TOK___floatundisf);
        else if (t == 10)
            vpush_helper_func(TOK___floatundixf);
        else
            vpush_helper_func(TOK___floatundidf);
        vrott(2);
        gfunc_call(1);
        vpushi(0);
        PUT_R_RET(vtop, t);
    } else {
        gen_cvt_itof(t);
    }
}
static void gen_cvt_ftoi1(int t)
{
    int st;
    if (t == (4 | 0x0010)) {
        st = vtop->type.t & 0x000f;
        if (st == 8)
            vpush_helper_func(TOK___fixunssfdi);
        else if (st == 10)
            vpush_helper_func(TOK___fixunsxfdi);
        else
            vpush_helper_func(TOK___fixunsdfdi);
        vrott(2);
        gfunc_call(1);
        vpushi(0);
        PUT_R_RET(vtop, t);
    } else {
        gen_cvt_ftoi(t);
    }
}
static void force_charshort_cast(void)
{
    int sbt = (((vtop->r) & (0x0C00)) / ((unsigned)((0x0C00) & ~((0x0C00) << 1)) * (1))) == 2 ? 4 : 3;
    int dbt = vtop->type.t;
    vtop->r &= ~0x0C00;
    vtop->type.t = sbt;
    gen_cast_s(dbt == 11 ? 1|0x0010 : dbt);
    vtop->type.t = dbt;
}
static void gen_cast_s(int t)
{
    CType type;
    type.t = t;
    type.ref = ((void*)0);
    gen_cast(&type);
}
static void gen_cast(CType *type)
{
    int sbt, dbt, sf, df, c;
    int dbt_bt, sbt_bt, ds, ss, bits, trunc;
    if (vtop->r & 0x0C00)
        force_charshort_cast();
    if (vtop->type.t & 0x0080)
        gv(0x0001);
    if (((type->t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (2 << 20)) && type->ref->c < 0)
        _tcc_error("cast to incomplete type");
    dbt = type->t & (0x000f | 0x0010);
    sbt = vtop->type.t & (0x000f | 0x0010);
    if (sbt == 6)
        sbt = 5;
again:
    if (sbt != dbt) {
        sf = is_float(sbt);
        df = is_float(dbt);
        dbt_bt = dbt & 0x000f;
        sbt_bt = sbt & 0x000f;
        if (dbt_bt == 0) {
            vpop(), vpushi(0);
            goto done;
        }
        if (sbt_bt == 0) {
error:
            cast_error(&vtop->type, type);
        }
        if (df && !sf && !is_integer_btype(sbt_bt))
            goto error;
        c = (vtop->r & (0x003f | 0x0100 | 0x0200)) == 0x0030;
        if (c) {
            if (sbt == 8)
                vtop->c.ld = vtop->c.f;
            else if (sbt == 9)
                vtop->c.ld = vtop->c.d;
            if (df) {
                if (sbt_bt == 4) {
                    if ((sbt & 0x0010) || !(vtop->c.i >> 63))
                        vtop->c.ld = vtop->c.i;
                    else
                        vtop->c.ld = -(long double)-vtop->c.i;
                } else if(!sf) {
                    if ((sbt & 0x0010) || !(vtop->c.i >> 31))
                        vtop->c.ld = (uint32_t)vtop->c.i;
                    else
                        vtop->c.ld = -(long double)-(uint32_t)vtop->c.i;
                }
                if (dbt == 8)
                    vtop->c.f = (float)vtop->c.ld;
                else if (dbt == 9)
                    vtop->c.d = (double)vtop->c.ld;
            } else if (sf && dbt == 11) {
                vtop->c.i = (vtop->c.ld != 0);
            } else {
                if(sf) {
                    if (dbt & 0x0010)
                        vtop->c.i = (uint64_t)vtop->c.ld;
                    else
                        vtop->c.i = (int64_t)vtop->c.ld;
                }
                else if (sbt_bt == 4 || (8 == 8 && sbt == 5))
                    ;
                else if (sbt & 0x0010)
                    vtop->c.i = (uint32_t)vtop->c.i;
                else
                    vtop->c.i = ((uint32_t)vtop->c.i | -(vtop->c.i & 0x80000000));
                if (dbt_bt == 4 || (8 == 8 && dbt == 5))
                    ;
                else if (dbt == 11)
                    vtop->c.i = (vtop->c.i != 0);
                else {
                    uint32_t m = dbt_bt == 1 ? 0xff :
                                 dbt_bt == 2 ? 0xffff :
                                  0xffffffff;
                    vtop->c.i &= m;
                    if (!(dbt & 0x0010))
                        vtop->c.i |= -(vtop->c.i & ((m >> 1) + 1));
                }
            }
            goto done;
        } else if (dbt == 11
            && (vtop->r & (0x003f | 0x0100 | 0x0200))
                == (0x0030 | 0x0200)) {
            vtop->r = 0x0030;
            vtop->c.i = 1;
            goto done;
        }
        if (nocode_wanted & 0x80000000) {
            if (df)
                vtop->r = get_reg(0x0002);
            goto done;
        }
        if (dbt == 11) {
            gen_test_zero(0x95);
            goto done;
        }
        if (sf || df) {
            if (sf && df) {
                gen_cvt_ftof(dbt);
            } else if (df) {
                gen_cvt_itof1(dbt);
            } else {
                sbt = dbt;
                if (dbt_bt != 4 && dbt_bt != 3)
                    sbt = 3;
                gen_cvt_ftoi1(sbt);
                goto again;
            }
            goto done;
        }
        ds = btype_size(dbt_bt);
        ss = btype_size(sbt_bt);
        if (ds == 0 || ss == 0)
            goto error;
        if (ds == ss && ds >= 4)
            goto done;
        if (dbt_bt == 5 || sbt_bt == 5) {
            _tcc_warning("cast between pointer and integer of different size");
            if (sbt_bt == 5) {
                vtop->type.t = (8 == 8 ? 4 : 3);
            }
        }
        if (1 && (vtop->r & 0x0100)) {
            if (ds <= ss)
                goto done;
            if (ds <= 4 && !(dbt == (2 | 0x0010) && sbt == 1)) {
                gv(0x0001);
                goto done;
            }
        }
        gv(0x0001);
        trunc = 0;
        if (ds == 8) {
            if (sbt & 0x0010) {
                goto done;
            } else {
                gen_cvt_sxtw();
                goto done;
            }
            ss = ds, ds = 4, dbt = sbt;
        } else if (ss == 8) {
            trunc = 32;
        } else {
            ss = 4;
        }
        if (ds >= ss)
            goto done;
    if (ss == 4) {
        gen_cvt_csti(dbt);
        goto done;
    }
        bits = (ss - ds) * 8;
        vtop->type.t = (ss == 8 ? 4 : 3) | (dbt & 0x0010);
        vpushi(bits);
        gen_op('<');
        vpushi(bits - trunc);
        gen_op('>');
        vpushi(trunc);
        gen_op(0x8b);
    }
done:
    vtop->type = *type;
    vtop->type.t &= ~ ( (0x0100 | 0x0200) | 0x0040 | 0x00010000 );
}
static int type_size(CType *type, int *a)
{
    Sym *s;
    int bt;
    bt = type->t & 0x000f;
    if (bt == 7) {
        s = type->ref;
        *a = s->r;
        return s->c;
    } else if (bt == 5) {
        if (type->t & 0x0040) {
            int ts;
            s = type->ref;
            ts = type_size(&s->type, a);
            if (s->c < 0)
                return s->c;
            return ts * s->c;
        } else {
            *a = 8;
            return 8;
        }
    } else if (((type->t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (2 << 20)) && type->ref->c < 0) {
        *a = 0;
        return -1;
    } else if (bt == 10) {
        *a = 16;
        return 16;
    } else if (bt == 9 || bt == 4) {
        *a = 8;
        return 8;
    } else if (bt == 3 || bt == 8) {
        *a = 4;
        return 4;
    } else if (bt == 2) {
        *a = 2;
        return 2;
    } else if (bt == 13 || bt == 14) {
        *a = 8;
        return 16;
    } else {
        *a = 1;
        return 1;
    }
}
static void vpush_type_size(CType *type, int *a)
{
    if (type->t & 0x0400) {
        type_size(&type->ref->type, a);
        vset(&int_type, 0x0032|0x0100, type->ref->c);
    } else {
        int size = type_size(type, a);
        if (size < 0)
            _tcc_error("unknown type size");
        vpushs(size);
    }
}
static inline CType *pointed_type(CType *type)
{
    return &type->ref->type;
}
static CType *copy_type_refs(CType *type)
{
    while (type->t & (0x0040 | 0x0400)) {
        type->ref = sym_push(0x20000000, &type->ref->type, 0, type->ref->c);
        type = pointed_type(type);
    }
    return type;
}
static int type_qualifiers(CType *type)
{
    while (type->t & (0x0040 | 0x0400))
        type = pointed_type(type);
    return type->t & (0x0100 | 0x0200);
}
static int test_constant(CType *type)
{
    while (type->t & 0x0040)
        type = pointed_type(type);
    if ((type->t & 0x0100)
        || ((type->t & 0x000f) == 7
            && type->ref->type.t & 0x0100
            ))
        return 1;
    return 0;
}
static void test_writable(CType *type)
{
    if (test_constant(type))
        _tcc_warning("assignment of read-only location");
}
static void mk_pointer(CType *type)
{
    Sym *s;
    s = sym_push(0x20000000, type, 0, -1);
    type->t = 5 | (type->t & (0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000));
    type->ref = s;
}
static int is_compatible_types(CType *type1, CType *type2)
{
    return compare_types(type1,type2,0);
}
static int is_compatible_unqualified_types(CType *type1, CType *type2)
{
    return compare_types(type1,type2,1);
}
static void cast_error(CType *st, CType *dt)
{
    type_incompatibility_error(st, dt, "cannot convert '%s' to '%s'");
}
static void verify_assign_cast(CType *dt)
{
    CType *st, *type1, *type2;
    int dbt, sbt, qualwarn, lvl;
    st = &vtop->type;
    dbt = dt->t & 0x000f;
    sbt = st->t & 0x000f;
    switch(dbt) {
    case 0:
        if (sbt != dbt)
            _tcc_error("assignment to void expression");
        break;
    case 5:
        if (is_null_pointer(vtop))
            break;
        if (is_integer_btype(sbt)) {
            _tcc_warning("assignment makes pointer from integer without a cast");
            break;
        }
        type1 = pointed_type(dt);
        if (sbt == 5)
            type2 = pointed_type(st);
        else if (sbt == 6)
            type2 = st;
        else
            goto error;
        if (is_compatible_types(type1, type2))
            break;
        for (qualwarn = lvl = 0;; ++lvl) {
            if ((type2->t & ~type1->t) & (0x0100 | 0x0200))
                qualwarn = 1;
            dbt = type1->t & (0x000f|0x0800);
            sbt = type2->t & (0x000f|0x0800);
            if (dbt != 5 || sbt != 5)
                break;
            type1 = pointed_type(type1);
            type2 = pointed_type(type2);
        }
        if (!is_compatible_unqualified_types(type1, type2)) {
            if ((dbt == 0 || sbt == 0) && lvl == 0) {
            } else if (dbt == sbt
                && is_integer_btype(sbt & 0x000f)
                && ((type1->t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (2 << 20)) + ((type2->t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (2 << 20))
                    + !!((type1->t ^ type2->t) & 0x0010) < 2) {
            } else {
                _tcc_warning("assignment from incompatible pointer type");
                break;
            }
        }
        if (qualwarn)
            ( tcc_state->warn_num = __builtin_offsetof(TCCState, warn_discarded_qualifiers) - __builtin_offsetof(TCCState, warn_none), _tcc_warning)("assignment discards qualifiers from pointer target type");
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        if (sbt == 5 || sbt == 6) {
            _tcc_warning("assignment makes integer from pointer without a cast");
        } else if (sbt == 7) {
            goto case_VT_STRUCT;
        }
        break;
    case 8:
    case 9:
    case 10:
        if (sbt == 5 || sbt == 6)
            goto error;
        break;
    case 7:
    case_VT_STRUCT:
        if (!is_compatible_unqualified_types(dt, st)) {
    error:
            cast_error(st, dt);
        }
        break;
    }
}
static void gen_assign_cast(CType *dt)
{
    verify_assign_cast(dt);
    gen_cast(dt);
}
static void vstore(void)
{
    int sbt, dbt, ft, r, size, align, bit_size, bit_pos, delayed_cast;
    ft = vtop[-1].type.t;
    sbt = vtop->type.t & 0x000f;
    dbt = ft & 0x000f;
    verify_assign_cast(&vtop[-1].type);
    if (sbt == 7) {
        size = type_size(&vtop->type, &align);
        vpushv(vtop - 1);
        vtop->type.t = 5;
        gaddrof();
        vswap();
        vtop->type.t = 5;
        gaddrof();
        if (1
            ) {
            gen_struct_copy(size);
        } else
        {
            vpushi(size);
            vpush_helper_func(TOK_memmove);
            vrott(4);
            gfunc_call(3);
        }
    } else if (ft & 0x0080) {
        vdup(), vtop[-1] = vtop[-2];
        bit_pos = (((ft) >> 20) & 0x3f);
        bit_size = (((ft) >> (20 + 6)) & 0x3f);
        vtop[-1].type.t = ft & ~(((1U << (6+6)) - 1) << 20 | 0x0080);
        if (dbt == 11) {
            gen_cast(&vtop[-1].type);
            vtop[-1].type.t = (vtop[-1].type.t & ~0x000f) | (1 | 0x0010);
        }
        r = adjust_bf(vtop - 1, bit_pos, bit_size);
        if (dbt != 11) {
            gen_cast(&vtop[-1].type);
            dbt = vtop[-1].type.t & 0x000f;
        }
        if (r == 7) {
            store_packed_bf(bit_pos, bit_size);
        } else {
            unsigned long long mask = (1ULL << bit_size) - 1;
            if (dbt != 11) {
                if (dbt == 4)
                    vpushll(mask);
                else
                    vpushi((unsigned)mask);
                gen_op('&');
            }
            vpushi(bit_pos);
            gen_op('<');
            vswap();
            vdup();
            vrott(3);
            if (dbt == 4)
                vpushll(~(mask << bit_pos));
            else
                vpushi(~((unsigned)mask << bit_pos));
            gen_op('&');
            gen_op('|');
            vstore();
            vpop();
        }
    } else if (dbt == 0) {
        --vtop;
    } else {
            delayed_cast = 0;
            if ((dbt == 1 || dbt == 2)
                && is_integer_btype(sbt)
                ) {
                if ((vtop->r & 0x0C00)
                    && btype_size(dbt) > btype_size(sbt)
                    )
                    force_charshort_cast();
                delayed_cast = 1;
            } else {
                gen_cast(&vtop[-1].type);
            }
            gv(RC_TYPE(dbt));
            if (delayed_cast) {
                vtop->r |= ((unsigned)((0x0C00) & ~((0x0C00) << 1)) * ((sbt == 4) + 1));
                vtop->type.t = ft & (~((0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000)|(((1U << (6+6)) - 1) << 20 | 0x0080)));
            }
            if ((vtop[-1].r & 0x003f) == 0x0031) {
                SValue sv;
                r = get_reg(0x0001);
                sv.type.t = 4;
                sv.r = 0x0032 | 0x0100;
                sv.c.i = vtop[-1].c.i;
		sv.sym = ((void*)0);
                load(r, &sv);
                vtop[-1].r = r | 0x0100 | (vtop[-1].r & 0x2000);
            }
            r = vtop->r & 0x003f;
            if ((R2_RET(dbt) != 0x0030)) {
                int load_type = (dbt == 14) ? 9 : 4;
                vtop[-1].type.t = load_type;
                store(r, vtop - 1);
                vswap();
                incr_offset(8);
                vswap();
                store(vtop->r2, vtop - 1);
            } else {
                store(r, vtop - 1);
            }
        vswap();
        vtop--;
    }
}
static void inc(int post, int c)
{
    test_lvalue();
    test_writable(&vtop->type);
    vdup();
    if (post) {
        gv_dup();
        vrotb(3);
        vrotb(3);
    }
    vpushi(c - 0x81);
    gen_op('+');
    vstore();
    if (post)
        vpop();
}
static CString* parse_mult_str (const char *msg)
{
    if (tok != 0xc8)
        expect(msg);
    cstr_reset(&initstr);
    while (tok == 0xc8) {
        cstr_cat(&initstr, tokc.str.data, -1);
        next();
    }
    cstr_ccat(&initstr, '\0');
    return &initstr;
}
static int exact_log2p1(int i)
{
  int ret;
  if (!i)
    return 0;
  for (ret = 1; i >= 1 << 8; ret += 8)
    i >>= 8;
  if (i >= 1 << 4)
    ret += 4, i >>= 4;
  if (i >= 1 << 2)
    ret += 2, i >>= 2;
  if (i >= 1 << 1)
    ret++;
  return ret;
}
static void parse_attribute(AttributeDef *ad)
{
    int t, n;
    char *astr;
    AttributeDef ad_tmp;
redo:
    if (tok != TOK_ATTRIBUTE1 && tok != TOK_ATTRIBUTE2)
        return;
    if (((void*)0) == ad)
        ad = &ad_tmp;
    next();
    skip('(');
    skip('(');
    while (tok != ')') {
        if (tok < 256)
            expect("attribute name");
        t = tok;
        next();
        switch(t) {
	case TOK_CLEANUP1:
	case TOK_CLEANUP2:
	{
	    Sym *s;
	    skip('(');
	    s = sym_find(tok);
	    if (!s) {
	        ( tcc_state->warn_num = __builtin_offsetof(TCCState, warn_implicit_function_declaration) - __builtin_offsetof(TCCState, warn_none), _tcc_warning)(
                    "implicit declaration of function '%s'", get_tok_str(tok, &tokc));
	        s = external_global_sym(tok, &func_old_type);
            } else if ((s->type.t & 0x000f) != 6)
                _tcc_error("'%s' is not declared as function", get_tok_str(tok, &tokc));
	    ad->cleanup_func = s;
	    next();
            skip(')');
	    break;
	}
        case TOK_CONSTRUCTOR1:
        case TOK_CONSTRUCTOR2:
            ad->f.func_ctor = 1;
            break;
        case TOK_DESTRUCTOR1:
        case TOK_DESTRUCTOR2:
            ad->f.func_dtor = 1;
            break;
        case TOK_ALWAYS_INLINE1:
        case TOK_ALWAYS_INLINE2:
            ad->f.func_alwinl = 1;
            break;
        case TOK_SECTION1:
        case TOK_SECTION2:
            skip('(');
	    astr = parse_mult_str("section name")->data;
            n = tcc_state->nb_sections;
            ad->section = find_section(tcc_state, astr);
            ad->new_section = n < tcc_state->nb_sections;
            skip(')');
            break;
        case TOK_ALIAS1:
        case TOK_ALIAS2:
            skip('(');
	    astr = parse_mult_str("alias(\"target\")")->data;
            ad->alias_target = tok_alloc_const(astr);
            skip(')');
            break;
	case TOK_VISIBILITY1:
	case TOK_VISIBILITY2:
            skip('(');
	    astr = parse_mult_str("visibility(\"default|hidden|internal|protected\")")->data;
	    if (!strcmp (astr, "default"))
	        ad->a.visibility = 0;
	    else if (!strcmp (astr, "hidden"))
	        ad->a.visibility = 2;
	    else if (!strcmp (astr, "internal"))
	        ad->a.visibility = 1;
	    else if (!strcmp (astr, "protected"))
	        ad->a.visibility = 3;
	    else
                expect("visibility(\"default|hidden|internal|protected\")");
            skip(')');
            break;
        case TOK_ALIGNED1:
        case TOK_ALIGNED2:
            if (tok == '(') {
                next();
                n = expr_const();
                if (n <= 0 || (n & (n - 1)) != 0)
                    _tcc_error("alignment must be a positive power of two");
                skip(')');
            } else {
                n = 16;
            }
            ad->a.aligned = exact_log2p1(n);
	    if (n != 1 << (ad->a.aligned - 1))
	      _tcc_error("alignment of %d is larger than implemented", n);
            break;
        case TOK_PACKED1:
        case TOK_PACKED2:
            ad->a.packed = 1;
            break;
        case TOK_WEAK1:
        case TOK_WEAK2:
            ad->a.weak = 1;
            break;
        case TOK_NODEBUG1:
        case TOK_NODEBUG2:
            ad->a.nodebug = 1;
            break;
        case TOK_USED1:
        case TOK_USED2:
        case TOK_UNUSED1:
        case TOK_UNUSED2:
            break;
        case TOK_CONST1:
        case TOK_CONST2:
        case TOK_CONST3:
        case TOK_PURE1:
        case TOK_PURE2:
            break;
        case TOK_NOINLINE:
	    break;
        case TOK_FORMAT1:
        case TOK_FORMAT2:
            goto skip_param;
        case TOK_NORETURN1:
        case TOK_NORETURN2:
            ad->f.func_noreturn = 1;
            break;
        case TOK_CDECL1:
        case TOK_CDECL2:
        case TOK_CDECL3:
            ad->f.func_call = 0;
            break;
        case TOK_STDCALL1:
        case TOK_STDCALL2:
        case TOK_STDCALL3:
            ad->f.func_call = 1;
            break;
        case TOK_MODE:
            skip('(');
            switch(tok) {
                case TOK_MODE_DI:
                    ad->attr_mode = 4 + 1;
                    break;
                case TOK_MODE_QI:
                    ad->attr_mode = 1 + 1;
                    break;
                case TOK_MODE_HI:
                    ad->attr_mode = 2 + 1;
                    break;
                case TOK_MODE_SI:
                case TOK_MODE_word:
                    ad->attr_mode = 3 + 1;
                    break;
                default:
                    _tcc_warning("__mode__(%s) not supported\n", get_tok_str(tok, ((void*)0)));
                    break;
            }
            next();
            skip(')');
            break;
        case TOK_DLLEXPORT:
            ad->a.dllexport = 1;
            break;
        case TOK_NODECORATE:
            ad->a.nodecorate = 1;
            break;
        case TOK_DLLIMPORT:
            ad->a.dllimport = 1;
            break;
        default:
            ( tcc_state->warn_num = __builtin_offsetof(TCCState, warn_unsupported) - __builtin_offsetof(TCCState, warn_none), _tcc_warning)("'%s' attribute ignored", get_tok_str(t, ((void*)0)));
skip_param:
            if (tok == '(') {
                int parenthesis = 0;
                do {
                    if (tok == '(')
                        parenthesis++;
                    else if (tok == ')')
                        parenthesis--;
                    next();
                } while (parenthesis && tok != -1);
            }
            break;
        }
        if (tok != ',')
            break;
        next();
    }
    skip(')');
    skip(')');
    goto redo;
}
static Sym * find_field (CType *type, int v, int *cumofs)
{
    Sym *s = type->ref;
    int v1 = v | 0x20000000;
    if (!(v & 0x20000000)) {
        if ((type->t & 0x000f) != 7)
            expect("struct or union");
        if (v < TOK_DEFINE)
            expect("field name");
        if (s->c < 0)
            _tcc_error("dereferencing incomplete type '%s'",
                get_tok_str(s->v & ~0x40000000, 0));
    }
    while ((s = s->next) != ((void*)0)) {
        if (s->v == v1) {
            *cumofs = s->c;
            return s;
        }
        if ((s->type.t & 0x000f) == 7
          && s->v >= (0x10000000 | 0x20000000)) {
            Sym *ret = find_field (&s->type, v1, cumofs);
            if (ret) {
                *cumofs += s->c;
                return ret;
            }
        }
    }
    if (!(v & 0x20000000))
        _tcc_error("field not found: %s", get_tok_str(v, ((void*)0)));
    return s;
}
static void check_fields (CType *type, int check)
{
    Sym *s = type->ref;
    while ((s = s->next) != ((void*)0)) {
        int v = s->v & ~0x20000000;
        if (v < 0x10000000) {
            TokenSym *ts = table_ident[v - 256];
            if (check && (ts->tok & 0x20000000))
                _tcc_error("duplicate member '%s'", get_tok_str(v, ((void*)0)));
            ts->tok ^= 0x20000000;
        } else if ((s->type.t & 0x000f) == 7)
            check_fields (&s->type, check);
    }
}
static void struct_layout(CType *type, AttributeDef *ad)
{
    int size, align, maxalign, offset, c, bit_pos, bit_size;
    int packed, a, bt, prevbt, prev_bit_size;
    int pcc = !tcc_state->ms_bitfields;
    int pragma_pack = *tcc_state->pack_stack_ptr;
    Sym *f;
    maxalign = 1;
    offset = 0;
    c = 0;
    bit_pos = 0;
    prevbt = 7;
    prev_bit_size = 0;
    for (f = type->ref->next; f; f = f->next) {
        if (f->type.t & 0x0080)
            bit_size = (((f->type.t) >> (20 + 6)) & 0x3f);
        else
            bit_size = -1;
        size = type_size(&f->type, &align);
        a = f->a.aligned ? 1 << (f->a.aligned - 1) : 0;
        packed = 0;
        if (pcc && bit_size == 0) {
        } else {
            if (pcc && (f->a.packed || ad->a.packed))
                align = packed = 1;
            if (pragma_pack) {
                packed = 1;
                if (pragma_pack < align)
                    align = pragma_pack;
                if (pcc && pragma_pack < a)
                    a = 0;
            }
        }
        if (a)
            align = a;
        if (((type->ref->type.t & ((((1U << (6+6)) - 1) << 20 | 0x0080)|0x000f)) == (1 << 20 | 7))) {
	    if (pcc && bit_size >= 0)
	        size = (bit_size + 7) >> 3;
	    offset = 0;
	    if (size > c)
	        c = size;
	} else if (bit_size < 0) {
            if (pcc)
                c += (bit_pos + 7) >> 3;
	    c = (c + align - 1) & -align;
	    offset = c;
	    if (size > 0)
	        c += size;
	    bit_pos = 0;
	    prevbt = 7;
	    prev_bit_size = 0;
	} else {
            if (pcc) {
                if (bit_size == 0) {
            new_field:
		    c = (c + ((bit_pos + 7) >> 3) + align - 1) & -align;
		    bit_pos = 0;
                } else if (f->a.aligned) {
                    goto new_field;
                } else if (!packed) {
                    int a8 = align * 8;
	            int ofs = ((c * 8 + bit_pos) % a8 + bit_size + a8 - 1) / a8;
                    if (ofs > size / align)
                        goto new_field;
                }
                if (size == 8 && bit_size <= 32)
                    f->type.t = (f->type.t & ~0x000f) | 3, size = 4;
                while (bit_pos >= align * 8)
                    c += align, bit_pos -= align * 8;
                offset = c;
		if (f->v & 0x10000000
                    )
		    align = 1;
	    } else {
		bt = f->type.t & 0x000f;
		if ((bit_pos + bit_size > size * 8)
                    || (bit_size > 0) == (bt != prevbt)
                    ) {
		    c = (c + align - 1) & -align;
		    offset = c;
		    bit_pos = 0;
		    if (bit_size || prev_bit_size)
		        c += size;
		}
		if (bit_size == 0 && prevbt != bt)
		    align = 1;
		prevbt = bt;
                prev_bit_size = bit_size;
	    }
	    f->type.t = (f->type.t & ~(0x3f << 20))
		        | (bit_pos << 20);
	    bit_pos += bit_size;
	}
	if (align > maxalign)
	    maxalign = align;
        f->c = offset;
	f->r = 0;
    }
    if (pcc)
        c += (bit_pos + 7) >> 3;
    a = bt = ad->a.aligned ? 1 << (ad->a.aligned - 1) : 1;
    if (a < maxalign)
        a = maxalign;
    type->ref->r = a;
    if (pragma_pack && pragma_pack < maxalign && 0 == pcc) {
        a = pragma_pack;
        if (a < bt)
            a = bt;
    }
    c = (c + a - 1) & -a;
    type->ref->c = c;
    for (f = type->ref->next; f; f = f->next) {
        int s, px, cx, c0;
        CType t;
        if (0 == (f->type.t & 0x0080))
            continue;
        f->type.ref = f;
        f->auxtype = -1;
        bit_size = (((f->type.t) >> (20 + 6)) & 0x3f);
        if (bit_size == 0)
            continue;
        bit_pos = (((f->type.t) >> 20) & 0x3f);
        size = type_size(&f->type, &align);
        if (bit_pos + bit_size <= size * 8 && f->c + size <= c
            )
            continue;
        c0 = -1, s = align = 1;
        t.t = 1;
        for (;;) {
            px = f->c * 8 + bit_pos;
            cx = (px >> 3) & -align;
            px = px - (cx << 3);
            if (c0 == cx)
                break;
            s = (px + bit_size + 7) >> 3;
            if (s > 4) {
                t.t = 4;
            } else if (s > 2) {
                t.t = 3;
            } else if (s > 1) {
                t.t = 2;
            } else {
                t.t = 1;
            }
            s = type_size(&t, &align);
            c0 = cx;
        }
        if (px + bit_size <= s * 8 && cx + s <= c
            ) {
            f->c = cx;
            bit_pos = px;
	    f->type.t = (f->type.t & ~(0x3f << 20))
		        | (bit_pos << 20);
            if (s != size)
                f->auxtype = t.t;
        } else {
            f->auxtype = 7;
        }
    }
}
static int in_range(long long n, int t)
{
    unsigned long long m = (1ULL << (btype_size(t & 0x000f) * 8 - 1)) - 1;
    if (t & 0x0010)
        return n <= (m << 1) + 1;
    return n >= -(long long)m - 1 && n <= (long long)m;
}
static void struct_decl(CType *type, int u)
{
    int v, c, size, align, flexible;
    int bit_size, bsize, bt, ut;
    Sym *s, *ss, **ps;
    AttributeDef ad, ad1;
    CType type1, btype;
    memset(&ad, 0, sizeof ad);
    next();
    parse_attribute(&ad);
    v = 0;
    if (tok >= 256)
        v = tok, next();
    bt = ut = 0;
    if (u == (2 << 20)) {
        ut = 3;
        if (tok == ':') {
            next();
            if (!parse_btype(&btype, &ad1, 0)
             || !is_integer_btype(btype.t & 0x000f))
                expect("enum type");
            bt = ut = btype.t & (0x000f|0x0800|0x0010|0x0020);
        }
    }
    if (v) {
        s = struct_find(v);
        if (s && (s->sym_scope == local_scope || (tok != '{' && tok != ';'))) {
            if (u == (s->type.t & ~0x0100))
                goto do_decl;
            if (u == (2 << 20) && ((s->type.t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (2 << 20)))
                goto do_decl;
            _tcc_error("redeclaration of '%s'", get_tok_str(v, ((void*)0)));
        }
    } else {
        if (tok != '{')
            expect("struct/union/enum name");
        v = anon_sym++;
    }
    type1.t = u | ut;
    type1.ref = ((void*)0);
    s = sym_push(v | 0x40000000, &type1, 0, bt ? 0 : -1);
    s->r = 0;
do_decl:
    type->t = s->type.t & ~0x0100;
    type->ref = s;
    if (tok == '{') {
        next();
        if (s->c != -1
            && !(u == (2 << 20) && s->c == 0))
            _tcc_error("struct/union/enum already defined");
        s->c = -2;
        ps = &s->next;
        if (u == (2 << 20)) {
            long long ll = 0, pl = 0, nl = 0;
	    CType t;
            t.ref = s;
            s->sym_scope = local_scope;
            t.t = 3|0x00002000|(3 << 20);
            if (bt)
                t.t = bt|0x00002000|(3 << 20);
            for(;;) {
                v = tok;
                if (v < TOK_DEFINE)
                    expect("identifier");
                next();
                if (tok == '=') {
                    next();
		    ll = expr_const64();
                }
                if (bt && !in_range(ll, t.t))
		    _tcc_error("enumerator '%s' out of range of its type",
			get_tok_str(v, ((void*)0)));
                ss = sym_push(v, &t, 0x0030, 0);
                ss->enum_val = ll;
                *ps = ss, ps = &ss->next;
                if (ll < nl)
                    nl = ll;
                if (ll > pl)
                    pl = ll;
                if (tok != ',')
                    break;
                next();
                ll++;
                if (tok == '}')
                    break;
            }
            skip('}');
            if (bt) {
                t.t = bt;
                s->c = 2;
                goto enum_done;
            }
            t.t = 3;
            if (nl >= 0) {
                if (pl != (unsigned)pl)
                    t.t = (4==8 ? 4|0x0800 : 4);
                t.t |= 0x0010;
            } else if (pl != (int)pl || nl != (int)nl)
                t.t = (4==8 ? 4|0x0800 : 4);
            for (ss = s->next; ss; ss = ss->next) {
                ll = ss->enum_val;
                if (ll == (int)ll)
                    continue;
                if (t.t & 0x0010) {
                    ss->type.t |= 0x0010;
                    if (ll == (unsigned)ll)
                        continue;
                }
                ss->type.t = (ss->type.t & ~0x000f)
                    | (4==8 ? 4|0x0800 : 4);
            }
            s->c = 1;
        enum_done:
            s->type.t = type->t = t.t | (2 << 20);
        } else {
            c = 0;
            flexible = 0;
            while (tok != '}') {
                if (!parse_btype(&btype, &ad1, 0)) {
                    if (tok == TOK_STATIC_ASSERT) {
                        do_Static_assert();
                        continue;
                    }
		    skip(';');
		    continue;
		}
                while (1) {
		    if (flexible)
		        _tcc_error("flexible array member '%s' not at the end of struct",
                              get_tok_str(v, ((void*)0)));
                    bit_size = -1;
                    v = 0;
                    type1 = btype;
                    if (tok != ':') {
			if (tok != ';')
                            type_decl(&type1, &ad1, &v, 2);
                        if (v == 0) {
                    	    if ((type1.t & 0x000f) != 7)
                        	expect("identifier");
                    	    else {
				int v = btype.ref->v;
				if ((v & ~0x40000000) < 0x10000000) {
				    if (tcc_state->ms_extensions == 0)
                        		expect("identifier");
				}
                    	    }
                        }
                        if (type_size(&type1, &align) < 0) {
			    if ((u == 7) && (type1.t & 0x0040) && c)
			        flexible = 1;
			    else
			        _tcc_error("field '%s' has incomplete type",
                                      get_tok_str(v, ((void*)0)));
                        }
                        if ((type1.t & 0x000f) == 6 ||
			    (type1.t & 0x000f) == 0 ||
                            (type1.t & (0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000)))
                            _tcc_error("invalid type for '%s'",
                                  get_tok_str(v, ((void*)0)));
                    }
                    if (tok == ':') {
                        next();
                        bit_size = expr_const();
                        if (bit_size < 0)
                            _tcc_error("negative width in bit-field '%s'",
                                  get_tok_str(v, ((void*)0)));
                        if (v && bit_size == 0)
                            _tcc_error("zero width for bit-field '%s'",
                                  get_tok_str(v, ((void*)0)));
			parse_attribute(&ad1);
                    }
                    size = type_size(&type1, &align);
                    if (bit_size >= 0) {
                        bt = type1.t & 0x000f;
                        if (bt != 3 &&
                            bt != 1 &&
                            bt != 2 &&
                            bt != 11 &&
                            bt != 4)
                            _tcc_error("bitfields must have scalar type");
                        bsize = size * 8;
                        if (bit_size > bsize) {
                            _tcc_error("width of '%s' exceeds its type",
                                  get_tok_str(v, ((void*)0)));
                        } else if (bit_size == bsize
				    && !*tcc_state->pack_stack_ptr
                                    && !ad.a.packed && !ad1.a.packed) {
                            ;
                        } else if (bit_size == 64) {
                            _tcc_error("field width 64 not implemented");
                        } else {
                            type1.t = (type1.t & ~(((1U << (6+6)) - 1) << 20 | 0x0080))
                                | 0x0080
                                | ((unsigned)bit_size << (20 + 6));
                        }
                    }
                    if (v != 0 || (type1.t & 0x000f) == 7) {
			c = 1;
                    }
                    if (v == 0 &&
			((type1.t & 0x000f) == 7 ||
			 bit_size >= 0)) {
		        v = anon_sym++;
		    }
                    if (v) {
                        ss = sym_push(v | 0x20000000, &type1, 0, 0);
                        ss->a = ad1.a;
                        *ps = ss;
                        ps = &ss->next;
                    }
                    if (test_constant(&type1))
                        s->type.t |= 0x0100;
                    if (tok == ';' || tok == (-1))
                        break;
                    skip(',');
                }
                skip(';');
            }
            skip('}');
	    parse_attribute(&ad);
            if (ad.cleanup_func) {
                _tcc_warning("attribute '__cleanup__' ignored on type");
            }
	    check_fields(type, 1);
	    check_fields(type, 0);
            struct_layout(type, &ad);
        }
        if (debug_modes)
            tcc_debug_fix_forw(tcc_state, type);
    }
}
static void sym_to_attr(AttributeDef *ad, Sym *s)
{
    merge_symattr(&ad->a, &s->a);
    merge_funcattr(&ad->f, &s->f);
}
static void parse_btype_qualify(CType *type, int qualifiers)
{
    type = copy_type_refs(type);
    type->t |= qualifiers;
}
static int parse_btype(CType *type, AttributeDef *ad, int ignore_label)
{
    int t, u, bt, st, type_found, typespec_found, g, n;
    Sym *s;
    CType type1;
    memset(ad, 0, sizeof(AttributeDef));
    type_found = 0;
    typespec_found = 0;
    t = 3;
    bt = st = -1;
    type->ref = ((void*)0);
    while(1) {
        switch(tok) {
        case TOK_EXTENSION:
            next();
            continue;
        case TOK_CHAR:
            u = 1;
        basic_type:
            next();
        basic_type1:
            if (u == 2 || u == 0x0800) {
                if (st != -1 || (bt != -1 && bt != 3))
                    tmbt: _tcc_error("too many basic types");
                st = u;
            } else {
                if (bt != -1 || (st != -1 && u != 3))
                    goto tmbt;
                if ((t & 0x0020) && (u == 0 || u > 4))
                    goto tmbt;
                bt = u;
            }
            if (u != 3)
                t = (t & ~(0x000f|0x0800)) | u;
            typespec_found = 1;
            break;
        case TOK_VOID:
            u = 0;
            goto basic_type;
        case TOK_SHORT:
            u = 2;
            goto basic_type;
        case TOK_INT:
            u = 3;
            goto basic_type;
        case TOK_ALIGNAS:
            { int n;
              AttributeDef ad1;
              next();
              skip('(');
              memset(&ad1, 0, sizeof(AttributeDef));
              if (parse_btype(&type1, &ad1, 0)) {
                  type_decl(&type1, &ad1, &n, 1);
                  if (ad1.a.aligned)
                    n = 1 << (ad1.a.aligned - 1);
                  else
                    type_size(&type1, &n);
              } else {
                  n = expr_const();
                  if (n < 0 || (n & (n - 1)) != 0)
                    _tcc_error("alignment must be a positive power of two");
              }
              skip(')');
              ad->a.aligned = exact_log2p1(n);
            }
            continue;
        case TOK_LONG:
            if ((t & 0x000f) == 9) {
                t = (t & ~(0x000f|0x0800)) | 10;
            } else if ((t & (0x000f|0x0800)) == 0x0800) {
                t = (t & ~(0x000f|0x0800)) | 4;
            } else {
                u = 0x0800;
                goto basic_type;
            }
            next();
            break;
        case TOK_BOOL:
            u = 11;
            goto basic_type;
        case TOK_COMPLEX:
            _tcc_error("_Complex is not yet supported");
        case TOK_FLOAT:
            u = 8;
            goto basic_type;
        case TOK_DOUBLE:
            if ((t & (0x000f|0x0800)) == 0x0800) {
                t = (t & ~(0x000f|0x0800)) | 10;
            } else {
                u = 9;
                goto basic_type;
            }
            next();
            break;
        case TOK_ENUM:
            struct_decl(&type1, (2 << 20));
        basic_type2:
            u = type1.t;
            type->ref = type1.ref;
            goto basic_type1;
        case TOK_STRUCT:
            struct_decl(&type1, 7);
            goto basic_type2;
        case TOK_UNION:
            struct_decl(&type1, (1 << 20 | 7));
            goto basic_type2;
        case TOK__Atomic:
            next();
            type->t = t;
            parse_btype_qualify(type, 0x0200);
            t = type->t;
            if (tok == '(') {
                parse_expr_type(&type1);
                type1.t &= ~((0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000)&~0x00004000);
                if (type1.ref)
                    sym_to_attr(ad, type1.ref);
                goto basic_type2;
            }
            break;
        case TOK_CONST1:
        case TOK_CONST2:
        case TOK_CONST3:
            type->t = t;
            parse_btype_qualify(type, 0x0100);
            t = type->t;
            next();
            break;
        case TOK_VOLATILE1:
        case TOK_VOLATILE2:
        case TOK_VOLATILE3:
            type->t = t;
            parse_btype_qualify(type, 0x0200);
            t = type->t;
            next();
            break;
        case TOK_SIGNED1:
        case TOK_SIGNED2:
        case TOK_SIGNED3:
            if ((t & (0x0020|0x0010)) == (0x0020|0x0010))
                _tcc_error("signed and unsigned modifier");
            t |= 0x0020;
            next();
            typespec_found = 1;
            break;
        case TOK_REGISTER:
        case TOK_AUTO:
        case TOK_RESTRICT1:
        case TOK_RESTRICT2:
        case TOK_RESTRICT3:
            next();
            break;
        case TOK_UNSIGNED:
            if ((t & (0x0020|0x0010)) == 0x0020)
                _tcc_error("signed and unsigned modifier");
            t |= 0x0020 | 0x0010;
            next();
            typespec_found = 1;
            break;
        case TOK_EXTERN:
            g = 0x00001000;
            goto storage;
        case TOK_STATIC:
            g = 0x00002000;
            goto storage;
        case TOK_TYPEDEF:
            g = 0x00004000;
            goto storage;
       storage:
            if (t & (0x00001000|0x00002000|0x00004000) & ~g)
                _tcc_error("multiple storage classes");
            t |= g;
            next();
            break;
        case TOK_INLINE1:
        case TOK_INLINE2:
        case TOK_INLINE3:
            t |= 0x00008000;
            next();
            break;
        case TOK_NORETURN3:
            next();
            ad->f.func_noreturn = 1;
            break;
        case TOK_ATTRIBUTE1:
        case TOK_ATTRIBUTE2:
            parse_attribute(ad);
            if (ad->attr_mode) {
                u = ad->attr_mode -1;
                t = (t & ~(0x000f|0x0800)) | u;
            }
            continue;
        case TOK_TYPEOF1:
        case TOK_TYPEOF2:
        case TOK_TYPEOF3:
        case TOK_TYPEOF_UNQUAL1:
        case TOK_TYPEOF_UNQUAL2:
            n = tok;
            next();
            parse_expr_type(&type1);
            if (type1.t & 0x0080)
                _tcc_error("typeof applied to a bit-field");
            if ((n == TOK_TYPEOF_UNQUAL1 || n == TOK_TYPEOF_UNQUAL2)
                && type_qualifiers(&type1))
                copy_type_refs(&type1)->t &= ~(0x0100 | 0x0200);
            type1.t &= ~((0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000)&~0x00004000);
            if (type1.ref) {
                sym_to_attr(ad, type1.ref);
                if (type1.t & 0x0040)
                    type1.t |= (6 << 20);
            }
            goto basic_type2;
        case TOK_THREAD_LOCAL:
        case TOK___thread:
            if (t & 0x00010000)
                _tcc_error("multiple thread-local storage specifiers");
            t |= 0x00010000;
            next();
            break;
        default:
            if (typespec_found)
                goto the_end;
            s = sym_find(tok);
            if (!s || !(s->type.t & 0x00004000))
                goto the_end;
            n = tok, next();
            if (tok == ':' && ignore_label) {
                unget_tok(n);
                goto the_end;
            }
            t &= ~(0x000f|0x0800);
            u = t & ~(0x0100 | 0x0200), t ^= u;
            type->t = (s->type.t & ~0x00004000) | u;
            type->ref = s->type.ref;
            if (t)
                parse_btype_qualify(type, t);
            t = type->t;
            if (t & 0x0040)
                t |= (6 << 20);
            sym_to_attr(ad, s);
            typespec_found = 1;
            st = bt = -2;
            break;
        }
        type_found = 1;
    }
the_end:
    if ((t & (0x00010000 | 0x00004000)) == (0x00010000 | 0x00004000))
        _tcc_error("'_Thread_local' used with 'typedef'");
    if (tcc_state->char_is_unsigned) {
        if ((t & (0x0020|0x000f)) == 1)
            t |= 0x0010;
    }
    bt = t & (0x000f|0x0800);
    if (bt == 0x0800)
        t |= 4 == 8 ? 4 : 3;
    if (bt == 10)
        t = (t & ~(0x000f|0x0800)) | (9|0x0800);
    type->t = t;
    return type_found;
}
static inline void convert_parameter_type(CType *pt)
{
    pt->t &= ~(0x0040 | 0x0400);
    if ((pt->t & 0x000f) == 6) {
        mk_pointer(pt);
    }
}
static CString* parse_asm_str(void)
{
    skip('(');
    return parse_mult_str("string constant");
}
static int asm_label_instr(void)
{
    int v;
    char *astr;
    next();
    astr = parse_asm_str()->data;
    skip(')');
    v = tok_alloc_const(astr);
    return v;
}
static int post_type(CType *type, AttributeDef *ad, int storage, int td)
{
    int n, l, t1, arg_size, align;
    Sym **plast, *s, *first, **ps, *sr;
    AttributeDef ad1;
    CType pt;
    TokenString *vla_array_tok = ((void*)0);
    int *vla_array_str = ((void*)0);
    if (tok == '(') {
        next();
	if (2 == (td & (2|1)))
	  return 0;
        ps = local_stack ? &local_stack : &global_stack;
        ++local_scope;
        sr = sym_push2(ps, 0x20000000, 0, 0);
	if (tok == ')')
	  l = 0;
	else if (parse_btype(&pt, &ad1, 0))
	  l = 1;
	else if (td & (2|1)) {
            sym_pop(ps, sr->prev, 0);
            --local_scope;
	    merge_attr (ad, &ad1);
	    return 0;
	} else
	  l = 2;
        first = ((void*)0);
        plast = &first;
        arg_size = 0;
        if (l) {
            for(;;) {
                if (l != 2) {
                    if ((pt.t & 0x000f) == 0 && tok == ')')
                        break;
                    type_decl(&pt, &ad1, &n, 2 | 1 | 4);
                    if ((pt.t & 0x000f) == 0)
                        _tcc_error("parameter declared as void");
                    if (n == 0 || (td & 4))
                        n |= 0x20000000;
                } else {
                    n = tok;
                    pt.t = 3 | 0x00001000;
                    pt.ref = ((void*)0);
                    next();
                }
                if (n < TOK_DEFINE)
                    expect("identifier");
                convert_parameter_type(&pt);
                arg_size += (type_size(&pt, &align) + 8 - 1) / 8;
                s = sym_push(n, &pt, 0x0032|0x0100, 0);
                *plast = s;
                plast = &s->next;
                if (tok == ')')
                    break;
                skip(',');
                if (l == 1 && tok == 0xa1) {
                    l = 3;
                    next();
                    break;
                }
		if (l == 1 && !parse_btype(&pt, &ad1, 0))
		    _tcc_error("invalid type");
            }
        } else
            l = 2;
        skip(')');
        type->t &= ~(0x0100 | 0x0200);
        if (tok == '[') {
            next();
            skip(']');
            mk_pointer(type);
        }
        ad->f.func_args = arg_size;
        ad->f.func_type = l;
        sr->type = *type, s = sr;
        s->a = ad->a;
        s->f = ad->f;
        s->next = first;
        type->t = 6;
        type->ref = s;
        sym_pop(ps, sr, 1);
        --local_scope;
    } else if (tok == '[') {
	int saved_nocode_wanted = nocode_wanted;
        int array_qualifiers = 0;
        next();
        n = -1;
        t1 = 0;
        if (td & 4) while (1) {
	    switch (tok) {
	    case TOK_CONST1: case TOK_CONST2: case TOK_CONST3:
		array_qualifiers |= 0x0100;
		next();
		continue;
	    case TOK_VOLATILE1: case TOK_VOLATILE2: case TOK_VOLATILE3:
		array_qualifiers |= 0x0200;
		next();
		continue;
	    case TOK_RESTRICT1: case TOK_RESTRICT2: case TOK_RESTRICT3:
	    case TOK_STATIC:
	    case '*':
		next();
		continue;
	    default:
		break;
	    }
            if (tok != ']') {
	        nocode_wanted = 1;
		skip_or_save_block(&vla_array_tok);
		unget_tok(0);
		vla_array_str = vla_array_tok->str;
		begin_macro(vla_array_tok, 2);
		next();
	        gexpr();
		end_macro();
		next();
		goto check;
            }
            break;
	} else if (tok != ']') {
            if (!local_stack || (storage & 0x00002000))
                vpushi(expr_const());
            else {
		nocode_wanted = 0;
		gexpr();
	    }
check:
            if ((vtop->r & (0x003f | 0x0100 | 0x0200)) == 0x0030) {
                n = vtop->c.i;
                if (n < 0)
                    _tcc_error("invalid array size");
            } else {
                if (!is_integer_btype(vtop->type.t & 0x000f))
                    _tcc_error("size of variable length array should be an integer");
                n = 0;
                t1 = 0x0400;
            }
        }
        skip(']');
        post_type(type, ad, storage, (td & ~(2|1)) | 8);
        if ((type->t & 0x000f) == 6)
            _tcc_error("declaration of an array of functions");
        if ((type->t & 0x000f) == 0
            || type_size(type, &align) < 0)
            _tcc_error("declaration of an array of incomplete type elements");
        t1 |= type->t & 0x0400;
        if (t1 & 0x0400) {
            if (n < 0) {
		if  (td & 8)
                    _tcc_error("need explicit inner array size in VLAs");
	    }
	    else {
                loc -= type_size(&int_type, &align);
                loc &= -align;
                n = loc;
                vpush_type_size(type, &align);
                gen_op('*');
                vset(&int_type, 0x0032|0x0100, n);
                vswap();
                vstore();
	    }
        }
        if (n != -1)
            vpop();
	nocode_wanted = saved_nocode_wanted;
        s = sym_push(0x20000000, type, 0, n);
        type->t = (t1 ? 0x0400 : 0x0040) | 5;
        type->ref = s;
        type->t |= array_qualifiers;
        if (vla_array_str) {
	    if ((t1 & 0x0400) && (td & (8 | 16)))
	        s->vla_array_str = vla_array_str;
	    else
	        tok_str_free_str(vla_array_str);
	}
    }
    return 1;
}
static CType *type_decl(CType *type, AttributeDef *ad, int *v, int td)
{
    CType *post, *ret;
    int qualifiers, storage;
    storage = type->t & (0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000);
    type->t &= ~(0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000);
    post = ret = type;
    while (tok == '*') {
        qualifiers = 0;
    redo:
        next();
        switch(tok) {
        case TOK__Atomic:
            qualifiers |= 0x0200;
            goto redo;
        case TOK_CONST1:
        case TOK_CONST2:
        case TOK_CONST3:
            qualifiers |= 0x0100;
            goto redo;
        case TOK_VOLATILE1:
        case TOK_VOLATILE2:
        case TOK_VOLATILE3:
            qualifiers |= 0x0200;
            goto redo;
        case TOK_RESTRICT1:
        case TOK_RESTRICT2:
        case TOK_RESTRICT3:
            goto redo;
	case TOK_ATTRIBUTE1:
	case TOK_ATTRIBUTE2:
	    parse_attribute(ad);
	    break;
        }
        mk_pointer(type);
        type->t |= qualifiers;
	if (ret == type)
	    ret = pointed_type(type);
    }
    if (tok == '(') {
	if (!post_type(type, ad, 0, td)) {
	    parse_attribute(ad);
	    post = type_decl(type, ad, v, td);
	    td |= 16;
	    skip(')');
	} else
	  goto abstract;
    } else if (tok >= 256 && (td & 2)) {
	*v = tok;
	next();
    } else {
  abstract:
	if (!(td & 1))
	  expect("identifier");
	*v = 0;
    }
    post_type(post, ad, post != ret ? 0 : storage,
              td & ~(2|1));
    parse_attribute(ad);
    type->t |= storage;
    return ret;
}
static void indir(void)
{
    if ((vtop->type.t & 0x000f) != 5) {
        if ((vtop->type.t & 0x000f) == 6)
            return;
        expect("pointer");
    }
    if (vtop->r & 0x0100)
        gv(0x0001);
    vtop->type = *pointed_type(&vtop->type);
    if (!(vtop->type.t & (0x0040 | 0x0400))
        && (vtop->type.t & 0x000f) != 6) {
        vtop->r |= 0x0100;
    }
}
static void gfunc_param_typed(Sym *func, Sym *arg)
{
    int func_type;
    CType type;
    func_type = func->f.func_type;
    if (func_type == 2 ||
        (func_type == 3 && arg == ((void*)0))) {
        if ((vtop->type.t & 0x000f) == 8) {
            gen_cast_s(9);
        } else if ((vtop->type.t & 0x000f) == 7) {
            vtop->type.t &= ~(0x0100 | 0x0200);
        } else if (vtop->type.t & 0x0080) {
            type.t = vtop->type.t & (0x000f | 0x0010);
	    type.ref = vtop->type.ref;
            gen_cast(&type);
        } else if (vtop->r & 0x0C00) {
            force_charshort_cast();
        }
    } else if (arg == ((void*)0)) {
        _tcc_error("too many arguments to function");
    } else {
        gen_assign_cast(&arg->type);
    }
}
static void expr_type(CType *type, void (*expr_fn)(void))
{
    nocode_wanted++;
    expr_fn();
    *type = vtop->type;
    vpop();
    nocode_wanted--;
}
static void parse_expr_type(CType *type)
{
    int n;
    AttributeDef ad;
    skip('(');
    if (parse_btype(type, &ad, 0)) {
        type_decl(type, &ad, &n, 1);
    } else {
        expr_type(type, gexpr);
    }
    skip(')');
}
static void parse_type(CType *type)
{
    AttributeDef ad;
    int n;
    if (!parse_btype(type, &ad, 0)) {
        expect("type");
    }
    type_decl(type, &ad, &n, 1);
}
static void parse_builtin_params(int nc, const char *args)
{
    char c, sep = '(';
    CType type;
    if (nc)
        nocode_wanted++;
    next();
    if (*args == 0)
	skip(sep);
    while ((c = *args++)) {
	skip(sep);
	sep = ',';
        if (c == 't') {
            parse_type(&type);
	    vpush(&type);
	    continue;
        }
        expr_eq();
        type.ref = ((void*)0);
        type.t = 0;
	switch (c) {
	    case 'e':
		continue;
	    case 'V':
                type.t = 0x0100;
	    case 'v':
                type.t |= 0;
                mk_pointer (&type);
                break;
	    case 'S':
                type.t = 0x0100;
	    case 's':
                type.t |= char_type.t;
                mk_pointer (&type);
                break;
	    case 'i':
                type.t = 3;
                break;
	    case 'l':
                type.t = (4 | 0x0010);
                break;
	    default:
                break;
	}
        gen_assign_cast(&type);
    }
    skip(')');
    if (nc)
        nocode_wanted--;
}
static void parse_atomic(int atok)
{
    int size, align, arg, t, save = 0;
    CType *atom, *atom_ptr, ct = {0};
    SValue store;
    char buf[40];
    static const char *const templates[] = {
                     "alm.?",
                      "Asm.v",
                  "alsm.v",
          "aplbmm.b",
                 "avm.v",
                 "avm.v",
                  "avm.v",
                 "avm.v",
                 "avm.v",
                "avm.v",
                 "avm.v",
                 "avm.v",
                  "avm.v",
                 "avm.v",
                 "avm.v",
                "avm.v"
    };
    const char *template = templates[(atok - TOK___atomic_store)];
    atom = atom_ptr = ((void*)0);
    size = 0;
    next();
    skip('(');
    for (arg = 0;;) {
        expr_eq();
        switch (template[arg]) {
        case 'a':
        case 'A':
            atom_ptr = &vtop->type;
            if ((atom_ptr->t & 0x000f) != 5)
                expect("pointer");
            atom = pointed_type(atom_ptr);
            size = type_size(atom, &align);
            if (size > 8
                || (size & (size - 1))
                || (atok > TOK___atomic_compare_exchange
                    && (0 == btype_size(atom->t & 0x000f)
                        || (atom->t & 0x000f) == 5)))
                expect("integral or integer-sized pointer target type");
            break;
        case 'p':
            if ((vtop->type.t & 0x000f) != 5
             || type_size(pointed_type(&vtop->type), &align) != size)
                _tcc_error("pointer target type mismatch in argument %d", arg + 1);
            gen_assign_cast(atom_ptr);
            break;
        case 'l':
            indir();
        case 'v':
            test_writable(atom);
            gen_assign_cast(atom);
            break;
        case 's':
            save = 1;
            indir();
            store = *vtop;
            vpop();
            break;
        case 'm':
            gen_assign_cast(&int_type);
            break;
        case 'b':
            ct.t = 11;
            gen_assign_cast(&ct);
            break;
        }
        if ('.' == template[++arg])
            break;
        skip(',');
    }
    skip(')');
    ct.t = 0;
    switch (template[arg + 1]) {
    case 'b':
        ct.t = 11;
        break;
    case 'v':
        ct = *atom;
        break;
    }
    sprintf(buf, "%s_%d", get_tok_str(atok, 0), size);
    vpush_helper_func(tok_alloc_const(buf));
    vrott(arg - save + 1);
    gfunc_call(arg - save);
    vpush(&ct);
    PUT_R_RET(vtop, ct.t);
    t = ct.t & 0x000f;
    if (t == 1 || t == 2 || t == 11) {
        vtop->r |= ((unsigned)((0x0C00) & ~((0x0C00) << 1)) * (1));
    }
    gen_cast(&ct);
    if (save) {
        vpush(&ct);
        *vtop = store;
        vswap();
        vstore();
    }
}
static void unary(void)
{
    int n, t, align, size, r;
    CType type;
    Sym *s;
    AttributeDef ad;
    if (debug_modes)
        tcc_debug_line(tcc_state), tcc_tcov_check_line (tcc_state, 1);
    type.ref = ((void*)0);
 tok_next:
    switch(tok) {
    case TOK_EXTENSION:
        next();
        goto tok_next;
    case 0xc1:
        t = 2|0x0010;
        goto push_tokc;
    case 0xc2:
    case 0xc0:
	t = 3;
 push_tokc:
	type.t = t;
	vsetc(&type, 0x0030, &tokc);
        next();
        break;
    case 0xc3:
        t = 3 | 0x0010;
        goto push_tokc;
    case 0xc4:
        t = 4;
	goto push_tokc;
    case 0xc5:
        t = 4 | 0x0010;
	goto push_tokc;
    case 0xca:
        t = 8;
	goto push_tokc;
    case 0xcb:
        t = 9;
	goto push_tokc;
    case 0xcc:
        t = 9 | 0x0800;
        tokc.d = tokc.ld;
	goto push_tokc;
    case 0xc6:
        t = (4 == 8 ? 4 : 3) | 0x0800;
	goto push_tokc;
    case 0xc7:
        t = (4 == 8 ? 4 : 3) | 0x0800 | 0x0010;
	goto push_tokc;
    case TOK___FUNCTION__:
        if (!tcc_state->gnu_ext)
            goto tok_identifier;
    case TOK___FUNC__:
        tok = 0xc8;
        cstr_reset(&tokcstr);
        cstr_cat(&tokcstr, funcname, 0);
        tokc.str.size = tokcstr.size;
        tokc.str.data = tokcstr.data;
        goto case_TOK_STR;
    case 0xc9:
        t = 2 | 0x0010;
        goto str_init;
    case 0xc8:
    case_TOK_STR:
        t = char_type.t;
    str_init:
        if (tcc_state->warn_write_strings & 1)
            t |= 0x0100;
        type.t = t;
        mk_pointer(&type);
        type.t |= 0x0040;
        memset(&ad, 0, sizeof(AttributeDef));
        ad.section = tcc_state->rodata_section;
        decl_initializer_alloc(&type, &ad, 0x0030, 2, 0, 0);
        break;
    case 0xa7:
    case '(':
        t = tok;
        next();
        if (parse_btype(&type, &ad, 0)) {
            type_decl(&type, &ad, &n, 1);
            skip(')');
            if (tok == '{') {
                if (global_expr)
                    r = 0x0030;
                else
                    r = 0x0032;
                if (!(type.t & 0x0040))
                    r |= 0x0100;
                memset(&ad, 0, sizeof(AttributeDef));
                decl_initializer_alloc(&type, &ad, r, 1, 0, 0);
            } else if (t == 0xa7) {
                vpush(&type);
                return;
            } else {
                unary();
                gen_cast(&type);
            }
        } else if (tok == '{') {
	    int saved_nocode_wanted = nocode_wanted;
            if ((nocode_wanted & 0x0FFF0000) && !(nocode_wanted & 0x0000FFFF))
                expect("constant");
            if (0 == local_scope)
                _tcc_error("statement expression outside of function");
            save_regs(0);
            vpushi(0), vtop->type.t = 0;
            block(1);
            if (saved_nocode_wanted)
              nocode_wanted = saved_nocode_wanted;
            skip(')');
        } else {
            gexpr();
            skip(')');
        }
        break;
    case '*':
        next();
        unary();
        indir();
        break;
    case '&':
        next();
        unary();
        if ((vtop->type.t & 0x000f) != 6 &&
            !(vtop->type.t & (0x0040 | 0x0400)))
            test_lvalue();
        if (vtop->sym)
          vtop->sym->a.addrtaken = 1;
        t = vtop->type.t;
        mk_pointer(&vtop->type);
        if (!(t & 0x0400))
            gaddrof();
        break;
    case '!':
        next();
        unary();
        gen_test_zero(0x94);
        break;
    case '~':
        next();
        unary();
        vpushi(-1);
        gen_op('^');
        break;
    case '+':
        next();
        unary();
        if ((vtop->type.t & 0x000f) == 5)
            _tcc_error("pointer not accepted for unary plus");
	if (!is_float(vtop->type.t)) {
	    vpushi(0);
	    gen_op('+');
	}
        break;
    case TOK_SIZEOF:
    case TOK_ALIGNOF1:
    case TOK_ALIGNOF2:
    case TOK_ALIGNOF3:
        t = tok;
        next();
        if (tok == '(')
            tok = 0xa7;
        expr_type(&type, unary);
        if (t == TOK_SIZEOF) {
            vpush_type_size(&type, &align);
            gen_cast_s((4 | 0x0010));
        } else {
            type_size(&type, &align);
            s = ((void*)0);
            if (vtop[1].r & 0x0200)
                s = vtop[1].sym;
            if (s && s->a.aligned)
                align = 1 << (s->a.aligned - 1);
            vpushs(align);
        }
        break;
    case TOK_builtin_expect:
	parse_builtin_params(0, "ee");
	vpop();
        break;
    case TOK_builtin_types_compatible_p:
	parse_builtin_params(0, "tt");
	n = compare_types(&vtop[-1].type, &vtop[0].type, 1);
	vtop -= 2;
	vpushi(n);
        break;
    case TOK_builtin_choose_expr:
	{
	    int64_t c;
	    next();
	    skip('(');
	    c = expr_const64();
	    skip(',');
	    if (!c) {
		nocode_wanted++;
	    }
	    expr_eq();
	    if (!c) {
		vpop();
		nocode_wanted--;
	    }
	    skip(',');
	    if (c) {
		nocode_wanted++;
	    }
	    expr_eq();
	    if (c) {
		vpop();
		nocode_wanted--;
	    }
	    skip(')');
	}
        break;
    case TOK_builtin_constant_p:
	parse_builtin_params(1, "e");
	n = 1;
	if ((vtop->r & (0x003f | 0x0100)) != 0x0030
	    || ((vtop->r & 0x0200) && vtop->sym->a.addrtaken)
	    )
	    n = 0;
	vtop--;
	vpushi(n);
        break;
    case TOK_builtin_unreachable:
	parse_builtin_params(0, "");
        type.t = 0;
        vpush(&type);
        if(!nocode_wanted)(nocode_wanted |= 0x20000000);
        break;
    case TOK_builtin_frame_address:
    case TOK_builtin_return_address:
        {
            int tok1 = tok;
            int level;
            next();
            skip('(');
            level = expr_const();
            if (level < 0)
                _tcc_error("%s only takes positive integers", get_tok_str(tok1, 0));
            skip(')');
            type.t = 0;
            mk_pointer(&type);
            vset(&type, 0x0032, 0);
            while (level--) {
                mk_pointer(&vtop->type);
                indir();
            }
            if (tok1 == TOK_builtin_return_address) {
                vpushi(8);
                gen_op('+');
                mk_pointer(&vtop->type);
                indir();
            }
        }
        break;
    case TOK_builtin_va_start:
	parse_builtin_params(0, "ee");
        r = vtop->r & 0x003f;
        if (r == 0x0031)
            r = 0x0032;
        if (r != 0x0032)
            _tcc_error("__builtin_va_start expects a local variable");
        vtop->r = r;
	vtop->type = char_pointer_type;
	vtop->c.i += 8;
	vstore();
        break;
    case TOK___atomic_store:
    case TOK___atomic_load:
    case TOK___atomic_exchange:
    case TOK___atomic_compare_exchange:
    case TOK___atomic_fetch_add:
    case TOK___atomic_fetch_sub:
    case TOK___atomic_fetch_or:
    case TOK___atomic_fetch_xor:
    case TOK___atomic_fetch_and:
    case TOK___atomic_fetch_nand:
    case TOK___atomic_add_fetch:
    case TOK___atomic_sub_fetch:
    case TOK___atomic_or_fetch:
    case TOK___atomic_xor_fetch:
    case TOK___atomic_and_fetch:
    case TOK___atomic_nand_fetch:
        parse_atomic(tok);
        break;
    case 0x82:
    case 0x80:
        t = tok;
        next();
        unary();
        inc(0, t);
        break;
    case '-':
        next();
        unary();
	if (is_float(vtop->type.t)) {
            gen_opif(0x81);
	} else {
            vpushi(0);
            vswap();
            gen_op('-');
        }
        break;
    case 0x90:
        if (!tcc_state->gnu_ext)
            goto tok_identifier;
        next();
        if (tok < TOK_DEFINE)
            expect("label identifier");
        s = label_find(tok);
        if (!s) {
            s = label_push(&global_label_stack, tok, 1);
        } else {
            if (s->r == 2)
                s->r = 1;
        }
        if ((s->type.t & 0x000f) != 5) {
            s->type.t = 0;
            mk_pointer(&s->type);
            s->type.t |= 0x00002000;
        }
        vpushsym(&s->type, s);
        next();
        break;
    case TOK_GENERIC:
    {
	CType controlling_type;
	int has_default = 0;
	int has_match = 0;
	int learn = 0;
	TokenString *str = ((void*)0);
	int saved_nocode_wanted = nocode_wanted;
        nocode_wanted &= ~0x0FFF0000;
        next();
	skip('(');
	expr_type(&controlling_type, expr_eq);
        controlling_type.t &= ~(0x0100 | 0x0200);
	convert_parameter_type(&controlling_type);
        nocode_wanted = saved_nocode_wanted;
        for (;;) {
	    learn = 0;
	    skip(',');
	    if (tok == TOK_DEFAULT) {
		if (has_default)
		    _tcc_error("too many 'default'");
		has_default = 1;
		if (!has_match)
		    learn = 1;
		next();
	    } else {
		int v;
		parse_btype(&type, &ad, 0);
		type_decl(&type, &ad, &v, 1);
		if (compare_types(&controlling_type, &type, 0)) {
		    if (has_match) {
		      _tcc_error("type match twice");
		    }
		    has_match = 1;
		    learn = 1;
		}
	    }
	    skip(':');
	    if (learn) {
		if (str)
		    tok_str_free(str);
		skip_or_save_block(&str);
	    } else {
		skip_or_save_block(((void*)0));
	    }
	    if (tok == ')')
		break;
	}
	if (!str) {
	    char buf[60];
	    type_to_str(buf, sizeof buf, &controlling_type, ((void*)0));
	    _tcc_error("type '%s' does not match any association", buf);
	}
	begin_macro(str, 1);
	next();
	expr_eq();
	if (tok != (-1))
	    expect(",");
	end_macro();
        next();
	break;
    }
    case TOK___NAN__:
        n = 0x7fc00000;
special_math_val:
	vpushi(n);
	vtop->type.t = 8;
        next();
        break;
    case TOK___SNAN__:
	n = 0x7f800001;
	goto special_math_val;
    case TOK___INF__:
	n = 0x7f800000;
	goto special_math_val;
    default:
    tok_identifier:
        if (tok < TOK_DEFINE)
            _tcc_error("expression expected before '%s'", get_tok_str(tok, &tokc));
        t = tok;
        next();
        s = sym_find(t);
        if (!s || (((s)->type.t & ((0x000f|(((1U << (6+6)) - 1) << 20 | 0x0080)) & ~(1<<20))) == (0 | 4 << 20))) {
            const char *name = get_tok_str(t, ((void*)0));
            if (tok != '(')
                _tcc_error("'%s' undeclared", name);
            if (!func_old)
            ( tcc_state->warn_num = __builtin_offsetof(TCCState, warn_implicit_function_declaration) - __builtin_offsetof(TCCState, warn_none), _tcc_warning)(
                "implicit declaration of function '%s'", name);
            s = external_global_sym(t, &func_old_type);
        }
        r = s->r;
        if ((r & 0x003f) < 0x0030)
            r = (r & ~0x003f) | 0x0032;
        vset(&s->type, r, s->c);
	vtop->sym = s;
        if (r & 0x0200) {
            vtop->c.i = 0;
            if (s->a.dllimport) {
                mk_pointer(&vtop->type);
                vtop->r |= 0x0100;
                indir();
            }
        } else if (r == 0x0030 && ((s->type.t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (3 << 20))) {
            vtop->c.i = s->enum_val;
        }
        break;
    }
    while (1) {
        if (tok == 0x82 || tok == 0x80) {
            inc(1, tok);
            next();
        } else if (tok == '.' || tok == 0xa0) {
            int qualifiers, cumofs, unaligned, align, type_align;
            if (tok == 0xa0)
                indir();
            qualifiers = vtop->type.t & (0x0100 | 0x0200);
            test_lvalue();
            next();
	    s = find_field(&vtop->type, tok, &cumofs);
            type_size(&vtop->type, &type_align);
            type_size(&s->type, &align);
            unaligned = align > 1
                && (type_align < align || (cumofs & (align - 1)));
            gaddrof();
            vtop->type = char_pointer_type;
            vpushi(cumofs);
            gen_op('+');
            vtop->type = s->type;
            if (qualifiers)
                parse_btype_qualify(&vtop->type, qualifiers);
            if (!(vtop->type.t & 0x0040)) {
                vtop->r |= 0x0100;
            }
            if (unaligned)
                vtop->r |= 0x2000;
            next();
        } else if (tok == '[') {
            next();
            gexpr();
            gen_op('+');
            indir();
            skip(']');
        } else if (tok == '(') {
            SValue ret;
            Sym *sa;
            int nb_args, ret_nregs, ret_align, regsize, variadic;
            TokenString *p, *p2;
            if ((vtop->type.t & 0x000f) != 6) {
                if ((vtop->type.t & (0x000f | 0x0040)) == 5) {
                    vtop->type = *pointed_type(&vtop->type);
                    if ((vtop->type.t & 0x000f) != 6)
                        goto error_func;
                } else {
                error_func:
                    expect("function pointer");
                }
            } else {
                vtop->r &= ~0x0100;
            }
            s = vtop->type.ref;
            next();
            sa = s->next;
            nb_args = regsize = 0;
            ret.r2 = 0x0030;
            if ((s->type.t & 0x000f) == 7) {
                variadic = (s->f.func_type == 3);
                ret_nregs = gfunc_sret(&s->type, variadic, &ret.type,
                                       &ret_align, &regsize);
                if (ret_nregs <= 0) {
                    size = type_size(&s->type, &align);
                    loc = (loc - size) & -align;
                    ret.type = s->type;
                    ret.r = 0x0032 | 0x0100;
                    vseti(0x0032, loc);
                    ret.c = vtop->c;
                    if (ret_nregs < 0)
                      vtop--;
                    else
                      nb_args++;
                }
            } else {
                ret_nregs = 1;
                ret.type = s->type;
            }
            if (ret_nregs > 0) {
                ret.c.i = 0;
                PUT_R_RET(&ret, ret.type.t);
            }
            p = ((void*)0);
            if (tok != ')') {
                r = tcc_state->reverse_funcargs;
                for(;;) {
                    if (r) {
                        skip_or_save_block(&p2);
                        p2->prev = p, p = p2;
                    } else {
                        expr_eq();
                        gfunc_param_typed(s, sa);
                    }
                    nb_args++;
                    if (sa)
                        sa = sa->next;
                    if (tok == ')')
                        break;
                    skip(',');
                }
            }
            if (sa)
                _tcc_error("too few arguments to function");
            if (p) {
                for (n = 0; p; p = p2, ++n) {
                    p2 = p, sa = s;
                    do {
                        sa = sa->next, p2 = p2->prev;
                    } while (p2 && sa);
                    p2 = p->prev;
                    begin_macro(p, 1), next();
                    expr_eq();
                    gfunc_param_typed(s, sa);
                    end_macro();
                }
                vrev(n);
            }
            next();
            vcheck_cmp();
            gfunc_call(nb_args);
            if (ret_nregs < 0) {
                vsetc(&ret.type, ret.r, &ret.c);
            } else {
                n = ret_nregs;
                while (n > 1) {
                    int rc = reg_classes[ret.r] & ~(0x0001 | 0x0002);
                    rc <<= --n;
                    for (r = 0; r < 25; ++r)
                        if (reg_classes[r] & rc)
                            break;
                    vsetc(&ret.type, r, &ret.c);
                }
                vsetc(&ret.type, ret.r, &ret.c);
                vtop->r2 = ret.r2;
                if (((s->type.t & 0x000f) == 7) && ret_nregs) {
                    int addr, offset;
                    size = type_size(&s->type, &align);
                    size = (size + regsize - 1) & -regsize;
                    if (ret_align > align)
                        align = ret_align;
                    loc = (loc - size) & -align;
                    addr = loc;
                    offset = 0;
                    for (;;) {
                        vset(&ret.type, 0x0032 | 0x0100, addr + offset);
                        vswap();
                        vstore();
                        vtop--;
                        if (--ret_nregs == 0)
                          break;
                        offset += regsize;
                    }
                    vset(&s->type, 0x0032 | 0x0100, addr);
                }
                t = s->type.t & 0x000f;
                if (t == 1 || t == 2 || t == 11) {
                    vtop->r |= ((unsigned)((0x0C00) & ~((0x0C00) << 1)) * (1));
                }
            }
            if (s->f.func_noreturn) {
                if (debug_modes)
	            tcc_tcov_block_end(tcc_state, -1);
                if(!nocode_wanted)(nocode_wanted |= 0x20000000);
	    }
        } else {
            break;
        }
    }
}
static int precedence(int tok)
{
    switch (tok) {
        case 0x91: return 1;
        case 0x90: return 2;
	case '|': return 3;
	case '^': return 4;
	case '&': return 5;
	case 0x94: case 0x95: return 6;
 relat: case 0x92: case 0x93: return 7;
	case '<': case '>': return 8;
	case '+': case '-': return 9;
	case '*': case '/': case '%': return 10;
	default:
	    if (tok >= 0x96 && tok <= 0x9f)
	        goto relat;
	    return 0;
    }
}
static unsigned char prec[256];
static void init_prec(void)
{
    int i;
    for (i = 0; i < 256; i++)
	prec[i] = precedence(i);
}
static void expr_landor(int op);
static void expr_infix(int p)
{
    int t = tok, p2;
    while ((p2 = ((unsigned)t < 256 ? prec[t] : 0)) >= p) {
        if (t == 0x91 || t == 0x90) {
            expr_landor(t);
        } else {
            next();
            unary();
            if (((unsigned)tok < 256 ? prec[tok] : 0) > p2)
              expr_infix(p2 + 1);
            gen_op(t);
        }
        t = tok;
    }
}
static int condition_3way(void)
{
    int c = -1;
    if ((vtop->r & (0x003f | 0x0100)) == 0x0030 &&
	(!(vtop->r & 0x0200) || !vtop->sym->a.weak)) {
	vdup();
        gen_cast_s(11);
	c = vtop->c.i;
	vpop();
    }
    return c;
}
static void expr_landor(int op)
{
    int t = 0, cc = 1, f = 0, i = op == 0x90, c;
    for(;;) {
        c = f ? i : condition_3way();
        if (c < 0)
            save_regs(1), cc = 0;
        else if (c != i)
            nocode_wanted++, f = 1;
        if (tok != op)
            break;
        if (c < 0)
            t = gvtst(i, t);
        else
            vpop();
        next();
        unary(), expr_infix(((unsigned)op < 256 ? prec[op] : 0) + 1);
    }
    if (cc || f) {
        vpop();
        vpushi(i ^ f);
        gsym(t);
        nocode_wanted -= f;
    } else {
        gvtst_set(i, t);
    }
}
static int is_cond_bool(SValue *sv)
{
    if ((sv->r & (0x003f | 0x0100 | 0x0200)) == 0x0030
        && (sv->type.t & 0x000f) == 3)
        return (unsigned)sv->c.i < 2;
    if (sv->r == 0x0033)
        return 1;
    return 0;
}
static void expr_cond(void)
{
    int tt, u, r1, r2, rc, t1, t2, islv, c, g;
    SValue sv;
    CType type;
    unary(), expr_infix(1);
    if (tok == '?') {
        next();
	c = condition_3way();
        g = (tok == ':' && tcc_state->gnu_ext);
        tt = 0;
        if (!g) {
            if (c < 0) {
                save_regs(1);
                tt = gvtst(1, 0);
            } else {
                vpop();
            }
        } else if (c < 0) {
            save_regs(1);
            gv_dup();
            tt = gvtst(0, 0);
        }
        if (c == 0)
          nocode_wanted++;
        if (!g)
          gexpr();
        if ((vtop->type.t & 0x000f) == 6)
          mk_pointer(&vtop->type);
        sv = *vtop;
        vtop--;
        if (g) {
            u = tt;
        } else if (c < 0) {
            u = gjmp_acs(0);
            gsym(tt);
        } else
          u = 0;
        if (c == 0)
          nocode_wanted--;
        if (c == 1)
          nocode_wanted++;
        skip(':');
        expr_cond();
        if ((vtop->type.t & 0x000f) == 6)
          mk_pointer(&vtop->type);
        if (!combine_types(&type, &sv, vtop, '?'))
          type_incompatibility_error(&sv.type, &vtop->type,
            "type mismatch in conditional expression (have '%s' and '%s')");
        if (c < 0 && is_cond_bool(vtop) && is_cond_bool(&sv)) {
            t1 = gvtst(0, 0);
            t2 = gjmp_acs(0);
            gsym(u);
            vpushv(&sv);
            gvtst_set(0, t1);
            gvtst_set(1, t2);
            gen_cast(&type);
            return;
        }
        islv = 7 == (type.t & 0x000f);
        if (c != 1) {
            gen_cast(&type);
            if (islv) {
                mk_pointer(&vtop->type);
                gaddrof();
            }
        }
        rc = RC_TYPE(type.t);
        if ((R2_RET(type.t) != 0x0030))
          rc = RC_RET(type.t);
        tt = r2 = 0;
        if (c < 0) {
            if (type.t != 0)
                r2 = gv(rc);
            tt = gjmp_acs(0);
        }
        gsym(u);
        if (c == 1)
          nocode_wanted--;
        if (c != 0) {
            *vtop = sv;
            gen_cast(&type);
            if (islv) {
                mk_pointer(&vtop->type);
                gaddrof();
            }
        }
        if (c < 0) {
            if (type.t != 0) {
                r1 = gv(rc);
                move_reg(r2, r1, islv ? 5 : type.t);
                vtop->r = r2;
            }
            gsym(tt);
        }
        if (islv)
          indir();
    }
}
static void expr_eq(void)
{
    int t;
    expr_cond();
    if ((t = tok) == '=' || (t >= 0xb0 && t <= 0xb9)) {
        test_lvalue();
        test_writable(&vtop->type);
        next();
        if (t == '=') {
            expr_eq();
        } else {
            vdup();
            expr_eq();
            gen_op(("+-*/%&|^<>"[t - 0xb0]));
        }
        vstore();
    }
}
static void gexpr(void)
{
    expr_eq();
    if (tok == ',') {
        do {
            vpop();
            next();
            expr_eq();
        } while (tok == ',');
        vtop->type.t &= ~(0x0100 | 0x0200);
        convert_parameter_type(&vtop->type);
        if ((vtop->r & 0x003f) == 0x0030 && nocode_wanted && !(nocode_wanted & 0x0FFF0000))
            if (vtop->type.t != 0 && (vtop->type.t & 0x000f) != 7)
                gv(RC_TYPE(vtop->type.t));
    }
}
static void expr_const1(void)
{
    nocode_wanted += 0x00010000;
    expr_cond();
    nocode_wanted -= 0x00010000;
}
static inline int64_t expr_const64(void)
{
    int64_t c;
    expr_const1();
    if ((vtop->r & (0x003f | 0x0100 | 0x0200 | 0x1000)) != 0x0030)
        expect("constant expression");
    c = vtop->c.i;
    vpop();
    return c;
}
static int expr_const(void)
{
    int c;
    int64_t wc = expr_const64();
    c = wc;
    if (c != wc && (unsigned)c != wc)
        _tcc_error("constant exceeds 32 bit");
    return c;
}
static void gfunc_return(CType *func_type)
{
    if ((func_type->t & 0x000f) == 7) {
        CType type, ret_type;
        int ret_align, ret_nregs, regsize;
        ret_nregs = gfunc_sret(func_type, func_var, &ret_type,
                               &ret_align, &regsize);
        if (ret_nregs < 0) {
        } else if (0 == ret_nregs) {
            type = *func_type;
            mk_pointer(&type);
            vset(&type, 0x0032 | 0x0100, func_vc);
            indir();
            vswap();
            vstore();
        } else {
            int size, addr, align, rc, n;
            size = type_size(func_type,&align);
            if (ret_nregs * regsize > size ||
		((align & (ret_align - 1))
                 && ((vtop->r & 0x003f) < 0x0030
                     || (vtop->c.i & (ret_align - 1))
                     ))) {
		if (ret_nregs * regsize > size)
		    size = ret_nregs * regsize;
		if (ret_align > align)
		    align = ret_align;
                loc = (loc - size) & -align;
                addr = loc;
                type = *func_type;
                vset(&type, 0x0032 | 0x0100, addr);
                vswap();
                vstore();
                vpop();
                vset(&ret_type, 0x0032 | 0x0100, addr);
            }
            vtop->type = ret_type;
            rc = RC_RET(ret_type.t);
            for (n = ret_nregs; --n > 0;) {
                vdup();
                gv(rc);
                vswap();
                incr_offset(regsize);
                rc <<= 1;
            }
            gv(rc);
            vtop -= ret_nregs - 1;
        }
    } else {
        gv(RC_RET(func_type->t));
    }
    vtop--;
}
static void check_func_return(void)
{
    if ((func_vt.t & 0x000f) == 0)
        return;
    if ((!strcmp(funcname, "main") || func_old)
        && (func_vt.t & 0x000f) == 3) {
        vpushi(0);
        gfunc_return(&func_vt);
    } else {
        _tcc_warning("function might return no value: '%s'", funcname);
    }
}
static int case_cmp(uint64_t a, uint64_t b)
{
    if (cur_switch->sv.type.t & 0x0010)
        return a < b ? -1 : a > b;
    else
        return (int64_t)a < (int64_t)b ? -1 : (int64_t)a > (int64_t)b;
}
static int case_cmp_qs(const void *pa, const void *pb)
{
    return case_cmp((*(struct case_t**)pa)->v1, (*(struct case_t**)pb)->v1);
}
static void case_sort(struct switch_t *sw)
{
    struct case_t **p;
    if (sw->n < 2)
        return;
    qsort(sw->p, sw->n, sizeof *sw->p, case_cmp_qs);
    p = sw->p;
    while (p < sw->p + sw->n - 1) {
        if (case_cmp(p[0]->v2, p[1]->v1) >= 0) {
            int l1 = p[0]->line, l2 = p[1]->line;
            _tcc_error("%i:duplicate case value", l1 > l2 ? l1 : l2);
        } else if (p[0]->v2 + 1 == p[1]->v1 && p[0]->ind == p[1]->ind) {
            p[1]->v1 = p[0]->v1;
            tcc_free(p[0]);
            memmove(p, p + 1, (--sw->n - (p - sw->p)) * sizeof *p);
        } else
            ++p;
    }
}
static int gcase(struct case_t **base, int len, int dsym)
{
    struct case_t *p;
    int t, l2, e;
    t = vtop->type.t & 0x000f;
    if (t != 4)
        t = 3;
    while (len) {
        l2 = len > 8 ? len/2 : 0;
        p = base[l2];
        vdup(), vpush64(t, p->v2);
        if (l2 == 0 && p->v1 == p->v2) {
            gen_op(0x94);
            gsym_addr(gvtst(0, 0), p->ind);
        } else {
            gen_op(0x9f);
            if (len == 1)
                dsym = gvtst(0, dsym), e = 0;
            else
                e = gvtst(0, 0);
            vdup(), vpush64(t, p->v1);
            gen_op(0x9d);
            gsym_addr(gvtst(0, 0), p->ind);
            dsym = gcase(base, l2, dsym);
            gsym(e);
        }
        ++l2, base += l2, len -= l2;
    }
    return gjmp_acs(dsym);
}
static void end_switch(void)
{
    struct switch_t *sw = cur_switch;
    dynarray_reset(&sw->p, &sw->n);
    cur_switch = sw->prev;
    tcc_free(sw);
}
static void save_lvalues(void)
{
    SValue *sv = vtop;
    while (sv >= (_vstack + 1)) {
        if (sv->sym && (sv->r & 0x0100)) {
            int align, size = type_size(&sv->type, &align);
            int r2, l = get_temp_local_var(size, align, &r2);
            vset(&sv->type, 0x0032 | 0x0100, l), vtop->r2 = r2;
            vpushv(sv), *sv = vtop[-1], vstore(), --vtop;
        }
        --sv;
    }
}
static void try_call_scope_cleanup(Sym *stop)
{
    Sym *cls = cur_scope->cl.s;
    for (; cls != stop; cls = cls->next) {
	Sym *fs = cls->cleanup_func;
	Sym *vs = cls->cleanup_sym;
	save_lvalues();
	vpushsym(&fs->type, fs);
	vset(&vs->type, vs->r, vs->c);
	vtop->sym = vs;
        mk_pointer(&vtop->type);
	gaddrof();
	gfunc_call(1);
    }
}
static void try_call_cleanup_goto(Sym *cleanupstate)
{
    Sym *oc, *cc;
    int ocd, ccd;
    if (!cur_scope->cl.s)
	return;
    ocd = cleanupstate ? cleanupstate->v & ~0x20000000 : 0;
    for (ccd = cur_scope->cl.n, oc = cleanupstate; ocd > ccd; --ocd, oc = oc->next)
      ;
    for (cc = cur_scope->cl.s; ccd > ocd; --ccd, cc = cc->next)
      ;
    for (; cc != oc; cc = cc->next, oc = oc->next, --ccd)
      ;
    try_call_scope_cleanup(cc);
}
static void block_cleanup(struct scope *o)
{
    int jmp = 0;
    Sym *g, **pg;
    for (pg = &pending_gotos; (g = *pg) && g->c > o->cl.n;) {
        if (g->cleanup_label->r & 1) {
            Sym *pcl = g->next;
            if (!jmp)
                jmp = gjmp_acs(0);
            gsym(pcl->jnext);
            try_call_scope_cleanup(o->cl.s);
            pcl->jnext = gjmp_acs(0);
            if (!o->cl.n)
                goto remove_pending;
            g->c = o->cl.n;
            pg = &g->prev;
        } else {
    remove_pending:
            *pg = g->prev;
            sym_free(g);
        }
    }
    gsym(jmp);
    try_call_scope_cleanup(o->cl.s);
}
static void vla_restore(int loc)
{
    if (loc)
        gen_vla_sp_restore(loc);
}
static void vla_leave(struct scope *o)
{
    struct scope *c = cur_scope, *v = ((void*)0);
    for (; c != o && c; c = c->prev)
      if (c->vla.num)
        v = c;
    if (v)
      vla_restore(v->vla.locorig);
}
static void new_scope(struct scope *o)
{
    *o = *cur_scope;
    o->prev = cur_scope;
    cur_scope = o;
    cur_scope->vla.num = 0;
    o->lstk = local_stack;
    o->llstk = local_label_stack;
    ++local_scope;
}
static void prev_scope(struct scope *o, int is_expr)
{
    vla_leave(o->prev);
    if (o->cl.s != o->prev->cl.s)
        block_cleanup(o->prev);
    if (debug_modes)
        tcc_debug_end_scope(o->lstk, !is_expr);
    label_pop(&local_label_stack, o->llstk, is_expr);
    sym_pop(&local_stack, o->lstk, is_expr);
    cur_scope = o->prev;
    --local_scope;
}
static void leave_scope(struct scope *o)
{
    if (!o)
        return;
    try_call_scope_cleanup(o->cl.s);
    vla_leave(o);
}
static void new_scope_s(struct scope *o)
{
    o->lstk = local_stack;
    ++local_scope;
}
static void prev_scope_s(struct scope *o)
{
    sym_pop(&local_stack, o->lstk, 0);
    --local_scope;
}
static void lblock(int *bsym, int *csym)
{
    struct scope *lo = loop_scope, *co = cur_scope;
    int *b = co->bsym, *c = co->csym;
    if (csym) {
        co->csym = csym;
        loop_scope = co;
    }
    co->bsym = bsym;
    block(0);
    co->bsym = b;
    if (csym) {
        co->csym = c;
        loop_scope = lo;
    }
}
static void gexpr_decl(void)
{
    int v = decl(0x0034);
    if (v > 1 && tok != ';') {
        Sym *s = sym_find(v);
        vset(&s->type, s->r, (s->r & 0x0200) ? 0 : s->c);
        vtop->sym = s;
    } else {
        if (v)
            skip(';');
        gexpr();
    }
}
static void block(int flags)
{
    int a, b, c, d, e, t;
    struct scope o;
    Sym *s;
again:
    t = tok;
    if ((t >= 0xc0 && t <= 0xcf))
        goto expr;
    next();
    if (debug_modes)
        tcc_tcov_check_line (tcc_state, 0), tcc_tcov_block_begin (tcc_state);
    if (t == TOK_IF) {
        new_scope_s(&o);
        skip('(');
        gexpr_decl();
        a = gvtst(1, 0);
        skip(')');
        block(0);
        if (tok == TOK_ELSE) {
            d = gjmp_acs(0);
            gsym(a);
            next();
            block(0);
            gsym(d);
        } else {
            gsym(a);
        }
        prev_scope_s(&o);
    } else if (t == TOK_WHILE) {
        new_scope_s(&o);
        d = gind();
        skip('(');
        gexpr();
        a = gvtst(1, 0);
        skip(')');
        b = 0;
        lblock(&a, &b);
        gjmp_addr_acs(d);
        gsym_addr(b, d);
        gsym(a);
        prev_scope_s(&o);
    } else if (t == '{') {
        if (debug_modes)
            tcc_debug_stabn(tcc_state, N_LBRAC, ind - func_ind);
        new_scope(&o);
        while (tok == TOK_LABEL) {
            do {
                next();
                if (tok < TOK_DEFINE)
                    expect("label identifier");
                label_push(&local_label_stack, tok, 2);
                next();
            } while (tok == ',');
            skip(';');
        }
        while (tok != '}') {
	    decl(0x0032);
            if (tok != '}') {
                block(flags | 2);
            }
        }
        prev_scope(&o, flags & 1);
        if (debug_modes)
            tcc_debug_stabn(tcc_state, N_RBRAC, ind - func_ind);
        if (local_scope)
            next();
        else if (!nocode_wanted)
            check_func_return();
    } else if (t == TOK_RETURN) {
        b = (func_vt.t & 0x000f) != 0;
        if (tok != ';') {
            gexpr();
            if (b) {
                gen_assign_cast(&func_vt);
            } else {
                if (vtop->type.t != 0)
                    _tcc_warning("void function returns a value");
                vtop--;
            }
        } else if (b && func_old && (func_vt.t & 0x000f) == 3) {
            vpushi(0);
        } else if (b) {
            _tcc_warning("'return' with no value");
            b = 0;
        }
        leave_scope(root_scope);
        if (b)
            gfunc_return(&func_vt);
        skip(';');
        if (tok != '}' || local_scope != 1)
            rsym = gjmp_acs(rsym);
        if (debug_modes)
	    tcc_tcov_block_end (tcc_state, -1);
        if(!nocode_wanted)(nocode_wanted |= 0x20000000);
    } else if (t == TOK_BREAK) {
        if (!cur_scope->bsym)
            _tcc_error("cannot break");
        if (cur_switch && cur_scope->bsym == cur_switch->bsym)
            leave_scope(cur_switch->scope);
        else
            leave_scope(loop_scope);
        *cur_scope->bsym = gjmp_acs(*cur_scope->bsym);
        skip(';');
    } else if (t == TOK_CONTINUE) {
        if (!cur_scope->csym)
            _tcc_error("cannot continue");
        leave_scope(loop_scope);
        *cur_scope->csym = gjmp_acs(*cur_scope->csym);
        skip(';');
    } else if (t == TOK_FOR) {
        new_scope(&o);
        skip('(');
        if (tok != ';') {
            if (!decl(0x0034)) {
                gexpr();
                vpop();
            }
        }
        skip(';');
        a = b = 0;
        c = d = gind();
        if (tok != ';') {
            gexpr();
            a = gvtst(1, 0);
        }
        skip(';');
        if (tok != ')') {
            e = gjmp_acs(0);
            d = gind();
            gexpr();
            vpop();
            gjmp_addr_acs(c);
            gsym(e);
        }
        skip(')');
        lblock(&a, &b);
        gjmp_addr_acs(d);
        gsym_addr(b, d);
        gsym(a);
        prev_scope(&o, 0);
    } else if (t == TOK_DO) {
        new_scope_s(&o);
        a = b = 0;
        d = gind();
        lblock(&a, &b);
        gsym(b);
        skip(TOK_WHILE);
        skip('(');
	gexpr();
        c = gvtst(0, 0);
        skip(')');
        skip(';');
	gsym_addr(c, d);
        gsym(a);
        prev_scope_s(&o);
    } else if (t == TOK_SWITCH) {
        struct switch_t *sw;
        sw = tcc_mallocz(sizeof *sw);
        sw->bsym = &a;
        sw->scope = cur_scope;
        sw->prev = cur_switch;
        sw->nocode_wanted = nocode_wanted;
        cur_switch = sw;
        new_scope_s(&o);
        skip('(');
        gexpr_decl();
        if (!is_integer_btype(vtop->type.t & 0x000f))
            _tcc_error("switch value not an integer");
        skip(')');
        sw->sv = *vtop--;
        a = 0;
        b = gjmp_acs(0);
        lblock(&a, ((void*)0));
        a = gjmp_acs(a);
        gsym(b);
        prev_scope_s(&o);
        if (sw->nocode_wanted)
            goto skip_switch;
        case_sort(sw);
        sw->bsym = ((void*)0);
        vpushv(&sw->sv);
        gv(0x0001);
        d = gcase(sw->p, sw->n, 0);
        vpop();
        if (sw->def_sym)
            gsym_addr(d, sw->def_sym);
        else
            gsym(d);
    skip_switch:
        gsym(a);
        end_switch();
    } else if (t == TOK_CASE) {
        struct case_t *cr;
        if (!cur_switch)
            expect("switch");
        cr = tcc_malloc(sizeof(struct case_t));
        dynarray_add(&cur_switch->p, &cur_switch->n, cr);
        t = cur_switch->sv.type.t;
        cr->v1 = cr->v2 = value64(expr_const64(), t);
        if (tok == 0xa1 && tcc_state->gnu_ext) {
            next();
            cr->v2 = value64(expr_const64(), t);
            if (case_cmp(cr->v2, cr->v1) < 0)
                _tcc_warning("empty case range");
        }
        if (!cur_switch->nocode_wanted)
            cr->ind = gind();
        cr->line = file->line_num;
        skip(':');
        goto block_after_label;
    } else if (t == TOK_DEFAULT) {
        if (!cur_switch)
            expect("switch");
        if (cur_switch->def_sym)
            _tcc_error("too many 'default'");
        cur_switch->def_sym = cur_switch->nocode_wanted ? -1 : gind();
        skip(':');
        goto block_after_label;
    } else if (t == TOK_GOTO) {
        vla_restore(cur_scope->vla.locorig);
        if (tok == '*' && tcc_state->gnu_ext) {
            next();
            gexpr();
            if ((vtop->type.t & 0x000f) != 5)
                expect("pointer");
            ggoto();
        } else if (tok >= TOK_DEFINE) {
	    s = label_find(tok);
            if (!s)
              s = label_push(&global_label_stack, tok, 1);
            else if (s->r == 2)
              s->r = 1;
	    if (s->r & 1) {
		if (cur_scope->cl.s && !nocode_wanted) {
                    sym_push2(&pending_gotos, 0x20000000, 0, cur_scope->cl.n);
                    pending_gotos->cleanup_label = s;
                    s = sym_push2(&s->next, 0x20000000, 0, 0);
                    pending_gotos->next = s;
                }
		s->jnext = gjmp_acs(s->jnext);
	    } else {
		try_call_cleanup_goto(s->cleanupstate);
		gjmp_addr_acs(s->jind);
	    }
	    next();
        } else {
            expect("label identifier");
        }
        skip(';');
    } else if (t == TOK_ASM1 || t == TOK_ASM2 || t == TOK_ASM3) {
        asm_instr();
    } else {
        if (tok == ':' && t >= TOK_DEFINE) {
	    next();
            s = label_find(t);
            if (s) {
                if (s->r == 0)
                    _tcc_error("duplicate label '%s'", get_tok_str(s->v, ((void*)0)));
                s->r = 0;
		if (s->next) {
		    Sym *pcl;
		    for (pcl = s->next; pcl; pcl = pcl->prev)
		      gsym(pcl->jnext);
		    sym_pop(&s->next, ((void*)0), 0);
		} else
		  gsym(s->jnext);
            } else {
                s = label_push(&global_label_stack, t, 0);
            }
            s->jind = gind();
            s->cleanupstate = cur_scope->cl.s;
    block_after_label:
            parse_attribute(((void*)0));
            if (debug_modes)
                tcc_tcov_reset_ind(tcc_state);
            vla_restore(cur_scope->vla.loc);
            if (tok != '}') {
                if (0 == (flags & 2))
                    goto again;
            } else {
                ( tcc_state->warn_num = __builtin_offsetof(TCCState, warn_all) - __builtin_offsetof(TCCState, warn_none), _tcc_warning)("deprecated use of label at end of compound statement");
            }
        } else {
            if (t != ';') {
                unget_tok(t);
    expr:
                if (flags & 1) {
                    vpop();
                    gexpr();
                } else {
                    gexpr();
                    vpop();
                }
                skip(';');
            }
        }
    }
    if (debug_modes)
        tcc_tcov_check_line (tcc_state, 0), tcc_tcov_block_end (tcc_state, 0);
}
static void skip_or_save_block(TokenString **str)
{
    int braces = tok == '{';
    int level = 0;
    if (str)
      *str = tok_str_alloc();
    while (1) {
	int t = tok;
        if (level == 0
            && (t == ','
             || t == ';'
             || t == '}'
             || t == ')'
             || t == ']'))
             break;
	if (t == (-1)) {
	     if (str || level > 0)
	       _tcc_error("unexpected end of file");
	     else
	       break;
	}
	if (str)
	  tok_str_add_tok(*str);
	next();
	if (t == '{' || t == '(' || t == '[') {
	    level++;
	} else if (t == '}' || t == ')' || t == ']') {
	    level--;
	    if (level == 0 && braces && t == '}')
	      break;
	}
    }
    if (str)
	tok_str_add(*str, (-1));
}
static void parse_init_elem(int expr_type)
{
    int saved_global_expr;
    switch(expr_type) {
    case 1:
        saved_global_expr = global_expr;
        global_expr = 1;
        expr_const1();
        global_expr = saved_global_expr;
        if (((vtop->r & (0x003f | 0x0100)) != 0x0030
             && ((vtop->r & (0x0200|0x0100)) != (0x0200|0x0100)
                 || vtop->sym->v < 0x10000000))
                 || ((vtop->r & 0x0200) && vtop->sym->a.dllimport)
           )
            _tcc_error("initializer element is not constant");
        break;
    case 2:
        expr_eq();
        break;
    }
}
static void init_assert(init_params *p, int offset)
{
    if (p->sec ? !(nocode_wanted > 0) && offset > p->sec->data_offset
               : !nocode_wanted && offset > p->local_offset)
        _tcc_error("internal compiler error in %s:%d: %s", __FUNCTION__,7704,"initializer overflow");
}
static void init_putz(init_params *p, unsigned long c, int size)
{
    init_assert(p, c + size);
    if (p->sec) {
    } else {
        vpush_helper_func(TOK_memset);
        vseti(0x0032, c);
        vpushi(0);
        vpushs(size);
        gfunc_call(3);
    }
}
static void decl_design_delrels(Section *sec, int c, int size)
{
    Elf64_Rela *rel, *rel2, *rel_end;
    if (!sec || !sec->reloc)
        return;
    rel = rel2 = (Elf64_Rela*)sec->reloc->data;
    rel_end = (Elf64_Rela*)(sec->reloc->data + sec->reloc->data_offset);
    while (rel < rel_end) {
        if (rel->r_offset >= c && rel->r_offset < c + size) {
            sec->reloc->data_offset -= sizeof *rel;
        } else {
            if (rel2 != rel)
                memcpy(rel2, rel, sizeof *rel);
            ++rel2;
        }
        ++rel;
    }
}
static void decl_design_flex(init_params *p, Sym *ref, int index)
{
    if (ref == p->flex_array_ref) {
        if (index >= ref->c)
            ref->c = index + 1;
    } else if (ref->c < 0 && index >= 0)
        _tcc_error("flexible array has zero size in this context");
}
static int decl_designator(init_params *p, CType *type, unsigned long c,
                           Sym **cur_field, int flags, int al)
{
    Sym *s, *f;
    int index, index_last, align, l, nb_elems, elem_size, chain = 0;
    unsigned long corig = c;
    elem_size = 0;
    nb_elems = 1;
    if (flags & 4)
        goto no_designator;
    if (tcc_state->gnu_ext && tok >= TOK_DEFINE) {
        l = tok, next();
        if (tok == ':')
            goto struct_field;
        unget_tok(l);
    }
    while (nb_elems == 1 && (tok == '[' || tok == '.')) {
        if (tok == '[') {
            if (!(type->t & 0x0040))
                expect("array type");
            next();
            index = index_last = expr_const();
            if (tok == 0xa1 && tcc_state->gnu_ext) {
                next();
                index_last = expr_const();
            }
            skip(']');
            s = type->ref;
            decl_design_flex(p, s, index_last);
            if (index < 0 || index_last >= s->c || index_last < index)
	        _tcc_error("index exceeds array bounds or range is empty");
            if (cur_field)
		(*cur_field)->c = index_last;
            type = pointed_type(type);
            elem_size = type_size(type, &align);
            c += index * elem_size;
            nb_elems = index_last - index + 1;
        } else {
            int cumofs;
            next();
            l = tok;
        struct_field:
            next();
	    f = find_field(type, l, &cumofs);
            if (cur_field)
                *cur_field = f;
	    type = &f->type;
            c += cumofs;
        }
        cur_field = ((void*)0);
        if (nb_elems == 1 && (tok == '[' || tok == '.')) {
            chain = 1;
            break;
        }
    }
    if (chain) {
        elem_size = type_size(type, &align);
        if (!(flags & 2) && c - corig < al)
            flags = (flags & ~8) | 16;
        decl_initializer(p, type, c, flags & ~1);
        c += elem_size;
        return c - corig > al ? c - corig : al;
    }
    if (!cur_field) {
        if (tok == '=') {
            next();
        } else if (!tcc_state->gnu_ext) {
	    expect("=");
        }
    } else {
    no_designator:
        if (type->t & 0x0040) {
	    index = (*cur_field)->c;
            s = type->ref;
            decl_design_flex(p, s, index);
            if (index >= s->c)
                _tcc_error("too many initializers");
            type = pointed_type(type);
            elem_size = type_size(type, &align);
            c += index * elem_size;
        } else {
            f = *cur_field;
	    while (f && (f->v & 0x10000000) &&
		   is_integer_btype(f->type.t & 0x000f))
	        *cur_field = f = f->next;
            if (!f)
                _tcc_error("too many initializers");
	    type = &f->type;
            c += f->c;
        }
    }
    if (!elem_size)
        elem_size = type_size(type, &align);
    if (!(flags & 2) && (c - corig < al || (flags & 16))) {
        decl_design_delrels(p->sec, c, elem_size * nb_elems);
        flags &= ~8;
    }
    decl_initializer(p, type, c, flags & ~(1 | 16));
    if (!(flags & 2) && nb_elems > 1) {
        Sym aref = {0};
        CType t1;
        int i;
        if (p->sec || (type->t & 0x0040)) {
            aref.c = elem_size;
            t1.t = 7, t1.ref = &aref;
            type = &t1;
        }
        if (p->sec)
            vpush_ref(type, p->sec, c, elem_size);
        else
	    vset(type, 0x0032|0x0100, c);
        for (i = 1; i < nb_elems; i++) {
            vdup();
            init_putv(p, type, c + elem_size * i);
	}
        vpop();
    }
    c += nb_elems * elem_size;
    if (c - corig > al)
      al = c - corig;
    return al;
}
static void write_ldouble(unsigned char *d, void *s)
{
    if (sizeof (long double) == 8 && 16 >= 10) {
        uint64_t m = *(uint64_t*)s;
        int e = m >> 48;
        int f = e >> 4 & 0x7FF;
        m <<= 11;
        if (0 == f) {
            if (0 == m)
                goto set;
            for (f = 1; !(m & 1ULL<<63); --f)
                m <<= 1;
        }
        if (f == 0x7ff)
            f = 0x43FF;
        e = (e & 0x8000) | (f + 0x3C00);
        m |= 1ULL<<63;
    set:
        write64le(d, m);
        write16le(d+8, e);
        ;
    } else {
        memcpy(d, s, 10);
    }
}
static void init_putv(init_params *p, CType *type, unsigned long c)
{
    int bt;
    void *ptr;
    int size, align;
    Section *sec = p->sec;
    uint64_t val;
    size = type_size(type, &align);
    if (type->t & 0x0080)
        size = ((((type->t) >> 20) & 0x3f) + (((type->t) >> (20 + 6)) & 0x3f) + 7) / 8;
    init_assert(p, c + size);
    if (sec) {
        gen_assign_cast(type);
        bt = type->t & 0x000f;
        if ((vtop->r & 0x0200) && (vtop->sym->type.t & 0x00010000))
            _tcc_error("initializer element is not constant");
        if ((vtop->r & 0x0200)
            && bt != 5
            && (bt != (8 == 8 ? 4 : 3)
                || (type->t & 0x0080))
            && !((vtop->r & 0x0030) && vtop->sym->v >= 0x10000000)
            )
            _tcc_error("initializer element is not computable at load time");
        if ((nocode_wanted > 0)) {
            vtop--;
            return;
        }
        ptr = sec->data + c;
        val = vtop->c.i;
	if ((vtop->r & (0x0200|0x0030)) == (0x0200|0x0030)
            && vtop->sym->v >= 0x10000000
            && ((vtop->r & 0x0100)
                || bt == 7
                )) {
	    Section *ssec;
	    Elf64_Sym *esym;
	    Elf64_Rela *rel;
	    esym = elfsym(vtop->sym);
	    ssec = tcc_state->sections[esym->st_shndx];
	    memmove (ptr, ssec->data + esym->st_value + (int)vtop->c.i, size);
	    if (ssec->reloc) {
                unsigned long relofs = ssec->reloc->data_offset;
		while (relofs >= sizeof(*rel)) {
                    relofs -= sizeof(*rel);
                    rel = (Elf64_Rela*)(ssec->reloc->data + relofs);
		    if (rel->r_offset >= esym->st_value + size)
		      continue;
		    if (rel->r_offset < esym->st_value)
		      break;
		    put_elf_reloca(tcc_state->symtab_section, sec,
				   c + rel->r_offset - esym->st_value,
				   ((rel->r_info) & 0xffffffff),
				   ((rel->r_info) >> 32),
				   rel->r_addend
				  );
		}
	    }
	} else {
            if (type->t & 0x0080) {
                int bit_pos, bit_size, bits, n;
                unsigned char *p, v, m;
                bit_pos = (((vtop->type.t) >> 20) & 0x3f);
                bit_size = (((vtop->type.t) >> (20 + 6)) & 0x3f);
                p = (unsigned char*)ptr + (bit_pos >> 3);
                bit_pos &= 7, bits = 0;
                while (bit_size) {
                    n = 8 - bit_pos;
                    if (n > bit_size)
                        n = bit_size;
                    v = val >> bits << bit_pos;
                    m = ((1 << n) - 1) << bit_pos;
                    *p = (*p & ~m) | (v & m);
                    bits += n, bit_size -= n, bit_pos = 0, ++p;
                }
            } else
            switch(bt) {
	    case 11:
		*(char *)ptr = val != 0;
                break;
	    case 1:
		*(char *)ptr = val;
		break;
	    case 2:
                write16le(ptr, val);
		break;
	    case 8:
                write32le(ptr, val);
		break;
	    case 9:
                write64le(ptr, val);
		break;
	    case 10:
                write_ldouble(ptr, &vtop->c.ld);
		break;
	    case 4:
	    case 5:
	        if (vtop->r & 0x0200)
	          greloca(sec, vtop->sym, c, 1, val);
	        else
	          write64le(ptr, val);
	        break;
            case 3:
                write32le(ptr, val);
                break;
	    default:
                break;
	    }
	}
        vtop--;
    } else {
        vset(type, 0x0032|0x0100, c);
        vswap();
        vstore();
        vpop();
    }
}
static void decl_initializer(init_params *p, CType *type, unsigned long c, int flags)
{
    int len, n, no_oblock, i;
    int size1, align1;
    Sym *s, *f;
    Sym indexsym;
    CType *t1;
    if (debug_modes && !(flags & 2) && !p->sec)
        tcc_debug_line(tcc_state), tcc_tcov_check_line (tcc_state, 1);
    if (!(flags & 4) && tok != '{' &&
	tok != 0xc9 && tok != 0xc8 && tok != '[' && tok != '.' &&
	(!(flags & 2)
            || (type->t & 0x000f) == 7)
        ) {
        int ncw_prev = nocode_wanted;
        if ((flags & 2) && !p->sec)
            ++nocode_wanted;
	parse_init_elem(!p->sec ? 2 : 1);
        nocode_wanted = ncw_prev;
        flags |= 4;
    }
    if (type->t & 0x0040) {
        no_oblock = 1;
        if (((flags & 1) && tok != 0xc9 && tok != 0xc8) ||
            tok == '{') {
            skip('{');
            no_oblock = 0;
        }
        s = type->ref;
        n = s->c;
        t1 = pointed_type(type);
        size1 = type_size(t1, &align1);
        if ((tok == 0xc9 &&
             (t1->t & 0x000f) == 2 && (t1->t & 0x0010)
            ) || (tok == 0xc8 && (t1->t & 0x000f) == 1)) {
	    len = 0;
            cstr_reset(&initstr);
            if (size1 != (tok == 0xc8 ? 1 : sizeof(nwchar_t)))
              _tcc_error("unhandled string literal merging");
            while (tok == 0xc8 || tok == 0xc9) {
                if (initstr.size)
                  initstr.size -= size1;
                if (tok == 0xc8)
                  len += tokc.str.size;
                else
                  len += tokc.str.size / sizeof(nwchar_t);
                len--;
                cstr_cat(&initstr, tokc.str.data, tokc.str.size);
                next();
            }
            if (tok != ')' && tok != '}' && tok != ',' && tok != ';'
                && tok != (-1)) {
                unget_tok(size1 == 1 ? 0xc8 : 0xc9);
                tokc.str.size = initstr.size;
                tokc.str.data = initstr.data;
                goto do_init_array;
            }
            decl_design_flex(p, s, len);
            if (!(flags & 2)) {
                int nb = n, ch;
                if (len < nb)
                    nb = len;
                if (len > nb)
                  _tcc_warning("initializer-string for array is too long");
                if (p->sec && size1 == 1) {
                    init_assert(p, c + nb);
                    if (!(nocode_wanted > 0))
                      memcpy(p->sec->data + c, initstr.data, nb);
                } else {
                    for(i=0;i<n;i++) {
                        if (i >= nb) {
                          if (flags & 8)
                            break;
                          if (n - i >= 4) {
                            init_putz(p, c + i * size1, (n - i) * size1);
                            break;
                          }
                          ch = 0;
                        } else if (size1 == 1)
                          ch = ((unsigned char *)initstr.data)[i];
                        else
                          ch = ((nwchar_t *)initstr.data)[i];
                        vpushi(ch);
                        init_putv(p, t1, c + i * size1);
                    }
                }
            }
            if (tok == ',' && !no_oblock)
                next();
        } else {
          do_init_array:
	    indexsym.c = 0;
	    f = &indexsym;
          do_init_list:
            if (!(flags & (8 | 2 | 16))) {
                init_putz(p, c, n*size1);
                flags |= 8;
            }
	    len = 0;
            decl_design_flex(p, s, len - 1);
	    while (tok != '}' || (flags & 4)) {
		len = decl_designator(p, type, c, &f, flags, len);
		flags &= ~4;
		if (type->t & 0x0040) {
		    ++indexsym.c;
		    if (no_oblock && len >= n*size1)
		        break;
		} else {
		    if (((s->type.t & ((((1U << (6+6)) - 1) << 20 | 0x0080)|0x000f)) == (1 << 20 | 7)))
		        f = ((void*)0);
		    else
		        f = f->next;
		    if (no_oblock && f == ((void*)0))
		        break;
		}
		if (tok == '}')
		    break;
		skip(',');
		if (no_oblock && (tok == '[' || tok == '.')) {
		    unget_tok(',');
		    break;
		}
	    }
        }
        if (!no_oblock)
            skip('}');
    } else if ((flags & 4)
            && is_compatible_unqualified_types(type, &vtop->type)) {
        goto one_elem;
    } else if ((type->t & 0x000f) == 7) {
        no_oblock = 1;
        if ((flags & 1) || tok == '{') {
            skip('{');
            no_oblock = 0;
        }
        s = type->ref;
        f = s->next;
        n = s->c;
        size1 = 1;
	goto do_init_list;
    } else if (tok == '{') {
        if (flags & 4)
          skip(';');
        next();
        decl_initializer(p, type, c, flags & ~4);
        skip('}');
    } else one_elem: if ((flags & 2)) {
        if (flags & 4)
            vpop();
        else
            skip_or_save_block(((void*)0));
    } else {
	if (!(flags & 4)) {
	    if (tok != 0xc8 && tok != 0xc9)
	      expect("string constant");
	    parse_init_elem(!p->sec ? 2 : 1);
	}
        if (!p->sec && (flags & 8)
            && (vtop->r & (0x003f | 0x0100 | 0x0200)) == 0x0030
            && vtop->c.i == 0
            && btype_size(type->t & 0x000f)
            )
            vpop();
        else
            init_putv(p, type, c);
    }
}
static void decl_initializer_alloc(CType *type, AttributeDef *ad, int r,
                                   int has_init, int v, int scope)
{
    int size, align, addr;
    TokenString *init_str = ((void*)0);
    Section *sec;
    Sym *flexible_array;
    Sym *sym = ((void*)0);
    int saved_nocode_wanted = nocode_wanted;
    init_params p = {0};
    if (scope == 0x0030) {
        sym = sym_find(v);
        if (sym) {
            patch_storage(sym, ad, type);
            if (!has_init && sym->c && elfsym(sym)->st_shndx != 0)
                return;
            type = &sym->type;
        }
    }
    if (v && (r & 0x003f) == 0x0030)
        nocode_wanted |= 0x80000000;
    flexible_array = ((void*)0);
    size = type_size(type, &align);
    if (size < 0) {
        if (!(type->t & 0x0040))
            _tcc_error("initialization of incomplete type");
        if (((type->t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (6 << 20)))
            type->ref = sym_push(0x20000000, &type->ref->type, 0, type->ref->c);
        p.flex_array_ref = type->ref;
    } else if (has_init && (type->t & 0x000f) == 7) {
        Sym *field = type->ref->next;
        if (field) {
            while (field->next)
                field = field->next;
            if (field->type.t & 0x0040 && field->type.ref->c < 0) {
                flexible_array = field;
                p.flex_array_ref = field->type.ref;
                size = -1;
            }
        }
    }
    if (size < 0) {
        if (!has_init)
            goto err_size;
        if (has_init == 2) {
            init_str = tok_str_alloc();
            while (tok == 0xc8 || tok == 0xc9) {
                tok_str_add_tok(init_str);
                next();
            }
            tok_str_add(init_str, (-1));
        } else
            skip_or_save_block(&init_str);
        unget_tok(0);
        begin_macro(init_str, 1);
        next();
        decl_initializer(&p, type, 0, 1 | 2);
        macro_ptr = init_str->str;
        next();
        size = type_size(type, &align);
        if (size < 0)
    err_size:
            _tcc_error("unknown type size");
        if (flexible_array && flexible_array->type.ref->c > 0)
            size += flexible_array->type.ref->c
                    * pointed_size(&flexible_array->type);
    }
    if (ad->a.aligned) {
	int speca = 1 << (ad->a.aligned - 1);
        if (speca > align)
            align = speca;
    } else if (ad->a.packed) {
        align = 1;
    }
    if (!v && (nocode_wanted > 0))
        size = 0, align = 1;
    if ((r & 0x003f) == 0x0032) {
        sec = ((void*)0);
        loc = (loc - size) & -align;
        addr = loc;
        p.local_offset = addr + size;
        if (v) {
	    if (ad->asm_label) {
		int reg = asm_parse_regvar(ad->asm_label);
		if (reg >= 0)
		    r = (r & ~0x003f) | reg;
	    }
            sym = sym_push(v, type, r, addr);
	    if (ad->cleanup_func) {
		Sym *cls = sym_push2(&all_cleanups,
                    0x20000000 | ++cur_scope->cl.n, 0, 0);
		cls->cleanup_sym = sym;
		cls->cleanup_func = ad->cleanup_func;
		cls->next = cur_scope->cl.s;
		cur_scope->cl.s = cls;
	    }
            sym->a = ad->a;
        } else {
            vset(type, r, addr);
        }
    } else {
        CType *tp = type;
        int is_const;
        while ((tp->t & (0x000f|0x0040)) == (5|0x0040))
            tp = &tp->ref->type;
        is_const = tp->t & 0x0100;
        sec = ad->section;
        if (!sec) {
            if (type->t & 0x00010000) {
                sec = find_section(tcc_state, has_init ? ".tdata" : ".tbss");
                sec->sh_flags = (1 << 1) | (1 << 0) | (1 << 10);
                sec->sh_type = has_init ? 1 : 8;
            } else if (is_const) {
		sec = tcc_state->rodata_section;
            } else if (has_init) {
		sec = tcc_state->data_section;
            } else if (tcc_state->nocommon)
                sec = tcc_state->bss_section;
        } else {
            if (type->t & 0x00010000)
                sec->sh_flags |= (1 << 1) | (1 << 0) | (1 << 10);
            if (ad->new_section) {
                if (!is_const) {
                    sec->sh_flags |= (1 << 0);
                    if (!has_init)
                        sec->sh_type = 8;
                } else if ((type->t & 0x00010000) && !has_init)
                    sec->sh_type = 8;
            } else if (has_init && sec->sh_type == 8) {
                sec->sh_type = 1;
                section_realloc(sec, sec->data_offset);
                if (sym && sym->c) {
                    addr = elfsym(sym)->st_value;
                    goto do_init;
                }
            }
        }
        if (sec) {
	    addr = section_add(sec, size, align);
        } else {
            addr = align;
	    sec = tcc_state->common_section;
        }
        if (v) {
            if (!sym) {
                sym = sym_push(v, type, r | 0x0200, 0);
                patch_storage(sym, ad, ((void*)0));
            }
	    put_extern_sym(sym, sec, addr, size);
        } else {
            vpush_ref(type, sec, addr, size);
            sym = vtop->sym;
	    vtop->r |= r;
        }
    }
    if (type->t & 0x0400) {
        int a;
        if (has_init)
            _tcc_error("variable length array cannot be initialized");
        if ((nocode_wanted > 0))
            goto no_alloc;
        if (cur_scope->vla.num == 0) {
            if (cur_scope->prev && cur_scope->prev->vla.num) {
                cur_scope->vla.locorig = cur_scope->prev->vla.loc;
            } else {
                gen_vla_sp_save(loc -= 8);
                cur_scope->vla.locorig = loc;
            }
        }
        vpush_type_size(type, &a);
        gen_vla_alloc(type, a);
        gen_vla_result(addr), addr = (loc -= 8);
        gen_vla_sp_save(addr);
        cur_scope->vla.loc = addr;
        cur_scope->vla.num++;
    } else if (has_init) {
 do_init:
        p.sec = sec;
        decl_initializer(&p, type, addr, 1);
        if (flexible_array)
            flexible_array->type.ref->c = -1;
    }
 no_alloc:
    if (init_str) {
        end_macro();
        next();
    }
    nocode_wanted = saved_nocode_wanted;
}
static void func_vla_arg_code(Sym *arg)
{
    int align;
    TokenString *vla_array_tok = ((void*)0);
    if ((arg->type.t & 0x000f) != 5)
        return;
    func_vla_arg_code(arg->type.ref);
    if ((arg->type.t & 0x0400) && arg->type.ref->vla_array_str) {
	loc -= type_size(&int_type, &align);
	loc &= -align;
	arg->type.ref->c = loc;
	unget_tok(0);
	vla_array_tok = tok_str_alloc();
	vla_array_tok->str = arg->type.ref->vla_array_str;
	begin_macro(vla_array_tok, 1);
	next();
	gexpr();
	end_macro();
	next();
	vpush_type_size(&arg->type.ref->type, &align);
	gen_op('*');
	vset(&int_type, 0x0032|0x0100, arg->type.ref->c);
	vswap();
	vstore();
	vpop();
    }
}
static void func_vla_arg(Sym *sym)
{
    Sym *arg;
    for (arg = sym->type.ref->next; arg; arg = arg->next)
        func_vla_arg_code(arg);
}
static Sym *gfunc_set_param(Sym *s, int c, int byref)
{
    s = sym_find(s->v);
    if (!s)
        return ((void*)0);
    s->c = c;
    if (byref)
        s->r = 0x0031 | 0x0100;
    return s;
}
static void sym_push_params(Sym *ref)
{
    Sym *s = ref;
    while (s->next)
        s = s->next;
    while (s != ref) {
        if ((s->v & ~0x40000000) < 0x10000000)
            sym_copy(s, &local_stack);
        s = s->prev;
    }
}
static void gen_function(Sym *sym)
{
    struct scope f = { 0 };
    cur_scope = root_scope = &f;
    nocode_wanted = 0;
    ind = tcc_state->cur_text_section->data_offset;
    if (sym->a.aligned) {
	size_t newoff = section_add(tcc_state->cur_text_section, 0,
				    1 << (sym->a.aligned - 1));
	gen_fill_nops(newoff - ind);
    }
    funcname = get_tok_str(sym->v, ((void*)0));
    func_ind = ind;
    func_vt = sym->type.ref->type;
    func_var = sym->type.ref->f.func_type == 3;
    func_old = sym->type.ref->f.func_type == 2;
    put_extern_sym(sym, tcc_state->cur_text_section, ind, 0);
    if (sym->type.ref->f.func_ctor)
        add_array (tcc_state, ".init_array", sym->c);
    if (sym->type.ref->f.func_dtor)
        add_array (tcc_state, ".fini_array", sym->c);
    tcc_debug_funcstart(tcc_state, sym);
    sym_push2(&local_stack, 0x20000000, 0, 0);
    local_scope = 1;
    sym_push_params(sym->type.ref);
    local_scope = 0;
    rsym = 0;
    nb_temp_local_vars = 0;
    gfunc_prolog(sym);
    tcc_debug_prolog_epilog(tcc_state, 0);
    func_vla_arg(sym);
    block(0);
    gsym(rsym);
    nocode_wanted = 0;
    tcc_debug_end_scope(((void*)0), !func_var);
    tcc_debug_prolog_epilog(tcc_state, 1);
    gfunc_epilog();
    tcc_debug_funcend(tcc_state, ind - func_ind);
    elfsym(sym)->st_size = ind - func_ind;
    tcc_state->cur_text_section->data_offset = ind;
    sym_pop(&local_stack, ((void*)0), 0);
    label_pop(&global_label_stack, ((void*)0), 0);
    sym_pop(&all_cleanups, ((void*)0), 0);
    local_scope = 0;
    tcc_state->cur_text_section = ((void*)0);
    funcname = "";
    func_vt.t = 0;
    func_var = 0;
    ind = 0;
    func_ind = -1;
    nocode_wanted = 0x80000000;
    check_vstack();
    next();
}
static void gen_inline_functions(TCCState *s)
{
    Sym *sym;
    int inline_generated, i;
    struct InlineFunc *fn;
    tcc_open_bf(s, ":inline:", 0);
    do {
        inline_generated = 0;
        for (i = 0; i < s->nb_inline_fns; ++i) {
            fn = s->inline_fns[i];
            sym = fn->sym;
            if (sym && (sym->c || !(sym->type.t & 0x00008000))) {
                fn->sym = ((void*)0);
                tccpp_putfile(fn->filename);
                begin_macro(fn->func_str, 1);
                next();
                tcc_state->cur_text_section = tcc_state->text_section;
                gen_function(sym);
                end_macro();
                inline_generated = 1;
            }
        }
    } while (inline_generated);
    tcc_close();
}
static void free_inline_functions(TCCState *s)
{
    int i;
    for (i = 0; i < s->nb_inline_fns; ++i) {
        struct InlineFunc *fn = s->inline_fns[i];
        if (fn->sym)
            tok_str_free(fn->func_str);
    }
    dynarray_reset(&s->inline_fns, &s->nb_inline_fns);
}
static void do_Static_assert(void)
{
    int c;
    const char *msg;
    next();
    skip('(');
    c = expr_const();
    msg = "_Static_assert fail";
    if (tok == ',') {
        next();
        msg = parse_mult_str("string constant")->data;
    }
    skip(')');
    if (c == 0)
        _tcc_error("%s", msg);
    skip(';');
}
static void pe_check_linkage(CType *type, AttributeDef *ad)
{
    if (!ad->a.dllimport && !ad->a.dllexport)
        return;
    if (type->t & 0x00002000)
        _tcc_error("cannot have dll linkage with static");
    if (type->t & 0x00004000) {
        const char *m = ad->a.dllimport ? "im" : "ex";
        _tcc_warning("'dll%sport' attribute ignored for typedef", m);
        ad->a.dllimport = 0;
        ad->a.dllexport = 0;
    } else if (ad->a.dllimport) {
        if ((type->t & 0x000f) == 6)
            ad->a.dllimport = 0;
        else
            type->t |= 0x00001000;
    }
}
static int decl(int l)
{
    int v, has_init, r, oldint;
    CType type, btype;
    Sym *sym, *sa;
    AttributeDef ad, adbase;
    Elf64_Sym *esym;
    while (1) {
        oldint = 0;
        if (!parse_btype(&btype, &adbase, l == 0x0032)) {
            if (l == 0x0034)
                return 0;
            if (tok == ';' && l != 0x0033) {
                next();
                continue;
            }
            if (tok == TOK_STATIC_ASSERT) {
                do_Static_assert();
                continue;
            }
            if (l != 0x0030)
                break;
            if (tok == TOK_ASM1 || tok == TOK_ASM2 || tok == TOK_ASM3) {
                asm_global_instr();
                continue;
            }
            if (tok >= TOK_DEFINE) {
                btype.t = 3;
                oldint = 1;
            } else {
                if (tok != (-1))
                    expect("declaration");
                break;
            }
        }
        if (tok == ';') {
            if ((btype.t & 0x000f) == 7
                && (btype.ref->v & ~0x40000000) < 0x10000000)
                ;
            else if (((btype.t & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (2 << 20)))
                ;
            else
                _tcc_warning("useless type defines no instances");
            if (l == 0x0034)
                return 1;
            next();
            continue;
        }
        while (1) {
            type = btype;
	    ad = adbase;
            type_decl(&type, &ad, &v, l == 0x0033 ? 2 | 4 : 2);
            if ((type.t & 0x00010000) && (l == 0x0032 || l == 0x0034)
                && !(type.t & (0x00002000 | 0x00001000)))
                _tcc_error("'_Thread_local' requires 'static' or 'extern'");
            if ((type.t & 0x000f) == 6) {
                if ((type.t & 0x00002000) && (l != 0x0030))
                    _tcc_error("function without file scope cannot be static");
                sym = type.ref;
                if (sym->f.func_type == 2 && l == 0x0030) {
                    func_vt = type;
		    ++local_scope;
                    decl(0x0033);
		    --local_scope;
                }
                if ((type.t & (0x00001000|0x00008000)) == (0x00001000|0x00008000)) {
                    if (tcc_state->gnu89_inline || sym->f.func_alwinl)
                        type.t = (type.t & ~0x00001000) | 0x00002000;
                    else
                        type.t &= ~0x00008000;
                }
            } else if (oldint) {
                _tcc_warning("type defaults to int");
            }
            if (tcc_state->gnu_ext && (tok == TOK_ASM1 || tok == TOK_ASM2 || tok == TOK_ASM3)) {
                ad.asm_label = asm_label_instr();
                parse_attribute(&ad);
            }
            pe_check_linkage(&type, &ad);
            if (tok == '{') {
                if (l != 0x0030)
                    _tcc_error("cannot use local functions");
                if ((type.t & 0x000f) != 6)
                    expect("function definition");
                merge_funcattr(&type.ref->f, &ad.f);
                type.t &= ~0x00001000;
                sym = external_sym(v, &type, 0, &ad);
                for (sa = sym->type.ref; (sa = sa->next) != ((void*)0);) {
                    if (!(sa->v & ~0x20000000))
                        expect("identifier");
                    if (sa->type.t == 8
                        && sym->type.ref->f.func_type == 2) {
                        sa->type.t = 9;
                    }
                }
                if (sym->type.t & 0x00008000) {
                    struct InlineFunc *fn;
                    fn = tcc_malloc(sizeof *fn + strlen(file->filename));
                    strcpy(fn->filename, file->filename);
                    fn->sym = sym;
                    dynarray_add(&tcc_state->inline_fns,
				 &tcc_state->nb_inline_fns, fn);
                    skip_or_save_block(&fn->func_str);
                } else {
                    tcc_state->cur_text_section = tcc_state->text_section;
                    if (ad.section) {
                        tcc_state->cur_text_section = ad.section;
                        if (ad.new_section)
                            ad.section->sh_flags = tcc_state->text_section->sh_flags;
                    }
                    gen_function(sym);
                }
                break;
            } else {
                has_init = 0;
		if (l == 0x0033) {
		    for (sym = func_vt.ref->next; sym; sym = sym->next)
			if ((sym->v & ~0x20000000) == v)
			    goto found;
		    _tcc_error("declaration for parameter '%s' but no such parameter",
			      get_tok_str(v, ((void*)0)));
                found:
		    if (type.t & (0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000))
		        _tcc_error("storage class specified for '%s'",
				  get_tok_str(v, ((void*)0)));
		    if (!(sym->type.t & 0x00001000))
		        _tcc_error("redefinition of parameter '%s'",
				  get_tok_str(v, ((void*)0)));
		    convert_parameter_type(&type);
		    sym->type = type;
		} else if (type.t & 0x00004000) {
                    sym = sym_find(v);
                    if (sym && sym->sym_scope == local_scope) {
                        if (!is_compatible_types(&sym->type, &type)
                            || !(sym->type.t & 0x00004000))
                            _tcc_error("incompatible redefinition of '%s'",
                                get_tok_str(v, ((void*)0)));
                        sym->type = type;
                    } else {
                        sym = sym_push(v, &type, 0, 0);
                    }
                    sym->a = ad.a;
                    if ((type.t & 0x000f) == 6)
                      merge_funcattr(&sym->type.ref->f, &ad.f);
                    if (debug_modes)
                        tcc_debug_typedef (tcc_state, sym);
		} else if ((type.t & 0x000f) == 0
			   && !(type.t & 0x00001000)) {
		    _tcc_error("declaration of void object");
                } else {
                    r = 0;
                    if ((type.t & 0x000f) == 6) {
                        merge_funcattr(&type.ref->f, &ad.f);
                    } else if (!(type.t & 0x0040)) {
                        r |= 0x0100;
                    }
                    if (tok == '=')
                        has_init = 1;
                    if (((type.t & 0x00001000) && (!has_init || l != 0x0030))
		        || (type.t & 0x000f) == 6
                        || ((type.t & 0x0040) && !has_init
                            && l == 0x0030 && type.ref->c < 0)
                        ) {
                        type.t |= 0x00001000;
                        external_sym(v, &type, r, &ad);
                    } else {
                        if (l == 0x0030 || (type.t & 0x00002000))
                            r |= 0x0030;
                        else
                            r |= 0x0032;
                        type.t &= ~0x00001000;
                        if (has_init)
                            next();
                        else if (l == 0x0030 && !(type.t & 0x00010000))
                            type.t |= 0x00001000;
                        decl_initializer_alloc(&type, &ad, r, has_init, v, l);
                    }
                    if (ad.alias_target && l == 0x0030) {
                        esym = elfsym(sym_find(ad.alias_target));
                        if (!esym)
                            _tcc_error("unsupported forward __alias__ attribute");
                        put_extern_sym2(sym_find(v), esym->st_shndx,
                                        esym->st_value, esym->st_size, 1);
                    }
                }
                if (tok != ',') {
                    if (l == 0x0034)
                        return has_init ? v : 1;
                    skip(';');
                    break;
                }
                next();
            }
        }
    }
    return 0;
}
static const struct {
  int type;
  int size;
  int encoding;
  const char *name;
} default_debug[] = {
    {   3, 4, DW_ATE_signed, "int:t1=r1;-2147483648;2147483647;" },
    {   1, 1, DW_ATE_signed_char, "char:t2=r2;0;127;" },
    {   0x0800 | 3, 4, DW_ATE_signed, "long int:t3=r3;-2147483648;2147483647;" },
    {   3 | 0x0010, 4, DW_ATE_unsigned, "unsigned int:t4=r4;0;037777777777;" },
    {   0x0800 | 3 | 0x0010, 4, DW_ATE_unsigned, "long unsigned int:t5=r5;0;037777777777;" },
    {   13, 16, DW_ATE_signed, "__int128:t6=r6;0;-1;" },
    {   13 | 0x0010, 16, DW_ATE_unsigned, "__int128 unsigned:t7=r7;0;-1;" },
    {   4, 8, DW_ATE_signed, "long long int:t8=r8;-9223372036854775808;9223372036854775807;" },
    {   4 | 0x0010, 8, DW_ATE_unsigned, "long long unsigned int:t9=r9;0;01777777777777777777777;" },
    {   2, 2, DW_ATE_signed, "short int:t10=r10;-32768;32767;" },
    {   2 | 0x0010, 2, DW_ATE_unsigned, "short unsigned int:t11=r11;0;65535;" },
    {   1 | 0x0020, 1, DW_ATE_signed_char, "signed char:t12=r12;-128;127;" },
    {   1 | 0x0020 | 0x0010, 1, DW_ATE_unsigned_char, "unsigned char:t13=r13;0;255;" },
    {   8, 4, DW_ATE_float, "float:t14=r1;4;0;" },
    {   9, 8, DW_ATE_float, "double:t15=r1;8;0;" },
    {   9 | 0x0800, 8, DW_ATE_float, "long double:t16=r1;8;0;" },
    {   -1, -1, -1, "_Float32:t17=r1;4;0;" },
    {   -1, -1, -1, "_Float64:t18=r1;8;0;" },
    {   -1, -1, -1, "_Float128:t19=r1;16;0;" },
    {   -1, -1, -1, "_Float32x:t20=r1;8;0;" },
    {   -1, -1, -1, "_Float64x:t21=r1;16;0;" },
    {   -1, -1, -1, "_Decimal32:t22=r1;4;0;" },
    {   -1, -1, -1, "_Decimal64:t23=r1;8;0;" },
    {   -1, -1, -1, "_Decimal128:t24=r1;16;0;" },
    {   1 | 0x0010, 1, DW_ATE_unsigned_char, "unsigned char:t25=r25;0;255;" },
    {   11, 1, DW_ATE_boolean, "bool:t26=r26;0;255;" },
    {   0, 1, DW_ATE_unsigned_char, "void:t27=27" },
};
static const unsigned char dwarf_abbrev_init[] = {
    1, DW_TAG_compile_unit, 1,
          DW_AT_producer, DW_FORM_strp,
          DW_AT_language, DW_FORM_data1,
          DW_AT_name, DW_FORM_line_strp,
          DW_AT_comp_dir, DW_FORM_line_strp,
          DW_AT_low_pc, DW_FORM_addr,
          DW_AT_high_pc, DW_FORM_data8,
          DW_AT_stmt_list, DW_FORM_sec_offset,
          0, 0,
    2, DW_TAG_base_type, 0,
          DW_AT_byte_size, DW_FORM_udata,
          DW_AT_encoding, DW_FORM_data1,
          DW_AT_name, DW_FORM_strp,
          0, 0,
    3, DW_TAG_variable, 0,
          DW_AT_name, DW_FORM_strp,
          DW_AT_decl_file, DW_FORM_udata,
          DW_AT_decl_line, DW_FORM_udata,
          DW_AT_type, DW_FORM_ref4,
          DW_AT_external, DW_FORM_flag,
          DW_AT_location, DW_FORM_exprloc,
          0, 0,
    4, DW_TAG_variable, 0,
          DW_AT_name, DW_FORM_strp,
          DW_AT_decl_file, DW_FORM_udata,
          DW_AT_decl_line, DW_FORM_udata,
          DW_AT_type, DW_FORM_ref4,
          DW_AT_location, DW_FORM_exprloc,
          0, 0,
    5, DW_TAG_variable, 0,
          DW_AT_name, DW_FORM_strp,
          DW_AT_type, DW_FORM_ref4,
          DW_AT_location, DW_FORM_exprloc,
          0, 0,
    6, DW_TAG_formal_parameter, 0,
          DW_AT_name, DW_FORM_strp,
          DW_AT_type, DW_FORM_ref4,
          DW_AT_location, DW_FORM_exprloc,
          0, 0,
    7, DW_TAG_pointer_type, 0,
          DW_AT_byte_size, DW_FORM_data1,
          DW_AT_type, DW_FORM_ref4,
          0, 0,
    8, DW_TAG_array_type, 1,
          DW_AT_type, DW_FORM_ref4,
          DW_AT_sibling, DW_FORM_ref4,
          0, 0,
    9, DW_TAG_subrange_type, 0,
          DW_AT_type, DW_FORM_ref4,
          DW_AT_upper_bound, DW_FORM_udata,
          0, 0,
    10, DW_TAG_typedef, 0,
          DW_AT_name, DW_FORM_strp,
          DW_AT_decl_file, DW_FORM_udata,
          DW_AT_decl_line, DW_FORM_udata,
          DW_AT_type, DW_FORM_ref4,
          0, 0,
    11, DW_TAG_enumerator, 0,
          DW_AT_name, DW_FORM_strp,
          DW_AT_const_value, DW_FORM_sdata,
          0, 0,
    12, DW_TAG_enumerator, 0,
          DW_AT_name, DW_FORM_strp,
          DW_AT_const_value, DW_FORM_udata,
          0, 0,
    13, DW_TAG_enumeration_type, 1,
          DW_AT_name, DW_FORM_strp,
          DW_AT_encoding, DW_FORM_data1,
          DW_AT_byte_size, DW_FORM_data1,
          DW_AT_type, DW_FORM_ref4,
          DW_AT_decl_file, DW_FORM_udata,
          DW_AT_decl_line, DW_FORM_udata,
          DW_AT_sibling, DW_FORM_ref4,
          0, 0,
    14, DW_TAG_member, 0,
          DW_AT_name, DW_FORM_strp,
          DW_AT_decl_file, DW_FORM_udata,
          DW_AT_decl_line, DW_FORM_udata,
          DW_AT_type, DW_FORM_ref4,
          DW_AT_data_member_location, DW_FORM_udata,
          0, 0,
    15, DW_TAG_member, 0,
          DW_AT_name, DW_FORM_strp,
          DW_AT_decl_file, DW_FORM_udata,
          DW_AT_decl_line, DW_FORM_udata,
          DW_AT_type, DW_FORM_ref4,
          DW_AT_bit_size, DW_FORM_udata,
          DW_AT_data_bit_offset, DW_FORM_udata,
          0, 0,
    16, DW_TAG_structure_type, 1,
          DW_AT_name, DW_FORM_strp,
          DW_AT_byte_size, DW_FORM_udata,
          DW_AT_decl_file, DW_FORM_udata,
          DW_AT_decl_line, DW_FORM_udata,
          DW_AT_sibling, DW_FORM_ref4,
          0, 0,
    17, DW_TAG_structure_type, 0,
          DW_AT_name, DW_FORM_strp,
          DW_AT_byte_size, DW_FORM_udata,
          DW_AT_decl_file, DW_FORM_udata,
          DW_AT_decl_line, DW_FORM_udata,
          0, 0,
    18, DW_TAG_union_type, 1,
          DW_AT_name, DW_FORM_strp,
          DW_AT_byte_size, DW_FORM_udata,
          DW_AT_decl_file, DW_FORM_udata,
          DW_AT_decl_line, DW_FORM_udata,
          DW_AT_sibling, DW_FORM_ref4,
          0, 0,
    19, DW_TAG_union_type, 0,
          DW_AT_name, DW_FORM_strp,
          DW_AT_byte_size, DW_FORM_udata,
          DW_AT_decl_file, DW_FORM_udata,
          DW_AT_decl_line, DW_FORM_udata,
          0, 0,
    20, DW_TAG_subprogram, 1,
          DW_AT_external, DW_FORM_flag,
          DW_AT_name, DW_FORM_strp,
          DW_AT_decl_file, DW_FORM_udata,
          DW_AT_decl_line, DW_FORM_udata,
          DW_AT_type, DW_FORM_ref4,
          DW_AT_low_pc, DW_FORM_addr,
          DW_AT_high_pc, DW_FORM_data8,
          DW_AT_sibling, DW_FORM_ref4,
	  DW_AT_frame_base, DW_FORM_exprloc,
          0, 0,
    21, DW_TAG_subprogram, 1,
          DW_AT_name, DW_FORM_strp,
          DW_AT_decl_file, DW_FORM_udata,
          DW_AT_decl_line, DW_FORM_udata,
          DW_AT_type, DW_FORM_ref4,
          DW_AT_low_pc, DW_FORM_addr,
          DW_AT_high_pc, DW_FORM_data8,
          DW_AT_sibling, DW_FORM_ref4,
	  DW_AT_frame_base, DW_FORM_exprloc,
          0, 0,
    22, DW_TAG_lexical_block, 1,
          DW_AT_low_pc, DW_FORM_addr,
          DW_AT_high_pc, DW_FORM_data8,
          0, 0,
    23, DW_TAG_lexical_block, 0,
          DW_AT_low_pc, DW_FORM_addr,
          DW_AT_high_pc, DW_FORM_data8,
          0, 0,
    24, DW_TAG_subroutine_type, 1,
          DW_AT_type, DW_FORM_ref4,
          DW_AT_sibling, DW_FORM_ref4,
          0, 0,
    25, DW_TAG_subroutine_type, 0,
          DW_AT_type, DW_FORM_ref4,
          0, 0,
    26, DW_TAG_formal_parameter, 0,
          DW_AT_type, DW_FORM_ref4,
          0, 0,
  0
};
static const unsigned char dwarf_line_opcodes[] = {
    0 ,1 ,1 ,1 ,1 ,0 ,0 ,0 ,1 ,0 ,0 ,1
};
struct dwarf_str_hash {
    int len;
    unsigned long data_offset;
    struct dwarf_str_hash *next;
};
struct _tccdbg {
    int last_line_num, new_file;
    int section_sym;
    int debug_next_type;
    struct _debug_hash {
        int debug_type;
        Sym *type;
    } *debug_hash_global, *debug_hash_local;
    struct _debug_forw_hash {
        Sym *type;
        int n_debug_type;
        int *debug_type;
    } *debug_forw_hash_global, *debug_forw_hash_local;
    int n_debug_hash_global;
    int n_debug_hash_local;
    int n_debug_forw_hash_global;
    int n_debug_forw_hash_local;
    struct _debug_info {
        int start;
        int end;
        int last_debug_hash;
        int last_debug_forw_hash;
        int n_sym;
        struct debug_sym {
            int type;
            unsigned long value;
            char *str;
            Section *sec;
            int sym_index;
            int info;
            int file;
            int line;
        } *sym;
        struct _debug_info *child, *next, *last, *parent;
    } *debug_info, *debug_info_root;
    struct {
        int info;
        int abbrev;
        int line;
        int str;
        int line_str;
    } dwarf_sym;
    struct {
        int start;
        int dir_size;
        char **dir_table;
        int filename_size;
        struct dwarf_filename_struct {
            int dir_entry;
            char *name;
        } *filename_table;
        int line_size;
        int line_max_size;
        unsigned char *line_data;
        int cur_file;
        int last_file;
        int last_pc;
        int last_line;
    } dwarf_line;
    struct {
        int start;
        int text_start;
        Sym *func;
        int line;
        int base_type_used[(sizeof (default_debug) / sizeof (default_debug[0]))];
    } dwarf_info;
    struct dwarf_str_hash *dwarf_str[(251)];
    struct dwarf_str_hash *dwarf_line_str[(251)];
    struct {
        unsigned long offset;
        unsigned long last_file_name;
        unsigned long last_func_name;
        int ind;
        int line;
    } tcov_data;
};
static int put_stabs(TCCState *s1, const char *str, int type, int other,
    int desc, unsigned long value);
static void tcc_debug_new(TCCState *s1)
{
    int shf = 0;
    if (!s1->dState)
        s1->dState = tcc_mallocz(sizeof *s1->dState);
    if (s1->dwarf) {
	int i;
	static const char *const debug[] = {
	    ".debug_macro",
	    ".debug_loc",
	    ".debug_ranges",
	    ".debug_loclists",
	    ".debug_rnglists",
	    ".debug_str_offsets",
	    ".debug_addr"
	};
        s1->dwlo = s1->nb_sections;
        s1->dwarf_info_section =
	    new_section(s1, ".debug_info", 1, shf);
        s1->dwarf_abbrev_section =
	    new_section(s1, ".debug_abbrev", 1, shf);
        s1->dwarf_line_section =
	    new_section(s1, ".debug_line", 1, shf);
        s1->dwarf_aranges_section =
	    new_section(s1, ".debug_aranges", 1, shf);
	for (i = 0; i < sizeof(debug)/sizeof(debug[0]); i++)
	    new_section(s1, debug[i], 1, 0)->sh_addralign = 1;
	shf |= (1 << 4) | (1 << 5);
        s1->dwarf_str_section =
	    new_section(s1, ".debug_str", 1, shf);
	s1->dwarf_str_section->sh_entsize = 1;
	s1->dwarf_info_section->sh_addralign =
	s1->dwarf_abbrev_section->sh_addralign =
	s1->dwarf_line_section->sh_addralign =
	s1->dwarf_aranges_section->sh_addralign =
	s1->dwarf_str_section->sh_addralign = 1;
	if (s1->dwarf >= 5) {
            s1->dwarf_line_str_section =
	        new_section(s1, ".debug_line_str", 1, shf);
	    s1->dwarf_line_str_section->sh_entsize = 1;
	    s1->dwarf_line_str_section->sh_addralign = 1;
	}
        s1->dwhi = s1->nb_sections;
    }
    else
    {
        s1->stab_section = new_section(s1, ".stab", 1, shf);
        s1->stab_section->sh_entsize = sizeof(Stab_Sym);
        s1->stab_section->sh_addralign = sizeof ((Stab_Sym*)0)->n_value;
        s1->stab_section->link = new_section(s1, ".stabstr", 3, shf);
        put_stabs(s1, "", 0, 0, 0, 0);
    }
}
static int put_stabs(TCCState *s1, const char *str, int type, int other, int desc,
                      unsigned long value)
{
    Stab_Sym *sym;
    unsigned offset;
    if (type == N_SLINE
        && (offset = s1->stab_section->data_offset)
        && (sym = (Stab_Sym*)(s1->stab_section->data + offset) - 1)
        && sym->n_type == type
        && sym->n_value == value) {
        sym->n_desc = desc;
        return 0;
    }
    sym = section_ptr_add(s1->stab_section, sizeof(Stab_Sym));
    if (str) {
        sym->n_strx = put_elf_str(s1->stab_section->link, str);
    } else {
        sym->n_strx = 0;
    }
    sym->n_type = type;
    sym->n_other = other;
    sym->n_desc = desc;
    sym->n_value = value;
    return 1;
}
static void put_stabs_r(TCCState *s1, const char *str, int type, int other, int desc,
                        unsigned long value, Section *sec, int sym_index)
{
    if (put_stabs(s1, str, type, other, desc, value))
        put_elf_reloc(s1->symtab_section, s1->stab_section,
                      s1->stab_section->data_offset - 4,
                      sizeof ((Stab_Sym*)0)->n_value == 8 ? 1 : 11,
                      sym_index);
}
static void put_stabn(TCCState *s1, int type, int other, int desc, int value)
{
    put_stabs(s1, ((void*)0), type, other, desc, value);
}
static int dwarf_get_section_sym(Section *s)
{
    TCCState *s1 = s->s1;
    return put_elf_sym(s1->symtab_section, 0, 0,
                       ((((0)) << 4) + (((3)) & 0xf)), 0,
                       s->sh_num, ((void*)0));
}
static void dwarf_reloc(Section *s, int sym, int rel)
{
    TCCState *s1 = s->s1;
    put_elf_reloca(s1->symtab_section, s, s->data_offset, rel, sym, 0);
}
static void dwarf_reloca(Section *s, int sym, int rel, Elf64_Addr addend, int size)
{
    TCCState *s1 = s->s1;
    put_elf_reloca(s1->symtab_section, s, s->data_offset, rel, sym, addend);
    addend = 0;
    if (size == 8)
        write64le(section_ptr_add((s), 8), (addend));
    else
        write32le(section_ptr_add((s), 4), (addend));
}
static void free_str(struct dwarf_str_hash **str)
{
    int i;
    for (i = 0; i < (251); i++) {
       while (str[i]) {
           struct dwarf_str_hash *next = str[i]->next;
           tcc_free(str[i]);
           str[i] = next;
       }
    }
}
static unsigned str_hash(const char *s)
{
    unsigned h = 5381;
    while (*s)
       h += (*s++ & 0xffu) + h * 31;
    return h;
}
static void dwarf_string(Section *s, Section *dw, int sym, const char *str)
{
    TCCState *s1 = s->s1;
    int len, hash = str_hash(str) % (251);
    char *ptr;
    struct dwarf_str_hash *new_hash;
    struct dwarf_str_hash **dw_hash =
	dw == s1->dwarf_str_section ? s1->dState->dwarf_str : s1->dState->dwarf_line_str;
    len = strlen(str) + 1;
    new_hash = dw_hash[hash];
    while (new_hash) {
	if (new_hash->len == len &&
	    !memcmp(str, dw->data + new_hash->data_offset, len))
	    break;
	new_hash = new_hash->next;
    }
    if (new_hash == ((void*)0)) {
	unsigned long offset = dw->data_offset;
        new_hash = dw_hash[hash];
        while (new_hash) {
	    unsigned long n = new_hash->data_offset + new_hash->len - len;
	    if (new_hash->len > len &&
	        !memcmp(str, dw->data + n, len)) {
		offset = n;
		break;
	    }
	    new_hash = new_hash->next;
        }
	if (new_hash == ((void*)0)) {
	    ptr = section_ptr_add(dw, len);
	    memmove(ptr, str, len);
	}
	new_hash = (struct dwarf_str_hash *)
	    tcc_malloc(sizeof(struct dwarf_str_hash));
	new_hash->len = len;
	new_hash->data_offset = offset;
	new_hash->next = dw_hash[hash];
	dw_hash[hash] = new_hash;
    }
    put_elf_reloca(s1->symtab_section, s, s->data_offset, 10, sym,
                   8 == 4 ? 0 : new_hash->data_offset);
    write32le(section_ptr_add((s), 4), (8 == 4 ? new_hash->data_offset : 0));
}
static void dwarf_strp(Section *s, const char *str)
{
    TCCState *s1 = s->s1;
    dwarf_string(s, s1->dwarf_str_section, s1->dState->dwarf_sym.str, str);
}
static void dwarf_line_strp(Section *s, const char *str)
{
    TCCState *s1 = s->s1;
    dwarf_string(s, s1->dwarf_line_str_section, s1->dState->dwarf_sym.line_str, str);
}
static void dwarf_line_op(TCCState *s1, unsigned char op)
{
    if (s1->dState->dwarf_line.line_size >= s1->dState->dwarf_line.line_max_size) {
	s1->dState->dwarf_line.line_max_size += 1024;
	s1->dState->dwarf_line.line_data =
	    (unsigned char *)tcc_realloc(s1->dState->dwarf_line.line_data,
					 s1->dState->dwarf_line.line_max_size);
    }
    s1->dState->dwarf_line.line_data[s1->dState->dwarf_line.line_size++] = op;
}
static void dwarf_file(TCCState *s1)
{
    int i, j;
    char *filename;
    int index_offset = s1->dwarf < 5;
    if (!strcmp(file->filename, "<command line>")) {
        s1->dState->dwarf_line.cur_file = 1;
	return;
    }
    filename = strrchr(file->filename, '/');
    if (filename == ((void*)0)) {
        for (i = 1; i < s1->dState->dwarf_line.filename_size; i++)
            if (s1->dState->dwarf_line.filename_table[i].dir_entry == 0 &&
		strcmp(s1->dState->dwarf_line.filename_table[i].name,
		       file->filename) == 0) {
		    s1->dState->dwarf_line.cur_file = i + index_offset;
	            return;
		}
	i = -index_offset;
	filename = file->filename;
    }
    else {
	char *undo = filename;
	char *dir = file->filename;
	*filename++ = '\0';
        for (i = 0; i < s1->dState->dwarf_line.dir_size; i++)
	    if (strcmp(s1->dState->dwarf_line.dir_table[i], dir) == 0) {
		for (j = 1; j < s1->dState->dwarf_line.filename_size; j++)
		    if (s1->dState->dwarf_line.filename_table[j].dir_entry - index_offset
			== i &&
			strcmp(s1->dState->dwarf_line.filename_table[j].name,
			       filename) == 0) {
			*undo = '/';
		        s1->dState->dwarf_line.cur_file = j + index_offset;
			return;
		    }
		break;
	    }
	if (i == s1->dState->dwarf_line.dir_size) {
	    s1->dState->dwarf_line.dir_size++;
	    s1->dState->dwarf_line.dir_table =
                (char **) tcc_realloc(s1->dState->dwarf_line.dir_table,
                                      s1->dState->dwarf_line.dir_size *
                                      sizeof (char *));
            s1->dState->dwarf_line.dir_table[i] = tcc_strdup(dir);
	}
	*undo = '/';
    }
    s1->dState->dwarf_line.filename_table =
        (struct dwarf_filename_struct *)
        tcc_realloc(s1->dState->dwarf_line.filename_table,
                    (s1->dState->dwarf_line.filename_size + 1) *
                    sizeof (struct dwarf_filename_struct));
    s1->dState->dwarf_line.filename_table[s1->dState->dwarf_line.filename_size].dir_entry =
	i + index_offset;
    s1->dState->dwarf_line.filename_table[s1->dState->dwarf_line.filename_size].name =
        tcc_strdup(filename);
    s1->dState->dwarf_line.cur_file = s1->dState->dwarf_line.filename_size++ + index_offset;
    return;
}
static int dwarf_sleb128_size (long long value)
{
    int size =  0;
    long long end = value >> 63;
    unsigned char last = end & 0x40;
    unsigned char byte;
    do {
        byte = value & 0x7f;
        value >>= 7;
        size++;
    } while (value != end || (byte & 0x40) != last);
    return size;
}
static void dwarf_uleb128 (Section *s, unsigned long long value)
{
    do {
        unsigned char byte = value & 0x7f;
        value >>= 7;
        (*(uint8_t*)section_ptr_add((s), 1) = (byte | (value ? 0x80 : 0)));
    } while (value != 0);
}
static void dwarf_sleb128 (Section *s, long long value)
{
    int more;
    long long end = value >> 63;
    unsigned char last = end & 0x40;
    do {
        unsigned char byte = value & 0x7f;
        value >>= 7;
	more = value != end || (byte & 0x40) != last;
        (*(uint8_t*)section_ptr_add((s), 1) = (byte | (0x80 * more)));
    } while (more);
}
static void dwarf_uleb128_op (TCCState *s1, unsigned long long value)
{
    do {
        unsigned char byte = value & 0x7f;
        value >>= 7;
        dwarf_line_op(s1, byte | (value ? 0x80 : 0));
    } while (value != 0);
}
static void dwarf_sleb128_op (TCCState *s1, long long value)
{
    int more;
    long long end = value >> 63;
    unsigned char last = end & 0x40;
    do {
        unsigned char byte = value & 0x7f;
        value >>= 7;
        more = value != end || (byte & 0x40) != last;
        dwarf_line_op(s1, byte | (0x80 * more));
    } while (more);
}
static void tcc_debug_start(TCCState *s1)
{
    int i;
    char buf[512];
    char *filename;
    filename = file->prev ? file->prev->filename : file->filename;
    put_elf_sym(s1->symtab_section, 0, 0,
                ((((0)) << 4) + (((4)) & 0xf)), 0,
                0xfff1, filename);
    if (s1->do_debug) {
        put_elf_sym(s1->symtab_section, s1->text_section->data_offset, 0,
            ((((0)) << 4) + (((0)) & 0xf)), 0,
            s1->text_section->sh_num, "$a");
        s1->dState->new_file = s1->dState->last_line_num = 0;
        s1->dState->debug_next_type = (sizeof (default_debug) / sizeof (default_debug[0]));
        s1->dState->debug_hash_global = ((void*)0);
        s1->dState->debug_hash_local = ((void*)0);
        s1->dState->debug_forw_hash_global = ((void*)0);
        s1->dState->debug_forw_hash_local = ((void*)0);
        s1->dState->n_debug_hash_global = 0;
        s1->dState->n_debug_hash_local = 0;
        s1->dState->n_debug_forw_hash_global = 0;
        s1->dState->n_debug_forw_hash_local = 0;
        getcwd(buf, sizeof(buf));
        if (s1->dwarf) {
            int start_abbrev;
            unsigned char *ptr;
	    char *undo;
            start_abbrev = s1->dwarf_abbrev_section->data_offset;
            ptr = section_ptr_add(s1->dwarf_abbrev_section, sizeof(dwarf_abbrev_init));
            memcpy(ptr, dwarf_abbrev_init, sizeof(dwarf_abbrev_init));
            if (s1->dwarf < 5) {
    	        while (*ptr) {
    	            ptr += 3;
    	            while (*ptr) {
    	                if (ptr[1] == DW_FORM_line_strp)
    		            ptr[1] = DW_FORM_strp;
		        if (s1->dwarf < 4) {
			    if  (ptr[1] == DW_FORM_sec_offset)
			         ptr[1] = DW_FORM_data4;
			    if  (ptr[1] == DW_FORM_exprloc)
			         ptr[1] = DW_FORM_block1;
			}
    	                ptr += 2;
    	            }
		    ptr += 2;
    	        }
            }
            s1->dState->dwarf_sym.info = dwarf_get_section_sym(s1->dwarf_info_section);
            s1->dState->dwarf_sym.abbrev = dwarf_get_section_sym(s1->dwarf_abbrev_section);
            s1->dState->dwarf_sym.line = dwarf_get_section_sym(s1->dwarf_line_section);
            s1->dState->dwarf_sym.str = dwarf_get_section_sym(s1->dwarf_str_section);
            if (tcc_state->dwarf >= 5)
    	        s1->dState->dwarf_sym.line_str = dwarf_get_section_sym(s1->dwarf_line_str_section);
            else {
    	        s1->dwarf_line_str_section = s1->dwarf_str_section;
                s1->dState->dwarf_sym.line_str = s1->dState->dwarf_sym.str;
            }
            s1->dState->section_sym = dwarf_get_section_sym(s1->text_section);
            s1->dState->dwarf_info.start = s1->dwarf_info_section->data_offset;
            s1->dState->dwarf_info.text_start = s1->text_section->data_offset;
            write32le(section_ptr_add((s1->dwarf_info_section), 4), (0));
            write16le(section_ptr_add((s1->dwarf_info_section), 2), (s1->dwarf));
            if (s1->dwarf >= 5) {
                (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (DW_UT_compile));
                (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (8));
                dwarf_reloca(s1->dwarf_info_section, s1->dState->dwarf_sym.abbrev,
                             10, start_abbrev, 4);
            }
            else {
                dwarf_reloca(s1->dwarf_info_section, s1->dState->dwarf_sym.abbrev,
                             10, start_abbrev, 4);
                (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (8));
            }
            (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (1));
            dwarf_strp(s1->dwarf_info_section, "tcc " "0.9.28rc");
            (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (s1->cversion == 201112 ? DW_LANG_C11 : DW_LANG_C99));
            dwarf_line_strp(s1->dwarf_info_section, filename);
            dwarf_line_strp(s1->dwarf_info_section, buf);
            dwarf_reloca(s1->dwarf_info_section, s1->dState->section_sym, 1,
                         s1->dState->dwarf_info.text_start, 8);
            write64le(section_ptr_add((s1->dwarf_info_section), 8), (0));
            dwarf_reloca(s1->dwarf_info_section, s1->dState->dwarf_sym.line, 10,
                         s1->dwarf_line_section->data_offset, 4);
            s1->dState->dwarf_line.start = s1->dwarf_line_section->data_offset;
            write32le(section_ptr_add((s1->dwarf_line_section), 4), (0));
            write16le(section_ptr_add((s1->dwarf_line_section), 2), (s1->dwarf));
            if (s1->dwarf >= 5) {
                (*(uint8_t*)section_ptr_add((s1->dwarf_line_section), 1) = (8));
                (*(uint8_t*)section_ptr_add((s1->dwarf_line_section), 1) = (0));
            }
            write32le(section_ptr_add((s1->dwarf_line_section), 4), (0));
            (*(uint8_t*)section_ptr_add((s1->dwarf_line_section), 1) = (1));
            if (s1->dwarf >= 4)
                (*(uint8_t*)section_ptr_add((s1->dwarf_line_section), 1) = (1));
            (*(uint8_t*)section_ptr_add((s1->dwarf_line_section), 1) = (1));
            (*(uint8_t*)section_ptr_add((s1->dwarf_line_section), 1) = (-5));
            (*(uint8_t*)section_ptr_add((s1->dwarf_line_section), 1) = (14));
            (*(uint8_t*)section_ptr_add((s1->dwarf_line_section), 1) = (13));
            ptr = section_ptr_add(s1->dwarf_line_section, sizeof(dwarf_line_opcodes));
            memcpy(ptr, dwarf_line_opcodes, sizeof(dwarf_line_opcodes));
	    undo = strrchr(filename, '/');
	    if (undo)
		*undo = 0;
            s1->dState->dwarf_line.dir_size = 1 + (undo != ((void*)0));
            s1->dState->dwarf_line.dir_table = (char **) tcc_malloc(sizeof (char *) *
							s1->dState->dwarf_line.dir_size);
            s1->dState->dwarf_line.dir_table[0] = tcc_strdup(buf);
	    if (undo)
                s1->dState->dwarf_line.dir_table[1] = tcc_strdup(filename);
            s1->dState->dwarf_line.filename_size = 2;
            s1->dState->dwarf_line.filename_table =
    	        (struct dwarf_filename_struct *)
    	        tcc_malloc(2*sizeof (struct dwarf_filename_struct));
            s1->dState->dwarf_line.filename_table[0].dir_entry = 0;
	    if (undo) {
                s1->dState->dwarf_line.filename_table[0].name = tcc_strdup(undo + 1);
                s1->dState->dwarf_line.filename_table[1].dir_entry = 1;
                s1->dState->dwarf_line.filename_table[1].name = tcc_strdup(undo + 1);
		*undo = '/';
	    }
	    else {
                s1->dState->dwarf_line.filename_table[0].name = tcc_strdup(filename);
                s1->dState->dwarf_line.filename_table[1].dir_entry = 0;
                s1->dState->dwarf_line.filename_table[1].name = tcc_strdup(filename);
	    }
            s1->dState->dwarf_line.line_size = s1->dState->dwarf_line.line_max_size = 0;
            s1->dState->dwarf_line.line_data = ((void*)0);
            s1->dState->dwarf_line.cur_file = 1;
            s1->dState->dwarf_line.last_file = 0;
            s1->dState->dwarf_line.last_pc = 0;
            s1->dState->dwarf_line.last_line = 1;
            dwarf_line_op(s1, 0);
            dwarf_uleb128_op(s1, 1 + 8);
            dwarf_line_op(s1, DW_LNE_set_address);
            for (i = 0; i < 8; i++)
    	        dwarf_line_op(s1, 0);
            memset(&s1->dState->dwarf_info.base_type_used, 0, sizeof(s1->dState->dwarf_info.base_type_used));
        }
        else
        {
            pstrcat(buf, sizeof(buf), "/");
            s1->dState->section_sym = put_elf_sym(s1->symtab_section, 0, 0,
                                      ((((0)) << 4) + (((3)) & 0xf)), 0,
                                      s1->text_section->sh_num, ((void*)0));
            put_stabs_r(s1, buf, N_SO, 0, 0,
                        s1->text_section->data_offset, s1->text_section, s1->dState->section_sym);
            put_stabs_r(s1, filename, N_SO, 0, 0,
                        s1->text_section->data_offset, s1->text_section, s1->dState->section_sym);
            for (i = 0; i < (sizeof (default_debug) / sizeof (default_debug[0])); i++)
                put_stabs(s1, default_debug[i].name, N_LSYM, 0, 0, 0);
        }
        tcc_debug_bincl(s1);
    }
}
static void fix_debug_forw_hash(TCCState *s1, int global, int start);
static void tcc_debug_end(TCCState *s1)
{
    if (!s1->do_debug || s1->dState->debug_next_type == 0)
        return;
    if (s1->dState->debug_info_root)
        tcc_debug_funcend(s1, 0);
    if (s1->dwarf) {
	int i;
	int start_aranges;
	unsigned char *ptr;
	int text_size = s1->text_section->data_offset;
	fix_debug_forw_hash(s1, 0, 0);
	fix_debug_forw_hash(s1, 1, 0);
	(*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (0));
	ptr = s1->dwarf_info_section->data + s1->dState->dwarf_info.start;
	write32le(ptr, s1->dwarf_info_section->data_offset - s1->dState->dwarf_info.start - 4);
	write32le(ptr + 25 + (s1->dwarf >= 5) + 8,
		  text_size - s1->dState->dwarf_info.text_start);
	start_aranges = s1->dwarf_aranges_section->data_offset;
	write32le(section_ptr_add((s1->dwarf_aranges_section), 4), (0));
	write16le(section_ptr_add((s1->dwarf_aranges_section), 2), (2));
	dwarf_reloca(s1->dwarf_aranges_section, s1->dState->dwarf_sym.info, 10,
		     s1->dState->dwarf_info.start, 4);
	(*(uint8_t*)section_ptr_add((s1->dwarf_aranges_section), 1) = (8));
	(*(uint8_t*)section_ptr_add((s1->dwarf_aranges_section), 1) = (0));
	write32le(section_ptr_add((s1->dwarf_aranges_section), 4), (0));
	dwarf_reloca(s1->dwarf_aranges_section, s1->dState->section_sym, 1,
		     s1->dState->dwarf_info.text_start, 8);
	write64le(section_ptr_add((s1->dwarf_aranges_section), 8), (text_size - s1->dState->dwarf_info.text_start));
	write64le(section_ptr_add((s1->dwarf_aranges_section), 8), (0));
	write64le(section_ptr_add((s1->dwarf_aranges_section), 8), (0));
	ptr = s1->dwarf_aranges_section->data + start_aranges;
	write32le(ptr, s1->dwarf_aranges_section->data_offset - start_aranges - 4);
	if (s1->dwarf >= 5) {
	    (*(uint8_t*)section_ptr_add((s1->dwarf_line_section), 1) = (1));
	    dwarf_uleb128(s1->dwarf_line_section, DW_LNCT_path);
	    dwarf_uleb128(s1->dwarf_line_section, DW_FORM_line_strp);
	    dwarf_uleb128(s1->dwarf_line_section, s1->dState->dwarf_line.dir_size);
	    for (i = 0; i < s1->dState->dwarf_line.dir_size; i++)
	        dwarf_line_strp(s1->dwarf_line_section, s1->dState->dwarf_line.dir_table[i]);
	    (*(uint8_t*)section_ptr_add((s1->dwarf_line_section), 1) = (2));
	    dwarf_uleb128(s1->dwarf_line_section, DW_LNCT_path);
	    dwarf_uleb128(s1->dwarf_line_section, DW_FORM_line_strp);
	    dwarf_uleb128(s1->dwarf_line_section, DW_LNCT_directory_index);
	    dwarf_uleb128(s1->dwarf_line_section, DW_FORM_udata);
	    dwarf_uleb128(s1->dwarf_line_section, s1->dState->dwarf_line.filename_size);
	    for (i = 0; i < s1->dState->dwarf_line.filename_size; i++) {
	        dwarf_line_strp(s1->dwarf_line_section,
				s1->dState->dwarf_line.filename_table[i].name);
	        dwarf_uleb128(s1->dwarf_line_section,
			      s1->dState->dwarf_line.filename_table[i].dir_entry);
	    }
	}
	else {
	    int len;
	    for (i = 0; i < s1->dState->dwarf_line.dir_size; i++) {
	        len = strlen(s1->dState->dwarf_line.dir_table[i]) + 1;
	        ptr = section_ptr_add(s1->dwarf_line_section, len);
	        memmove(ptr, s1->dState->dwarf_line.dir_table[i], len);
	    }
	    (*(uint8_t*)section_ptr_add((s1->dwarf_line_section), 1) = (0));
	    for (i = 0; i < s1->dState->dwarf_line.filename_size; i++) {
	        len = strlen(s1->dState->dwarf_line.filename_table[i].name) + 1;
	        ptr = section_ptr_add(s1->dwarf_line_section, len);
	        memmove(ptr, s1->dState->dwarf_line.filename_table[i].name, len);
	        dwarf_uleb128(s1->dwarf_line_section,
			      s1->dState->dwarf_line.filename_table[i].dir_entry);
	        dwarf_uleb128(s1->dwarf_line_section, 0);
	        dwarf_uleb128(s1->dwarf_line_section, 0);
	    }
	    (*(uint8_t*)section_ptr_add((s1->dwarf_line_section), 1) = (0));
	}
	for (i = 0; i < s1->dState->dwarf_line.dir_size; i++)
	    tcc_free(s1->dState->dwarf_line.dir_table[i]);
	tcc_free(s1->dState->dwarf_line.dir_table);
	for (i = 0; i < s1->dState->dwarf_line.filename_size; i++)
	    tcc_free(s1->dState->dwarf_line.filename_table[i].name);
	tcc_free(s1->dState->dwarf_line.filename_table);
	dwarf_line_op(s1, 0);
	dwarf_uleb128_op(s1, 1);
	dwarf_line_op(s1, DW_LNE_end_sequence);
	i = (s1->dwarf >= 5) * 2;
	write32le(&s1->dwarf_line_section->data[s1->dState->dwarf_line.start + 6 + i],
		  s1->dwarf_line_section->data_offset - s1->dState->dwarf_line.start - (10 + i));
	section_ptr_add(s1->dwarf_line_section, 3);
	dwarf_reloc(s1->dwarf_line_section, s1->dState->section_sym, 1);
	ptr = section_ptr_add(s1->dwarf_line_section, s1->dState->dwarf_line.line_size - 3);
	memmove(ptr - 3, s1->dState->dwarf_line.line_data, s1->dState->dwarf_line.line_size);
	tcc_free(s1->dState->dwarf_line.line_data);
	write32le(s1->dwarf_line_section->data + s1->dState->dwarf_line.start,
		  s1->dwarf_line_section->data_offset - s1->dState->dwarf_line.start - 4);
    }
    else
    {
        put_stabs_r(s1, ((void*)0), N_SO, 0, 0,
                    s1->text_section->data_offset, s1->text_section, s1->dState->section_sym);
    }
    free_str (s1->dState->dwarf_str);
    free_str (s1->dState->dwarf_line_str);
    tcc_free (s1->dState->debug_forw_hash_global);
    tcc_free (s1->dState->debug_forw_hash_local);
    tcc_free(s1->dState->debug_hash_global);
    tcc_free(s1->dState->debug_hash_local);
    s1->dState->debug_next_type = 0;
}
static BufferedFile* put_new_file(TCCState *s1)
{
    BufferedFile *f = file;
    if (f->filename[0] == ':')
        f = f->prev;
    if (f && s1->dState->new_file) {
        s1->dState->new_file = s1->dState->last_line_num = 0;
        if (s1->dwarf)
            dwarf_file(s1);
        else
            put_stabs_r(s1, f->filename, N_SOL, 0, 0, ind, s1->text_section, s1->dState->section_sym);
    }
    return f;
}
static void tcc_debug_newfile(TCCState *s1)
{
    if (!s1->do_debug)
        return;
    if (s1->dwarf)
        dwarf_file(s1);
    s1->dState->new_file = 1;
}
static void tcc_debug_bincl(TCCState *s1)
{
    if (!s1->do_debug)
        return;
    if (s1->dwarf)
        dwarf_file(s1);
    else
        put_stabs(s1, file->filename, N_BINCL, 0, 0, 0);
    s1->dState->new_file = 1;
}
static void tcc_debug_eincl(TCCState *s1)
{
    if (!s1->do_debug)
        return;
    if (s1->dwarf)
        dwarf_file(s1);
    else
        put_stabn(s1, N_EINCL, 0, 0, 0);
    s1->dState->new_file = 1;
}
static void tcc_debug_line(TCCState *s1)
{
    BufferedFile *f;
    if (!s1->do_debug)
        return;
    if (s1->cur_text_section != s1->text_section || nocode_wanted)
        return;
    f = put_new_file(s1);
    if (!f)
        return;
    if (s1->dState->last_line_num == f->line_num)
        return;
    s1->dState->last_line_num = f->line_num;
    if (s1->dwarf) {
	int len_pc = (ind - s1->dState->dwarf_line.last_pc) / 1;
	int len_line = f->line_num - s1->dState->dwarf_line.last_line;
	int n = len_pc * 14 + len_line + 13 - -5;
	if (s1->dState->dwarf_line.cur_file != s1->dState->dwarf_line.last_file) {
	    s1->dState->dwarf_line.last_file = s1->dState->dwarf_line.cur_file;
	    dwarf_line_op(s1, DW_LNS_set_file);
	    dwarf_uleb128_op(s1, s1->dState->dwarf_line.cur_file);
	}
	if (len_pc &&
	    len_line >= -5 && len_line <= (13 + -5) &&
	    n >= 13 && n <= 255)
            dwarf_line_op(s1, n);
	else {
	    if (len_pc) {
	        n = len_pc * 14 + 0 + 13 - -5;
	        if (n >= 13 && n <= 255)
                    dwarf_line_op(s1, n);
		else {
	            dwarf_line_op(s1, DW_LNS_advance_pc);
		    dwarf_uleb128_op(s1, len_pc);
		}
	    }
	    if (len_line) {
	        n = 0 * 14 + len_line + 13 - -5;
	        if (len_line >= -5 && len_line <= (13 + -5) &&
		    n >= 13 && n <= 255)
	            dwarf_line_op(s1, n);
		else {
	            dwarf_line_op(s1, DW_LNS_advance_line);
		    dwarf_sleb128_op(s1, len_line);
	            dwarf_line_op(s1, 13 - -5);
		}
	    }
	}
	s1->dState->dwarf_line.last_pc = ind;
	s1->dState->dwarf_line.last_line = f->line_num;
    }
    else
    {
	if (func_ind != -1) {
            put_stabn(s1, N_SLINE, 0, f->line_num, ind - func_ind);
        } else {
            put_stabs_r(s1, ((void*)0), N_SLINE, 0, f->line_num, ind, s1->text_section, s1->dState->section_sym);
        }
    }
}
static void tcc_debug_stabs (TCCState *s1, const char *str, int type, unsigned long value,
                             Section *sec, int sym_index, int info)
{
    struct debug_sym *s;
    if (s1->dState->debug_info) {
        s1->dState->debug_info->sym =
            (struct debug_sym *)tcc_realloc (s1->dState->debug_info->sym,
                                             sizeof(struct debug_sym) *
                                             (s1->dState->debug_info->n_sym + 1));
        s = s1->dState->debug_info->sym + s1->dState->debug_info->n_sym++;
        s->type = type;
        s->value = value;
        s->str = tcc_strdup(str);
        s->sec = sec;
        s->sym_index = sym_index;
        s->info = info;
        s->file = s1->dState->dwarf_line.cur_file;
        s->line = file->line_num;
    }
    else if (sec)
        put_stabs_r (s1, str, type, 0, 0, value, sec, sym_index);
    else
        put_stabs (s1, str, type, 0, 0, value);
}
static void fix_debug_forw_hash(TCCState *s1, int global, int start)
{
    if (s1->dwarf) {
        int i, j, n_hash = global
		    ? s1->dState->n_debug_forw_hash_global : s1->dState->n_debug_forw_hash_local;
	struct _debug_forw_hash *hash = global
	  ? s1->dState->debug_forw_hash_global : s1->dState->debug_forw_hash_local;
	for (i = start; i < n_hash; i++) {
	    Sym *t = hash[i].type;
	    int pos = s1->dwarf_info_section->data_offset;
	    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (((t->type.t & ((((1U << (6+6)) - 1) << 20 | 0x0080)|0x000f)) == (1 << 20 | 7)) ? 19 : 17));
            dwarf_strp(s1->dwarf_info_section,
                       (t->v & ~0x40000000) >= 0x10000000
                       ? "" : get_tok_str(t->v, ((void*)0)));
            dwarf_uleb128(s1->dwarf_info_section, 0);
            dwarf_uleb128(s1->dwarf_info_section, s1->dState->dwarf_line.cur_file);
            dwarf_uleb128(s1->dwarf_info_section, file->line_num);
	    for (j = 0; j < hash[i].n_debug_type; j++)
		write32le(s1->dwarf_info_section->data +
			  hash[i].debug_type[j],
			  pos - s1->dState->dwarf_info.start);
	    tcc_free (hash[i].debug_type);
	}
    }
}
static void tcc_debug_stabn(TCCState *s1, int type, int value)
{
    if (!s1->do_debug)
        return;
    if (type == N_LBRAC) {
        struct _debug_info *info =
            (struct _debug_info *) tcc_mallocz(sizeof (*info));
        info->start = value;
        info->last_debug_hash = s1->dState->n_debug_hash_local;
        info->last_debug_forw_hash = s1->dState->n_debug_forw_hash_local;
        info->parent = s1->dState->debug_info;
        if (s1->dState->debug_info) {
            if (s1->dState->debug_info->child) {
                if (s1->dState->debug_info->child->last)
                    s1->dState->debug_info->child->last->next = info;
                else
                    s1->dState->debug_info->child->next = info;
                s1->dState->debug_info->child->last = info;
            }
            else
                s1->dState->debug_info->child = info;
        }
        else
            s1->dState->debug_info_root = info;
        s1->dState->debug_info = info;
    }
    else {
	fix_debug_forw_hash(s1, 0, s1->dState->debug_info->last_debug_forw_hash);
        s1->dState->n_debug_hash_local = s1->dState->debug_info->last_debug_hash;
        s1->dState->n_debug_forw_hash_local = s1->dState->debug_info->last_debug_forw_hash;
        s1->dState->debug_info->end = value;
        s1->dState->debug_info = s1->dState->debug_info->parent;
    }
}
static int check_global(Sym *t)
{
    Sym *g = local_stack;
    while (g) {
	if (t == g)
	    return 0;
	g = g->prev;
    }
    return 1;
}
static int tcc_debug_find(TCCState *s1, Sym *t, int dwarf)
{
    int i , g = check_global(t);
    int n_hash, *n_forw_hash;
    struct _debug_hash *hash;
    struct _debug_forw_hash **forw_hash;
    if ((t->type.t & 0x000f) == 7 && t->c == -1) {
        forw_hash = g ? &s1->dState->debug_forw_hash_global : &s1->dState->debug_forw_hash_local;
        n_forw_hash = g ? &s1->dState->n_debug_forw_hash_global : &s1->dState->n_debug_forw_hash_local;
	for (i = 0; i < *n_forw_hash; i++)
            if (t == (*forw_hash)[i].type)
		return 0;
	*forw_hash = (struct _debug_forw_hash *)
            tcc_realloc (*forw_hash,
                         (*n_forw_hash + 1) * sizeof(**forw_hash));
        (*forw_hash)[*n_forw_hash].n_debug_type = 0;
        (*forw_hash)[*n_forw_hash].debug_type = ((void*)0);
        (*forw_hash)[(*n_forw_hash)++].type = t;
	return 0;
    }
    hash = g ? s1->dState->debug_hash_global : s1->dState->debug_hash_local;
    n_hash = g ? s1->dState->n_debug_hash_global : s1->dState->n_debug_hash_local;
    for (i = 0; i < n_hash; i++)
        if (t == hash[i].type)
	    return hash[i].debug_type;
    return -1;
}
static int tcc_get_dwarf_info(TCCState *s1, Sym *s);
static void tcc_debug_check_forw(TCCState *s1, Sym *t, int debug_type)
{
    if ((t->type.t & 0x000f) == 7 && t->type.ref->c == -1) {
        int i, j, g = check_global(t);
        int n_forw_hash;
        struct _debug_forw_hash **forw_hash;
	for (i = g; i <= 1; i++) {
            forw_hash = i ? &s1->dState->debug_forw_hash_global : &s1->dState->debug_forw_hash_local;
            n_forw_hash = i ? s1->dState->n_debug_forw_hash_global : s1->dState->n_debug_forw_hash_local;
	    for (j = 0; j < n_forw_hash; j++)
                if (t->type.ref == (*forw_hash)[j].type) {
		    (*forw_hash)[j].debug_type =
		        tcc_realloc((*forw_hash)[j].debug_type,
				    ((*forw_hash)[j].n_debug_type + 1) * sizeof(int));
		    (*forw_hash)[j].debug_type[(*forw_hash)[j].n_debug_type++] =
		        debug_type;
		    return;
                }
	}
    }
}
static void stabs_struct_complete(TCCState *s1, CType *t);
static void tcc_debug_fix_forw(TCCState *s1, CType *t)
{
    if (!(s1->do_debug & 2))
	return;
    if (0 == s1->dwarf) {
        stabs_struct_complete(s1, t);
        return;
    }
    if ((t->t & 0x000f) == 7 && t->ref->c != -1) {
        int i, j, debug_type, g = check_global(t->ref);
        int *n_forw_hash;
        struct _debug_forw_hash **forw_hash;
        forw_hash = g ? &s1->dState->debug_forw_hash_global : &s1->dState->debug_forw_hash_local;
        n_forw_hash = g ? &s1->dState->n_debug_forw_hash_global : &s1->dState->n_debug_forw_hash_local;
	for (i = 0; i < *n_forw_hash; i++)
	    if (t->ref == (*forw_hash)[i].type) {
		if (s1->dwarf) {
		    Sym sym = {0}; sym .type = *t ;
		    debug_type = tcc_get_dwarf_info(s1, &sym);
		    for (j = 0; j < (*forw_hash)[i].n_debug_type; j++)
		        write32le(s1->dwarf_info_section->data +
			          (*forw_hash)[i].debug_type[j],
			          debug_type - s1->dState->dwarf_info.start);
		    tcc_free((*forw_hash)[i].debug_type);
		}
		(*n_forw_hash)--;
		for (; i < *n_forw_hash; i++)
		    (*forw_hash)[i] = (*forw_hash)[i + 1];
	    }
    }
}
static int tcc_debug_add(TCCState *s1, Sym *t, int dwarf)
{
    int offset = dwarf ? s1->dwarf_info_section->data_offset : ++s1->dState->debug_next_type;
    int *n_hash, g = check_global(t);
    struct _debug_hash **hash;
    hash = g ? &s1->dState->debug_hash_global : &s1->dState->debug_hash_local;
    n_hash = g ? &s1->dState->n_debug_hash_global : &s1->dState->n_debug_hash_local;
    *hash = (struct _debug_hash *)
	tcc_realloc (*hash,
		     (*n_hash + 1) * sizeof(**hash));
    (*hash)[*n_hash].debug_type = offset;
    (*hash)[(*n_hash)++].type = t;
    return offset;
}
static int STRUCT_NODEBUG(Sym *s)
{
    return
    (s->a.nodebug ||
     ((s->v & ~0x20000000) >= 0x10000000 &&
      ((s->type.t & 0x000f) == 1 ||
       (s->type.t & 0x000f) == 11 ||
       (s->type.t & 0x000f) == 2 ||
       (s->type.t & 0x000f) == 3 ||
       (s->type.t & 0x000f) == 4)));
}
static int stabs_struct_find(TCCState *s1, Sym *t, int *p_id)
{
    Sym *s = t->type.ref;
    if (((void*)0) == p_id)
        return s && !s->r && t->c >= 0;
    if (((void*)0) == s) {
        s = sym_push2(&global_stack, 0x20000000|0x00DEBBED, 0, ++s1->dState->debug_next_type);
        t->type.ref = s;
    }
    *p_id = s->c;
    if (s->r || t->c < 0)
        return 0;
    s->r = 1;
    return 1;
}
static int remove_type_info(int type)
{
        type &= ~((0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000) | (0x0100 | 0x0200) | 0x0400);
        if ((type & 0x000f) != 1)
            type &= ~0x0020;
        if (!(type & 0x0080) && (type & (((1U << (6+6)) - 1) << 20 | 0x0080)) > (2 << 20))
	    type &= ~(((1U << (6+6)) - 1) << 20 | 0x0080);
	return type;
}
static void tcc_get_debug_info(TCCState *s1, Sym *s, CString *result)
{
    int type;
    int n = 0;
    int debug_type = -1;
    Sym *t = s;
    CString str;
    for (;;) {
        type = remove_type_info (t->type.t);
        if (type == 5 || type == (5 | 0x0040))
            n++, t = t->type.ref;
        else
            break;
    }
    if ((type & 0x000f) == 7) {
        t = t->type.ref;
        if (stabs_struct_find(s1, t, &debug_type)) {
            cstr_new (&str);
            cstr_printf (&str, "%s:T%d=%c%d",
                         (t->v & ~0x40000000) >= 0x10000000
                         ? "" : get_tok_str(t->v, ((void*)0)),
                         debug_type,
                         ((t->type.t & ((((1U << (6+6)) - 1) << 20 | 0x0080)|0x000f)) == (1 << 20 | 7)) ? 'u' : 's',
                         t->c);
            while (t->next) {
                int pos, size, align;
                t = t->next;
		if (STRUCT_NODEBUG(t))
		    continue;
                cstr_printf (&str, "%s:",
                             (t->v & ~0x20000000) >= 0x10000000
                             ? "" : get_tok_str(t->v, ((void*)0))
                             );
                tcc_get_debug_info (s1, t, &str);
                if (t->type.t & 0x0080) {
                    pos = t->c * 8 + (((t->type.t) >> 20) & 0x3f);
                    size = (((t->type.t) >> (20 + 6)) & 0x3f);
                }
                else {
                    pos = t->c * 8;
                    size = type_size(&t->type, &align) * 8;
                }
                cstr_printf (&str, ",%d,%d;", pos, size);
            }
            cstr_printf (&str, ";");
            tcc_debug_stabs(s1, str.data, N_LSYM, 0, ((void*)0), 0, 0);
            cstr_free (&str);
        }
    }
    else if (((type & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (2 << 20))) {
        Sym *e = t = t->type.ref;
        if (stabs_struct_find(s1, t, &debug_type)) {
            cstr_new (&str);
            cstr_printf (&str, "%s:T%d=e",
                         (t->v & ~0x40000000) >= 0x10000000
                         ? "" : get_tok_str(t->v, ((void*)0)),
                         debug_type);
            while (t->next) {
                t = t->next;
                cstr_printf (&str, "%s:",
                             (t->v & ~0x20000000) >= 0x10000000
                             ? "" : get_tok_str(t->v, ((void*)0)));
                cstr_printf (&str, e->type.t & 0x0010 ? "%u," : "%d,",
                             (int)t->enum_val);
            }
            cstr_printf (&str, ";");
            tcc_debug_stabs(s1, str.data, N_LSYM, 0, ((void*)0), 0, 0);
            cstr_free (&str);
	}
    }
    else if ((type & 0x000f) != 6) {
        type &= ~(((1U << (6+6)) - 1) << 20 | 0x0080);
        for (debug_type = 1; debug_type <= (sizeof (default_debug) / sizeof (default_debug[0])); debug_type++)
            if (default_debug[debug_type - 1].type == type)
                break;
        if (debug_type > (sizeof (default_debug) / sizeof (default_debug[0])))
            return;
    }
    if (((void*)0) == result)
        return;
    if (n > 0)
        cstr_printf (result, "%d=", ++s1->dState->debug_next_type);
    t = s;
    for (;;) {
        type = remove_type_info (t->type.t);
        if (type == 5)
            cstr_printf (result, "%d=*", ++s1->dState->debug_next_type);
        else if (type == (5 | 0x0040))
            cstr_printf (result, "%d=ar1;0;%d;",
                         ++s1->dState->debug_next_type, t->type.ref->c - 1);
        else if (type == 6) {
            cstr_printf (result, "%d=f", ++s1->dState->debug_next_type);
            tcc_get_debug_info (s1, t->type.ref, result);
            return;
        }
        else
            break;
        t = t->type.ref;
    }
    cstr_printf (result, "%d", debug_type);
}
static void stabs_struct_complete(TCCState *s1, CType *t)
{
    if (stabs_struct_find(s1, t->ref, ((void*)0))) {
        Sym s = {0}; s.type = *t;
        tcc_get_debug_info(s1, &s, ((void*)0));
    }
}
static int tcc_get_dwarf_info(TCCState *s1, Sym *s)
{
    int type;
    int debug_type = -1;
    Sym *e, *t = s;
    int i;
    int last_pos = -1;
    int retval;
    if (s1->dState->new_file)
        put_new_file(s1);
    for (;;) {
        type = remove_type_info (t->type.t);
        if (type == 5 || type == (5 | 0x0040))
            t = t->type.ref;
        else
            break;
    }
    if ((type & 0x000f) == 7) {
        t = t->type.ref;
	debug_type = tcc_debug_find(s1, t, 1);
	if (debug_type == -1) {
	    int pos_sib = 0, i, *pos_type;
	    debug_type = tcc_debug_add(s1, t, 1);
	    e = t;
	    i = 0;
	    while (e->next) {
		e = e->next;
		if (STRUCT_NODEBUG(e))
		    continue;
		i++;
	    }
	    pos_type = (int *) tcc_malloc(i * sizeof(int));
	    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (((t->type.t & ((((1U << (6+6)) - 1) << 20 | 0x0080)|0x000f)) == (1 << 20 | 7)) ? t->next ? 18 : 19 : t->next ? 16 : 17));
	    dwarf_strp(s1->dwarf_info_section,
                       (t->v & ~0x40000000) >= 0x10000000
                       ? "" : get_tok_str(t->v, ((void*)0)));
	    dwarf_uleb128(s1->dwarf_info_section, t->c);
	    dwarf_uleb128(s1->dwarf_info_section, s1->dState->dwarf_line.cur_file);
	    dwarf_uleb128(s1->dwarf_info_section, file->line_num);
	    if (t->next) {
	        pos_sib = s1->dwarf_info_section->data_offset;
	        write32le(section_ptr_add((s1->dwarf_info_section), 4), (0));
	    }
	    e = t;
	    i = 0;
            while (e->next) {
                e = e->next;
		if (STRUCT_NODEBUG(e))
		    continue;
	        (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (e->type.t & 0x0080 ? 15 : 14));
		dwarf_strp(s1->dwarf_info_section,
			   get_tok_str(e->v, ((void*)0)));
		dwarf_uleb128(s1->dwarf_info_section, s1->dState->dwarf_line.cur_file);
		dwarf_uleb128(s1->dwarf_info_section, file->line_num);
		pos_type[i++] = s1->dwarf_info_section->data_offset;
		write32le(section_ptr_add((s1->dwarf_info_section), 4), (0));
                if (e->type.t & 0x0080) {
                    int pos = e->c * 8 + (((e->type.t) >> 20) & 0x3f);
                    int size = (((e->type.t) >> (20 + 6)) & 0x3f);
		    dwarf_uleb128(s1->dwarf_info_section, size);
		    dwarf_uleb128(s1->dwarf_info_section, pos);
		}
		else
		    dwarf_uleb128(s1->dwarf_info_section, e->c);
	    }
	    if (t->next) {
	        (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (0));
	        write32le(s1->dwarf_info_section->data + pos_sib,
		          s1->dwarf_info_section->data_offset - s1->dState->dwarf_info.start);
	    }
	    e = t;
	    i = 0;
	    while (e->next) {
		e = e->next;
		if (STRUCT_NODEBUG(e))
		    continue;
		type = tcc_get_dwarf_info(s1, e);
		tcc_debug_check_forw(s1, e, pos_type[i]);
		write32le(s1->dwarf_info_section->data + pos_type[i++],
			  type - s1->dState->dwarf_info.start);
	    }
	    tcc_free(pos_type);
        }
    }
    else if (((type & (((1U << (6+6)) - 1) << 20 | 0x0080)) == (2 << 20))) {
        t = t->type.ref;
	debug_type = tcc_debug_find(s1, t, 1);
	if (debug_type == -1) {
	    int pos_sib, pos_type;
	    Sym sym = {0}; sym.type.t = 3 | (type & 0x0010);
	    pos_type = tcc_get_dwarf_info(s1, &sym);
	    debug_type = tcc_debug_add(s1, t, 1);
	    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (13));
	    dwarf_strp(s1->dwarf_info_section,
                       (t->v & ~0x40000000) >= 0x10000000
                       ? "" : get_tok_str(t->v, ((void*)0)));
	    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (type & 0x0010 ? DW_ATE_unsigned : DW_ATE_signed));
	    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (4));
	    write32le(section_ptr_add((s1->dwarf_info_section), 4), (pos_type - s1->dState->dwarf_info.start));
	    dwarf_uleb128(s1->dwarf_info_section, s1->dState->dwarf_line.cur_file);
	    dwarf_uleb128(s1->dwarf_info_section, file->line_num);
	    pos_sib = s1->dwarf_info_section->data_offset;
	    write32le(section_ptr_add((s1->dwarf_info_section), 4), (0));
	    e = t;
            while (e->next) {
                e = e->next;
	        (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (type & 0x0010 ? 12 : 11));
	        dwarf_strp(s1->dwarf_info_section,
                           (e->v & ~0x20000000) >= 0x10000000
                           ? "" : get_tok_str(e->v, ((void*)0)));
		if (type & 0x0010)
	            dwarf_uleb128(s1->dwarf_info_section, e->enum_val);
		else
	            dwarf_sleb128(s1->dwarf_info_section, e->enum_val);
            }
	    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (0));
	    write32le(s1->dwarf_info_section->data + pos_sib,
		      s1->dwarf_info_section->data_offset - s1->dState->dwarf_info.start);
	}
    }
    else if ((type & 0x000f) != 6) {
        type &= ~(((1U << (6+6)) - 1) << 20 | 0x0080);
        for (i = 1; i <= (sizeof (default_debug) / sizeof (default_debug[0])); i++)
            if (default_debug[i - 1].type == type)
                break;
        if (i > (sizeof (default_debug) / sizeof (default_debug[0])))
            return 0;
	debug_type = s1->dState->dwarf_info.base_type_used[i - 1];
	if (debug_type == 0) {
	    char name[100];
	    debug_type = s1->dwarf_info_section->data_offset;
	    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (2));
	    dwarf_uleb128(s1->dwarf_info_section, default_debug[i - 1].size);
	    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (default_debug[i - 1].encoding));
	    pstrcpy(name, sizeof name, default_debug[i - 1].name);
	    *strchr(name, ':') = 0;
	    dwarf_strp(s1->dwarf_info_section, name);
	    s1->dState->dwarf_info.base_type_used[i - 1] = debug_type;
	}
    }
    retval = debug_type;
    e = ((void*)0);
    t = s;
    for (;;) {
        type = remove_type_info (t->type.t);
        if (type == 5) {
	    i = s1->dwarf_info_section->data_offset;
	    if (retval == debug_type)
		retval = i;
	    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (7));
	    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (8));
	    if (last_pos != -1) {
		tcc_debug_check_forw(s1, e, last_pos);
		write32le(s1->dwarf_info_section->data + last_pos,
			  i - s1->dState->dwarf_info.start);
	    }
	    last_pos = s1->dwarf_info_section->data_offset;
	    e = t->type.ref;
	    write32le(section_ptr_add((s1->dwarf_info_section), 4), (0));
	}
        else if (type == (5 | 0x0040)) {
	    int sib_pos, sub_type;
	    Sym sym = {0}; sym.type.t = 0x0800 | 3 | 0x0010;
	    sub_type = tcc_get_dwarf_info(s1, &sym);
	    i = s1->dwarf_info_section->data_offset;
	    if (retval == debug_type)
		retval = i;
	    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (8));
	    if (last_pos != -1) {
		tcc_debug_check_forw(s1, e, last_pos);
		write32le(s1->dwarf_info_section->data + last_pos,
			  i - s1->dState->dwarf_info.start);
	    }
	    last_pos = s1->dwarf_info_section->data_offset;
	    e = t->type.ref;
	    write32le(section_ptr_add((s1->dwarf_info_section), 4), (0));
	    sib_pos = s1->dwarf_info_section->data_offset;
	    write32le(section_ptr_add((s1->dwarf_info_section), 4), (0));
	    for (;;) {
	        (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (9));
	        write32le(section_ptr_add((s1->dwarf_info_section), 4), (sub_type - s1->dState->dwarf_info.start));
	        dwarf_uleb128(s1->dwarf_info_section, t->type.ref->c - 1);
		s = t->type.ref;
		type = s->type.t & ~((0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000) | (0x0100 | 0x0200));
		if (type != (5 | 0x0040))
		    break;
		t = s;
	    }
	    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (0));
	    write32le(s1->dwarf_info_section->data + sib_pos,
		      s1->dwarf_info_section->data_offset - s1->dState->dwarf_info.start);
	}
        else if (type == 6) {
	    int sib_pos = 0, *pos_type;
	    Sym *f;
	    i = s1->dwarf_info_section->data_offset;
	    debug_type = tcc_get_dwarf_info(s1, t->type.ref);
	    if (retval == debug_type)
		retval = i;
	    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (t->type.ref->next ? 24 : 25));
	    if (last_pos != -1) {
		tcc_debug_check_forw(s1, e, last_pos);
		write32le(s1->dwarf_info_section->data + last_pos,
			  i - s1->dState->dwarf_info.start);
	    }
	    last_pos = s1->dwarf_info_section->data_offset;
	    e = t->type.ref;
	    write32le(section_ptr_add((s1->dwarf_info_section), 4), (0));
	    if (t->type.ref->next) {
	        sib_pos = s1->dwarf_info_section->data_offset;
	        write32le(section_ptr_add((s1->dwarf_info_section), 4), (0));
	    }
	    f = t->type.ref;
	    i = 0;
	    while (f->next) {
		f = f->next;
		i++;
	    }
	    pos_type = (int *) tcc_malloc(i * sizeof(int));
	    f = t->type.ref;
	    i = 0;
	    while (f->next) {
		f = f->next;
	        (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (26));
		pos_type[i++] = s1->dwarf_info_section->data_offset;
	        write32le(section_ptr_add((s1->dwarf_info_section), 4), (0));
	    }
	    if (t->type.ref->next) {
	        (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (0));
	        write32le(s1->dwarf_info_section->data + sib_pos,
		          s1->dwarf_info_section->data_offset - s1->dState->dwarf_info.start);
	    }
	    f = t->type.ref;
	    i = 0;
	    while (f->next) {
		f = f->next;
		type = tcc_get_dwarf_info(s1, f);
		tcc_debug_check_forw(s1, f, pos_type[i]);
	        write32le(s1->dwarf_info_section->data + pos_type[i++],
                          type - s1->dState->dwarf_info.start);
	    }
	    tcc_free(pos_type);
        }
        else {
	    if (last_pos != -1) {
		tcc_debug_check_forw(s1, e, last_pos);
		write32le(s1->dwarf_info_section->data + last_pos,
			  debug_type - s1->dState->dwarf_info.start);
	    }
            break;
	}
        t = t->type.ref;
    }
    return retval;
}
static void tcc_debug_finish (TCCState *s1, struct _debug_info *cur)
{
    while (cur) {
        struct _debug_info *next = cur->next;
        int i;
        if (s1->dwarf) {
            for (i = cur->n_sym - 1; i >= 0; i--) {
                struct debug_sym *s = &cur->sym[i];
		(*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (s->type == N_PSYM ? 6 : s->type == N_GSYM ? 3 : s->type == N_STSYM ? 4 : 5));
                dwarf_strp(s1->dwarf_info_section, s->str);
		if (s->type == N_GSYM || s->type == N_STSYM) {
                    dwarf_uleb128(s1->dwarf_info_section, s->file);
                    dwarf_uleb128(s1->dwarf_info_section, s->line);
		}
                write32le(section_ptr_add((s1->dwarf_info_section), 4), (s->info - s1->dState->dwarf_info.start));
		if (s->type == N_GSYM || s->type == N_STSYM) {
		    if (s->type == N_GSYM)
                        (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (1));
                    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (8 + 1));
                    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (DW_OP_addr));
		    if (s->type == N_STSYM) {
		        dwarf_reloca(s1->dwarf_info_section, s1->dState->section_sym, 1,
		                     s->value, 8);
		    } else {
                        write64le(section_ptr_add((s1->dwarf_info_section), 8), (s->value));
		    }
		}
		else {
                    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (dwarf_sleb128_size((long)s->value) + 1));
                    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (DW_OP_fbreg));
                    dwarf_sleb128(s1->dwarf_info_section, (long)s->value);
		}
		tcc_free (s->str);
            }
            tcc_free (cur->sym);
            (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (cur->child ? 22 : 23));
            dwarf_reloca(s1->dwarf_info_section, s1->dState->section_sym, 1,
                         func_ind + cur->start, 8);
            write64le(section_ptr_add((s1->dwarf_info_section), 8), (cur->end - cur->start));
            tcc_debug_finish (s1, cur->child);
	    if (cur->child)
                (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (0));
        }
        else
        {
            for (i = 0; i < cur->n_sym; i++) {
                struct debug_sym *s = &cur->sym[i];
                if (s->sec)
                    put_stabs_r(s1, s->str, s->type, 0, 0, s->value,
                                s->sec, s->sym_index);
                else
                    put_stabs(s1, s->str, s->type, 0, 0, s->value);
                tcc_free (s->str);
            }
            tcc_free (cur->sym);
            put_stabn(s1, N_LBRAC, 0, 0, cur->start);
            tcc_debug_finish (s1, cur->child);
            put_stabn(s1, N_RBRAC, 0, 0, cur->end);
        }
        tcc_free (cur);
        cur = next;
    }
}
static void tcc_add_debug_info(TCCState *s1, Sym *s, Sym *e)
{
    CString debug_str;
    int param;
    if (!(s1->do_debug & 2))
        return;
    cstr_new (&debug_str);
    param = !e;
    for (; s != e; s = s->prev) {
        if (!s->v || (s->r & 0x003f) != 0x0032)
            continue;
	if (s1->dwarf) {
	    tcc_debug_stabs(s1, get_tok_str(s->v, ((void*)0)),
			    param ? N_PSYM : N_LSYM, s->c, ((void*)0), 0,
			    tcc_get_dwarf_info(s1, s));
	}
	else
        {
            cstr_reset (&debug_str);
            cstr_printf (&debug_str, "%s:%s", get_tok_str(s->v, ((void*)0)),
			 param ? "p" : "");
            tcc_get_debug_info(s1, s, &debug_str);
            tcc_debug_stabs(s1, debug_str.data, param ? N_PSYM : N_LSYM,
			    s->c, ((void*)0), 0, 0);
	}
    }
    cstr_free (&debug_str);
}
static void tcc_debug_funcstart(TCCState *s1, Sym *sym)
{
    CString debug_str;
    BufferedFile *f;
    if (!s1->do_debug)
        return;
    s1->dState->debug_info_root = ((void*)0);
    s1->dState->debug_info = ((void*)0);
    tcc_debug_stabn(s1, N_LBRAC, ind - func_ind);
    f = put_new_file(s1);
    if (!f)
	return;
    if (s1->dwarf) {
        tcc_debug_line(s1);
        s1->dState->dwarf_info.func = sym;
        s1->dState->dwarf_info.line = file->line_num;
	if (s1->do_backtrace) {
	    int i, len;
	    dwarf_line_op(s1, 0);
	    dwarf_uleb128_op(s1, strlen(funcname) + 2);
	    dwarf_line_op(s1, DW_LNE_hi_user - 1);
	    len = strlen(funcname) + 1;
	    for (i = 0; i < len; i++)
		dwarf_line_op(s1, funcname[i]);
	}
    }
    else
    {
        cstr_new (&debug_str);
        cstr_printf(&debug_str, "%s:%c", funcname, sym->type.t & 0x00002000 ? 'f' : 'F');
        tcc_get_debug_info(s1, sym->type.ref, &debug_str);
        put_stabs_r(s1, debug_str.data, N_FUN, 0, f->line_num, 0, s1->cur_text_section, sym->c);
        cstr_free (&debug_str);
        tcc_debug_line(s1);
    }
}
static void tcc_debug_prolog_epilog(TCCState *s1, int value)
{
    if (!s1->do_debug)
        return;
    if (s1->dwarf) {
	dwarf_line_op(s1, value == 0 ? DW_LNS_set_prologue_end
				     : DW_LNS_set_epilogue_begin);
    }
}
static void tcc_debug_funcend(TCCState *s1, int size)
{
    int min_instr_len;
    if (!s1->do_debug)
        return;
    min_instr_len = s1->dState->dwarf_line.last_pc == ind ? 0 : 1;
    ind -= min_instr_len;
    tcc_debug_line(s1);
    ind += min_instr_len;
    tcc_debug_stabn(s1, N_RBRAC, size);
    if (s1->dwarf) {
        int func_sib = 0;
	Sym *sym = s1->dState->dwarf_info.func;
	int n_debug_info = tcc_get_dwarf_info(s1, sym->type.ref);
        (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (sym->type.t & 0x00002000 ? 21 : 20));
        if ((sym->type.t & 0x00002000) == 0)
            (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (1));
        dwarf_strp(s1->dwarf_info_section, funcname);
        dwarf_uleb128(s1->dwarf_info_section, s1->dState->dwarf_line.cur_file);
        dwarf_uleb128(s1->dwarf_info_section, s1->dState->dwarf_info.line);
	tcc_debug_check_forw(s1, sym->type.ref, s1->dwarf_info_section->data_offset);
        write32le(section_ptr_add((s1->dwarf_info_section), 4), (n_debug_info - s1->dState->dwarf_info.start));
        dwarf_reloca(s1->dwarf_info_section, s1->dState->section_sym, 1, func_ind,
                     8);
        write64le(section_ptr_add((s1->dwarf_info_section), 8), (size));
        func_sib = s1->dwarf_info_section->data_offset;
        write32le(section_ptr_add((s1->dwarf_info_section), 4), (0));
        (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (1));
        (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (DW_OP_reg6));
        tcc_debug_finish (s1, s1->dState->debug_info_root);
	(*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (0));
        write32le(s1->dwarf_info_section->data + func_sib,
                  s1->dwarf_info_section->data_offset - s1->dState->dwarf_info.start);
    }
    else
    {
        tcc_debug_finish (s1, s1->dState->debug_info_root);
    }
    s1->dState->debug_info_root = 0;
}
static void tcc_debug_extern_sym(TCCState *s1, Sym *sym, int sh_num, int sym_bind, int sym_type)
{
    if (!(s1->do_debug & 2))
        return;
    if (sym_type == 2 || sym->v >= 0x10000000)
        return;
    if (s1->dwarf) {
        int debug_type;
        debug_type = tcc_get_dwarf_info(s1, sym);
	(*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (sym_bind == 1 ? 3 : 4));
	dwarf_strp(s1->dwarf_info_section, get_tok_str(sym->v, ((void*)0)));
	dwarf_uleb128(s1->dwarf_info_section, s1->dState->dwarf_line.cur_file);
	dwarf_uleb128(s1->dwarf_info_section, file->line_num);
	tcc_debug_check_forw(s1, sym, s1->dwarf_info_section->data_offset);
	write32le(section_ptr_add((s1->dwarf_info_section), 4), (debug_type - s1->dState->dwarf_info.start));
	if (sym_bind == 1)
	    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (1));
	(*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (8 + 1));
	(*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (DW_OP_addr));
	greloca(s1->dwarf_info_section, sym, s1->dwarf_info_section->data_offset,
		1, 0);
	write64le(section_ptr_add((s1->dwarf_info_section), 8), (0));
    }
    else
    {
        Section *s = sh_num == 0xfff2 ? s1->common_section
					  : s1->sections[sh_num];
        CString str;
        cstr_new (&str);
        cstr_printf (&str, "%s:%c",
                get_tok_str(sym->v, ((void*)0)),
                sym_bind == 1 ? 'G' : func_ind != -1 ? 'V' : 'S'
                );
        tcc_get_debug_info(s1, sym, &str);
        if (sym_bind == 1)
            tcc_debug_stabs(s1, str.data, N_GSYM, 0, ((void*)0), 0, 0);
        else
            tcc_debug_stabs(s1, str.data,
                (sym->type.t & 0x00002000) && s1->data_section == s
                ? N_STSYM : N_LCSYM, 0, s, sym->c, 0);
        cstr_free (&str);
    }
}
static void tcc_debug_typedef(TCCState *s1, Sym *sym)
{
    if (!(s1->do_debug & 2))
        return;
    if (s1->dwarf) {
	int debug_type;
        debug_type = tcc_get_dwarf_info(s1, sym);
	if (debug_type != -1) {
	    (*(uint8_t*)section_ptr_add((s1->dwarf_info_section), 1) = (10));
	    dwarf_strp(s1->dwarf_info_section, get_tok_str(sym->v, ((void*)0)));
	    dwarf_uleb128(s1->dwarf_info_section, s1->dState->dwarf_line.cur_file);
	    dwarf_uleb128(s1->dwarf_info_section, file->line_num);
	    tcc_debug_check_forw(s1, sym, s1->dwarf_info_section->data_offset);
	    write32le(section_ptr_add((s1->dwarf_info_section), 4), (debug_type - s1->dState->dwarf_info.start));
	}
    }
    else
    {
        CString str;
        cstr_new (&str);
        cstr_printf (&str, "%s:t", get_tok_str(sym->v, ((void*)0)));
        tcc_get_debug_info(s1, sym, &str);
        tcc_debug_stabs(s1, str.data, N_LSYM, 0, ((void*)0), 0, 0);
        cstr_free (&str);
    }
}
static void tcc_tcov_block_end(TCCState *s1, int line);
static void tcc_tcov_block_begin(TCCState *s1)
{
    SValue sv;
    void *ptr;
    unsigned long last_offset = s1->dState->tcov_data.offset;
    tcc_tcov_block_end (tcc_state, 0);
    if (s1->test_coverage == 0 || nocode_wanted)
	return;
    if (s1->dState->tcov_data.last_file_name == 0 ||
	strcmp ((const char *)(s1->tcov_section->data + s1->dState->tcov_data.last_file_name),
		file->true_filename) != 0) {
	char wd[1024];
	CString cstr;
	if (s1->dState->tcov_data.last_func_name)
	    section_ptr_add(s1->tcov_section, 1);
	if (s1->dState->tcov_data.last_file_name)
	    section_ptr_add(s1->tcov_section, 1);
	s1->dState->tcov_data.last_func_name = 0;
	cstr_new (&cstr);
	if (file->true_filename[0] == '/') {
	    s1->dState->tcov_data.last_file_name = s1->tcov_section->data_offset;
	    cstr_printf (&cstr, "%s", file->true_filename);
	}
	else {
	    getcwd (wd, sizeof(wd));
	    s1->dState->tcov_data.last_file_name = s1->tcov_section->data_offset + strlen(wd) + 1;
	    cstr_printf (&cstr, "%s/%s", wd, file->true_filename);
	}
	ptr = section_ptr_add(s1->tcov_section, cstr.size + 1);
	strcpy((char *)ptr, cstr.data);
	cstr_free (&cstr);
    }
    if (s1->dState->tcov_data.last_func_name == 0 ||
	strcmp ((const char *)(s1->tcov_section->data + s1->dState->tcov_data.last_func_name),
		funcname) != 0) {
	size_t len;
	if (s1->dState->tcov_data.last_func_name)
	    section_ptr_add(s1->tcov_section, 1);
	s1->dState->tcov_data.last_func_name = s1->tcov_section->data_offset;
	len = strlen (funcname);
	ptr = section_ptr_add(s1->tcov_section, len + 1);
	strcpy((char *)ptr, funcname);
	section_ptr_add(s1->tcov_section, -s1->tcov_section->data_offset & 7);
	ptr = section_ptr_add(s1->tcov_section, 8);
	write64le (ptr, file->line_num);
    }
    if (ind == s1->dState->tcov_data.ind && s1->dState->tcov_data.line == file->line_num)
        s1->dState->tcov_data.offset = last_offset;
    else {
        Sym label = {0};
        label.type.t = 4 | 0x00002000;
        ptr = section_ptr_add(s1->tcov_section, 16);
        s1->dState->tcov_data.line = file->line_num;
        write64le (ptr, (s1->dState->tcov_data.line << 8) | 0xff);
        put_extern_sym(&label, s1->tcov_section,
		       ((unsigned char *)ptr - s1->tcov_section->data) + 8, 0);
        sv.type = label.type;
        sv.r = 0x0200 | 0x0100 | 0x0030;
        sv.r2 = 0x0030;
        sv.c.i = 0;
        sv.sym = &label;
        gen_increment_tcov (&sv);
        s1->dState->tcov_data.offset = (unsigned char *)ptr - s1->tcov_section->data;
        s1->dState->tcov_data.ind = ind;
    }
}
static void tcc_tcov_block_end(TCCState *s1, int line)
{
    if (s1->test_coverage == 0)
	return;
    if (line == -1)
        line = s1->dState->tcov_data.line;
    if (s1->dState->tcov_data.offset) {
	void *ptr = s1->tcov_section->data + s1->dState->tcov_data.offset;
	unsigned long long nline = line ? line : file->line_num;
	write64le (ptr, (read64le (ptr) & 0xfffffffffull) | (nline << 36));
	s1->dState->tcov_data.offset = 0;
    }
}
static void tcc_tcov_check_line(TCCState *s1, int start)
{
    if (s1->test_coverage == 0)
	return;
    if (s1->dState->tcov_data.line != file->line_num) {
        if ((s1->dState->tcov_data.line + 1) != file->line_num) {
	    tcc_tcov_block_end (s1, -1);
	    if (start)
                tcc_tcov_block_begin (s1);
	}
	else
	    s1->dState->tcov_data.line = file->line_num;
    }
}
static void tcc_tcov_start(TCCState *s1)
{
    if (s1->test_coverage == 0)
	return;
    if (!s1->dState)
        s1->dState = tcc_mallocz(sizeof *s1->dState);
    memset (&s1->dState->tcov_data, 0, sizeof (s1->dState->tcov_data));
    if (s1->tcov_section == ((void*)0)) {
        s1->tcov_section = new_section(tcc_state, ".tcov", 1,
				   (1 << 1) | (1 << 0));
	section_ptr_add(s1->tcov_section, 4);
    }
}
static void tcc_tcov_end(TCCState *s1)
{
    if (s1->test_coverage == 0)
	return;
    if (s1->dState->tcov_data.last_func_name)
        section_ptr_add(s1->tcov_section, 1);
    if (s1->dState->tcov_data.last_file_name)
        section_ptr_add(s1->tcov_section, 1);
}
static void tcc_tcov_reset_ind(TCCState *s1)
{
    s1->dState->tcov_data.ind = 0;
}
static Section *last_text_section;
static int asmgoto_n;
static int tcc_assemble_internal(TCCState *s1, int do_preprocess, int global);
static Sym* asm_new_label(TCCState *s1, int label, int is_local);
static Sym* asm_new_label1(TCCState *s1, int label, int is_local, int sh_num, int value);
static void gen_addr64(int r, Sym *sym, int64_t c)
{
    if (r & 0x0200)
        greloca(tcc_state->cur_text_section, sym, ind, 1, c), c=0;
    gen_le32(c);
    gen_le32(c>>32);
}
static void gen_expr64(ExprValue *pe)
{
    gen_addr64(pe->sym ? 0x0200 : 0, pe->sym, pe->v);
}
static int asm_get_prefix_name(TCCState *s1, const char *prefix, unsigned int n)
{
    char buf[64];
    snprintf(buf, sizeof(buf), "%s%u", prefix, n);
    return tok_alloc_const(buf);
}
static int asm_get_local_label_name(TCCState *s1, unsigned int n)
{
    return asm_get_prefix_name(s1, "L..", n);
}
static int asm2cname(int v, int *addeddot)
{
    const char *name;
    *addeddot = 0;
    if (!tcc_state->leading_underscore)
      return v;
    name = get_tok_str(v, ((void*)0));
    if (!name)
      return v;
    if (name[0] == '_') {
        v = tok_alloc_const(name + 1);
    } else if (!strchr(name, '.')) {
        char newname[256];
        snprintf(newname, sizeof newname, ".%s", name);
        v = tok_alloc_const(newname);
        *addeddot = 1;
    }
    return v;
}
static Sym *asm_label_find(int v)
{
    Sym *sym;
    int addeddot;
    v = asm2cname(v, &addeddot);
    sym = sym_find(v);
    while (sym && sym->sym_scope && !(sym->type.t & 0x00002000))
        sym = sym->prev_tok;
    return sym;
}
static Sym *asm_label_push(int v)
{
    int addeddot, v2 = asm2cname(v, &addeddot);
    Sym *sym = global_identifier_push(v2, (0 | 4 << 20) | 0x00001000 | 0x00002000, 0);
    if (addeddot)
        sym->asm_label = v;
    return sym;
}
static Sym* get_asm_sym(int name, Sym *csym)
{
    Sym *sym = asm_label_find(name);
    if (!sym) {
	sym = asm_label_push(name);
	if (csym)
	  sym->c = csym->c;
    }
    return sym;
}
static Sym* asm_section_sym(TCCState *s1, Section *sec)
{
    char buf[100]; int label; Sym *sym;
    snprintf(buf, sizeof buf, "L.%s", sec->name);
    label = tok_alloc_const(buf);
    sym = asm_label_find(label);
    return sym ? sym : asm_new_label1(s1, label, 1, sec->sh_num, 0);
}
static void asm_expr_unary(TCCState *s1, ExprValue *pe)
{
    Sym *sym;
    int op, label;
    uint64_t n;
    const char *p;
    switch(tok) {
    case 0xcd:
        p = tokc.str.data;
        n = strtoull(p, (char **)&p, 0);
        if (*p == 'b' || *p == 'f') {
            label = asm_get_local_label_name(s1, n);
            sym = asm_label_find(label);
            if (*p == 'b') {
                if (sym && (!sym->c || elfsym(sym)->st_shndx == 0))
                    sym = sym->prev_tok;
                if (!sym)
                    _tcc_error("local label '%d' not found backward", (int)n);
            } else {
                if (!sym || (sym->c && elfsym(sym)->st_shndx != 0)) {
		    sym = asm_label_push(label);
                }
            }
	    pe->v = 0;
	    pe->sym = sym;
	    pe->pcrel = 0;
        } else if (*p == '\0') {
            pe->v = n;
            pe->sym = ((void*)0);
	    pe->pcrel = 0;
        } else {
            _tcc_error("invalid number syntax");
        }
        next();
        break;
    case '+':
        next();
        asm_expr_unary(s1, pe);
        break;
    case '-':
    case '~':
        op = tok;
        next();
        asm_expr_unary(s1, pe);
        if (pe->sym)
            _tcc_error("invalid operation with label");
        if (op == '-')
            pe->v = -pe->v;
        else
            pe->v = ~pe->v;
        break;
    case 0xc0:
    case 0xc1:
	pe->v = tokc.i;
	pe->sym = ((void*)0);
	pe->pcrel = 0;
	next();
	break;
    case '(':
        next();
        asm_expr(s1, pe);
        skip(')');
        break;
    case '.':
        pe->v = ind;
        pe->sym = asm_section_sym(s1, tcc_state->cur_text_section);
        pe->pcrel = 0;
        next();
        break;
    default:
        if (tok >= 256) {
	    Elf64_Sym *esym;
	    sym = get_asm_sym(tok, ((void*)0));
	    esym = elfsym(sym);
            if (esym && esym->st_shndx == 0xfff1) {
                pe->v = esym->st_value;
                pe->sym = ((void*)0);
		pe->pcrel = 0;
            } else {
                pe->v = 0;
                pe->sym = sym;
		pe->pcrel = 0;
            }
            next();
        } else {
            _tcc_error("bad expression syntax [%s]", get_tok_str(tok, &tokc));
        }
        break;
    }
}
static void asm_expr_prod(TCCState *s1, ExprValue *pe)
{
    int op;
    ExprValue e2;
    asm_expr_unary(s1, pe);
    for(;;) {
        op = tok;
        if (op != '*' && op != '/' && op != '%' &&
            op != '<' && op != '>')
            break;
        next();
        asm_expr_unary(s1, &e2);
        if (pe->sym || e2.sym)
            _tcc_error("invalid operation with label");
        switch(op) {
        case '*':
            pe->v *= e2.v;
            break;
        case '/':
            if (e2.v == 0) {
            div_error:
                _tcc_error("division by zero");
            }
            pe->v /= e2.v;
            break;
        case '%':
            if (e2.v == 0)
                goto div_error;
            pe->v %= e2.v;
            break;
        case '<':
            pe->v <<= e2.v;
            break;
        default:
        case '>':
            pe->v >>= e2.v;
            break;
        }
    }
}
static void asm_expr_logic(TCCState *s1, ExprValue *pe)
{
    int op;
    ExprValue e2;
    asm_expr_prod(s1, pe);
    for(;;) {
        op = tok;
        if (op != '&' && op != '|' && op != '^')
            break;
        next();
        asm_expr_prod(s1, &e2);
        if (pe->sym || e2.sym)
            _tcc_error("invalid operation with label");
        switch(op) {
        case '&':
            pe->v &= e2.v;
            break;
        case '|':
            pe->v |= e2.v;
            break;
        default:
        case '^':
            pe->v ^= e2.v;
            break;
        }
    }
}
static inline void asm_expr_sum(TCCState *s1, ExprValue *pe)
{
    int op;
    ExprValue e2;
    asm_expr_logic(s1, pe);
    for(;;) {
        op = tok;
        if (op != '+' && op != '-')
            break;
        next();
        asm_expr_logic(s1, &e2);
        if (op == '+') {
            if (pe->sym != ((void*)0) && e2.sym != ((void*)0))
                goto cannot_relocate;
            pe->v += e2.v;
            if (pe->sym == ((void*)0) && e2.sym != ((void*)0))
                pe->sym = e2.sym;
        } else {
            pe->v -= e2.v;
	    if (!e2.sym) {
	    } else if (pe->sym == e2.sym) {
		pe->sym = ((void*)0);
	    } else {
		Elf64_Sym *esym1, *esym2;
		esym1 = elfsym(pe->sym);
		esym2 = elfsym(e2.sym);
		if (!esym2)
		    goto cannot_relocate;
		if (esym1 && esym1->st_shndx == esym2->st_shndx
		    && esym1->st_shndx != 0) {
		    pe->v += (int)(esym1->st_value - esym2->st_value);
		    pe->sym = ((void*)0);
		} else if (esym2->st_shndx == tcc_state->cur_text_section->sh_num) {
		    pe->v += (int)(0 - esym2->st_value);
		    pe->pcrel = 1;
		    e2.sym = ((void*)0);
		} else {
cannot_relocate:
		    _tcc_error("invalid operation with label");
		}
	    }
        }
    }
}
static inline void asm_expr_cmp(TCCState *s1, ExprValue *pe)
{
    int op;
    ExprValue e2;
    asm_expr_sum(s1, pe);
    for(;;) {
        op = tok;
	if (op != 0x94 && op != 0x95
	    && (op > 0x9f || op < 0x96))
            break;
        next();
        asm_expr_sum(s1, &e2);
        if (pe->sym || e2.sym)
            _tcc_error("invalid operation with label");
        switch(op) {
	case 0x94:
	    pe->v = pe->v == e2.v;
	    break;
	case 0x95:
	    pe->v = pe->v != e2.v;
	    break;
	case 0x9c:
	    pe->v = (int64_t)pe->v < (int64_t)e2.v;
	    break;
	case 0x9d:
	    pe->v = (int64_t)pe->v >= (int64_t)e2.v;
	    break;
	case 0x9e:
	    pe->v = (int64_t)pe->v <= (int64_t)e2.v;
	    break;
	case 0x9f:
	    pe->v = (int64_t)pe->v > (int64_t)e2.v;
	    break;
        default:
            break;
        }
	pe->v = -(int64_t)pe->v;
    }
}
static void asm_expr(TCCState *s1, ExprValue *pe)
{
    asm_expr_cmp(s1, pe);
}
static int asm_int_expr(TCCState *s1)
{
    ExprValue e;
    asm_expr(s1, &e);
    if (e.sym)
        expect("constant");
    if ((int)e.v != e.v)
	_tcc_error("integer out of range %lld", (long long)e.v);
    return e.v;
}
static Sym* asm_new_label1(TCCState *s1, int label, int is_local,
                           int sh_num, int value)
{
    Sym *sym;
    Elf64_Sym *esym;
    sym = asm_label_find(label);
    if (sym) {
	esym = elfsym(sym);
        if (esym && esym->st_shndx != 0) {
            if ((((sym)->type.t & ((0x000f|(((1U << (6+6)) - 1) << 20 | 0x0080)) & ~(1<<20))) == (0 | 4 << 20))
                && (is_local == 1 || (sym->type.t & 0x00001000)))
                goto new_label;
            if (!(sym->type.t & 0x00001000))
                _tcc_error("assembler label '%s' already defined",
                          get_tok_str(label, ((void*)0)));
        }
    } else {
    new_label:
        sym = asm_label_push(label);
    }
    if (!sym->c)
      put_extern_sym2(sym, 0, 0, 0, 1);
    esym = elfsym(sym);
    esym->st_shndx = sh_num;
    esym->st_value = value;
    if (is_local != 2)
        sym->type.t &= ~0x00001000;
    return sym;
}
static Sym* asm_new_label(TCCState *s1, int label, int is_local)
{
    return asm_new_label1(s1, label, is_local, tcc_state->cur_text_section->sh_num, ind);
}
static Sym* set_symbol(TCCState *s1, int label)
{
    long n;
    ExprValue e;
    Sym *sym;
    Elf64_Sym *esym;
    next();
    asm_expr(s1, &e);
    n = e.v;
    esym = elfsym(e.sym);
    if (esym)
	n += esym->st_value;
    sym = asm_new_label1(s1, label, 2, esym ? esym->st_shndx : 0xfff1, n);
    elfsym(sym)->st_other |= 0x04;
    return sym;
}
static void use_section1(TCCState *s1, Section *sec)
{
    tcc_state->cur_text_section->data_offset = ind;
    tcc_state->cur_text_section = sec;
    ind = tcc_state->cur_text_section->data_offset;
}
static void use_section(TCCState *s1, const char *name)
{
    Section *sec;
    sec = find_section(s1, name);
    use_section1(s1, sec);
}
static void push_section(TCCState *s1, const char *name)
{
    Section *sec = find_section(s1, name);
    sec->prev = tcc_state->cur_text_section;
    use_section1(s1, sec);
}
static void pop_section(TCCState *s1)
{
    Section *prev = tcc_state->cur_text_section->prev;
    if (!prev)
        _tcc_error(".popsection without .pushsection");
    tcc_state->cur_text_section->prev = ((void*)0);
    use_section1(s1, prev);
}
static void asm_parse_directive(TCCState *s1, int global)
{
    int n, offset, v, size, tok1, c;
    Section *sec;
    uint8_t *ptr;
    sec = tcc_state->cur_text_section;
    switch(tok) {
    case TOK_ASMDIR_align:
    case TOK_ASMDIR_balign:
    case TOK_ASMDIR_p2align:
    case TOK_ASMDIR_skip:
    case TOK_ASMDIR_space:
        tok1 = tok;
        next();
        n = asm_int_expr(s1);
        if (tok1 == TOK_ASMDIR_p2align)
        {
            if (n < 0 || n > 30)
                _tcc_error("invalid p2align, must be between 0 and 30");
            n = 1 << n;
            tok1 = TOK_ASMDIR_align;
        }
        if (tok1 == TOK_ASMDIR_align || tok1 == TOK_ASMDIR_balign) {
            if (n <= 0 || (n & (n-1)) != 0)
                _tcc_error("alignment must be a positive power of two");
            offset = (ind + n - 1) & -n;
            size = offset - ind;
            if (sec->sh_addralign < n)
                sec->sh_addralign = n;
            c = sec->sh_flags & (1 << 2);
        } else {
	    if (n < 0)
	        n = 0;
            size = n, c = 0;
        }
        v = 0;
        if (tok == ',') {
            next();
            v = asm_int_expr(s1), c = 0;
        }
    zero_pad:
	if ((uint64_t)ind + size >= 1<<30)
	    _tcc_error("too much data");
        if (sec->sh_type != 8) {
            if (c) {
                gen_fill_nops(size);
                break;
            }
            sec->data_offset = ind;
            ptr = section_ptr_add(sec, size);
            memset(ptr, v, size);
        }
        ind += size;
        break;
    case TOK_ASMDIR_quad:
	size = 8;
	goto asm_data;
    case TOK_ASMDIR_byte:
        size = 1;
        goto asm_data;
    case TOK_ASMDIR_word:
    case TOK_ASMDIR_short:
        size = 2;
        goto asm_data;
    case TOK_ASMDIR_long:
    case TOK_ASMDIR_int:
        size = 4;
    asm_data:
        next();
        for(;;) {
            ExprValue e;
            asm_expr(s1, &e);
            if (sec->sh_type != 8) {
                if (size == 4) {
                    gen_expr32(&e);
		} else if (size == 8) {
		    gen_expr64(&e);
                } else {
                    if (e.sym)
                        expect("constant");
                    if (size == 1)
                        g(e.v);
                    else
                        gen_le16(e.v);
                }
            } else {
                ind += size;
            }
            if (tok != ',')
                break;
            next();
        }
        break;
    case TOK_ASMDIR_fill:
        {
            int repeat, size, val, i, j;
            uint8_t repeat_buf[8];
            next();
            repeat = asm_int_expr(s1);
            if (repeat < 0) {
                _tcc_error("repeat < 0; .fill ignored");
                break;
            }
            size = 1;
            val = 0;
            if (tok == ',') {
                next();
                size = asm_int_expr(s1);
                if (size < 0) {
                    _tcc_error("size < 0; .fill ignored");
                    break;
                }
                if (size > 8)
                    size = 8;
                if (tok == ',') {
                    next();
                    val = asm_int_expr(s1);
                }
            }
            repeat_buf[0] = val;
            repeat_buf[1] = val >> 8;
            repeat_buf[2] = val >> 16;
            repeat_buf[3] = val >> 24;
            repeat_buf[4] = 0;
            repeat_buf[5] = 0;
            repeat_buf[6] = 0;
            repeat_buf[7] = 0;
            for(i = 0; i < repeat; i++) {
                for(j = 0; j < size; j++) {
                    g(repeat_buf[j]);
                }
            }
        }
        break;
    case TOK_ASMDIR_rept:
        {
            int repeat;
            TokenString *init_str;
            next();
            repeat = asm_int_expr(s1);
            init_str = tok_str_alloc();
            while (next(), tok != TOK_ASMDIR_endr) {
                if (tok == (-1))
                    _tcc_error("we at end of file, .endr not found");
                tok_str_add_tok(init_str);
            }
            tok_str_add(init_str, (-1));
            begin_macro(init_str, 1);
            while (repeat-- > 0) {
                tcc_assemble_internal(s1, (parse_flags & 0x0001),
				      global);
                macro_ptr = init_str->str;
            }
            end_macro();
            next();
            break;
        }
    case TOK_ASMDIR_org:
        {
	    ExprValue e;
	    Elf64_Sym *esym;
            next();
	    asm_expr(s1, &e);
	    n = e.v;
	    esym = elfsym(e.sym);
	    if (esym) {
		if (esym->st_shndx != tcc_state->cur_text_section->sh_num)
		  expect("constant or same-section symbol");
		n += esym->st_value;
	    }
            if (n < ind)
                _tcc_error("attempt to .org backwards");
            v = c = 0;
            size = n - ind;
            goto zero_pad;
        }
        break;
    case TOK_ASMDIR_set:
	next();
	tok1 = tok;
	next();
	if (tok == ',')
	    set_symbol(s1, tok1);
	break;
    case TOK_ASMDIR_globl:
    case TOK_ASMDIR_global:
    case TOK_ASMDIR_weak:
    case TOK_ASMDIR_hidden:
	tok1 = tok;
	do {
            Sym *sym;
            next();
	    if (tok < 256)
		expect("identifier");
            sym = get_asm_sym(tok, ((void*)0));
	    if (tok1 != TOK_ASMDIR_hidden)
                sym->type.t &= ~0x00002000;
            if (tok1 == TOK_ASMDIR_weak)
                sym->a.weak = 1;
	    else if (tok1 == TOK_ASMDIR_hidden)
	        sym->a.visibility = 2;
            update_storage(sym);
            next();
	} while (tok == ',');
	break;
    case TOK_ASMDIR_string:
    case TOK_ASMDIR_ascii:
    case TOK_ASMDIR_asciz:
        {
            const char *p;
            int i, size, t;
            t = tok;
            next();
            for(;;) {
                if (tok != 0xc8)
                    expect("string constant");
                p = tokc.str.data;
                size = tokc.str.size;
                if (t == TOK_ASMDIR_ascii && size > 0)
                    size--;
                for(i = 0; i < size; i++)
                    g(p[i]);
                next();
                if (tok == ',') {
                    next();
                } else if (tok != 0xc8) {
                    break;
                }
            }
	}
	break;
    case TOK_ASMDIR_text:
    case TOK_ASMDIR_data:
    case TOK_ASMDIR_bss:
	{
            char sname[64];
            tok1 = tok;
            n = 0;
            next();
            if (tok != ';' && tok != 10) {
		n = asm_int_expr(s1);
		next();
            }
            if (n)
                sprintf(sname, "%s%d", get_tok_str(tok1, ((void*)0)), n);
            else
                sprintf(sname, "%s", get_tok_str(tok1, ((void*)0)));
            use_section(s1, sname);
	}
	break;
    case TOK_ASMDIR_file:
        {
            const char *p;
            parse_flags &= ~0x0040;
            next();
            if (tok == 0xcd)
                next();
            if (tok == 0xce && tokc.str.data[0] == '"') {
                tokc.str.data[tokc.str.size - 2] = 0;
                p = tokc.str.data + 1;
            } else if (tok >= 256) {
                p = get_tok_str(tok, &tokc);
            } else {
                skip_to_eol(0);
                break;
            }
            tccpp_putfile(p);
            next();
        }
        break;
    case TOK_ASMDIR_ident:
        {
            char ident[256];
            ident[0] = '\0';
            next();
            if (tok == 0xc8)
                pstrcat(ident, sizeof(ident), tokc.str.data);
            else
                pstrcat(ident, sizeof(ident), get_tok_str(tok, &tokc));
            ( tcc_state->warn_num = __builtin_offsetof(TCCState, warn_unsupported) - __builtin_offsetof(TCCState, warn_none), _tcc_warning)("ignoring .ident %s", ident);
            next();
        }
        break;
    case TOK_ASMDIR_size:
        {
            Sym *sym;
            Elf64_Sym *esym;
            next();
	    if (tok < 256)
		expect("identifier");
            sym = asm_label_find(tok);
            if (!sym)
                _tcc_error("label not found: %s", get_tok_str(tok, ((void*)0)));
            ( tcc_state->warn_num = __builtin_offsetof(TCCState, warn_unsupported) - __builtin_offsetof(TCCState, warn_none), _tcc_warning)("ignoring .size %s,*", get_tok_str(tok, ((void*)0)));
            next();
            skip(',');
            n = asm_int_expr(s1);
            esym = elfsym(sym);
            if (esym) {
                esym->st_size = n;
            }
        }
        break;
    case TOK_ASMDIR_type:
        {
            Sym *sym;
            const char *newtype;
            int st_type;
            next();
	    if (tok < 256)
		expect("identifier");
            sym = get_asm_sym(tok, ((void*)0));
            next();
            skip(',');
            if (tok == 0xc8) {
                newtype = tokc.str.data;
            } else {
                if (tok == '@' || tok == '%')
                    next();
                newtype = get_tok_str(tok, ((void*)0));
            }
            if (!strcmp(newtype, "function") || !strcmp(newtype, "STT_FUNC")) {
                if ((((sym)->type.t & ((0x000f|(((1U << (6+6)) - 1) << 20 | 0x0080)) & ~(1<<20))) == (0 | 4 << 20)))
                    sym->type.t |= (0 | 5 << 20);
                st_type = 2;
            set_st_type:
                if (sym->c) {
                    Elf64_Sym *esym = elfsym(sym);
                    esym->st_info = (((((((unsigned char) (esym->st_info)) >> 4))) << 4) + (((st_type)) & 0xf));
                }
            } else if (!strcmp(newtype, "object") || !strcmp(newtype, "STT_OBJECT")) {
                st_type = 1;
                goto set_st_type;
            } else
                ( tcc_state->warn_num = __builtin_offsetof(TCCState, warn_unsupported) - __builtin_offsetof(TCCState, warn_none), _tcc_warning)("change type of '%s' from 0x%x to '%s' ignored",
                    get_tok_str(sym->v, ((void*)0)), sym->type.t, newtype);
            next();
        }
        break;
    case TOK_ASMDIR_pushsection:
    case TOK_ASMDIR_section:
        {
            char sname[256];
	    int old_nb_section = s1->nb_sections;
            int flags = (1 << 1);
	    tok1 = tok;
            next();
            sname[0] = '\0';
            while (tok != ';' && tok != 10 && tok != ',') {
                if (tok == 0xc8)
                    pstrcat(sname, sizeof(sname), tokc.str.data);
                else
                    pstrcat(sname, sizeof(sname), get_tok_str(tok, ((void*)0)));
                next();
            }
            if (tok == ',') {
                const char *p;
                next();
                if (tok != 0xc8)
                    expect("string constant");
                for (p = tokc.str.data; *p; ++p) {
                    if (*p == 'w')
                        flags |= (1 << 0);
                    if (*p == 'x')
                        flags |= (1 << 2);
                }
                next();
                if (tok == ',') {
                    next();
                    if (tok == '@' || tok == '%')
                        next();
                    next();
                }
            }
            last_text_section = tcc_state->cur_text_section;
	    if (tok1 == TOK_ASMDIR_section)
	        use_section(s1, sname);
	    else
	        push_section(s1, sname);
	    if (old_nb_section != s1->nb_sections) {
	        tcc_state->cur_text_section->sh_addralign = 1;
                if (!strcmp(sname, ".init")
                 || !strcmp(sname, ".fini")
                 || !strncmp(sname, ".text", 5)
                    )
                    flags |= (1 << 2);
	        tcc_state->cur_text_section->sh_flags = flags;
            }
        }
        break;
    case TOK_ASMDIR_previous:
        {
            Section *sec;
            next();
            if (!last_text_section)
                _tcc_error("no previous section referenced");
            sec = tcc_state->cur_text_section;
            use_section1(s1, last_text_section);
            last_text_section = sec;
        }
        break;
    case TOK_ASMDIR_popsection:
	next();
	pop_section(s1);
	break;
    case TOK_ASMDIR_code64:
        next();
        break;
    case TOK_ASMDIR_symver:
	next();
	next();
        skip(',');
	next();
        skip('@');
	next();
	break;
    case TOK_ASMDIR_reloc:
	{
	    ExprValue e;
	    const char *reloc_name;
	    int reloc_type = -1;
	    next();
	    asm_expr(s1, &e);
	    skip(',');
	    reloc_name = get_tok_str(tok, ((void*)0));
	    if (reloc_type < 0)
	        _tcc_error("unimp: reloc '%s' unknown", reloc_name);
	    next();
	    skip(',');
	    greloca(tcc_state->cur_text_section, get_asm_sym(tok, ((void*)0)), e.v, reloc_type, 0);
	    next();
	}
	break;
    default:
        _tcc_error("unknown assembler directive '.%s'", get_tok_str(tok, ((void*)0)));
        break;
    }
}
static int tcc_assemble_internal(TCCState *s1, int do_preprocess, int global)
{
    int opcode;
    int saved_parse_flags = parse_flags;
    parse_flags = 0x0008 | 0x0040;
    if (do_preprocess)
        parse_flags |= 0x0001;
    for(;;) {
        next();
        if (tok == (-1))
            break;
        tcc_debug_line(s1);
        parse_flags |= 0x0004;
    redo:
        if (tok == '#') {
            while (tok != 10)
                next();
        } else
        if (tok >= TOK_ASMDIR_byte && tok <= TOK_ASMDIR_section) {
            asm_parse_directive(s1, global);
        } else if (tok == 0xcd) {
            const char *p;
            int n;
            p = tokc.str.data;
            n = strtoul(p, (char **)&p, 10);
            if (*p != '\0')
                expect("':'");
            asm_new_label(s1, asm_get_local_label_name(s1, n), 1);
            next();
            skip(':');
            goto redo;
        } else if (tok >= 256) {
            opcode = tok;
            next();
            if (tok == ':') {
                asm_new_label(s1, opcode, 0);
                next();
                goto redo;
            } else if (tok == '=') {
		set_symbol(s1, opcode);
                goto redo;
            } else {
                asm_opcode(s1, opcode);
            }
        }
        if (tok != ';' && tok != 10)
            expect("end of line");
        parse_flags &= ~0x0004;
    }
    parse_flags = saved_parse_flags;
    return 0;
}
static int tcc_assemble(TCCState *s1, int do_preprocess)
{
    int ret;
    tcc_debug_start(s1);
    tcc_state->cur_text_section = tcc_state->text_section;
    ind = tcc_state->cur_text_section->data_offset;
    nocode_wanted = 0;
    ret = tcc_assemble_internal(s1, do_preprocess, 1);
    tcc_state->cur_text_section->data_offset = ind;
    tcc_debug_end(s1);
    return ret;
}
static void tcc_assemble_inline(TCCState *s1, const char *str, int len, int global)
{
    const int *saved_macro_ptr = macro_ptr;
    int dotid = set_idnum('.', 2);
    tcc_open_bf(s1, ":asm:", len);
    memcpy(file->buffer, str, len);
    macro_ptr = ((void*)0);
    tcc_assemble_internal(s1, 0, global);
    tcc_close();
    set_idnum('.', dotid);
    macro_ptr = saved_macro_ptr;
}
static int find_constraint(ASMOperand *operands, int nb_operands,
                           const char *name, const char **pp)
{
    int index;
    TokenSym *ts;
    const char *p;
    if (isnum(*name)) {
        index = 0;
        while (isnum(*name)) {
            index = (index * 10) + (*name) - '0';
            name++;
        }
        if ((unsigned)index >= nb_operands)
            index = -1;
    } else if (*name == '[') {
        name++;
        p = strchr(name, ']');
        if (p) {
            ts = tok_alloc(name, p - name);
            for(index = 0; index < nb_operands; index++) {
                if (operands[index].id == ts->tok)
                    goto found;
            }
            index = -1;
        found:
            name = p + 1;
        } else {
            index = -1;
        }
    } else {
        index = -1;
    }
    if (pp)
        *pp = name;
    return index;
}
static void subst_asm_operands(ASMOperand *operands, int nb_operands,
                               CString *out_str, const char *str)
{
    int c, index, modifier;
    ASMOperand *op;
    SValue sv;
    for(;;) {
        c = *str++;
        if (c == '%') {
            if (*str == '%') {
                str++;
                goto add_char;
            }
            modifier = 0;
            if (*str == 'c' || *str == 'n' ||
                *str == 'b' || *str == 'w' || *str == 'h' || *str == 'k' ||
		*str == 'q' || *str == 'l' ||
		*str == 'P')
                modifier = *str++;
            index = find_constraint(operands, nb_operands, str, &str);
            if (index < 0)
        error:
                _tcc_error("invalid operand reference after %%");
            op = &operands[index];
            if (modifier == 'l') {
                cstr_cat(out_str, get_tok_str(op->is_label, ((void*)0)), -1);
            } else {
		if (op->vt == ((void*)0))
		    goto error;
                sv = *op->vt;
                if (op->reg >= 0) {
                    sv.r = op->reg;
                    if (op->is_memory)
                      sv.r |= 0x0100;
                }
                subst_asm_operand(out_str, &sv, modifier);
            }
        } else {
        add_char:
            cstr_ccat(out_str, c);
            if (c == '\0')
                break;
        }
    }
}
static void parse_asm_operands(ASMOperand *operands, int *nb_operands_ptr,
                               int is_output)
{
    ASMOperand *op;
    int nb_operands;
    char* astr;
    if (tok != ':') {
        nb_operands = *nb_operands_ptr;
        for(;;) {
            if (nb_operands >= 30)
                _tcc_error("too many asm operands");
            op = &operands[nb_operands++];
            op->id = 0;
            if (tok == '[') {
                next();
                if (tok < 256)
                    expect("identifier");
                op->id = tok;
                next();
                skip(']');
            }
	    astr = parse_mult_str("string constant")->data;
            pstrcpy(op->constraint, sizeof op->constraint, astr);
            skip('(');
            gexpr();
            if (is_output) {
                if (!(vtop->type.t & 0x0040))
                    test_lvalue();
            } else {
                if ((vtop->r & 0x0100) &&
                    ((vtop->r & 0x003f) == 0x0031 ||
                     (vtop->r & 0x003f) < 0x0030) &&
                    !strchr(op->constraint, 'm')
                    ) {
                    gv(0x0001);
                }
            }
            op->vt = vtop;
            skip(')');
            if (tok == ',') {
                next();
            } else {
                break;
            }
        }
        *nb_operands_ptr = nb_operands;
    }
}
static void asm_instr(void)
{
    CString astr, *astr1;
    ASMOperand operands[30];
    int nb_outputs, nb_operands, i, must_subst, out_reg, nb_labels;
    uint8_t clobber_regs[16];
    Section *sec;
    while (tok == TOK_VOLATILE1 || tok == TOK_VOLATILE2 || tok == TOK_VOLATILE3
           || tok == TOK_GOTO) {
        next();
    }
    astr1 = parse_asm_str();
    (cstr_new(&astr), dynarray_add(&stk_data, &nb_stk_data, &(&astr)->data));
    cstr_cat(&astr, astr1->data, astr1->size);
    nb_operands = 0;
    nb_outputs = 0;
    nb_labels = 0;
    must_subst = 0;
    memset(clobber_regs, 0, sizeof(clobber_regs));
    if (tok == ':') {
        next();
        must_subst = 1;
        parse_asm_operands(operands, &nb_operands, 1);
        nb_outputs = nb_operands;
        if (tok == ':') {
            next();
            if (tok != ')') {
                parse_asm_operands(operands, &nb_operands, 0);
                if (tok == ':') {
                    next();
                    for(;;) {
                        if (tok == ':')
                          break;
                        if (tok != 0xc8)
                            expect("string constant");
                        asm_clobber(clobber_regs, tokc.str.data);
                        next();
                        if (tok == ',') {
                            next();
                        } else {
                            break;
                        }
                    }
                }
                if (tok == ':') {
                    next();
                    for (;;) {
                        Sym *csym;
                        int asmname;
                        if (nb_operands + nb_labels >= 30)
                          _tcc_error("too many asm operands");
                        if (tok < TOK_DEFINE)
                          expect("label identifier");
			memset(operands + nb_operands + nb_labels, 0,
			       sizeof(operands[0]));
                        operands[nb_operands + nb_labels++].id = tok;
                        csym = label_find(tok);
                        if (!csym) {
                            csym = label_push(&global_label_stack, tok,
                                              1);
                        } else {
                            if (csym->r == 2)
                              csym->r = 1;
                        }
                        next();
                        asmname = asm_get_prefix_name(tcc_state, "LG.",
                                                      ++asmgoto_n);
                        if (!csym->c)
                          put_extern_sym2(csym, 0, 0, 0, 1);
                        get_asm_sym(asmname, csym);
                        operands[nb_operands + nb_labels - 1].is_label = asmname;
                        if (tok != ',')
                          break;
                        next();
                    }
                }
            }
        }
    }
    skip(')');
    if (tok != ';')
        expect("';'");
    save_regs(0);
    asm_compute_constraints(operands, nb_operands, nb_outputs,
                            clobber_regs, &out_reg);
    if (must_subst) {
        cstr_reset(astr1);
        cstr_cat(astr1, astr.data, astr.size);
        cstr_reset(&astr);
        subst_asm_operands(operands, nb_operands + nb_labels, &astr, astr1->data);
    }
    asm_gen_code(operands, nb_operands, nb_outputs, 0,
                 clobber_regs, out_reg);
    sec = tcc_state->cur_text_section;
    tcc_assemble_inline(tcc_state, astr.data, astr.size - 1, 0);
    (cstr_free(&astr), (--nb_stk_data));
    if (sec != tcc_state->cur_text_section) {
        _tcc_warning("inline asm tries to change current section");
        use_section1(tcc_state, sec);
    }
    next();
    asm_gen_code(operands, nb_operands, nb_outputs, 1,
                 clobber_regs, out_reg);
    for(i=0;i<nb_operands;i++) {
        vpop();
    }
}
static void asm_global_instr(void)
{
    CString *astr;
    int saved_nocode_wanted = nocode_wanted;
    nocode_wanted = 0;
    next();
    astr = parse_asm_str();
    skip(')');
    if (tok != ';')
        expect("';'");
    tcc_state->cur_text_section = tcc_state->text_section;
    ind = tcc_state->cur_text_section->data_offset;
    tcc_assemble_inline(tcc_state, astr->data, astr->size - 1, 1);
    tcc_state->cur_text_section->data_offset = ind;
    next();
    nocode_wanted = saved_nocode_wanted;
}
struct sym_version {
    char *lib;
    char *version;
    int out_index;
    int prev_same_lib;
};
static const char rdata[] = ".rdata";
static void tccelf_new(TCCState *s)
{
    TCCState *s1 = s;
    dynarray_add(&s->sections, &s->nb_sections, ((void*)0));
    s1->text_section = new_section(s, ".text", 1, (1 << 1) | (1 << 2));
    s1->data_section = new_section(s, ".data", 1, (1 << 1) | (1 << 0));
    s1->rodata_section = new_section(s, rdata, 1, (1 << 1));
    s1->bss_section = new_section(s, ".bss", 8, (1 << 1) | (1 << 0));
    s1->common_section = new_section(s, ".common", 8, 0x80000000);
    s1->common_section->sh_num = 0xfff2;
    s1->symtab_section = new_symtab(s, ".symtab", 2, 0,
                                ".strtab",
                                ".hashtab", 0x80000000);
    s->dynsymtab_section = new_symtab(s, ".dynsymtab", 2, 0x80000000|0x40000000,
                                      ".dynstrtab",
                                      ".dynhashtab", 0x80000000);
    get_sym_attr(s, 0, 1);
    if (s->do_debug) {
        tcc_debug_new(s);
    }
    if (s->elf_entryname)
        set_global_sym(s, s->elf_entryname, ((void*)0), 0);
}
static void free_section(Section *s)
{
    if (!s)
        return;
    tcc_free(s->data);
    s->data = ((void*)0);
    s->data_allocated = s->data_offset = 0;
}
static void tccelf_delete(TCCState *s1)
{
    int i;
    for(i = 1; i < s1->nb_sections; i++)
        free_section(s1->sections[i]);
    dynarray_reset(&s1->sections, &s1->nb_sections);
    for(i = 0; i < s1->nb_priv_sections; i++)
        free_section(s1->priv_sections[i]);
    dynarray_reset(&s1->priv_sections, &s1->nb_priv_sections);
    tcc_free(s1->sym_attrs);
    s1->symtab_section = ((void*)0);
}
static void tccelf_begin_file(TCCState *s1)
{
    Section *s; int i;
    for (i = 1; i < s1->nb_sections; i++) {
        s = s1->sections[i];
        s->sh_offset = s->data_offset;
    }
    s = s1->symtab, s->reloc = s->hash, s->hash = ((void*)0);
    s1->uw_sym = 0;
    s1->uw_offs = 0;
}
static void update_relocs(TCCState *s1, Section *s, int *old_to_new_syms, int first_sym);
static void tccelf_end_file(TCCState *s1)
{
    Section *s = s1->symtab;
    int first_sym, nb_syms, *tr, i;
    first_sym = s->sh_offset / sizeof (Elf64_Sym);
    nb_syms = s->data_offset / sizeof (Elf64_Sym) - first_sym;
    s->data_offset = s->sh_offset;
    s->link->data_offset = s->link->sh_offset;
    s->hash = s->reloc, s->reloc = ((void*)0);
    tr = tcc_mallocz(nb_syms * sizeof *tr);
    for (i = 0; i < nb_syms; ++i) {
        Elf64_Sym *sym = (Elf64_Sym*)s->data + first_sym + i;
        if (sym->st_shndx == 0) {
            int sym_bind = (((unsigned char) (sym->st_info)) >> 4);
            int sym_type = ((sym->st_info) & 0xf);
            if (sym_bind == 0)
                sym_bind = 1;
            sym->st_info = ((((sym_bind)) << 4) + (((sym_type)) & 0xf));
        }
        tr[i] = set_elf_sym(s, sym->st_value, sym->st_size, sym->st_info,
            sym->st_other, sym->st_shndx, (char*)s->link->data + sym->st_name);
    }
    update_relocs(s1, s, tr, first_sym);
    tcc_free(tr);
    for (i = 0; i < 4; ++i) {
        s = s1->sections[i + 1];
        s1->total_output[i] += s->data_offset - s->sh_offset;
    }
}
static Section *new_section(TCCState *s1, const char *name, int sh_type, int sh_flags)
{
    Section *sec;
    sec = tcc_mallocz(sizeof(Section) + strlen(name));
    sec->s1 = s1;
    strcpy(sec->name, name);
    sec->sh_type = sh_type;
    sec->sh_flags = sh_flags;
    switch(sh_type) {
    case 0x6fffffff:
        sec->sh_addralign = 2;
        break;
    case 5:
    case 0x6ffffff6:
    case 9:
    case 4:
    case 11:
    case 2:
    case 6:
    case 0x6ffffffe:
    case 0x6ffffffd:
        sec->sh_addralign = 8;
        break;
    case 3:
        sec->sh_addralign = 1;
        break;
    default:
        sec->sh_addralign =  8;
        break;
    }
    if (sh_flags & 0x80000000) {
        dynarray_add(&s1->priv_sections, &s1->nb_priv_sections, sec);
    } else {
        sec->sh_num = s1->nb_sections;
        dynarray_add(&s1->sections, &s1->nb_sections, sec);
    }
    return sec;
}
static void init_symtab(Section *s)
{
    int *ptr, nb_buckets = 1;
    put_elf_str(s->link, "");
    section_ptr_add(s, sizeof (Elf64_Sym));
    ptr = section_ptr_add(s->hash, (2 + nb_buckets + 1) * sizeof(int));
    ptr[0] = nb_buckets;
    ptr[1] = 1;
    memset(ptr + 2, 0, (nb_buckets + 1) * sizeof(int));
}
static Section *new_symtab(TCCState *s1,
                           const char *symtab_name, int sh_type, int sh_flags,
                           const char *strtab_name,
                           const char *hash_name, int hash_sh_flags)
{
    Section *symtab, *strtab, *hash;
    symtab = new_section(s1, symtab_name, sh_type, sh_flags);
    symtab->sh_entsize = sizeof(Elf64_Sym);
    strtab = new_section(s1, strtab_name, 3, sh_flags);
    symtab->link = strtab;
    hash = new_section(s1, hash_name, 5, hash_sh_flags);
    hash->sh_entsize = sizeof(int);
    symtab->hash = hash;
    hash->link = symtab;
    init_symtab(symtab);
    return symtab;
}
static void section_realloc(Section *sec, unsigned long new_size)
{
    unsigned long size;
    unsigned char *data;
    size = sec->data_allocated;
    if (size == 0)
        size = 1;
    while (size < new_size)
        size = size * 2;
    data = tcc_realloc(sec->data, size);
    memset(data + sec->data_allocated, 0, size - sec->data_allocated);
    sec->data = data;
    sec->data_allocated = size;
}
static size_t section_add(Section *sec, Elf64_Addr size, int align)
{
    size_t offset, offset1;
    offset = (sec->data_offset + align - 1) & -align;
    offset1 = offset + size;
    if (sec->sh_type != 8 && offset1 > sec->data_allocated)
        section_realloc(sec, offset1);
    sec->data_offset = offset1;
    if (align > sec->sh_addralign)
        sec->sh_addralign = align;
    return offset;
}
static void *section_ptr_add(Section *sec, Elf64_Addr size)
{
    size_t offset = section_add(sec, size, 1);
    return sec->data + offset;
}
static Section *have_section(TCCState *s1, const char *name)
{
    Section *sec;
    int i;
    for(i = 1; i < s1->nb_sections; i++) {
        sec = s1->sections[i];
        if (!strcmp(name, sec->name))
            return sec;
    }
    return ((void*)0);
}
static Section *find_section(TCCState *s1, const char *name)
{
    Section *sec = have_section(s1, name);
    if (sec)
        return sec;
    return new_section(s1, name, 1, (1 << 1));
}
static int put_elf_str(Section *s, const char *sym)
{
    int offset, len;
    char *ptr;
    len = strlen(sym) + 1;
    offset = s->data_offset;
    ptr = section_ptr_add(s, len);
    memmove(ptr, sym, len);
    return offset;
}
static Elf64_Word elf_hash(const unsigned char *name)
{
    Elf64_Word h = 0, g;
    while (*name) {
        h = (h << 4) + *name++;
        g = h & 0xf0000000;
        if (g)
            h ^= g >> 24;
        h &= ~g;
    }
    return h;
}
static void rebuild_hash(Section *s, unsigned int nb_buckets)
{
    Elf64_Sym *sym;
    int *ptr, *hash, nb_syms, sym_index, h;
    unsigned char *strtab;
    strtab = s->link->data;
    nb_syms = s->data_offset / sizeof(Elf64_Sym);
    if (!nb_buckets)
        nb_buckets = ((int*)s->hash->data)[0];
    s->hash->data_offset = 0;
    ptr = section_ptr_add(s->hash, (2 + nb_buckets + nb_syms) * sizeof(int));
    ptr[0] = nb_buckets;
    ptr[1] = nb_syms;
    ptr += 2;
    hash = ptr;
    memset(hash, 0, (nb_buckets + 1) * sizeof(int));
    ptr += nb_buckets + 1;
    sym = (Elf64_Sym *)s->data + 1;
    for(sym_index = 1; sym_index < nb_syms; sym_index++) {
        if ((((unsigned char) (sym->st_info)) >> 4) != 0) {
            h = elf_hash(strtab + sym->st_name) % nb_buckets;
            *ptr = hash[h];
            hash[h] = sym_index;
        } else {
            *ptr = 0;
        }
        ptr++;
        sym++;
    }
}
static int put_elf_sym(Section *s, Elf64_Addr value, unsigned long size,
    int info, int other, int shndx, const char *name)
{
    int name_offset, sym_index;
    int nbuckets, h;
    Elf64_Sym *sym;
    Section *hs;
    sym = section_ptr_add(s, sizeof(Elf64_Sym));
    if (name && name[0])
        name_offset = put_elf_str(s->link, name);
    else
        name_offset = 0;
    sym->st_name = name_offset;
    sym->st_value = value;
    sym->st_size = size;
    sym->st_info = info;
    sym->st_other = other;
    sym->st_shndx = shndx;
    sym_index = sym - (Elf64_Sym *)s->data;
    hs = s->hash;
    if (hs) {
        int *ptr, *base;
        ptr = section_ptr_add(hs, sizeof(int));
        base = (int *)hs->data;
        if ((((unsigned char) (info)) >> 4) != 0) {
            nbuckets = base[0];
            h = elf_hash((unsigned char *)s->link->data + name_offset) % nbuckets;
            *ptr = base[2 + h];
            base[2 + h] = sym_index;
            base[1]++;
            hs->nb_hashed_syms++;
            if (hs->nb_hashed_syms > 2 * nbuckets) {
                rebuild_hash(s, 2 * nbuckets);
            }
        } else {
            *ptr = 0;
            base[1]++;
        }
    }
    return sym_index;
}
static int find_elf_sym(Section *s, const char *name)
{
    Elf64_Sym *sym;
    Section *hs;
    int nbuckets, sym_index, h;
    const char *name1;
    hs = s->hash;
    if (!hs)
        return 0;
    nbuckets = ((int *)hs->data)[0];
    h = elf_hash((unsigned char *) name) % nbuckets;
    sym_index = ((int *)hs->data)[2 + h];
    while (sym_index != 0) {
        sym = &((Elf64_Sym *)s->data)[sym_index];
        name1 = (char *) s->link->data + sym->st_name;
        if (!strcmp(name, name1))
            return sym_index;
        sym_index = ((int *)hs->data)[2 + nbuckets + sym_index];
    }
    return 0;
}
static Elf64_Addr get_sym_addr(TCCState *s1, const char *name, int err, int forc)
{
    int sym_index;
    Elf64_Sym *sym;
    char buf[256];
    if (forc && s1->leading_underscore
        && !strchr(name, '@')
        ) {
        buf[0] = '_';
        pstrcpy(buf + 1, sizeof(buf) - 1, name);
        name = buf;
    }
    sym_index = find_elf_sym(s1->symtab, name);
    sym = &((Elf64_Sym *)s1->symtab->data)[sym_index];
    if (!sym_index || sym->st_shndx == 0) {
        if (err)
            (tcc_enter_state(s1),_tcc_error_noabort)("%s not defined", name);
        return (Elf64_Addr)-1;
    }
    return sym->st_value;
}
 void *tcc_get_symbol(TCCState *s, const char *name)
{
    Elf64_Addr addr = get_sym_addr(s, name, 0, 1);
    return addr == -1 ? ((void*)0) : (void*)(uintptr_t)addr;
}
 int tcc_add_symbol(TCCState *s1, const char *name, const void *val)
{
    pe_putimport(s1, 0, name, (uintptr_t)val);
    return 0;
}
static void list_elf_symbols(TCCState *s, void *ctx,
    void (*symbol_cb)(void *ctx, const char *name, const void *val))
{
    Elf64_Sym *sym;
    Section *symtab;
    int sym_index, end_sym;
    const char *name;
    unsigned char sym_vis, sym_bind;
    symtab = s->symtab;
    end_sym = symtab->data_offset / sizeof (Elf64_Sym);
    for (sym_index = 0; sym_index < end_sym; ++sym_index) {
        sym = &((Elf64_Sym *)symtab->data)[sym_index];
        if (sym->st_value) {
            name = (char *) symtab->link->data + sym->st_name;
            sym_bind = (((unsigned char) (sym->st_info)) >> 4);
            sym_vis = ((sym->st_other) & 0x03);
            if (sym_bind == 1 && sym_vis == 0)
                symbol_cb(ctx, name, (void*)(uintptr_t)sym->st_value);
        }
    }
}
 void tcc_list_symbols(TCCState *s, void *ctx,
    void (*symbol_cb)(void *ctx, const char *name, const void *val))
{
    list_elf_symbols(s, ctx, symbol_cb);
}
static int IS_BSS(TCCState *s1, int ndx)
{
    return ndx == 0xfff2
     || (ndx < s1->nb_sections
         && s1->sections[ndx]->sh_type == 8);
}
static int set_elf_sym(Section *s, Elf64_Addr value, unsigned long size,
                       int info, int other, int shndx, const char *name)
{
    TCCState *s1 = s->s1;
    Elf64_Sym *esym;
    int sym_bind, sym_index, sym_type, esym_bind;
    unsigned char sym_vis, esym_vis, new_vis;
    sym_bind = (((unsigned char) (info)) >> 4);
    sym_type = ((info) & 0xf);
    sym_vis = ((other) & 0x03);
    if (sym_bind != 0) {
        sym_index = find_elf_sym(s, name);
        if (!sym_index)
            goto do_def;
        esym = &((Elf64_Sym *)s->data)[sym_index];
        if (esym->st_value == value && esym->st_size == size && esym->st_info == info
            && esym->st_other == other && esym->st_shndx == shndx)
            return sym_index;
        if (esym->st_shndx != 0) {
            esym_bind = (((unsigned char) (esym->st_info)) >> 4);
            esym_vis = ((esym->st_other) & 0x03);
            if (esym_vis == 0) {
                new_vis = sym_vis;
            } else if (sym_vis == 0) {
                new_vis = esym_vis;
            } else {
                new_vis = (esym_vis < sym_vis) ? esym_vis : sym_vis;
            }
            esym->st_other = (esym->st_other & ~((-1) & 0x03))
                             | new_vis;
            if (shndx == 0) {
            } else if (sym_bind == 1 && esym_bind == 2) {
                goto do_patch;
            } else if (sym_bind == 2 && esym_bind == 1) {
            } else if (sym_bind == 2 && esym_bind == 2) {
            } else if (sym_vis == 2 || sym_vis == 1) {
            } else if (s->sh_flags & 0x40000000) {
            } else if (!IS_BSS(s1, shndx) && IS_BSS(s1, esym->st_shndx)) {
                goto do_patch;
            } else if (IS_BSS(s1, shndx)) {
	    } else if (esym->st_other & 0x04) {
		goto do_patch;
            } else {
                (tcc_enter_state(s1),_tcc_error_noabort)("link symbol '%s' defined twice", name);
            }
        } else {
            esym->st_other = other;
        do_patch:
            esym->st_info = ((((sym_bind)) << 4) + (((sym_type)) & 0xf));
            esym->st_shndx = shndx;
            esym->st_value = value;
            esym->st_size = size;
        }
    } else {
    do_def:
        sym_index = put_elf_sym(s, value, size,
                                ((((sym_bind)) << 4) + (((sym_type)) & 0xf)), other,
                                shndx, name);
    }
    return sym_index;
}
static void put_elf_reloca(Section *symtab, Section *s, unsigned long offset,
                            int type, int symbol, Elf64_Addr addend)
{
    TCCState *s1 = s->s1;
    char buf[256];
    Section *sr;
    Elf64_Rela *rel;
    sr = s->reloc;
    if (!sr) {
        snprintf(buf, sizeof(buf), ".rela%s", s->name);
        sr = new_section(s->s1, buf, 4, symtab->sh_flags);
        sr->sh_entsize = sizeof(Elf64_Rela);
        sr->link = symtab;
        sr->sh_info = s->sh_num;
        s->reloc = sr;
    }
    rel = section_ptr_add(sr, sizeof(Elf64_Rela));
    rel->r_offset = offset;
    rel->r_info = ((((Elf64_Xword) (symbol)) << 32) + (type));
    rel->r_addend = addend;
    if (4 != 4 && addend)
        (tcc_enter_state(s1),_tcc_error_noabort)("non-zero addend on REL architecture");
}
static void put_elf_reloc(Section *symtab, Section *s, unsigned long offset,
                           int type, int symbol)
{
    put_elf_reloca(symtab, s, offset, type, symbol, 0);
}
static struct sym_attr *get_sym_attr(TCCState *s1, int index, int alloc)
{
    int n;
    struct sym_attr *tab;
    if (index >= s1->nb_sym_attrs) {
        if (!alloc)
            return s1->sym_attrs;
        n = 1;
        while (index >= n)
            n *= 2;
        tab = tcc_realloc(s1->sym_attrs, n * sizeof(*s1->sym_attrs));
        s1->sym_attrs = tab;
        memset(s1->sym_attrs + s1->nb_sym_attrs, 0,
               (n - s1->nb_sym_attrs) * sizeof(*s1->sym_attrs));
        s1->nb_sym_attrs = n;
    }
    return &s1->sym_attrs[index];
}
static void update_relocs(TCCState *s1, Section *s, int *old_to_new_syms, int first_sym)
{
    int i, type, sym_index;
    Section *sr;
    Elf64_Rela *rel;
    for(i = 1; i < s1->nb_sections; i++) {
        sr = s1->sections[i];
        if (sr->sh_type == 4 && sr->link == s) {
            for (rel = (Elf64_Rela *) sr->data + 0; rel < (Elf64_Rela *) (sr->data + sr->data_offset); rel++) {
                sym_index = ((rel->r_info) >> 32);
                type = ((rel->r_info) & 0xffffffff);
                if ((sym_index -= first_sym) < 0)
                    continue;
                sym_index = old_to_new_syms[sym_index];
                rel->r_info = ((((Elf64_Xword) (sym_index)) << 32) + (type));
            }
        }
    }
}
static void sort_syms(TCCState *s1, Section *s)
{
    int *old_to_new_syms;
    Elf64_Sym *new_syms;
    int nb_syms, i;
    Elf64_Sym *p, *q;
    nb_syms = s->data_offset / sizeof(Elf64_Sym);
    new_syms = tcc_malloc(nb_syms * sizeof(Elf64_Sym));
    old_to_new_syms = tcc_malloc(nb_syms * sizeof(int));
    p = (Elf64_Sym *)s->data;
    q = new_syms;
    for(i = 0; i < nb_syms; i++) {
        if ((((unsigned char) (p->st_info)) >> 4) == 0) {
            old_to_new_syms[i] = q - new_syms;
            *q++ = *p;
        }
        p++;
    }
    if( s->sh_size )
        s->sh_info = q - new_syms;
    p = (Elf64_Sym *)s->data;
    for(i = 0; i < nb_syms; i++) {
        if ((((unsigned char) (p->st_info)) >> 4) != 0) {
            old_to_new_syms[i] = q - new_syms;
            *q++ = *p;
        }
        p++;
    }
    memcpy(s->data, new_syms, nb_syms * sizeof(Elf64_Sym));
    tcc_free(new_syms);
    update_relocs(s1, s, old_to_new_syms, 0);
    tcc_free(old_to_new_syms);
}
static void relocate_syms(TCCState *s1, Section *symtab, int do_resolve)
{
    Elf64_Sym *sym;
    int sym_bind, sh_num;
    const char *name;
    for (sym = (Elf64_Sym *) symtab->data + 1; sym < (Elf64_Sym *) (symtab->data + symtab->data_offset); sym++) {
        sh_num = sym->st_shndx;
        if (sh_num == 0) {
            if (do_resolve == 2)
                continue;
            name = (char *) s1->symtab->link->data + sym->st_name;
            if (do_resolve) {
            } else if (s1->dynsym && find_elf_sym(s1->dynsym, name))
                goto found;
            if (!strcmp(name, "_fp_hw"))
                goto found;
            sym_bind = (((unsigned char) (sym->st_info)) >> 4);
            if (sym_bind == 2)
                sym->st_value = 0;
            else
                (tcc_enter_state(s1),_tcc_error_noabort)("unresolved reference to '%s'", name);
        } else if (sh_num < 0xff00) {
            Section *sec = s1->sections[sym->st_shndx];
            sym->st_value += sec->sh_addr;
            if (do_resolve == 2 && (sec->sh_flags & (1 << 10)))
                sym->st_value -= s1->tls_start;
        }
    found: ;
    }
}
static void relocate_section(TCCState *s1, Section *s, Section *sr)
{
    Elf64_Rela *rel;
    Elf64_Sym *sym;
    int type, sym_index;
    unsigned char *ptr;
    Elf64_Addr tgt, addr;
    int is_dwarf = s->sh_num >= s1->dwlo && s->sh_num < s1->dwhi;
    s1->qrel = (Elf64_Rela *)sr->data;
    for (rel = (Elf64_Rela *) sr->data + 0; rel < (Elf64_Rela *) (sr->data + sr->data_offset); rel++) {
	if (s->data == ((void*)0))
	    continue;
        ptr = s->data + rel->r_offset;
        sym_index = ((rel->r_info) >> 32);
        sym = &((Elf64_Sym *)s1->symtab_section->data)[sym_index];
        type = ((rel->r_info) & 0xffffffff);
        tgt = sym->st_value;
        tgt += rel->r_addend;
        if (is_dwarf && type == 10
            && sym->st_shndx >= s1->dwlo && sym->st_shndx < s1->dwhi) {
            add32le(ptr, tgt - s1->sections[sym->st_shndx]->sh_addr);
            continue;
        }
        addr = s->sh_addr + rel->r_offset;
        relocate(s1, rel, type, ptr, addr, tgt);
    }
}
static void relocate_sections(TCCState *s1)
{
    int i;
    Section *s, *sr;
    for (i = 1; i < s1->nb_sections; ++i) {
        sr = s1->sections[i];
        if (sr->sh_type != 4)
            continue;
        s = s1->sections[sr->sh_info];
        if (s != s1->got
            || s1->static_link
            || s1->output_type == 1)
        {
            relocate_section(s1, s, sr);
        }
    }
}
static int set_global_sym(TCCState *s1, const char *name, Section *sec, Elf64_Addr offs)
{
    int shn = sec ? sec->sh_num : offs || !name ? 0xfff1 : 0;
    if (sec && offs == -1)
        offs = sec->data_offset;
    return set_elf_sym(s1->symtab_section, offs, 0,
        ((((name ? 1 : 0)) << 4) + (((0)) & 0xf)), 0, shn, name);
}
static void add_init_array_defines(TCCState *s1, const char *section_name)
{
    Section *s;
    Elf64_Addr end_offset;
    char buf[1024];
    s = have_section(s1, section_name);
    if (!s || !(s->sh_flags & (1 << 1))) {
        end_offset = 0;
        s = s1->text_section;
    } else {
        end_offset = s->data_offset;
    }
    snprintf(buf, sizeof(buf), "__%s_start", section_name + 1);
    set_global_sym(s1, buf, s, 0);
    snprintf(buf, sizeof(buf), "__%s_end", section_name + 1);
    set_global_sym(s1, buf, s, end_offset);
}
static void add_array (TCCState *s1, const char *sec, int c)
{
    Section *s;
    s = find_section(s1, sec);
    s->sh_flags = (1 << 1);
    s->sh_type = sec[1] == 'i' ? 14 : 15;
    put_elf_reloc (s1->symtab, s, s->data_offset, 1, c);
    section_ptr_add(s, 8);
}
static void set_local_sym(TCCState *s1, const char *name, Section *s, int offset)
{
    int c = find_elf_sym(s1->symtab, name);
    if (c) {
        Elf64_Sym *esym = (Elf64_Sym*)s1->symtab->data + c;
        esym->st_info = ((((0)) << 4) + (((0)) & 0xf));
        esym->st_value = offset;
        esym->st_shndx = s->sh_num;
    }
}
static void tcc_compile_string_no_debug(TCCState *s, const char *str)
{
    int save_do_debug = s->do_debug;
    int save_test_coverage = s->test_coverage;
    s->do_debug = 0;
    s->test_coverage = 0;
    tcc_compile_string(s, str);
    s->do_debug = save_do_debug;
    s->test_coverage = save_test_coverage;
}
static void tcc_tcov_add_file(TCCState *s1, const char *filename)
{
    CString cstr;
    void *ptr;
    char wd[1024];
    if (s1->tcov_section == ((void*)0))
        return;
    section_ptr_add(s1->tcov_section, 1);
    write32le (s1->tcov_section->data, s1->tcov_section->data_offset);
    cstr_new (&cstr);
    if (filename[0] == '/')
        cstr_printf (&cstr, "%s.tcov", filename);
    else {
        getcwd (wd, sizeof(wd));
        cstr_printf (&cstr, "%s/%s.tcov", wd, filename);
    }
    ptr = section_ptr_add(s1->tcov_section, cstr.size + 1);
    strcpy((char *)ptr, cstr.data);
    unlink((char *)ptr);
    cstr_free (&cstr);
    cstr_new(&cstr);
    cstr_printf(&cstr,
        "extern char *__tcov_data[];"
        "extern void __store_test_coverage ();"
        "__attribute__((destructor)) static void __tcov_exit() {"
        "__store_test_coverage(__tcov_data);"
        "}");
    tcc_compile_string_no_debug(s1, cstr.data);
    cstr_free(&cstr);
    set_local_sym(s1, &"___tcov_data"[!s1->leading_underscore], s1->tcov_section, 0);
}
static void set_linker_sym(TCCState *s1, const char *name, Section *sec, int f)
{
    int sym_index, esym_index, defined;
    Elf64_Sym *sym, *esym;
    sym_index = find_elf_sym(s1->symtab_section, name);
    sym = (Elf64_Sym *)s1->symtab_section->data + sym_index;
    esym_index = find_elf_sym(s1->dynsymtab_section, name);
    esym = (Elf64_Sym *)s1->dynsymtab_section->data + esym_index;
    defined = sym->st_shndx != 0
        || (esym->st_shndx != 0 && esym->st_size);
    switch (f) {
    case 1:
        if (!(sym_index || esym_index) || defined)
            break;
    case 0:
        if (defined) {
            (tcc_enter_state(s1),_tcc_warning)("linker symbol '%s' already defined", name);
            break;
        }
        sym_index = set_global_sym(s1, name, sec, -1);
        get_sym_attr(s1, sym_index, 1)->linker_sym = 1;
        break;
    default:
        if (get_sym_attr(s1, sym_index, 0)->linker_sym)
            sym->st_value = sec->data_offset;
    }
}
static void tcc_add_linker_symbols(TCCState *s1)
{
    char buf[1024];
    int i;
    Section *s;
    set_linker_sym(s1, "_etext", s1->text_section, 0);
    set_linker_sym(s1, "_edata", s1->data_section, 0);
    set_linker_sym(s1, "_end", s1->bss_section, 0);
    add_init_array_defines(s1, ".preinit_array");
    add_init_array_defines(s1, ".init_array");
    add_init_array_defines(s1, ".fini_array");
    for(i = 1; i < s1->nb_sections; i++) {
        s = s1->sections[i];
        if ((s->sh_flags & (1 << 1))
            && (s->sh_type == 1 || s->sh_type == 8
                || s->sh_type == 3)) {
            const char *p0, *p;
            p0 = s->name;
            if (*p0 == '.')
                ++p0;
            p = p0;
            for(;;) {
                int c = *p;
                if (!c)
                    break;
                if (!isid(c) && !isnum(c))
                    goto next_sec;
                p++;
            }
            snprintf(buf, sizeof(buf), "__start_%s", p0);
            set_global_sym(s1, buf, s, 0);
            snprintf(buf, sizeof(buf), "__stop_%s", p0);
            set_global_sym(s1, buf, s, -1);
        }
    next_sec: ;
    }
}
static void resolve_common_syms(TCCState *s1)
{
    Elf64_Sym *sym;
    for (sym = (Elf64_Sym *) s1->symtab_section->data + 1; sym < (Elf64_Sym *) (s1->symtab_section->data + s1->symtab_section->data_offset); sym++) {
        if (sym->st_shndx == 0xfff2 && sym->st_size) {
	    sym->st_value = section_add(s1->bss_section, sym->st_size,
					sym->st_value);
            sym->st_shndx = s1->bss_section->sh_num;
        }
    }
    if (s1->output_type != 4)
        tcc_add_linker_symbols(s1);
}
static int tcc_output_elf(TCCState *s1, FILE *f, int phnum, Elf64_Phdr *phdr)
{
    int i, shnum, offset, size, file_type;
    Section *s;
    Elf64_Ehdr ehdr;
    Elf64_Shdr shdr, *sh;
    file_type = s1->output_type;
    shnum = s1->nb_sections;
    memset(&ehdr, 0, sizeof(ehdr));
    if (phnum > 0) {
        ehdr.e_phentsize = sizeof(Elf64_Phdr);
        ehdr.e_phnum = phnum;
        ehdr.e_phoff = sizeof(Elf64_Ehdr);
    }
    ehdr.e_ident[0] = 0x7f;
    ehdr.e_ident[1] = 'E';
    ehdr.e_ident[2] = 'L';
    ehdr.e_ident[3] = 'F';
    ehdr.e_ident[4] = 2;
    ehdr.e_ident[5] = 1;
    ehdr.e_ident[6] = 1;
    if (file_type == 3) {
        ehdr.e_type = 1;
    } else {
        if (file_type & 4)
            ehdr.e_type = 3;
        else
            ehdr.e_type = 2;
        if (s1->elf_entryname)
            ehdr.e_entry = get_sym_addr(s1, s1->elf_entryname, 1, 0);
        else
            ehdr.e_entry = get_sym_addr(s1, "_start", !!(file_type & 2), 0);
        if (ehdr.e_entry == (Elf64_Addr)-1)
            ehdr.e_entry = s1->text_section->sh_addr;
        if (s1->nb_errors)
            return -1;
    }
    sort_syms(s1, s1->symtab);
    ehdr.e_machine = 62;
    ehdr.e_version = 1;
    ehdr.e_shoff = (sizeof(Elf64_Ehdr) + phnum * sizeof(Elf64_Phdr) + 3) & -4;
    ehdr.e_ehsize = sizeof(Elf64_Ehdr);
    ehdr.e_shentsize = sizeof(Elf64_Shdr);
    ehdr.e_shnum = shnum;
    ehdr.e_shstrndx = shnum - 1;
    offset = fwrite(&ehdr, 1, sizeof(Elf64_Ehdr), f);
    if (phdr)
        offset += fwrite(phdr, 1, phnum * sizeof(Elf64_Phdr), f);
    while (offset < ehdr.e_shoff) {
        fputc(0, f);
        offset++;
    }
    for(i = 0; i < shnum; i++) {
        sh = &shdr;
        memset(sh, 0, sizeof(Elf64_Shdr));
        if (i) {
            s = s1->sections[i];
            sh->sh_name = s->sh_name;
            sh->sh_type = s->sh_type;
            sh->sh_flags = s->sh_flags;
            sh->sh_entsize = s->sh_entsize;
            sh->sh_info = s->sh_info;
            if (s->link)
                sh->sh_link = s->link->sh_num;
            sh->sh_addralign = s->sh_addralign;
            sh->sh_addr = s->sh_addr;
            sh->sh_offset = s->sh_offset;
            sh->sh_size = s->sh_size;
        }
        offset += fwrite(sh, 1, sizeof(Elf64_Shdr), f);
    }
    for(i = 1; i < s1->nb_sections; i++) {
        s = s1->sections[i];
        if (s->sh_type != 8) {
            while (offset < s->sh_offset) {
                fputc(0, f);
                offset++;
            }
            size = s->sh_size;
            if (size)
                offset += fwrite(s->data, 1, size, f);
        }
    }
    return 0;
}
static int tcc_output_binary(TCCState *s1, FILE *f)
{
    Section *s;
    int i, offset, size;
    offset = 0;
    for(i=1;i<s1->nb_sections;i++) {
        s = s1->sections[i];
        if (s->sh_type != 8 &&
            (s->sh_flags & (1 << 1))) {
            while (offset < s->sh_offset) {
                fputc(0, f);
                offset++;
            }
            size = s->sh_size;
            fwrite(s->data, 1, size, f);
            offset += size;
        }
    }
    return 0;
}
static int tcc_write_elf_file(TCCState *s1, const char *filename, int phnum,
                              Elf64_Phdr *phdr)
{
    int fd, mode, file_type, ret;
    FILE *f;
    file_type = s1->output_type;
    if (file_type == 3)
        mode = 0666;
    else
        mode = 0777;
    unlink(filename);
    fd = open(filename, 1 | 0x0200 | 0x0400 | 0x10000, mode);
    if (fd < 0 || (f = fdopen(fd, "wb")) == ((void*)0))
        return (tcc_enter_state(s1),_tcc_error_noabort)("could not write '%s: %s'", filename, strerror((*__errno())));
    if (s1->verbose)
        printf("<- %s\n", filename);
    if (s1->output_format == 0)
        ret = tcc_output_elf(s1, f, phnum, phdr);
    else
        ret = tcc_output_binary(s1, f);
    fclose(f);
    return ret;
}
static void alloc_sec_names(TCCState *s1, int is_obj)
{
    int i;
    Section *s, *strsec;
    strsec = new_section(s1, ".shstrtab", 3, 0);
    put_elf_str(strsec, "");
    for(i = 1; i < s1->nb_sections; i++) {
        s = s1->sections[i];
        if (is_obj)
            s->sh_size = s->data_offset;
	if (s->sh_size || s == strsec || (s->sh_flags & (1 << 1)) || is_obj)
            s->sh_name = put_elf_str(strsec, s->name);
    }
    strsec->sh_size = strsec->data_offset;
}
static int elf_output_obj(TCCState *s1, const char *filename)
{
    Section *s;
    int i, ret, file_offset;
    alloc_sec_names(s1, 1);
    file_offset = (sizeof (Elf64_Ehdr) + 3) & -4;
    file_offset += s1->nb_sections * sizeof(Elf64_Shdr);
    for(i = 1; i < s1->nb_sections; i++) {
        s = s1->sections[i];
        file_offset = (file_offset + 15) & -16;
        s->sh_offset = file_offset;
        if (s->sh_type != 8)
            file_offset += s->sh_size;
    }
    ret = tcc_write_elf_file(s1, filename, 0, ((void*)0));
    return ret;
}
 int tcc_output_file(TCCState *s, const char *filename)
{
    s->nb_errors = 0;
    if (s->test_coverage)
        tcc_tcov_add_file(s, filename);
    if (s->output_type == 3)
        return elf_output_obj(s, filename);
    return  pe_output_file(s, filename);
}
static ssize_t full_read(int fd, void *buf, size_t count) {
    char *cbuf = buf;
    size_t rnum = 0;
    while (1) {
        ssize_t num = read(fd, cbuf, count-rnum);
        if (num < 0) return num;
        if (num == 0) return rnum;
        rnum += num;
        cbuf += num;
    }
}
static void *load_data(int fd, unsigned long file_offset, unsigned long size)
{
    void *data;
    data = tcc_malloc(size);
    lseek(fd, file_offset, 0);
    full_read(fd, data, size);
    return data;
}
typedef struct SectionMergeInfo {
    Section *s;
    unsigned long offset;
    uint8_t new_section;
    uint8_t link_once;
} SectionMergeInfo;
static int tcc_object_type(int fd, Elf64_Ehdr *h)
{
    int size = full_read(fd, h, sizeof *h);
    if (size == sizeof *h && 0 == memcmp(h, "\177ELF", 4)) {
        if (h->e_type == 1)
            return 1;
        if (h->e_type == 3)
            return 2;
    } else if (size >= 8) {
        if (0 == memcmp(h, "!<arch>\n", 8))
            return 3;
    }
    return 0;
}
static int tcc_load_object_file(TCCState *s1,
                                int fd, unsigned long file_offset)
{
    Elf64_Ehdr ehdr;
    Elf64_Shdr *shdr, *sh;
    unsigned long size, offset, offseti;
    int i, j, nb_syms, sym_index, ret, seencompressed;
    char *strsec, *strtab;
    int stab_index, stabstr_index;
    int *old_to_new_syms;
    char *sh_name, *name;
    SectionMergeInfo *sm_table, *sm;
    Elf64_Sym *sym, *symtab;
    Elf64_Rela *rel;
    Section *s;
    lseek(fd, file_offset, 0);
    if (tcc_object_type(fd, &ehdr) != 1)
        goto invalid;
    if (ehdr.e_ident[5] != 1 ||
        ehdr.e_machine != 62) {
invalid:
        return (tcc_enter_state(s1),_tcc_error_noabort)("invalid object file");
    }
    shdr = load_data(fd, file_offset + ehdr.e_shoff,
                     sizeof(Elf64_Shdr) * ehdr.e_shnum);
    sm_table = tcc_mallocz(sizeof(SectionMergeInfo) * ehdr.e_shnum);
    sh = &shdr[ehdr.e_shstrndx];
    strsec = load_data(fd, file_offset + sh->sh_offset, sh->sh_size);
    old_to_new_syms = ((void*)0);
    symtab = ((void*)0);
    strtab = ((void*)0);
    nb_syms = 0;
    seencompressed = 0;
    stab_index = stabstr_index = 0;
    ret = -1;
    for(i = 1; i < ehdr.e_shnum; i++) {
        sh = &shdr[i];
        if (sh->sh_type == 2) {
            if (symtab) {
                (tcc_enter_state(s1),_tcc_error_noabort)("object must contain only one symtab");
                goto the_end;
            }
            nb_syms = sh->sh_size / sizeof(Elf64_Sym);
            symtab = load_data(fd, file_offset + sh->sh_offset, sh->sh_size);
            sm_table[i].s = s1->symtab_section;
            sh = &shdr[sh->sh_link];
            strtab = load_data(fd, file_offset + sh->sh_offset, sh->sh_size);
        }
	if (sh->sh_flags & (1 << 11))
	    seencompressed = 1;
    }
    for(i = 1; i < ehdr.e_shnum; i++) {
        if (i == ehdr.e_shstrndx)
            continue;
        sh = &shdr[i];
	if (sh->sh_type == 4)
	  sh = &shdr[sh->sh_info];
        sh_name = strsec + sh->sh_name;
        if (0 == strncmp(sh_name, ".debug_", 7)
         || 0 == strncmp(sh_name, ".stab", 5)) {
	    if (!s1->do_debug || seencompressed)
	        continue;
        } else if (0 == strncmp(sh_name, ".eh_frame", 9)) {
            if (((void*)0) == s1->eh_frame_section)
                continue;
        } else
        if (sh->sh_type != 1 &&
            sh->sh_type != 7 &&
            sh->sh_type != 8 &&
            sh->sh_type != 16 &&
            sh->sh_type != 14 &&
            sh->sh_type != 15
            )
            continue;
	sh = &shdr[i];
        sh_name = strsec + sh->sh_name;
        if (sh->sh_addralign < 1)
            sh->sh_addralign = 1;
        for(j = 1; j < s1->nb_sections;j++) {
            s = s1->sections[j];
            if (strcmp(s->name, sh_name))
                continue;
            if (sh->sh_type != s->sh_type
                && strcmp (s->name, ".eh_frame")
                && strcmp (s->name, ".note.GNU-stack")
                && (sh->sh_type != 8 || s->sh_type != 1)
                ) {
                (tcc_enter_state(s1),_tcc_error_noabort)("section type conflict: %s %02x <> %02x", s->name, sh->sh_type, s->sh_type);
                goto the_end;
            }
            if (!strncmp(sh_name, ".gnu.linkonce", 13)) {
                sm_table[i].link_once = 1;
                goto next;
            }
            if (s1->stab_section) {
                if (s == s1->stab_section)
                    stab_index = i;
                if (s == s1->stab_section->link)
                    stabstr_index = i;
            }
            goto found;
        }
        s = new_section(s1, sh_name, sh->sh_type, sh->sh_flags & ~(1 << 9));
        s->sh_addralign = sh->sh_addralign;
        s->sh_entsize = sh->sh_entsize;
        sm_table[i].new_section = 1;
    found:
        size = sh->sh_size;
        offset = section_add(s, size, sh->sh_addralign);
        if (sh->sh_addralign > s->sh_addralign)
            s->sh_addralign = sh->sh_addralign;
        sm_table[i].offset = offset;
        sm_table[i].s = s;
        if (sh->sh_type != 8 && size) {
            unsigned char *ptr;
            lseek(fd, file_offset + sh->sh_offset, 0);
            ptr = s->data + offset;
            full_read(fd, ptr, size);
        }
        if (!strcmp(sh_name, ".note.GNU-stack"))
            s1->seen_execstack |=
                (1 << 1) | (s->sh_flags & ((1 << 0)|(1 << 2)));
    next: ;
    }
    if (stab_index && stabstr_index) {
        Stab_Sym *a, *b;
        unsigned o;
        s = sm_table[stab_index].s;
        a = (Stab_Sym *)(s->data + sm_table[stab_index].offset);
        b = (Stab_Sym *)(s->data + s->data_offset);
        o = sm_table[stabstr_index].offset;
        while (a < b) {
            if (a->n_strx)
                a->n_strx += o;
            a++;
        }
    }
    for(i = 1; i < ehdr.e_shnum; i++) {
        s = sm_table[i].s;
        if (!s || !sm_table[i].new_section)
            continue;
        sh = &shdr[i];
        if (sh->sh_link > 0)
            s->link = sm_table[sh->sh_link].s;
        if (sh->sh_type == 4) {
            s->sh_info = sm_table[sh->sh_info].s->sh_num;
            s1->sections[s->sh_info]->reloc = s;
        }
    }
    if (!symtab)
        goto done;
    old_to_new_syms = tcc_mallocz(nb_syms * sizeof(int));
    sym = symtab + 1;
    for(i = 1; i < nb_syms; i++, sym++) {
        if (sym->st_shndx != 0 &&
            sym->st_shndx < 0xff00) {
            sm = &sm_table[sym->st_shndx];
            if (sm->link_once) {
                if ((((unsigned char) (sym->st_info)) >> 4) != 0) {
                    name = strtab + sym->st_name;
                    sym_index = find_elf_sym(s1->symtab_section, name);
                    if (sym_index)
                        old_to_new_syms[i] = sym_index;
                }
                continue;
            }
            if (!sm->s)
                continue;
            sym->st_shndx = sm->s->sh_num;
            sym->st_value += sm->offset;
        }
        name = strtab + sym->st_name;
        sym_index = set_elf_sym(s1->symtab_section, sym->st_value, sym->st_size,
                                sym->st_info, sym->st_other,
                                sym->st_shndx, name);
        old_to_new_syms[i] = sym_index;
    }
    for(i = 1; i < ehdr.e_shnum; i++) {
        s = sm_table[i].s;
        if (!s)
            continue;
        sh = &shdr[i];
        offset = sm_table[i].offset;
        size = sh->sh_size;
        switch(s->sh_type) {
        case 4:
            offseti = sm_table[sh->sh_info].offset;
	    for (rel = (Elf64_Rela *) s->data + (offset / sizeof(*rel));
		 rel < (Elf64_Rela *) s->data + ((offset + size) / sizeof(*rel));
		 rel++) {
                int type;
                unsigned sym_index;
                type = ((rel->r_info) & 0xffffffff);
                sym_index = ((rel->r_info) >> 32);
                if (sym_index >= nb_syms)
                    goto invalid_reloc;
                sym_index = old_to_new_syms[sym_index];
                if (!sym_index && !sm_table[sh->sh_info].link_once
                   ) {
                invalid_reloc:
                    (tcc_enter_state(s1),_tcc_error_noabort)("Invalid relocation entry [%2d] '%s' @ %.8x",
                        i, strsec + sh->sh_name, (int)rel->r_offset);
                    goto the_end;
                }
                rel->r_info = ((((Elf64_Xword) (sym_index)) << 32) + (type));
                rel->r_offset += offseti;
            }
            break;
        default:
            break;
        }
    }
 done:
    ret = !s1->nb_errors - 1;
 the_end:
    tcc_free(symtab);
    tcc_free(strtab);
    tcc_free(old_to_new_syms);
    tcc_free(sm_table);
    tcc_free(strsec);
    tcc_free(shdr);
    return ret;
}
typedef struct ArchiveHeader {
    char ar_name[16];
    char ar_date[12];
    char ar_uid[6];
    char ar_gid[6];
    char ar_mode[8];
    char ar_size[10];
    char ar_fmag[2];
} ArchiveHeader;
static unsigned long long get_be(const uint8_t *b, int n)
{
    unsigned long long ret = 0;
    while (n)
        ret = (ret << 8) | *b++, --n;
    return ret;
}
static int read_ar_header(int fd, int offset, ArchiveHeader *hdr)
{
    char *p, *e;
    int len;
    lseek(fd, offset, 0);
    len = full_read(fd, hdr, sizeof(ArchiveHeader));
    if (len != sizeof(ArchiveHeader))
        return len ? -1 : 0;
    if (memcmp(hdr->ar_fmag, "`\n", sizeof hdr->ar_fmag))
        return -1;
    p = hdr->ar_name;
    for (e = p + sizeof hdr->ar_name; e > p && e[-1] == ' ';)
        --e;
    *e = '\0';
    hdr->ar_size[sizeof hdr->ar_size-1] = 0;
    return len;
}
static int tcc_load_alacarte(TCCState *s1, int fd, int size, int entrysize)
{
    int i, bound, nsyms, sym_index, len, ret = -1;
    unsigned long long off;
    uint8_t *data;
    const char *ar_names, *p;
    const uint8_t *ar_index;
    Elf64_Sym *sym;
    ArchiveHeader hdr;
    data = tcc_malloc(size);
    if (full_read(fd, data, size) != size)
        goto invalid;
    nsyms = get_be(data, entrysize);
    ar_index = data + entrysize;
    ar_names = (char *) ar_index + nsyms * entrysize;
    do {
        bound = 0;
        for (p = ar_names, i = 0; i < nsyms; i++, p += strlen(p)+1) {
            Section *s = s1->symtab_section;
            sym_index = find_elf_sym(s, p);
            if (!sym_index)
                continue;
            sym = &((Elf64_Sym *)s->data)[sym_index];
            if(sym->st_shndx != 0)
                continue;
            off = get_be(ar_index + i * entrysize, entrysize);
            len = read_ar_header(fd, off, &hdr);
            if (len <= 0 || memcmp(hdr.ar_fmag, "`\n", 2)) {
        invalid:
                (tcc_enter_state(s1),_tcc_error_noabort)("invalid archive");
                goto the_end;
            }
            off += len;
            if (s1->verbose == 2)
                printf("   -> %s\n", hdr.ar_name);
            if (tcc_load_object_file(s1, fd, off) < 0)
                goto the_end;
            ++bound;
        }
    } while(bound);
    ret = 0;
 the_end:
    tcc_free(data);
    return ret;
}
static int tcc_load_archive(TCCState *s1, int fd, int alacarte)
{
    ArchiveHeader hdr;
    int size, len;
    unsigned long file_offset;
    Elf64_Ehdr ehdr;
    file_offset = sizeof "!<arch>\n" - 1;
    for(;;) {
        len = read_ar_header(fd, file_offset, &hdr);
        if (len == 0)
            return 0;
        if (len < 0)
            return (tcc_enter_state(s1),_tcc_error_noabort)("invalid archive");
        file_offset += len;
        size = strtol(hdr.ar_size, ((void*)0), 0);
        if (alacarte) {
            if (!strcmp(hdr.ar_name, "/"))
                return tcc_load_alacarte(s1, fd, size, 4);
            if (!strcmp(hdr.ar_name, "/SYM64/"))
                return tcc_load_alacarte(s1, fd, size, 8);
        } else if (tcc_object_type(fd, &ehdr) == 1) {
            if (s1->verbose == 2)
                printf("   -> %s\n", hdr.ar_name);
            if (tcc_load_object_file(s1, fd, file_offset) < 0)
                return -1;
        }
        file_offset = (file_offset + size + 1) & ~1;
    }
}
void __assert (const char *, int, const char *)
	    ;
void __assert_func (const char *, int, const char *, const char *)
	    ;
static const char * const target_machine_defs =
    "__x86_64__\0"
    "__x86_64\0"
    "__amd64__\0"
    ;
static const int reg_classes[25] = {
      0x0001 | 0x0004,
      0x0001 | 0x0010,
      0x0001 | 0x0008,
    0,
    0,
    0,
    0x0020,
    0x0040,
    0x0100,
    0x0200,
    0x0400,
    0x0800,
    0,
    0,
    0,
    0,
      0x0002 | 0x1000,
      0x0002 | 0x2000,
      0x0002 | 0x4000,
      0x0002 | 0x8000,
      0x0002 | 0x10000,
      0x0002 | 0x20000,
    0x40000,
    0x80000,
      0x0080
};
static unsigned long func_sub_sp_offset;
static int func_ret_sub;
static int func_scratch, func_alloca;
static void g(int c)
{
    int ind1;
    if (nocode_wanted)
        return;
    ind1 = ind + 1;
    if (ind1 > tcc_state->cur_text_section->data_allocated)
        section_realloc(tcc_state->cur_text_section, ind1);
    tcc_state->cur_text_section->data[ind] = c;
    ind = ind1;
}
static void o(unsigned int c)
{
    while (c) {
        g(c);
        c = c >> 8;
    }
}
static void gen_le16(int v)
{
    g(v);
    g(v >> 8);
}
static void gen_le32(int c)
{
    g(c);
    g(c >> 8);
    g(c >> 16);
    g(c >> 24);
}
static void gen_le64(int64_t c)
{
    g(c);
    g(c >> 8);
    g(c >> 16);
    g(c >> 24);
    g(c >> 32);
    g(c >> 40);
    g(c >> 48);
    g(c >> 56);
}
static void orex(int ll, int r, int r2, int b)
{
    if ((r & 0x003f) >= 0x0030)
        r = 0;
    if ((r2 & 0x003f) >= 0x0030)
        r2 = 0;
    if (ll || (((r) >> 3) & 1) || (((r2) >> 3) & 1)) {
        if ((b & 0xff) == 0x66)
            o(0x66), b >>= 8;
        o(0x40 | (((r) >> 3) & 1) | ((((r2) >> 3) & 1) << 2) | (ll << 3));
    }
    o(b);
}
static void gsym_addr(int t, int a)
{
    while (t) {
        unsigned char *ptr = tcc_state->cur_text_section->data + t;
        uint32_t n = read32le(ptr);
        write32le(ptr, a < 0 ? -a : a - t - 4);
        t = n;
    }
}
static int is64_type(int t)
{
    return ((t & 0x000f) == 5 ||
            (t & 0x000f) == 6 ||
            (t & 0x000f) == 4);
}
static int oad(int c, int s)
{
    int t;
    if (nocode_wanted)
        return s;
    o(c);
    t = ind;
    gen_le32(s);
    return t;
}
static void gen_addr32(int r, Sym *sym, int c)
{
    if (r & 0x0200)
        greloca(tcc_state->cur_text_section, sym, ind, 11, c), c=0;
    gen_le32(c);
}
static void gen_addrpc32(int r, Sym *sym, int c)
{
    if (r & 0x0200)
        greloca(tcc_state->cur_text_section, sym, ind, 2, c-4), c=4;
    gen_le32(c-4);
}
static void gen_gotpcrel(int r, Sym *sym, int c)
{
    _tcc_error("internal error: no GOT on PE: %s %x %x | %02x %02x %02x\n",
        get_tok_str(sym->v, ((void*)0)), c, r,
        tcc_state->cur_text_section->data[ind-3],
        tcc_state->cur_text_section->data[ind-2],
        tcc_state->cur_text_section->data[ind-1]
        );
    greloca(tcc_state->cur_text_section, sym, ind, 9, -4);
    gen_le32(0);
    if (c) {
        orex(1, r, 0, 0x81);
        o(0xc0 + ((r) & 7));
        gen_le32(c);
    }
}
static void gen_modrm_impl(int opcode, int ll, int op_reg_0, int r, Sym *sym, int c)
{
    int op_reg = ((op_reg_0) & 7) << 3;
    if ((r & 0x0200) && (sym->type.t & 0x00010000)) {
        Sym *s2 = external_global_sym(TOK___tls_index, &int_type);
        r = get_reg(0x0001);
        gen_modrm_impl(0x8B, 0,  r, 0x0200|0x0030, s2, 0);
        o(0x03e0c148 | r << 16);
        o(0x4865), oad(0x250403 | r << 11, 11*8);
        gen_modrm_impl(0x8B, 1, r, r | 0x0100, 0, 0);
        orex(ll, r, op_reg_0, opcode), oad(0x80 | op_reg | r, 0);
        greloca(tcc_state->cur_text_section, sym, ind - 4, 23, c);
        return;
    }
    orex(ll, r, op_reg_0, opcode);
    if ((r & 0x003f) == 0x0030) {
	if (!(r & 0x0200)) {
	    o(0x04 | op_reg);
	    oad(0x25, c);
	} else {
	    o(0x05 | op_reg);
	    if (op_reg_0 & TREG_MEM) {
		gen_gotpcrel(r, sym, c);
	    } else {
		gen_addrpc32(r, sym, c);
	    }
	}
    } else if ((r & 0x003f) == 0x0032) {
        if (c == (signed char)c) {
            o(0x45 | op_reg);
            g(c);
        } else {
            oad(0x85 | op_reg, c);
        }
    } else if ((r & TREG_MEM) && c) {
        g(0x80 | op_reg | ((r) & 7));
        gen_le32(c);
    } else if (r & 0x0100) {
        g(0x00 | op_reg | ((r) & 7));
    } else {
        g(0xc0 | op_reg | ((r) & 7));
    }
}
static void gen_modrm64(int opcode, int op_reg, int r, Sym *sym, int c)
{
    gen_modrm_impl(opcode, 1, op_reg, r, sym, c);
}
static void gen_modrm32(int opcode, int op_reg, int r, Sym *sym, int c)
{
    gen_modrm_impl(opcode, 0, op_reg, r, sym, c);
}
void load(int r, SValue *sv)
{
    int v, t, ft, fc, fr;
    SValue v1;
    fr = sv->r;
    ft = sv->type.t & ~(0x0020|(0x0100 | 0x0200));
    fc = sv->c.i;
    if (fc != sv->c.i && (fr & 0x0200))
      _tcc_error("64 bit addend in load");
    v = fr & 0x003f;
    if (fr & 0x0100) {
        int b, ll;
        if (v == 0x0031) {
            v1.type.t = 5;
            v1.r = 0x0032 | 0x0100;
            v1.c.i = fc;
	    v1.sym = ((void*)0);
            fr = r;
            if (!(reg_classes[fr] & (0x0001|0x0800)))
                fr = get_reg(0x0001);
            load(fr, &v1);
            fr |= 0x0100;
        }
	if (fc != sv->c.i) {
	    v1.type.t = 4;
	    v1.r = 0x0030;
	    v1.c.i = sv->c.i;
	    v1.sym = ((void*)0);
	    fr = r;
	    if (!(reg_classes[fr] & (0x0001|0x0800)))
	        fr = get_reg(0x0001);
	    load(fr, &v1);
	    fc = 0;
	}
        ll = 0;
	if ((ft & 0x000f) == 7) {
	    int align;
	    switch (type_size(&sv->type, &align)) {
		case 1: ft = 1; break;
		case 2: ft = 2; break;
		case 4: ft = 3; break;
		case 8: ft = 4; break;
		default:
		    _tcc_error("invalid aggregate type for register load");
		    break;
	    }
	}
        if ((ft & 0x000f) == 8) {
            b = 0x6e0f66;
            r = ((r) & 7);
        } else if ((ft & 0x000f) == 9) {
            b = 0x7e0ff3;
            r = ((r) & 7);
        } else if ((ft & 0x000f) == 10) {
            b = 0xdb, r = 5;
        } else if ((ft & (~((0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000)|(((1U << (6+6)) - 1) << 20 | 0x0080)))) == 1 || (ft & (~((0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000)|(((1U << (6+6)) - 1) << 20 | 0x0080)))) == 11) {
            b = 0xbe0f;
        } else if ((ft & (~((0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000)|(((1U << (6+6)) - 1) << 20 | 0x0080)))) == (1 | 0x0010)) {
            b = 0xb60f;
        } else if ((ft & (~((0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000)|(((1U << (6+6)) - 1) << 20 | 0x0080)))) == 2) {
            b = 0xbf0f;
        } else if ((ft & (~((0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000)|(((1U << (6+6)) - 1) << 20 | 0x0080)))) == (2 | 0x0010)) {
            b = 0xb70f;
        } else if ((ft & (~((0x00001000 | 0x00002000 | 0x00004000 | 0x00008000 | 0x00010000)|(((1U << (6+6)) - 1) << 20 | 0x0080)))) == (0)) {
            return;
        } else {
            ((((ft & 0x000f) == 3) || ((ft & 0x000f) == 4) || ((ft & 0x000f) == 5) || ((ft & 0x000f) == 6)) ? (void)0 : __assert_func ("x86_64-gen.c", 478, ((void*)0), "((ft & VT_BTYPE) == VT_INT) || ((ft & VT_BTYPE) == VT_LLONG) || ((ft & VT_BTYPE) == VT_PTR) || ((ft & VT_BTYPE) == VT_FUNC)"));
            ll = is64_type(ft);
            b = 0x8b;
        }
        gen_modrm_impl(b, ll, r, fr, sv->sym, fc);
    } else {
        if (v == 0x0030) {
            if (fr & 0x0200) {
                gen_modrm64(0x8d, r, fr, sv->sym, fc);
            } else if (is64_type(ft)) {
                if (sv->c.i >> 32) {
                    orex(1,r,0, 0xb8 + ((r) & 7));
                    gen_le64(sv->c.i);
                } else if (sv->c.i > 0) {
                    orex(0,r,0, 0xb8 + ((r) & 7));
                    gen_le32(sv->c.i);
                } else {
                    orex(0, r, r, 0x31);
                    o(0xc0 + ((r) & 7) * 9);
                }
            } else {
                orex(0,r,0, 0xb8 + ((r) & 7));
                gen_le32(fc);
            }
        } else if (v == 0x0032) {
            gen_modrm64(0x8d, r, 0x0032, sv->sym, fc);
        } else if (v == 0x0033) {
	    if (fc & 0x100)
	      {
                v = vtop->cmp_r;
                fc &= ~0x100;
                orex(0, r, 0, 0xb0 + ((r) & 7));
                g(v ^ fc ^ (v == 0x95));
                o(0x037a + ((((r) >> 3) & 1) << 8));
              }
            orex(0,r,0, 0x0f);
            o(fc);
            o(0xc0 + ((r) & 7));
            orex(0,r,0, 0x0f);
            o(0xc0b6 + ((r) & 7) * 0x900);
        } else if (v == 0x0034 || v == 0x0035) {
            t = v & 1;
            orex(0,r,0,0);
            oad(0xb8 + ((r) & 7), t);
            o(0x05eb + ((((r) >> 3) & 1) << 8));
            gsym(fc);
            orex(0,r,0,0);
            oad(0xb8 + ((r) & 7), t ^ 1);
        } else if (v != r) {
            if ((r >= TREG_XMM0) && (r <= TREG_XMM7)) {
                if (v == TREG_ST0) {
                    o(0xf0245cdd);
                    o(0x100ff2);
                    o(0x44 + ((r) & 7)*8);
                    o(0xf024);
                } else {
                    (((v >= TREG_XMM0) && (v <= TREG_XMM7)) ? (void)0 : __assert_func ("x86_64-gen.c", 563, ((void*)0), "(v >= TREG_XMM0) && (v <= TREG_XMM7)"));
                    if ((ft & 0x000f) == 8) {
                        o(0x100ff3);
                    } else {
                        (((ft & 0x000f) == 9) ? (void)0 : __assert_func ("x86_64-gen.c", 567, ((void*)0), "(ft & VT_BTYPE) == VT_DOUBLE"));
                        o(0x100ff2);
                    }
                    o(0xc0 + ((v) & 7) + ((r) & 7)*8);
                }
            } else if (r == TREG_ST0) {
                (((v >= TREG_XMM0) && (v <= TREG_XMM7)) ? (void)0 : __assert_func ("x86_64-gen.c", 573, ((void*)0), "(v >= TREG_XMM0) && (v <= TREG_XMM7)"));
                o(0x110ff2);
                o(0x44 + ((r) & 7)*8);
                o(0xf024);
                o(0xf02444dd);
            } else {
                orex(is64_type(ft), r, v, 0x89);
                o(0xc0 + ((r) & 7) + ((v) & 7) * 8);
            }
        }
    }
}
void store(int r, SValue *v)
{
    int fr, bt, fc;
    int opc = 0, ll = 0;
    fr = v->r;
    fc = v->c.i;
    if (fc != v->c.i && (fr & 0x0200))
        _tcc_error("64 bit addend in store");
    bt = v->type.t & 0x000f;
    if (bt == 8) {
        opc = 0x7e0f66;
        r = ((r) & 7);
    } else if (bt == 9) {
        opc = 0xd60f66;
        r = ((r) & 7);
    } else if (bt == 10) {
        o(0xc0d9);
        opc = 0xdb;
        r = 7;
    } else if (bt == 1 || bt == 11) {
        opc = 0x88;
    } else {
        opc = 0x89;
        if (bt == 2)
            opc = 0x8966;
        else if (is64_type(bt))
            ll = 1;
    }
    gen_modrm_impl(opc, ll, r, fr, v->sym, fc);
}
static void gcall_or_jmp(int is_jmp)
{
    int r;
    if ((vtop->r & (0x003f | 0x0100)) == 0x0030 &&
	((vtop->r & 0x0200) && (vtop->c.i-4) == (int)(vtop->c.i-4))) {
        greloca(tcc_state->cur_text_section, vtop->sym, ind + 1, 4, (int)(vtop->c.i-4));
        oad(0xe8 + is_jmp, 0);
    } else {
        r = TREG_R11;
        load(r, vtop);
        o(0x41);
        o(0xff);
        o(0xd0 + ((r) & 7) + (is_jmp << 4));
    }
}
static const uint8_t arg_regs[4] = {
    TREG_RCX, TREG_RDX, TREG_R8, TREG_R9
};
static int arg_prepare_reg(int idx) {
  if (idx == 0 || idx == 1)
      return idx + 10;
  else
      return idx >= 0 && idx < 4 ? arg_regs[idx] : 0;
}
static void gen_offs_sp(int b, int r, int d)
{
    orex(1,0,r & 0x100 ? 0 : r, b);
    if (d == (signed char)d) {
        o(0x2444 | (((r) & 7) << 3));
        g(d);
    } else {
        o(0x2484 | (((r) & 7) << 3));
        gen_le32(d);
    }
}
static int using_regs(int size)
{
    return !(size > 8 || (size & (size - 1)));
}
static int gfunc_sret(CType *vt, int variadic, CType *ret, int *ret_align, int *regsize)
{
    int size, align;
    *ret_align = 1;
    *regsize = 8;
    size = type_size(vt, &align);
    if (!using_regs(size))
        return 0;
    if (size == 8)
        ret->t = 4;
    else if (size == 4)
        ret->t = 3;
    else if (size == 2)
        ret->t = 2;
    else
        ret->t = 1;
    ret->ref = ((void*)0);
    return 1;
}
static int is_sse_float(int t) {
    int bt;
    bt = t & 0x000f;
    return bt == 9 || bt == 8;
}
static int gfunc_arg_size(CType *type) {
    int align;
    if (type->t & (0x0040|0x0080))
        return 8;
    return type_size(type, &align);
}
void gfunc_call(int nb_args)
{
    int size, r, args_size, i, d, bt, struct_size;
    int arg;
    save_regs(nb_args);
    args_size = (nb_args < 4 ? 4 : nb_args) * 8;
    arg = nb_args;
    struct_size = args_size;
    for(i = 0; i < nb_args; i++) {
        SValue *sv;
        --arg;
        sv = &vtop[-i];
        bt = (sv->type.t & 0x000f);
        size = gfunc_arg_size(&sv->type);
        if (using_regs(size))
            continue;
        if (bt == 7) {
            size = (size + 15) & ~15;
            r = get_reg(0x0001);
            gen_offs_sp(0x8d, r, struct_size);
            struct_size += size;
            vset(&sv->type, r | 0x0100, 0);
            vpushv(sv);
            vstore();
            --vtop;
        } else if (bt == 10) {
            gv(0x0080);
            gen_offs_sp(0xdb, 0x107, struct_size);
            struct_size += 16;
        }
    }
    if (func_scratch < struct_size)
        func_scratch = struct_size;
    arg = nb_args;
    struct_size = args_size;
    for(i = 0; i < nb_args; i++) {
        --arg;
        bt = (vtop->type.t & 0x000f);
        size = gfunc_arg_size(&vtop->type);
        if (!using_regs(size)) {
            size = (size + 15) & ~15;
            if (arg >= 4) {
                d = get_reg(0x0001);
                gen_offs_sp(0x8d, d, struct_size);
                gen_offs_sp(0x89, d, arg*8);
            } else {
                d = arg_prepare_reg(arg);
                gen_offs_sp(0x8d, d, struct_size);
            }
            struct_size += size;
        } else {
            if (is_sse_float(vtop->type.t)) {
		if (tcc_state->nosse)
		  _tcc_error("SSE disabled");
                if (arg >= 4) {
                    gv(0x1000);
                    gen_offs_sp(0xd60f66, 0x100, arg*8);
                } else {
                    gv(0x1000 << arg);
                    d = arg_prepare_reg(arg);
                    o(0x66);
                    orex(1,d,0, 0x7e0f);
                    o(0xc0 + arg*8 + ((d) & 7));
                }
            } else {
                if (bt == 7) {
                    vtop->type.ref = ((void*)0);
                    vtop->type.t = size > 4 ? 4 : size > 2 ? 3
                        : size > 1 ? 2 : 1;
                }
                r = gv(0x0001);
                if (arg >= 4) {
                    gen_offs_sp(0x89, r, arg*8);
                } else {
                    d = arg_prepare_reg(arg);
                    orex(1,d,r,0x89);
                    o(0xc0 + ((r) & 7) * 8 + ((d) & 7));
                }
            }
        }
        vtop--;
    }
    if (nb_args > 0) {
        o(0xd1894c);
        if (nb_args > 1) {
            o(0xda894c);
        }
    }
    gcall_or_jmp(0);
    if ((vtop->r & 0x0200) && vtop->sym->v == TOK_alloca) {
        o(0x48); func_alloca = oad(0x05, func_alloca);
    }
    vtop--;
}
void gfunc_prolog(Sym *func_sym)
{
    CType *func_type = &func_sym->type;
    int addr, reg_param_index, bt, size;
    Sym *sym;
    CType *type;
    func_ret_sub = 0;
    func_scratch = 32;
    func_alloca = 0;
    loc = 0;
    addr = 8 * 2;
    ind += 11;
    func_sub_sp_offset = ind;
    reg_param_index = 0;
    sym = func_type->ref;
    size = gfunc_arg_size(&func_vt);
    if (!using_regs(size)) {
        gen_modrm64(0x89, arg_regs[reg_param_index], 0x0032, ((void*)0), addr);
        func_vc = addr;
        reg_param_index++;
        addr += 8;
    }
    while ((sym = sym->next) != ((void*)0)) {
        type = &sym->type;
        bt = type->t & 0x000f;
        size = gfunc_arg_size(type);
        if (!using_regs(size)) {
            if (reg_param_index < 4) {
                gen_modrm64(0x89, arg_regs[reg_param_index], 0x0032, ((void*)0), addr);
            }
            gfunc_set_param(sym, addr, 1);
        } else {
            if (reg_param_index < 4) {
                if ((bt == 8) || (bt == 9)) {
		    if (tcc_state->nosse)
		      _tcc_error("SSE disabled");
                    gen_modrm32(0xd60f66, reg_param_index, 0x0032, ((void*)0), addr);
                } else {
                    gen_modrm64(0x89, arg_regs[reg_param_index], 0x0032, ((void*)0), addr);
                }
            }
            gfunc_set_param(sym, addr, 0);
        }
        addr += 8;
        reg_param_index++;
    }
    while (reg_param_index < 4) {
        if (func_var) {
            gen_modrm64(0x89, arg_regs[reg_param_index], 0x0032, ((void*)0), addr);
            addr += 8;
        }
        reg_param_index++;
    }
}
void gfunc_epilog(void)
{
    int v, start;
    func_scratch = (func_scratch + 15) & -16;
    loc = (loc & -16) - func_scratch;
    o(0xc9);
    if (func_ret_sub == 0) {
        o(0xc3);
    } else {
        o(0xc2);
        g(func_ret_sub);
        g(func_ret_sub >> 8);
    }
    v = -loc;
    start = func_sub_sp_offset - 11;
    tcc_state->cur_text_section->data_offset = ind;
    pe_add_unwind_data(start, ind, v);
    ind = start;
    if (v >= 4096) {
        Sym *sym = external_helper_sym(TOK___chkstk);
        oad(0xb8, v);
        oad(0xe8, 0);
        greloca(tcc_state->cur_text_section, sym, ind-4, 4, -4);
        o(0x90);
    } else {
        o(0xe5894855);
        o(0xec8148);
        gen_le32(v);
    }
    ind = tcc_state->cur_text_section->data_offset;
    gsym_addr(func_alloca, -func_scratch);
}
static void gen_fill_nops(int bytes)
{
    while (bytes--)
      g(0x90);
}
int gjmp(int t)
{
    return oad(0xe9,t);
}
void gjmp_addr(int a)
{
    int r;
    r = a - ind - 2;
    if (r == (signed char)r) {
        g(0xeb);
        g(r);
    } else {
        oad(0xe9, a - ind - 5);
    }
}
static int gjmp_append(int n, int t)
{
    void *p;
    if (n) {
        uint32_t n1 = n, n2;
        while ((n2 = read32le(p = tcc_state->cur_text_section->data + n1)))
            n1 = n2;
        write32le(p, t);
        t = n;
    }
    return t;
}
static int gjmp_cond(int op, int t)
{
        if (op & 0x100)
	  {
            int v = vtop->cmp_r;
            op &= ~0x100;
            if (op ^ v ^ (v != 0x95))
              o(0x067a);
	    else
	      {
	        g(0x0f);
		t = oad(0x8a,t);
	      }
	  }
        g(0x0f);
        t = oad(op - 16,t);
        return t;
}
void gen_opi(int op)
{
    int r, fr, opc, c;
    int ll, uu, cc;
    ll = is64_type(vtop[-1].type.t);
    uu = (vtop[-1].type.t & 0x0010) != 0;
    cc = (vtop->r & (0x003f | 0x0100 | 0x0200)) == 0x0030;
    switch(op) {
    case '+':
    case 0x87:
        opc = 0;
    gen_op8:
        if (cc && (!ll || (int)vtop->c.i == vtop->c.i)) {
            vswap();
            r = gv(0x0001);
            vswap();
            c = vtop->c.i;
            if (c == (signed char)c) {
                orex(ll, r, 0, 0x83);
                o(0xc0 | (opc << 3) | ((r) & 7));
                g(c);
            } else {
                orex(ll, r, 0, 0x81);
                oad(0xc0 | (opc << 3) | ((r) & 7), c);
            }
        } else {
            gv2(0x0001, 0x0001);
            r = vtop[-1].r;
            fr = vtop[0].r;
            orex(ll, r, fr, (opc << 3) | 0x01);
            o(0xc0 + ((r) & 7) + ((fr) & 7) * 8);
        }
        vtop--;
        if (op >= 0x92 && op <= 0x9f)
            vset_VT_CMP(op);
        break;
    case '-':
    case 0x89:
        opc = 5;
        goto gen_op8;
    case 0x88:
        opc = 2;
        goto gen_op8;
    case 0x8a:
        opc = 3;
        goto gen_op8;
    case '&':
        opc = 4;
        goto gen_op8;
    case '^':
        opc = 6;
        goto gen_op8;
    case '|':
        opc = 1;
        goto gen_op8;
    case '*':
        gv2(0x0001, 0x0001);
        r = vtop[-1].r;
        fr = vtop[0].r;
        orex(ll, fr, r, 0xaf0f);
        o(0xc0 + ((fr) & 7) + ((r) & 7) * 8);
        vtop--;
        break;
    case '<':
        opc = 4;
        goto gen_shift;
    case 0x8b:
        opc = 5;
        goto gen_shift;
    case '>':
        opc = 7;
    gen_shift:
        opc = 0xc0 | (opc << 3);
        if (cc) {
            vswap();
            r = gv(0x0001);
            vswap();
            orex(ll, r, 0, 0xc1);
            o(opc | ((r) & 7));
            g(vtop->c.i & (ll ? 63 : 31));
        } else {
            gv2(0x0001, 0x0010);
            r = vtop[-1].r;
            orex(ll, r, 0, 0xd3);
            o(opc | ((r) & 7));
        }
        vtop--;
        break;
    case 0x83:
    case 0x84:
        uu = 1;
        goto divmod;
    case '/':
    case '%':
    case 0x85:
        uu = 0;
    divmod:
        gv2(0x0004, 0x0010);
        r = vtop[-1].r;
        fr = vtop[0].r;
        vtop--;
        save_reg(TREG_RDX);
        orex(ll, 0, 0, uu ? 0xd231 : 0x99);
        orex(ll, fr, 0, 0xf7);
        o((uu ? 0xf0 : 0xf8) + ((fr) & 7));
        if (op == '%' || op == 0x84)
            r = TREG_RDX;
        else
            r = TREG_RAX;
        vtop->r = r;
        break;
    default:
        opc = 7;
        goto gen_op8;
    }
}
void gen_opl(int op)
{
    gen_opi(op);
}
void gen_opf(int op)
{
    int a, ft, fc, swapped, r, opc;
    int bt = vtop->type.t & 0x000f;
    int float_type = bt == 10 ? 0x0080 : 0x0002;
    if (op == 0x81) {
        gv(float_type);
        if (float_type == 0x0080) {
            o(0xe0d9);
        } else {
            save_reg(vtop->r);
            gen_modrm32(0x80, 6, vtop->r, ((void*)0), vtop->c.i + (bt == 9 ? 7 : 3));
            o(0x80);
            gv(float_type);
        }
        return;
    }
    if ((vtop[-1].r & (0x003f | 0x0100)) == 0x0030) {
        vswap();
        gv(float_type);
        vswap();
    }
    if ((vtop[0].r & (0x003f | 0x0100)) == 0x0030)
        gv(float_type);
    if ((vtop[-1].r & 0x0100) &&
        (vtop[0].r & 0x0100)) {
        vswap();
        gv(float_type);
        vswap();
    }
    swapped = 0;
    if (vtop[-1].r & 0x0100) {
        vswap();
        swapped = 1;
    }
    if ((vtop->type.t & 0x000f) == 10) {
        if (op >= 0x92 && op <= 0x9f) {
            load(TREG_ST0, vtop);
            save_reg(TREG_RAX);
            if (op == 0x9d || op == 0x9f)
                swapped = !swapped;
            else if (op == 0x94 || op == 0x95)
                swapped = 0;
            if (swapped)
                o(0xc9d9);
            if (op == 0x94 || op == 0x95)
                o(0xe9da);
            else
                o(0xd9de);
            o(0xe0df);
            if (op == 0x94) {
                o(0x45e480);
                o(0x40fC80);
            } else if (op == 0x95) {
                o(0x45e480);
                o(0x40f480);
                op = 0x95;
            } else if (op == 0x9d || op == 0x9e) {
                o(0x05c4f6);
                op = 0x94;
            } else {
                o(0x45c4f6);
                op = 0x94;
            }
            vtop--;
            vset_VT_CMP(op);
        } else {
            load(TREG_ST0, vtop);
            swapped = !swapped;
            switch(op) {
            default:
            case '+':
                a = 0;
                break;
            case '-':
                a = 4;
                if (swapped)
                    a++;
                break;
            case '*':
                a = 1;
                break;
            case '/':
                a = 6;
                if (swapped)
                    a++;
                break;
            }
            ft = vtop->type.t;
            fc = vtop->c.i;
            o(0xde);
            o(0xc1 + (a << 3));
            vtop--;
        }
    } else {
        if (op >= 0x92 && op <= 0x9f) {
            r = vtop->r;
            fc = vtop->c.i;
            if ((r & 0x003f) == 0x0031) {
                SValue v1;
                r = get_reg(0x0001);
                v1.type.t = 5;
                v1.r = 0x0032 | 0x0100;
                v1.c.i = fc;
                v1.sym = ((void*)0);
                load(r, &v1);
                fc = 0;
                vtop->r = r = r | 0x0100;
            }
            if (op == 0x94 || op == 0x95) {
                swapped = 0;
            } else {
                if (op == 0x9e || op == 0x9c)
                    swapped = !swapped;
                if (op == 0x9e || op == 0x9d) {
                    op = 0x93;
                } else {
                    op = 0x97;
                }
            }
            if (swapped) {
                gv(0x0002);
                vswap();
            }
            ((!(vtop[-1].r & 0x0100)) ? (void)0 : __assert_func ("x86_64-gen.c", 1955, ((void*)0), "!(vtop[-1].r & VT_LVAL)"));
            if (op == 0x94 || op == 0x95)
                opc = 0x2e0f;
            else
                opc = 0x2f0f;
            if ((vtop->type.t & 0x000f) == 9)
                opc = opc << 8 | 0x66;
            gen_modrm32(opc, vtop[-1].r, vtop->r, vtop->sym, fc);
            vtop--;
            vset_VT_CMP(op | 0x100);
            vtop->cmp_r = op;
        } else {
            (((vtop->type.t & 0x000f) != 10) ? (void)0 : __assert_func ("x86_64-gen.c", 1969, ((void*)0), "(vtop->type.t & VT_BTYPE) != VT_LDOUBLE"));
            switch(op) {
            default:
            case '+':
                a = 0;
                break;
            case '-':
                a = 4;
                break;
            case '*':
                a = 1;
                break;
            case '/':
                a = 6;
                break;
            }
            ft = vtop->type.t;
            fc = vtop->c.i;
            (((ft & 0x000f) != 10) ? (void)0 : __assert_func ("x86_64-gen.c", 1987, ((void*)0), "(ft & VT_BTYPE) != VT_LDOUBLE"));
            if ((vtop->r & 0x003f) == 0x0031) {
                SValue v1;
                r = get_reg(0x0001);
                v1.type.t = 5;
                v1.r = 0x0032 | 0x0100;
                v1.c.i = fc;
	        v1.sym = ((void*)0);
                load(r, &v1);
                fc = 0;
                vtop->r = r | 0x0100;
            }
            ((!(vtop[-1].r & 0x0100)) ? (void)0 : __assert_func ("x86_64-gen.c", 2002, ((void*)0), "!(vtop[-1].r & VT_LVAL)"));
            if (swapped) {
                ((vtop->r & 0x0100) ? (void)0 : __assert_func ("x86_64-gen.c", 2004, ((void*)0), "vtop->r & VT_LVAL"));
                gv(0x0002);
                vswap();
                fc = vtop->c.i;
            }
            if ((vtop->r & 0x0100) && vtop->sym
                && (vtop->sym->type.t & 0x00010000)) {
                gv(0x0002);
                fc = 0;
            }
            if ((ft & 0x000f) == 9) {
                o(0xf2);
            } else {
                o(0xf3);
            }
            o(0x0f);
            opc = 0x58 + a;
            gen_modrm32(opc, vtop[-1].r, vtop->r, vtop->sym, fc);
            vtop--;
        }
    }
}
void gen_cvt_itof(int t)
{
    if ((t & 0x000f) == 10) {
        save_reg(TREG_ST0);
        gv(0x0001);
        if ((vtop->type.t & 0x000f) == 4) {
            o(0x50 + (vtop->r & 0x003f));
            o(0x242cdf);
            o(0x08c48348);
        } else if ((vtop->type.t & (0x000f | 0x0010)) ==
                   (3 | 0x0010)) {
            o(0x6a);
            g(0x00);
            o(0x50 + (vtop->r & 0x003f));
            o(0x242cdf);
            o(0x10c48348);
        } else {
            o(0x50 + (vtop->r & 0x003f));
            o(0x2404db);
            o(0x08c48348);
        }
        vtop->r = TREG_ST0;
    } else {
        int r = get_reg(0x0002);
        gv(0x0001);
        o(0xf2 + ((t & 0x000f) == 8?1:0));
        if ((vtop->type.t & (0x000f | 0x0010)) ==
            (3 | 0x0010) ||
            (vtop->type.t & 0x000f) == 4) {
            o(0x48);
        }
        o(0x2a0f);
        o(0xc0 + (vtop->r & 0x003f) + ((r) & 7)*8);
        vtop->r = r;
    }
}
void gen_cvt_ftof(int t)
{
    int ft, bt, tbt;
    ft = vtop->type.t;
    bt = ft & 0x000f;
    tbt = t & 0x000f;
    if (bt == 8) {
        gv(0x0002);
        if (tbt == 9) {
            o(0x140f);
            o(0xc0 + ((vtop->r) & 7)*9);
            o(0x5a0f);
            o(0xc0 + ((vtop->r) & 7)*9);
        } else if (tbt == 10) {
            save_reg(0x0080);
            o(0x110ff3);
            o(0x44 + ((vtop->r) & 7)*8);
            o(0xf024);
            o(0xf02444d9);
            vtop->r = TREG_ST0;
        }
    } else if (bt == 9) {
        gv(0x0002);
        if (tbt == 8) {
            o(0x140f66);
            o(0xc0 + ((vtop->r) & 7)*9);
            o(0x5a0f66);
            o(0xc0 + ((vtop->r) & 7)*9);
        } else if (tbt == 10) {
            save_reg(0x0080);
            o(0x110ff2);
            o(0x44 + ((vtop->r) & 7)*8);
            o(0xf024);
            o(0xf02444dd);
            vtop->r = TREG_ST0;
        }
    } else {
        int r;
        gv(0x0080);
        r = get_reg(0x0002);
        if (tbt == 9) {
            o(0xf0245cdd);
            o(0x100ff2);
            o(0x44 + ((r) & 7)*8);
            o(0xf024);
            vtop->r = r;
        } else if (tbt == 8) {
            o(0xf0245cd9);
            o(0x100ff3);
            o(0x44 + ((r) & 7)*8);
            o(0xf024);
            vtop->r = r;
        }
    }
}
void gen_cvt_ftoi(int t)
{
    int ft, bt, size, r;
    ft = vtop->type.t;
    bt = ft & 0x000f;
    if (bt == 10) {
        vpush_helper_func(TOK___fixxfdi);
        vswap();
        gfunc_call(1);
        vpushi(0);
        vtop->r = TREG_RAX;
        if (t != 3)
	    vtop->r2 = TREG_RDX;
        return;
    }
    gv(0x0002);
    if (t != 3)
        size = 8;
    else
        size = 4;
    r = get_reg(0x0001);
    if (bt == 8) {
        o(0xf3);
    } else if (bt == 9) {
        o(0xf2);
    } else {
        ((0) ? (void)0 : __assert_func ("x86_64-gen.c", 2167, ((void*)0), "0"));
    }
    orex(size == 8, r, 0, 0x2c0f);
    o(0xc0 + ((vtop->r) & 7) + ((r) & 7)*8);
    vtop->r = r;
}
static void gen_cvt_sxtw(void)
{
    int r = gv(0x0001);
    o(0x6348);
    o(0xc0 + (((r) & 7) << 3) + ((r) & 7));
}
static void gen_cvt_csti(int t)
{
    int r, sz, xl, ll;
    r = gv(0x0001);
    sz = !(t & 0x0010);
    xl = (t & 0x000f) == 2;
    ll = (vtop->type.t & 0x000f) == 4;
    orex(ll, r, 0, 0xc0b60f
        | (sz << 3 | xl) << 8
        | (((r) & 7) << 3 | ((r) & 7)) << 16
        );
}
static void gen_increment_tcov (SValue *sv)
{
   o(0x058348);
   greloca(tcc_state->cur_text_section, sv->sym, ind, 2, -5);
   gen_le32(0);
   o(1);
}
static void ggoto(void)
{
    gcall_or_jmp(1);
    vtop--;
}
static void gen_vla_sp_save(int addr) {
    gen_modrm64(0x89, TREG_RSP, 0x0032, ((void*)0), addr);
}
static void gen_vla_sp_restore(int addr) {
    gen_modrm64(0x8b, TREG_RSP, 0x0032, ((void*)0), addr);
}
static void gen_vla_result(int addr) {
    gen_modrm64(0x89, TREG_RAX, 0x0032, ((void*)0), addr);
}
static void gen_vla_alloc(CType *type, int align) {
    int use_call = 0;
    use_call = 1;
    if (use_call)
    {
        vpush_helper_func(TOK_alloca);
        vswap();
        gfunc_call(1);
    }
    else {
        int r;
        r = gv(0x0001);
        o(0x2b48);
        o(0xe0 | ((r) & 7));
        o(0xf0e48348);
        vpop();
    }
}
static void gen_struct_copy(int size)
{
    int n = size / 8;
    o(0x5756);
    gv2(0x0040, 0x0020);
    if (n <= 4) {
        while (n)
            o(0xa548), --n;
    } else {
        vpushi(n);
        gv(0x0010);
        o(0xa548f3);
        vpop();
    }
    if (size & 0x04)
        o(0xa5);
    if (size & 0x02)
        o(0xa566);
    if (size & 0x01)
        o(0xa4);
    o(0x5e5f);
    vpop();
    vpop();
}
static void relocate(TCCState *s1, Elf64_Rela *rel, int type, unsigned char *ptr, Elf64_Addr addr, Elf64_Addr val)
{
    int sym_index, esym_index;
    sym_index = ((rel->r_info) >> 32);
    switch (type) {
        case 1:
            if (s1->output_type & 4) {
                esym_index = get_sym_attr(s1, sym_index, 0)->dyn_index;
                s1->qrel->r_offset = rel->r_offset;
                if (esym_index) {
                    s1->qrel->r_info = ((((Elf64_Xword) (esym_index)) << 32) + (1));
                    s1->qrel->r_addend = rel->r_addend;
                    s1->qrel++;
                    break;
                } else {
                    s1->qrel->r_info = ((((Elf64_Xword) (0)) << 32) + (8));
                    s1->qrel->r_addend = read64le(ptr) + val;
                    s1->qrel++;
                }
            }
            add64le(ptr, val);
            break;
        case 10:
        case 11:
            if (s1->output_type & 4) {
                s1->qrel->r_offset = rel->r_offset;
                s1->qrel->r_info = ((((Elf64_Xword) (0)) << 32) + (8));
                s1->qrel->r_addend = (int)read32le(ptr) + val;
                s1->qrel++;
            }
            if ((type == 10 ? val != (unsigned)val : val != (int)val)
                && (s1->stab_section == ((void*)0) ||
                    addr < s1->stab_section->sh_addr ||
                    addr >= (s1->stab_section->sh_addr + s1->stab_section->data_offset))) {
                (tcc_enter_state(s1),_tcc_error_noabort)("relocation 'R_X86_64_32[S]' out of range");
            }
            add32le(ptr, val);
            break;
        case 2:
            if (s1->output_type == 4) {
                esym_index = get_sym_attr(s1, sym_index, 0)->dyn_index;
                if (esym_index) {
                    s1->qrel->r_offset = rel->r_offset;
                    s1->qrel->r_info = ((((Elf64_Xword) (esym_index)) << 32) + (2));
                    s1->qrel->r_addend = (int)read32le(ptr) + rel->r_addend;
                    s1->qrel++;
                    break;
                }
            }
            goto plt32pc32;
        case 4:
        plt32pc32:
        {
            long long diff;
            diff = (long long)val - addr;
            if (diff < -2147483648LL || diff > 2147483647LL) {
              if (((Elf64_Sym*)s1->symtab_section->data)[sym_index].st_shndx != 0)
                (tcc_enter_state(s1),_tcc_error_noabort)("relocation '%d' out of range", type);
            }
            add32le(ptr, diff);
        }
            break;
        case 5:
	    break;
        case 31:
            add64le(ptr, val - s1->got->sh_addr + rel->r_addend);
            break;
        case 24:
            if (s1->output_type == 4) {
                esym_index = get_sym_attr(s1, sym_index, 0)->dyn_index;
                if (esym_index) {
                    s1->qrel->r_offset = rel->r_offset;
                    s1->qrel->r_info = ((((Elf64_Xword) (esym_index)) << 32) + (24));
                    s1->qrel->r_addend = read64le(ptr) + rel->r_addend;
                    s1->qrel++;
                    break;
                }
            }
            add64le(ptr, val - addr);
            break;
        case 6:
        case 7:
            write64le(ptr, val - rel->r_addend);
            break;
        case 9:
        case 41:
        case 42:
            add32le(ptr, s1->got->sh_addr - addr +
                         get_sym_attr(s1, sym_index, 0)->got_offset - 4);
            break;
        case 26:
            add32le(ptr, s1->got->sh_addr - addr + rel->r_addend);
            break;
        case 29:
            add64le(ptr, s1->got->sh_addr - addr + rel->r_addend);
            break;
        case 22:
            {
                struct sym_attr *attr = get_sym_attr(s1, sym_index, 0);
                Elf64_Sym *sym = &((Elf64_Sym *)s1->symtab_section->data)[sym_index];
                if (!(s1->output_type & 4)
                    && sym->st_shndx != 0)
                    write64le(s1->got->data + attr->got_offset,
                              sym->st_value - s1->tls_end);
                add32le(ptr, s1->got->sh_addr + attr->got_offset - addr - 4);
            }
            break;
        case 3:
            add32le(ptr, get_sym_attr(s1, sym_index, 0)->got_offset);
            break;
        case 27:
            add64le(ptr, get_sym_attr(s1, sym_index, 0)->got_offset);
            break;
        case 25:
            add64le(ptr, val - s1->got->sh_addr);
            break;
        case 19:
            {
                static const unsigned char expect[] = {
                    0x66, 0x48, 0x8d, 0x3d, 0x00, 0x00, 0x00, 0x00,
                    0x66, 0x66, 0x48, 0xe8, 0x00, 0x00, 0x00, 0x00 };
                static const unsigned char replace[] = {
                    0x64, 0x48, 0x8b, 0x04, 0x25, 0x00, 0x00, 0x00, 0x00,
                    0x48, 0x8d, 0x80, 0x00, 0x00, 0x00, 0x00 };
                if (memcmp (ptr-4, expect, sizeof(expect)) == 0) {
                    Elf64_Sym *sym;
                    Section *sec;
                    int32_t x;
                    memcpy(ptr-4, replace, sizeof(replace));
                    rel[1].r_info = ((((Elf64_Xword) (0)) << 32) + (0));
                    sym = &((Elf64_Sym *)s1->symtab_section->data)[sym_index];
                    sec = s1->sections[sym->st_shndx];
                    x = sym->st_value - sec->sh_addr - sec->data_offset;
                    add32le(ptr + 8, x);
                }
                else
                    (tcc_enter_state(s1),_tcc_error_noabort)("unexpected R_X86_64_TLSGD pattern");
            }
            break;
        case 20:
            {
                static const unsigned char expect[] = {
                    0x48, 0x8d, 0x3d, 0x00, 0x00, 0x00, 0x00,
                    0xe8, 0x00, 0x00, 0x00, 0x00 };
                static const unsigned char replace[] = {
                    0x66, 0x66, 0x66, 0x64, 0x48, 0x8b, 0x04, 0x25,
                    0x00, 0x00, 0x00, 0x00 };
                if (memcmp (ptr-3, expect, sizeof(expect)) == 0) {
                    memcpy(ptr-3, replace, sizeof(replace));
                    rel[1].r_info = ((((Elf64_Xword) (0)) << 32) + (0));
                }
                else
                    (tcc_enter_state(s1),_tcc_error_noabort)("unexpected R_X86_64_TLSLD pattern");
            }
            break;
        case 21:
        case 23:
        case 17:
        case 18:
            {
                int32_t x;
                if (s1->tls_end) {
                    x = val - s1->tls_end;
                } else {
                    Elf64_Sym *sym = &((Elf64_Sym *)s1->symtab_section->data)[sym_index];
                    Section *sec = s1->sections[sym->st_shndx];
                    x = val - sec->sh_addr - sec->data_offset;
                }
                switch (type) {
                case 17:
                case 18:
                    add64le(ptr, x);
                    break;
                default:
                    add32le(ptr, x);
                    break;
                }
            }
            break;
        case 0:
            break;
        case 8:
            add32le(ptr, val - s1->pe_imagebase);
            break;
        default:
            fprintf((((__getreent()))->_stderr),"FIXME: handle reloc type %d at %x [%p] to %x\n",
                type, (unsigned)addr, ptr, (unsigned)val);
            break;
    }
}
enum {
    OPT_REG8=0,
    OPT_REG16,
    OPT_REG32,
    OPT_REG64,
    OPT_MMX,
    OPT_SSE,
    OPT_CR,
    OPT_TR,
    OPT_DB,
    OPT_SEG,
    OPT_ST,
    OPT_REG8_LOW,
    OPT_IM8,
    OPT_IM8S,
    OPT_IM16,
    OPT_IM32,
    OPT_IM64,
    OPT_EAX,
    OPT_ST0,
    OPT_CL,
    OPT_DX,
    OPT_ADDR,
    OPT_INDIR,
    OPT_COMPOSITE_FIRST,
    OPT_IM,
    OPT_REG,
    OPT_REGW,
    OPT_IMW,
    OPT_MMXSSE,
    OPT_DISP,
    OPT_DISP8,
    OPT_EA = 0x80
};
typedef struct ASMInstr {
    uint16_t sym;
    uint16_t opcode;
    uint16_t instr_type;
    uint8_t nb_ops;
    uint8_t op_type[3];
} ASMInstr;
typedef struct Operand {
    uint32_t type;
    int8_t  reg;
    int8_t  reg2;
    uint8_t shift;
    ExprValue e;
} Operand;
static const uint8_t reg_to_size[9] = {
    0, 0, 1, 0, 2, 0, 0, 0, 3
};
static const uint8_t test_bits[30] = {
 0x00,
 0x01,
 0x02,
 0x02,
 0x02,
 0x03,
 0x03,
 0x03,
 0x04,
 0x04,
 0x05,
 0x05,
 0x06,
 0x06,
 0x07,
 0x07,
 0x08,
 0x09,
 0x0a,
 0x0a,
 0x0b,
 0x0b,
 0x0c,
 0x0c,
 0x0d,
 0x0d,
 0x0e,
 0x0e,
 0x0f,
 0x0f,
};
static const uint8_t segment_prefixes[] = {
 0x26,
 0x2e,
 0x36,
 0x3e,
 0x64,
 0x65
};
static const ASMInstr asm_instrs[] = {
    { TOK_ASM_vmcall, ((uint64_t) ((((0xc1) & 0xff00) == 0x0f00) ? ((((0xc1) >> 8) & ~0xff) | ((0xc1) & 0xff)) : (0xc1))), ((0x60) | ((0) << 13) | ((((0xc1) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
    { TOK_ASM_vmlaunch, ((uint64_t) ((((0xc2) & 0xff00) == 0x0f00) ? ((((0xc2) >> 8) & ~0xff) | ((0xc2) & 0xff)) : (0xc2))), ((0x60) | ((0) << 13) | ((((0xc2) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
    { TOK_ASM_vmresume, ((uint64_t) ((((0xc3) & 0xff00) == 0x0f00) ? ((((0xc3) >> 8) & ~0xff) | ((0xc3) & 0xff)) : (0xc3))), ((0x60) | ((0) << 13) | ((((0xc3) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
    { TOK_ASM_vmxoff, ((uint64_t) ((((0xc4) & 0xff00) == 0x0f00) ? ((((0xc4) >> 8) & ~0xff) | ((0xc4) & 0xff)) : (0xc4))), ((0x60) | ((0) << 13) | ((((0xc4) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_cmpsb, ((uint64_t) ((((0xa6) & 0xff00) == 0x0f00) ? ((((0xa6) >> 8) & ~0xff) | ((0xa6) & 0xff)) : (0xa6))), (((0x01 | 0x1000)) | ((0) << 13) | ((((0xa6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_scmpb, ((uint64_t) ((((0xa6) & 0xff00) == 0x0f00) ? ((((0xa6) >> 8) & ~0xff) | ((0xa6) & 0xff)) : (0xa6))), (((0x01 | 0x1000)) | ((0) << 13) | ((((0xa6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_insb, ((uint64_t) ((((0x6c) & 0xff00) == 0x0f00) ? ((((0x6c) >> 8) & ~0xff) | ((0x6c) & 0xff)) : (0x6c))), (((0x01 | 0x02)) | ((0) << 13) | ((((0x6c) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_outsb, ((uint64_t) ((((0x6e) & 0xff00) == 0x0f00) ? ((((0x6e) >> 8) & ~0xff) | ((0x6e) & 0xff)) : (0x6e))), (((0x01 | 0x02)) | ((0) << 13) | ((((0x6e) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_lodsb, ((uint64_t) ((((0xac) & 0xff00) == 0x0f00) ? ((((0xac) >> 8) & ~0xff) | ((0xac) & 0xff)) : (0xac))), (((0x01 | 0x1000)) | ((0) << 13) | ((((0xac) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_slodb, ((uint64_t) ((((0xac) & 0xff00) == 0x0f00) ? ((((0xac) >> 8) & ~0xff) | ((0xac) & 0xff)) : (0xac))), (((0x01 | 0x1000)) | ((0) << 13) | ((((0xac) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_movsb, ((uint64_t) ((((0xa4) & 0xff00) == 0x0f00) ? ((((0xa4) >> 8) & ~0xff) | ((0xa4) & 0xff)) : (0xa4))), (((0x01 | 0x1000)) | ((0) << 13) | ((((0xa4) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_smovb, ((uint64_t) ((((0xa4) & 0xff00) == 0x0f00) ? ((((0xa4) >> 8) & ~0xff) | ((0xa4) & 0xff)) : (0xa4))), (((0x01 | 0x1000)) | ((0) << 13) | ((((0xa4) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_scasb, ((uint64_t) ((((0xae) & 0xff00) == 0x0f00) ? ((((0xae) >> 8) & ~0xff) | ((0xae) & 0xff)) : (0xae))), (((0x01 | 0x1000)) | ((0) << 13) | ((((0xae) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_sscab, ((uint64_t) ((((0xae) & 0xff00) == 0x0f00) ? ((((0xae) >> 8) & ~0xff) | ((0xae) & 0xff)) : (0xae))), (((0x01 | 0x1000)) | ((0) << 13) | ((((0xae) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_stosb, ((uint64_t) ((((0xaa) & 0xff00) == 0x0f00) ? ((((0xaa) >> 8) & ~0xff) | ((0xaa) & 0xff)) : (0xaa))), (((0x01 | 0x1000)) | ((0) << 13) | ((((0xaa) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_sstob, ((uint64_t) ((((0xaa) & 0xff00) == 0x0f00) ? ((((0xaa) >> 8) & ~0xff) | ((0xaa) & 0xff)) : (0xaa))), (((0x01 | 0x1000)) | ((0) << 13) | ((((0xaa) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_bsfw, ((uint64_t) ((((0x0fbc) & 0xff00) == 0x0f00) ? ((((0x0fbc) >> 8) & ~0xff) | ((0x0fbc) & 0xff)) : (0x0fbc))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0fbc) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REGW | OPT_EA, OPT_REGW }},
{ TOK_ASM_bsrw, ((uint64_t) ((((0x0fbd) & 0xff00) == 0x0f00) ? ((((0x0fbd) >> 8) & ~0xff) | ((0x0fbd) & 0xff)) : (0x0fbd))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0fbd) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REGW | OPT_EA, OPT_REGW }},
{ TOK_ASM_btw, ((uint64_t) ((((0x0fa3) & 0xff00) == 0x0f00) ? ((((0x0fa3) >> 8) & ~0xff) | ((0x0fa3) & 0xff)) : (0x0fa3))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0fa3) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REGW, OPT_REGW | OPT_EA }},
{ TOK_ASM_btw, ((uint64_t) ((((0x0fba) & 0xff00) == 0x0f00) ? ((((0x0fba) >> 8) & ~0xff) | ((0x0fba) & 0xff)) : (0x0fba))), ((0x08 | 0x1000) | ((4) << 13) | ((((0x0fba) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8, OPT_REGW | OPT_EA }},
{ TOK_ASM_btsw, ((uint64_t) ((((0x0fab) & 0xff00) == 0x0f00) ? ((((0x0fab) >> 8) & ~0xff) | ((0x0fab) & 0xff)) : (0x0fab))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0fab) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REGW, OPT_REGW | OPT_EA }},
{ TOK_ASM_btsw, ((uint64_t) ((((0x0fba) & 0xff00) == 0x0f00) ? ((((0x0fba) >> 8) & ~0xff) | ((0x0fba) & 0xff)) : (0x0fba))), ((0x08 | 0x1000) | ((5) << 13) | ((((0x0fba) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8, OPT_REGW | OPT_EA }},
{ TOK_ASM_btrw, ((uint64_t) ((((0x0fb3) & 0xff00) == 0x0f00) ? ((((0x0fb3) >> 8) & ~0xff) | ((0x0fb3) & 0xff)) : (0x0fb3))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0fb3) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REGW, OPT_REGW | OPT_EA }},
{ TOK_ASM_btrw, ((uint64_t) ((((0x0fba) & 0xff00) == 0x0f00) ? ((((0x0fba) >> 8) & ~0xff) | ((0x0fba) & 0xff)) : (0x0fba))), ((0x08 | 0x1000) | ((6) << 13) | ((((0x0fba) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8, OPT_REGW | OPT_EA }},
{ TOK_ASM_btcw, ((uint64_t) ((((0x0fbb) & 0xff00) == 0x0f00) ? ((((0x0fbb) >> 8) & ~0xff) | ((0x0fbb) & 0xff)) : (0x0fbb))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0fbb) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REGW, OPT_REGW | OPT_EA }},
{ TOK_ASM_btcw, ((uint64_t) ((((0x0fba) & 0xff00) == 0x0f00) ? ((((0x0fba) >> 8) & ~0xff) | ((0x0fba) & 0xff)) : (0x0fba))), ((0x08 | 0x1000) | ((7) << 13) | ((((0x0fba) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8, OPT_REGW | OPT_EA }},
{ TOK_ASM_popcntw, ((uint64_t) ((((0xf30fb8) & 0xff00) == 0x0f00) ? ((((0xf30fb8) >> 8) & ~0xff) | ((0xf30fb8) & 0xff)) : (0xf30fb8))), ((0x08 | 0x1000) | ((0) << 13) | ((((0xf30fb8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REGW | OPT_EA, OPT_REGW }},
{ TOK_ASM_tzcntw, ((uint64_t) ((((0xf30fbc) & 0xff00) == 0x0f00) ? ((((0xf30fbc) >> 8) & ~0xff) | ((0xf30fbc) & 0xff)) : (0xf30fbc))), ((0x08 | 0x1000) | ((0) << 13) | ((((0xf30fbc) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REGW | OPT_EA, OPT_REGW }},
{ TOK_ASM_lzcntw, ((uint64_t) ((((0xf30fbd) & 0xff00) == 0x0f00) ? ((((0xf30fbd) >> 8) & ~0xff) | ((0xf30fbd) & 0xff)) : (0xf30fbd))), ((0x08 | 0x1000) | ((0) << 13) | ((((0xf30fbd) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REGW | OPT_EA, OPT_REGW }},
     { TOK_ASM_sysretq, ((uint64_t) ((((0x480f07) & 0xff00) == 0x0f00) ? ((((0x480f07) >> 8) & ~0xff) | ((0x480f07) & 0xff)) : (0x480f07))), ((0) | ((0) << 13) | ((((0x480f07) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_movb, ((uint64_t) ((((0x88) & 0xff00) == 0x0f00) ? ((((0x88) >> 8) & ~0xff) | ((0x88) & 0xff)) : (0x88))), ((0x08 | (0x01 | 0x1000)) | ((0) << 13) | ((((0x88) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG, OPT_EA | OPT_REG }},
{ TOK_ASM_movb, ((uint64_t) ((((0x8a) & 0xff00) == 0x0f00) ? ((((0x8a) >> 8) & ~0xff) | ((0x8a) & 0xff)) : (0x8a))), ((0x08 | (0x01 | 0x1000)) | ((0) << 13) | ((((0x8a) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_REG, OPT_REG }},
{ TOK_ASM_movb, ((uint64_t) ((((0xb0) & 0xff00) == 0x0f00) ? ((((0xb0) >> 8) & ~0xff) | ((0xb0) & 0xff)) : (0xb0))), ((0x04 | (0x01 | 0x1000)) | ((0) << 13) | ((((0xb0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM, OPT_REG }},
{ TOK_ASM_mov, ((uint64_t) ((((0xb8) & 0xff00) == 0x0f00) ? ((((0xb8) >> 8) & ~0xff) | ((0xb8) & 0xff)) : (0xb8))), ((0x04) | ((0) << 13) | ((((0xb8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM64, OPT_REG64 }},
{ TOK_ASM_movq, ((uint64_t) ((((0xb8) & 0xff00) == 0x0f00) ? ((((0xb8) >> 8) & ~0xff) | ((0xb8) & 0xff)) : (0xb8))), ((0x04) | ((0) << 13) | ((((0xb8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM64, OPT_REG64 }},
{ TOK_ASM_movb, ((uint64_t) ((((0xc6) & 0xff00) == 0x0f00) ? ((((0xc6) >> 8) & ~0xff) | ((0xc6) & 0xff)) : (0xc6))), ((0x08 | (0x01 | 0x1000)) | ((0) << 13) | ((((0xc6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM, OPT_REG | OPT_EA }},
{ TOK_ASM_movw, ((uint64_t) ((((0x8c) & 0xff00) == 0x0f00) ? ((((0x8c) >> 8) & ~0xff) | ((0x8c) & 0xff)) : (0x8c))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x8c) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_SEG, OPT_EA | OPT_REG }},
{ TOK_ASM_movw, ((uint64_t) ((((0x8e) & 0xff00) == 0x0f00) ? ((((0x8e) >> 8) & ~0xff) | ((0x8e) & 0xff)) : (0x8e))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x8e) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_REG, OPT_SEG }},
{ TOK_ASM_movw, ((uint64_t) ((((0x0f20) & 0xff00) == 0x0f00) ? ((((0x0f20) >> 8) & ~0xff) | ((0x0f20) & 0xff)) : (0x0f20))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0f20) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_CR, OPT_REG64 }},
{ TOK_ASM_movw, ((uint64_t) ((((0x0f21) & 0xff00) == 0x0f00) ? ((((0x0f21) >> 8) & ~0xff) | ((0x0f21) & 0xff)) : (0x0f21))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0f21) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_DB, OPT_REG64 }},
{ TOK_ASM_movw, ((uint64_t) ((((0x0f22) & 0xff00) == 0x0f00) ? ((((0x0f22) >> 8) & ~0xff) | ((0x0f22) & 0xff)) : (0x0f22))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0f22) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG64, OPT_CR }},
{ TOK_ASM_movw, ((uint64_t) ((((0x0f23) & 0xff00) == 0x0f00) ? ((((0x0f23) >> 8) & ~0xff) | ((0x0f23) & 0xff)) : (0x0f23))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0f23) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG64, OPT_DB }},
{ TOK_ASM_movsbw, ((uint64_t) ((((0x660fbe) & 0xff00) == 0x0f00) ? ((((0x660fbe) >> 8) & ~0xff) | ((0x660fbe) & 0xff)) : (0x660fbe))), ((0x08) | ((0) << 13) | ((((0x660fbe) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG8 | OPT_EA, OPT_REG16 }},
{ TOK_ASM_movsbl, ((uint64_t) ((((0x0fbe) & 0xff00) == 0x0f00) ? ((((0x0fbe) >> 8) & ~0xff) | ((0x0fbe) & 0xff)) : (0x0fbe))), ((0x08) | ((0) << 13) | ((((0x0fbe) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG8 | OPT_EA, OPT_REG32 }},
{ TOK_ASM_movsbq, ((uint64_t) ((((0x0fbe) & 0xff00) == 0x0f00) ? ((((0x0fbe) >> 8) & ~0xff) | ((0x0fbe) & 0xff)) : (0x0fbe))), ((0x08) | ((0) << 13) | ((((0x0fbe) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG8 | OPT_EA, OPT_REGW }},
{ TOK_ASM_movswl, ((uint64_t) ((((0x0fbf) & 0xff00) == 0x0f00) ? ((((0x0fbf) >> 8) & ~0xff) | ((0x0fbf) & 0xff)) : (0x0fbf))), ((0x08) | ((0) << 13) | ((((0x0fbf) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG16 | OPT_EA, OPT_REG32 }},
{ TOK_ASM_movswq, ((uint64_t) ((((0x0fbf) & 0xff00) == 0x0f00) ? ((((0x0fbf) >> 8) & ~0xff) | ((0x0fbf) & 0xff)) : (0x0fbf))), ((0x08) | ((0) << 13) | ((((0x0fbf) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG16 | OPT_EA, OPT_REG }},
{ TOK_ASM_movslq, ((uint64_t) ((((0x63) & 0xff00) == 0x0f00) ? ((((0x63) >> 8) & ~0xff) | ((0x63) & 0xff)) : (0x63))), ((0x08) | ((0) << 13) | ((((0x63) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG32 | OPT_EA, OPT_REG }},
{ TOK_ASM_movzbw, ((uint64_t) ((((0x0fb6) & 0xff00) == 0x0f00) ? ((((0x0fb6) >> 8) & ~0xff) | ((0x0fb6) & 0xff)) : (0x0fb6))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0fb6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG8 | OPT_EA, OPT_REGW }},
{ TOK_ASM_movzwl, ((uint64_t) ((((0x0fb7) & 0xff00) == 0x0f00) ? ((((0x0fb7) >> 8) & ~0xff) | ((0x0fb7) & 0xff)) : (0x0fb7))), ((0x08) | ((0) << 13) | ((((0x0fb7) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG16 | OPT_EA, OPT_REG32 }},
{ TOK_ASM_movzwq, ((uint64_t) ((((0x0fb7) & 0xff00) == 0x0f00) ? ((((0x0fb7) >> 8) & ~0xff) | ((0x0fb7) & 0xff)) : (0x0fb7))), ((0x08) | ((0) << 13) | ((((0x0fb7) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG16 | OPT_EA, OPT_REG }},
{ TOK_ASM_pushq, ((uint64_t) ((((0x6a) & 0xff00) == 0x0f00) ? ((((0x6a) >> 8) & ~0xff) | ((0x6a) & 0xff)) : (0x6a))), ((0) | ((0) << 13) | ((((0x6a) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_IM8S }},
{ TOK_ASM_push, ((uint64_t) ((((0x6a) & 0xff00) == 0x0f00) ? ((((0x6a) >> 8) & ~0xff) | ((0x6a) & 0xff)) : (0x6a))), ((0) | ((0) << 13) | ((((0x6a) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_IM8S }},
{ TOK_ASM_pushw, ((uint64_t) ((((0x666a) & 0xff00) == 0x0f00) ? ((((0x666a) >> 8) & ~0xff) | ((0x666a) & 0xff)) : (0x666a))), ((0) | ((0) << 13) | ((((0x666a) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_IM8S }},
{ TOK_ASM_pushw, ((uint64_t) ((((0x50) & 0xff00) == 0x0f00) ? ((((0x50) >> 8) & ~0xff) | ((0x50) & 0xff)) : (0x50))), ((0x04 | 0x1000) | ((0) << 13) | ((((0x50) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG64 }},
{ TOK_ASM_pushw, ((uint64_t) ((((0x50) & 0xff00) == 0x0f00) ? ((((0x50) >> 8) & ~0xff) | ((0x50) & 0xff)) : (0x50))), ((0x04 | 0x1000) | ((0) << 13) | ((((0x50) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG16 }},
{ TOK_ASM_pushw, ((uint64_t) ((((0xff) & 0xff00) == 0x0f00) ? ((((0xff) >> 8) & ~0xff) | ((0xff) & 0xff)) : (0xff))), ((0x08 | 0x1000) | ((6) << 13) | ((((0xff) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG64 | OPT_EA }},
{ TOK_ASM_pushw, ((uint64_t) ((((0x6668) & 0xff00) == 0x0f00) ? ((((0x6668) >> 8) & ~0xff) | ((0x6668) & 0xff)) : (0x6668))), ((0) | ((0) << 13) | ((((0x6668) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_IM16 }},
{ TOK_ASM_pushw, ((uint64_t) ((((0x68) & 0xff00) == 0x0f00) ? ((((0x68) >> 8) & ~0xff) | ((0x68) & 0xff)) : (0x68))), ((0x1000) | ((0) << 13) | ((((0x68) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_IM32 }},
{ TOK_ASM_pushw, ((uint64_t) ((((0x06) & 0xff00) == 0x0f00) ? ((((0x06) >> 8) & ~0xff) | ((0x06) & 0xff)) : (0x06))), ((0x1000) | ((0) << 13) | ((((0x06) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_SEG }},
{ TOK_ASM_popw, ((uint64_t) ((((0x58) & 0xff00) == 0x0f00) ? ((((0x58) >> 8) & ~0xff) | ((0x58) & 0xff)) : (0x58))), ((0x04 | 0x1000) | ((0) << 13) | ((((0x58) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG64 }},
{ TOK_ASM_popw, ((uint64_t) ((((0x58) & 0xff00) == 0x0f00) ? ((((0x58) >> 8) & ~0xff) | ((0x58) & 0xff)) : (0x58))), ((0x04 | 0x1000) | ((0) << 13) | ((((0x58) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG16 }},
{ TOK_ASM_popw, ((uint64_t) ((((0x8f) & 0xff00) == 0x0f00) ? ((((0x8f) >> 8) & ~0xff) | ((0x8f) & 0xff)) : (0x8f))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x8f) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REGW | OPT_EA }},
{ TOK_ASM_popw, ((uint64_t) ((((0x07) & 0xff00) == 0x0f00) ? ((((0x07) >> 8) & ~0xff) | ((0x07) & 0xff)) : (0x07))), ((0x1000) | ((0) << 13) | ((((0x07) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_SEG }},
{ TOK_ASM_xchgw, ((uint64_t) ((((0x90) & 0xff00) == 0x0f00) ? ((((0x90) >> 8) & ~0xff) | ((0x90) & 0xff)) : (0x90))), ((0x04 | 0x1000) | ((0) << 13) | ((((0x90) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REGW, OPT_EAX }},
{ TOK_ASM_xchgw, ((uint64_t) ((((0x90) & 0xff00) == 0x0f00) ? ((((0x90) >> 8) & ~0xff) | ((0x90) & 0xff)) : (0x90))), ((0x04 | 0x1000) | ((0) << 13) | ((((0x90) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EAX, OPT_REGW }},
{ TOK_ASM_xchgb, ((uint64_t) ((((0x86) & 0xff00) == 0x0f00) ? ((((0x86) >> 8) & ~0xff) | ((0x86) & 0xff)) : (0x86))), ((0x08 | (0x01 | 0x1000)) | ((0) << 13) | ((((0x86) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG, OPT_EA | OPT_REG }},
{ TOK_ASM_xchgb, ((uint64_t) ((((0x86) & 0xff00) == 0x0f00) ? ((((0x86) >> 8) & ~0xff) | ((0x86) & 0xff)) : (0x86))), ((0x08 | (0x01 | 0x1000)) | ((0) << 13) | ((((0x86) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_REG, OPT_REG }},
{ TOK_ASM_inb, ((uint64_t) ((((0xe4) & 0xff00) == 0x0f00) ? ((((0xe4) >> 8) & ~0xff) | ((0xe4) & 0xff)) : (0xe4))), (((0x01 | 0x02)) | ((0) << 13) | ((((0xe4) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8, OPT_EAX }},
{ TOK_ASM_inb, ((uint64_t) ((((0xe4) & 0xff00) == 0x0f00) ? ((((0xe4) >> 8) & ~0xff) | ((0xe4) & 0xff)) : (0xe4))), (((0x01 | 0x02)) | ((0) << 13) | ((((0xe4) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_IM8 }},
{ TOK_ASM_inb, ((uint64_t) ((((0xec) & 0xff00) == 0x0f00) ? ((((0xec) >> 8) & ~0xff) | ((0xec) & 0xff)) : (0xec))), (((0x01 | 0x02)) | ((0) << 13) | ((((0xec) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_DX, OPT_EAX }},
{ TOK_ASM_inb, ((uint64_t) ((((0xec) & 0xff00) == 0x0f00) ? ((((0xec) >> 8) & ~0xff) | ((0xec) & 0xff)) : (0xec))), (((0x01 | 0x02)) | ((0) << 13) | ((((0xec) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_DX }},
{ TOK_ASM_outb, ((uint64_t) ((((0xe6) & 0xff00) == 0x0f00) ? ((((0xe6) >> 8) & ~0xff) | ((0xe6) & 0xff)) : (0xe6))), (((0x01 | 0x02)) | ((0) << 13) | ((((0xe6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EAX, OPT_IM8 }},
{ TOK_ASM_outb, ((uint64_t) ((((0xe6) & 0xff00) == 0x0f00) ? ((((0xe6) >> 8) & ~0xff) | ((0xe6) & 0xff)) : (0xe6))), (((0x01 | 0x02)) | ((0) << 13) | ((((0xe6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_IM8 }},
{ TOK_ASM_outb, ((uint64_t) ((((0xee) & 0xff00) == 0x0f00) ? ((((0xee) >> 8) & ~0xff) | ((0xee) & 0xff)) : (0xee))), (((0x01 | 0x02)) | ((0) << 13) | ((((0xee) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EAX, OPT_DX }},
{ TOK_ASM_outb, ((uint64_t) ((((0xee) & 0xff00) == 0x0f00) ? ((((0xee) >> 8) & ~0xff) | ((0xee) & 0xff)) : (0xee))), (((0x01 | 0x02)) | ((0) << 13) | ((((0xee) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_DX }},
{ TOK_ASM_leaw, ((uint64_t) ((((0x8d) & 0xff00) == 0x0f00) ? ((((0x8d) >> 8) & ~0xff) | ((0x8d) & 0xff)) : (0x8d))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x8d) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA, OPT_REG }},
{ TOK_ASM_les, ((uint64_t) ((((0xc4) & 0xff00) == 0x0f00) ? ((((0xc4) >> 8) & ~0xff) | ((0xc4) & 0xff)) : (0xc4))), ((0x08) | ((0) << 13) | ((((0xc4) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA, OPT_REG32 }},
{ TOK_ASM_lds, ((uint64_t) ((((0xc5) & 0xff00) == 0x0f00) ? ((((0xc5) >> 8) & ~0xff) | ((0xc5) & 0xff)) : (0xc5))), ((0x08) | ((0) << 13) | ((((0xc5) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA, OPT_REG32 }},
{ TOK_ASM_lss, ((uint64_t) ((((0x0fb2) & 0xff00) == 0x0f00) ? ((((0x0fb2) >> 8) & ~0xff) | ((0x0fb2) & 0xff)) : (0x0fb2))), ((0x08) | ((0) << 13) | ((((0x0fb2) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA, OPT_REG32 }},
{ TOK_ASM_lfs, ((uint64_t) ((((0x0fb4) & 0xff00) == 0x0f00) ? ((((0x0fb4) >> 8) & ~0xff) | ((0x0fb4) & 0xff)) : (0x0fb4))), ((0x08) | ((0) << 13) | ((((0x0fb4) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA, OPT_REG32 }},
{ TOK_ASM_lgs, ((uint64_t) ((((0x0fb5) & 0xff00) == 0x0f00) ? ((((0x0fb5) >> 8) & ~0xff) | ((0x0fb5) & 0xff)) : (0x0fb5))), ((0x08) | ((0) << 13) | ((((0x0fb5) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA, OPT_REG32 }},
{ TOK_ASM_addb, ((uint64_t) ((((0x00) & 0xff00) == 0x0f00) ? ((((0x00) >> 8) & ~0xff) | ((0x00) & 0xff)) : (0x00))), ((0x30 | 0x08 | (0x01 | 0x1000)) | ((0) << 13) | ((((0x00) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG, OPT_EA | OPT_REG }},
{ TOK_ASM_addb, ((uint64_t) ((((0x02) & 0xff00) == 0x0f00) ? ((((0x02) >> 8) & ~0xff) | ((0x02) & 0xff)) : (0x02))), ((0x30 | 0x08 | (0x01 | 0x1000)) | ((0) << 13) | ((((0x02) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_REG, OPT_REG }},
{ TOK_ASM_addb, ((uint64_t) ((((0x04) & 0xff00) == 0x0f00) ? ((((0x04) >> 8) & ~0xff) | ((0x04) & 0xff)) : (0x04))), ((0x30 | (0x01 | 0x1000)) | ((0) << 13) | ((((0x04) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM, OPT_EAX }},
{ TOK_ASM_addw, ((uint64_t) ((((0x83) & 0xff00) == 0x0f00) ? ((((0x83) >> 8) & ~0xff) | ((0x83) & 0xff)) : (0x83))), ((0x30 | 0x08 | 0x1000) | ((0) << 13) | ((((0x83) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8S, OPT_EA | OPT_REGW }},
{ TOK_ASM_addb, ((uint64_t) ((((0x80) & 0xff00) == 0x0f00) ? ((((0x80) >> 8) & ~0xff) | ((0x80) & 0xff)) : (0x80))), ((0x30 | 0x08 | (0x01 | 0x1000)) | ((0) << 13) | ((((0x80) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM, OPT_EA | OPT_REG }},
{ TOK_ASM_testb, ((uint64_t) ((((0x84) & 0xff00) == 0x0f00) ? ((((0x84) >> 8) & ~0xff) | ((0x84) & 0xff)) : (0x84))), ((0x08 | (0x01 | 0x1000)) | ((0) << 13) | ((((0x84) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG, OPT_EA | OPT_REG }},
{ TOK_ASM_testb, ((uint64_t) ((((0x84) & 0xff00) == 0x0f00) ? ((((0x84) >> 8) & ~0xff) | ((0x84) & 0xff)) : (0x84))), ((0x08 | (0x01 | 0x1000)) | ((0) << 13) | ((((0x84) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_REG, OPT_REG }},
{ TOK_ASM_testb, ((uint64_t) ((((0xa8) & 0xff00) == 0x0f00) ? ((((0xa8) >> 8) & ~0xff) | ((0xa8) & 0xff)) : (0xa8))), (((0x01 | 0x1000)) | ((0) << 13) | ((((0xa8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM, OPT_EAX }},
{ TOK_ASM_testb, ((uint64_t) ((((0xf6) & 0xff00) == 0x0f00) ? ((((0xf6) >> 8) & ~0xff) | ((0xf6) & 0xff)) : (0xf6))), ((0x08 | (0x01 | 0x1000)) | ((0) << 13) | ((((0xf6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM, OPT_EA | OPT_REG }},
{ TOK_ASM_incb, ((uint64_t) ((((0xfe) & 0xff00) == 0x0f00) ? ((((0xfe) >> 8) & ~0xff) | ((0xfe) & 0xff)) : (0xfe))), ((0x08 | (0x01 | 0x1000)) | ((0) << 13) | ((((0xfe) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG | OPT_EA }},
{ TOK_ASM_decb, ((uint64_t) ((((0xfe) & 0xff00) == 0x0f00) ? ((((0xfe) >> 8) & ~0xff) | ((0xfe) & 0xff)) : (0xfe))), ((0x08 | (0x01 | 0x1000)) | ((1) << 13) | ((((0xfe) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG | OPT_EA }},
{ TOK_ASM_notb, ((uint64_t) ((((0xf6) & 0xff00) == 0x0f00) ? ((((0xf6) >> 8) & ~0xff) | ((0xf6) & 0xff)) : (0xf6))), ((0x08 | (0x01 | 0x1000)) | ((2) << 13) | ((((0xf6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG | OPT_EA }},
{ TOK_ASM_negb, ((uint64_t) ((((0xf6) & 0xff00) == 0x0f00) ? ((((0xf6) >> 8) & ~0xff) | ((0xf6) & 0xff)) : (0xf6))), ((0x08 | (0x01 | 0x1000)) | ((3) << 13) | ((((0xf6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG | OPT_EA }},
{ TOK_ASM_mulb, ((uint64_t) ((((0xf6) & 0xff00) == 0x0f00) ? ((((0xf6) >> 8) & ~0xff) | ((0xf6) & 0xff)) : (0xf6))), ((0x08 | (0x01 | 0x1000)) | ((4) << 13) | ((((0xf6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG | OPT_EA }},
{ TOK_ASM_imulb, ((uint64_t) ((((0xf6) & 0xff00) == 0x0f00) ? ((((0xf6) >> 8) & ~0xff) | ((0xf6) & 0xff)) : (0xf6))), ((0x08 | (0x01 | 0x1000)) | ((5) << 13) | ((((0xf6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG | OPT_EA }},
{ TOK_ASM_imulw, ((uint64_t) ((((0x0faf) & 0xff00) == 0x0f00) ? ((((0x0faf) >> 8) & ~0xff) | ((0x0faf) & 0xff)) : (0x0faf))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0faf) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG | OPT_EA, OPT_REG }},
{ TOK_ASM_imulw, ((uint64_t) ((((0x6b) & 0xff00) == 0x0f00) ? ((((0x6b) >> 8) & ~0xff) | ((0x6b) & 0xff)) : (0x6b))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x6b) & 0xff00) == 0x0f00) ? 0x100 : 0)), 3, { OPT_IM8S, OPT_REGW | OPT_EA, OPT_REGW }},
{ TOK_ASM_imulw, ((uint64_t) ((((0x6b) & 0xff00) == 0x0f00) ? ((((0x6b) >> 8) & ~0xff) | ((0x6b) & 0xff)) : (0x6b))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x6b) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8S, OPT_REGW }},
{ TOK_ASM_imulw, ((uint64_t) ((((0x69) & 0xff00) == 0x0f00) ? ((((0x69) >> 8) & ~0xff) | ((0x69) & 0xff)) : (0x69))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x69) & 0xff00) == 0x0f00) ? 0x100 : 0)), 3, { OPT_IMW, OPT_REGW | OPT_EA, OPT_REGW }},
{ TOK_ASM_imulw, ((uint64_t) ((((0x69) & 0xff00) == 0x0f00) ? ((((0x69) >> 8) & ~0xff) | ((0x69) & 0xff)) : (0x69))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x69) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IMW, OPT_REGW }},
{ TOK_ASM_divb, ((uint64_t) ((((0xf6) & 0xff00) == 0x0f00) ? ((((0xf6) >> 8) & ~0xff) | ((0xf6) & 0xff)) : (0xf6))), ((0x08 | (0x01 | 0x1000)) | ((6) << 13) | ((((0xf6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG | OPT_EA }},
{ TOK_ASM_divb, ((uint64_t) ((((0xf6) & 0xff00) == 0x0f00) ? ((((0xf6) >> 8) & ~0xff) | ((0xf6) & 0xff)) : (0xf6))), ((0x08 | (0x01 | 0x1000)) | ((6) << 13) | ((((0xf6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG | OPT_EA, OPT_EAX }},
{ TOK_ASM_idivb, ((uint64_t) ((((0xf6) & 0xff00) == 0x0f00) ? ((((0xf6) >> 8) & ~0xff) | ((0xf6) & 0xff)) : (0xf6))), ((0x08 | (0x01 | 0x1000)) | ((7) << 13) | ((((0xf6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG | OPT_EA }},
{ TOK_ASM_idivb, ((uint64_t) ((((0xf6) & 0xff00) == 0x0f00) ? ((((0xf6) >> 8) & ~0xff) | ((0xf6) & 0xff)) : (0xf6))), ((0x08 | (0x01 | 0x1000)) | ((7) << 13) | ((((0xf6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG | OPT_EA, OPT_EAX }},
{ TOK_ASM_rolb, ((uint64_t) ((((0xc0) & 0xff00) == 0x0f00) ? ((((0xc0) >> 8) & ~0xff) | ((0xc0) & 0xff)) : (0xc0))), ((0x08 | (0x01 | 0x1000) | 0x20) | ((0) << 13) | ((((0xc0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8, OPT_EA | OPT_REG }},
{ TOK_ASM_rolb, ((uint64_t) ((((0xd2) & 0xff00) == 0x0f00) ? ((((0xd2) >> 8) & ~0xff) | ((0xd2) & 0xff)) : (0xd2))), ((0x08 | (0x01 | 0x1000) | 0x20) | ((0) << 13) | ((((0xd2) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_CL, OPT_EA | OPT_REG }},
{ TOK_ASM_rolb, ((uint64_t) ((((0xd0) & 0xff00) == 0x0f00) ? ((((0xd0) >> 8) & ~0xff) | ((0xd0) & 0xff)) : (0xd0))), ((0x08 | (0x01 | 0x1000) | 0x20) | ((0) << 13) | ((((0xd0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA | OPT_REG }},
{ TOK_ASM_shldw, ((uint64_t) ((((0x0fa4) & 0xff00) == 0x0f00) ? ((((0x0fa4) >> 8) & ~0xff) | ((0x0fa4) & 0xff)) : (0x0fa4))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0fa4) & 0xff00) == 0x0f00) ? 0x100 : 0)), 3, { OPT_IM8, OPT_REGW, OPT_EA | OPT_REGW }},
{ TOK_ASM_shldw, ((uint64_t) ((((0x0fa5) & 0xff00) == 0x0f00) ? ((((0x0fa5) >> 8) & ~0xff) | ((0x0fa5) & 0xff)) : (0x0fa5))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0fa5) & 0xff00) == 0x0f00) ? 0x100 : 0)), 3, { OPT_CL, OPT_REGW, OPT_EA | OPT_REGW }},
{ TOK_ASM_shldw, ((uint64_t) ((((0x0fa5) & 0xff00) == 0x0f00) ? ((((0x0fa5) >> 8) & ~0xff) | ((0x0fa5) & 0xff)) : (0x0fa5))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0fa5) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REGW, OPT_EA | OPT_REGW }},
{ TOK_ASM_shrdw, ((uint64_t) ((((0x0fac) & 0xff00) == 0x0f00) ? ((((0x0fac) >> 8) & ~0xff) | ((0x0fac) & 0xff)) : (0x0fac))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0fac) & 0xff00) == 0x0f00) ? 0x100 : 0)), 3, { OPT_IM8, OPT_REGW, OPT_EA | OPT_REGW }},
{ TOK_ASM_shrdw, ((uint64_t) ((((0x0fad) & 0xff00) == 0x0f00) ? ((((0x0fad) >> 8) & ~0xff) | ((0x0fad) & 0xff)) : (0x0fad))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0fad) & 0xff00) == 0x0f00) ? 0x100 : 0)), 3, { OPT_CL, OPT_REGW, OPT_EA | OPT_REGW }},
{ TOK_ASM_shrdw, ((uint64_t) ((((0x0fad) & 0xff00) == 0x0f00) ? ((((0x0fad) >> 8) & ~0xff) | ((0x0fad) & 0xff)) : (0x0fad))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0fad) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REGW, OPT_EA | OPT_REGW }},
{ TOK_ASM_call, ((uint64_t) ((((0xff) & 0xff00) == 0x0f00) ? ((((0xff) >> 8) & ~0xff) | ((0xff) & 0xff)) : (0xff))), ((0x08) | ((2) << 13) | ((((0xff) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_INDIR }},
{ TOK_ASM_call, ((uint64_t) ((((0xe8) & 0xff00) == 0x0f00) ? ((((0xe8) >> 8) & ~0xff) | ((0xe8) & 0xff)) : (0xe8))), ((0) | ((0) << 13) | ((((0xe8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_DISP }},
    { TOK_ASM_callq, ((uint64_t) ((((0xff) & 0xff00) == 0x0f00) ? ((((0xff) >> 8) & ~0xff) | ((0xff) & 0xff)) : (0xff))), ((0x08) | ((2) << 13) | ((((0xff) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_INDIR }},
{ TOK_ASM_callq, ((uint64_t) ((((0xe8) & 0xff00) == 0x0f00) ? ((((0xe8) >> 8) & ~0xff) | ((0xe8) & 0xff)) : (0xe8))), ((0) | ((0) << 13) | ((((0xe8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_DISP }},
{ TOK_ASM_jmp, ((uint64_t) ((((0xff) & 0xff00) == 0x0f00) ? ((((0xff) >> 8) & ~0xff) | ((0xff) & 0xff)) : (0xff))), ((0x08) | ((4) << 13) | ((((0xff) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_INDIR }},
{ TOK_ASM_jmp, ((uint64_t) ((((0xeb) & 0xff00) == 0x0f00) ? ((((0xeb) >> 8) & ~0xff) | ((0xeb) & 0xff)) : (0xeb))), ((0) | ((0) << 13) | ((((0xeb) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_DISP8 }},
{ TOK_ASM_lcall, ((uint64_t) ((((0xff) & 0xff00) == 0x0f00) ? ((((0xff) >> 8) & ~0xff) | ((0xff) & 0xff)) : (0xff))), ((0x08) | ((3) << 13) | ((((0xff) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
{ TOK_ASM_ljmp, ((uint64_t) ((((0xff) & 0xff00) == 0x0f00) ? ((((0xff) >> 8) & ~0xff) | ((0xff) & 0xff)) : (0xff))), ((0x08) | ((5) << 13) | ((((0xff) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_ljmpw, ((uint64_t) ((((0x66ff) & 0xff00) == 0x0f00) ? ((((0x66ff) >> 8) & ~0xff) | ((0x66ff) & 0xff)) : (0x66ff))), ((0x08) | ((5) << 13) | ((((0x66ff) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_ljmpl, ((uint64_t) ((((0xff) & 0xff00) == 0x0f00) ? ((((0xff) >> 8) & ~0xff) | ((0xff) & 0xff)) : (0xff))), ((0x08) | ((5) << 13) | ((((0xff) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
{ TOK_INT, ((uint64_t) ((((0xcd) & 0xff00) == 0x0f00) ? ((((0xcd) >> 8) & ~0xff) | ((0xcd) & 0xff)) : (0xcd))), ((0) | ((0) << 13) | ((((0xcd) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_IM8 }},
{ TOK_ASM_seto, ((uint64_t) ((((0x0f90) & 0xff00) == 0x0f00) ? ((((0x0f90) >> 8) & ~0xff) | ((0x0f90) & 0xff)) : (0x0f90))), ((0x08 | 0x50) | ((0) << 13) | ((((0x0f90) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG8 | OPT_EA }},
{ TOK_ASM_setob, ((uint64_t) ((((0x0f90) & 0xff00) == 0x0f00) ? ((((0x0f90) >> 8) & ~0xff) | ((0x0f90) & 0xff)) : (0x0f90))), ((0x08 | 0x50) | ((0) << 13) | ((((0x0f90) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG8 | OPT_EA }},
    { TOK_ASM_enter, ((uint64_t) ((((0xc8) & 0xff00) == 0x0f00) ? ((((0xc8) >> 8) & ~0xff) | ((0xc8) & 0xff)) : (0xc8))), ((0) | ((0) << 13) | ((((0xc8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM16, OPT_IM8 }},
{ TOK_ASM_retq, ((uint64_t) ((((0xc2) & 0xff00) == 0x0f00) ? ((((0xc2) >> 8) & ~0xff) | ((0xc2) & 0xff)) : (0xc2))), ((0) | ((0) << 13) | ((((0xc2) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_IM16 }},
{ TOK_ASM_ret, ((uint64_t) ((((0xc2) & 0xff00) == 0x0f00) ? ((((0xc2) >> 8) & ~0xff) | ((0xc2) & 0xff)) : (0xc2))), ((0) | ((0) << 13) | ((((0xc2) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_IM16 }},
{ TOK_ASM_lret, ((uint64_t) ((((0xca) & 0xff00) == 0x0f00) ? ((((0xca) >> 8) & ~0xff) | ((0xca) & 0xff)) : (0xca))), ((0) | ((0) << 13) | ((((0xca) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_IM16 }},
{ TOK_ASM_jo, ((uint64_t) ((((0x70) & 0xff00) == 0x0f00) ? ((((0x70) >> 8) & ~0xff) | ((0x70) & 0xff)) : (0x70))), ((0x50) | ((0) << 13) | ((((0x70) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_DISP8 }},
    { TOK_ASM_loopne, ((uint64_t) ((((0xe0) & 0xff00) == 0x0f00) ? ((((0xe0) >> 8) & ~0xff) | ((0xe0) & 0xff)) : (0xe0))), ((0) | ((0) << 13) | ((((0xe0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_DISP8 }},
    { TOK_ASM_loopnz, ((uint64_t) ((((0xe0) & 0xff00) == 0x0f00) ? ((((0xe0) >> 8) & ~0xff) | ((0xe0) & 0xff)) : (0xe0))), ((0) | ((0) << 13) | ((((0xe0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_DISP8 }},
    { TOK_ASM_loope, ((uint64_t) ((((0xe1) & 0xff00) == 0x0f00) ? ((((0xe1) >> 8) & ~0xff) | ((0xe1) & 0xff)) : (0xe1))), ((0) | ((0) << 13) | ((((0xe1) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_DISP8 }},
    { TOK_ASM_loopz, ((uint64_t) ((((0xe1) & 0xff00) == 0x0f00) ? ((((0xe1) >> 8) & ~0xff) | ((0xe1) & 0xff)) : (0xe1))), ((0) | ((0) << 13) | ((((0xe1) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_DISP8 }},
    { TOK_ASM_loop, ((uint64_t) ((((0xe2) & 0xff00) == 0x0f00) ? ((((0xe2) >> 8) & ~0xff) | ((0xe2) & 0xff)) : (0xe2))), ((0) | ((0) << 13) | ((((0xe2) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_DISP8 }},
    { TOK_ASM_jecxz, ((uint64_t) ((((0x67e3) & 0xff00) == 0x0f00) ? ((((0x67e3) >> 8) & ~0xff) | ((0x67e3) & 0xff)) : (0x67e3))), ((0) | ((0) << 13) | ((((0x67e3) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_DISP8 }},
{ TOK_ASM_fcomp, ((uint64_t) ((((0xd8d9) & 0xff00) == 0x0f00) ? ((((0xd8d9) >> 8) & ~0xff) | ((0xd8d9) & 0xff)) : (0xd8d9))), ((0) | ((0) << 13) | ((((0xd8d9) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_fadd, ((uint64_t) ((((0xd8c0) & 0xff00) == 0x0f00) ? ((((0xd8c0) >> 8) & ~0xff) | ((0xd8c0) & 0xff)) : (0xd8c0))), ((0x40 | 0x04) | ((0) << 13) | ((((0xd8c0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_ST }},
{ TOK_ASM_fadd, ((uint64_t) ((((0xd8c0) & 0xff00) == 0x0f00) ? ((((0xd8c0) >> 8) & ~0xff) | ((0xd8c0) & 0xff)) : (0xd8c0))), ((0x40 | 0x04) | ((0) << 13) | ((((0xd8c0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST, OPT_ST0 }},
{ TOK_ASM_fadd, ((uint64_t) ((((0xdcc0) & 0xff00) == 0x0f00) ? ((((0xdcc0) >> 8) & ~0xff) | ((0xdcc0) & 0xff)) : (0xdcc0))), ((0x40 | 0x04) | ((0) << 13) | ((((0xdcc0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST0, OPT_ST }},
{ TOK_ASM_fmul, ((uint64_t) ((((0xdcc8) & 0xff00) == 0x0f00) ? ((((0xdcc8) >> 8) & ~0xff) | ((0xdcc8) & 0xff)) : (0xdcc8))), ((0x40 | 0x04) | ((0) << 13) | ((((0xdcc8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST0, OPT_ST }},
{ TOK_ASM_fadd, ((uint64_t) ((((0xdec1) & 0xff00) == 0x0f00) ? ((((0xdec1) >> 8) & ~0xff) | ((0xdec1) & 0xff)) : (0xdec1))), ((0x40) | ((0) << 13) | ((((0xdec1) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_faddp, ((uint64_t) ((((0xdec0) & 0xff00) == 0x0f00) ? ((((0xdec0) >> 8) & ~0xff) | ((0xdec0) & 0xff)) : (0xdec0))), ((0x40 | 0x04) | ((0) << 13) | ((((0xdec0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_ST }},
{ TOK_ASM_faddp, ((uint64_t) ((((0xdec0) & 0xff00) == 0x0f00) ? ((((0xdec0) >> 8) & ~0xff) | ((0xdec0) & 0xff)) : (0xdec0))), ((0x40 | 0x04) | ((0) << 13) | ((((0xdec0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST, OPT_ST0 }},
{ TOK_ASM_faddp, ((uint64_t) ((((0xdec0) & 0xff00) == 0x0f00) ? ((((0xdec0) >> 8) & ~0xff) | ((0xdec0) & 0xff)) : (0xdec0))), ((0x40 | 0x04) | ((0) << 13) | ((((0xdec0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST0, OPT_ST }},
{ TOK_ASM_faddp, ((uint64_t) ((((0xdec1) & 0xff00) == 0x0f00) ? ((((0xdec1) >> 8) & ~0xff) | ((0xdec1) & 0xff)) : (0xdec1))), ((0x40) | ((0) << 13) | ((((0xdec1) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_fadds, ((uint64_t) ((((0xd8) & 0xff00) == 0x0f00) ? ((((0xd8) >> 8) & ~0xff) | ((0xd8) & 0xff)) : (0xd8))), ((0x40 | 0x08) | ((0) << 13) | ((((0xd8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
{ TOK_ASM_fiaddl, ((uint64_t) ((((0xda) & 0xff00) == 0x0f00) ? ((((0xda) >> 8) & ~0xff) | ((0xda) & 0xff)) : (0xda))), ((0x40 | 0x08) | ((0) << 13) | ((((0xda) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
{ TOK_ASM_faddl, ((uint64_t) ((((0xdc) & 0xff00) == 0x0f00) ? ((((0xdc) >> 8) & ~0xff) | ((0xdc) & 0xff)) : (0xdc))), ((0x40 | 0x08) | ((0) << 13) | ((((0xdc) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
{ TOK_ASM_fiadds, ((uint64_t) ((((0xde) & 0xff00) == 0x0f00) ? ((((0xde) >> 8) & ~0xff) | ((0xde) & 0xff)) : (0xde))), ((0x40 | 0x08) | ((0) << 13) | ((((0xde) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fld, ((uint64_t) ((((0xd9c0) & 0xff00) == 0x0f00) ? ((((0xd9c0) >> 8) & ~0xff) | ((0xd9c0) & 0xff)) : (0xd9c0))), ((0x04) | ((0) << 13) | ((((0xd9c0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_ST }},
    { TOK_ASM_fldl, ((uint64_t) ((((0xd9c0) & 0xff00) == 0x0f00) ? ((((0xd9c0) >> 8) & ~0xff) | ((0xd9c0) & 0xff)) : (0xd9c0))), ((0x04) | ((0) << 13) | ((((0xd9c0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_ST }},
    { TOK_ASM_flds, ((uint64_t) ((((0xd9) & 0xff00) == 0x0f00) ? ((((0xd9) >> 8) & ~0xff) | ((0xd9) & 0xff)) : (0xd9))), ((0x08) | ((0) << 13) | ((((0xd9) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
{ TOK_ASM_fldl, ((uint64_t) ((((0xdd) & 0xff00) == 0x0f00) ? ((((0xdd) >> 8) & ~0xff) | ((0xdd) & 0xff)) : (0xdd))), ((0x08) | ((0) << 13) | ((((0xdd) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fildl, ((uint64_t) ((((0xdb) & 0xff00) == 0x0f00) ? ((((0xdb) >> 8) & ~0xff) | ((0xdb) & 0xff)) : (0xdb))), ((0x08) | ((0) << 13) | ((((0xdb) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fildq, ((uint64_t) ((((0xdf) & 0xff00) == 0x0f00) ? ((((0xdf) >> 8) & ~0xff) | ((0xdf) & 0xff)) : (0xdf))), ((0x08) | ((5) << 13) | ((((0xdf) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fildll, ((uint64_t) ((((0xdf) & 0xff00) == 0x0f00) ? ((((0xdf) >> 8) & ~0xff) | ((0xdf) & 0xff)) : (0xdf))), ((0x08) | ((5) << 13) | ((((0xdf) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fldt, ((uint64_t) ((((0xdb) & 0xff00) == 0x0f00) ? ((((0xdb) >> 8) & ~0xff) | ((0xdb) & 0xff)) : (0xdb))), ((0x08) | ((5) << 13) | ((((0xdb) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fbld, ((uint64_t) ((((0xdf) & 0xff00) == 0x0f00) ? ((((0xdf) >> 8) & ~0xff) | ((0xdf) & 0xff)) : (0xdf))), ((0x08) | ((4) << 13) | ((((0xdf) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fst, ((uint64_t) ((((0xddd0) & 0xff00) == 0x0f00) ? ((((0xddd0) >> 8) & ~0xff) | ((0xddd0) & 0xff)) : (0xddd0))), ((0x04) | ((0) << 13) | ((((0xddd0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_ST }},
    { TOK_ASM_fstl, ((uint64_t) ((((0xddd0) & 0xff00) == 0x0f00) ? ((((0xddd0) >> 8) & ~0xff) | ((0xddd0) & 0xff)) : (0xddd0))), ((0x04) | ((0) << 13) | ((((0xddd0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_ST }},
    { TOK_ASM_fsts, ((uint64_t) ((((0xd9) & 0xff00) == 0x0f00) ? ((((0xd9) >> 8) & ~0xff) | ((0xd9) & 0xff)) : (0xd9))), ((0x08) | ((2) << 13) | ((((0xd9) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fstps, ((uint64_t) ((((0xd9) & 0xff00) == 0x0f00) ? ((((0xd9) >> 8) & ~0xff) | ((0xd9) & 0xff)) : (0xd9))), ((0x08) | ((3) << 13) | ((((0xd9) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
{ TOK_ASM_fstl, ((uint64_t) ((((0xdd) & 0xff00) == 0x0f00) ? ((((0xdd) >> 8) & ~0xff) | ((0xdd) & 0xff)) : (0xdd))), ((0x08) | ((2) << 13) | ((((0xdd) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fstpl, ((uint64_t) ((((0xdd) & 0xff00) == 0x0f00) ? ((((0xdd) >> 8) & ~0xff) | ((0xdd) & 0xff)) : (0xdd))), ((0x08) | ((3) << 13) | ((((0xdd) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fist, ((uint64_t) ((((0xdf) & 0xff00) == 0x0f00) ? ((((0xdf) >> 8) & ~0xff) | ((0xdf) & 0xff)) : (0xdf))), ((0x08) | ((2) << 13) | ((((0xdf) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fistp, ((uint64_t) ((((0xdf) & 0xff00) == 0x0f00) ? ((((0xdf) >> 8) & ~0xff) | ((0xdf) & 0xff)) : (0xdf))), ((0x08) | ((3) << 13) | ((((0xdf) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fistl, ((uint64_t) ((((0xdb) & 0xff00) == 0x0f00) ? ((((0xdb) >> 8) & ~0xff) | ((0xdb) & 0xff)) : (0xdb))), ((0x08) | ((2) << 13) | ((((0xdb) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fistpl, ((uint64_t) ((((0xdb) & 0xff00) == 0x0f00) ? ((((0xdb) >> 8) & ~0xff) | ((0xdb) & 0xff)) : (0xdb))), ((0x08) | ((3) << 13) | ((((0xdb) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fstp, ((uint64_t) ((((0xddd8) & 0xff00) == 0x0f00) ? ((((0xddd8) >> 8) & ~0xff) | ((0xddd8) & 0xff)) : (0xddd8))), ((0x04) | ((0) << 13) | ((((0xddd8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_ST }},
    { TOK_ASM_fistpq, ((uint64_t) ((((0xdf) & 0xff00) == 0x0f00) ? ((((0xdf) >> 8) & ~0xff) | ((0xdf) & 0xff)) : (0xdf))), ((0x08) | ((7) << 13) | ((((0xdf) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fistpll, ((uint64_t) ((((0xdf) & 0xff00) == 0x0f00) ? ((((0xdf) >> 8) & ~0xff) | ((0xdf) & 0xff)) : (0xdf))), ((0x08) | ((7) << 13) | ((((0xdf) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fstpt, ((uint64_t) ((((0xdb) & 0xff00) == 0x0f00) ? ((((0xdb) >> 8) & ~0xff) | ((0xdb) & 0xff)) : (0xdb))), ((0x08) | ((7) << 13) | ((((0xdb) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fbstp, ((uint64_t) ((((0xdf) & 0xff00) == 0x0f00) ? ((((0xdf) >> 8) & ~0xff) | ((0xdf) & 0xff)) : (0xdf))), ((0x08) | ((6) << 13) | ((((0xdf) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
{ TOK_ASM_fxch, ((uint64_t) ((((0xd9c8) & 0xff00) == 0x0f00) ? ((((0xd9c8) >> 8) & ~0xff) | ((0xd9c8) & 0xff)) : (0xd9c8))), ((0x04) | ((0) << 13) | ((((0xd9c8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_ST }},
    { TOK_ASM_fucom, ((uint64_t) ((((0xdde0) & 0xff00) == 0x0f00) ? ((((0xdde0) >> 8) & ~0xff) | ((0xdde0) & 0xff)) : (0xdde0))), ((0x04) | ((0) << 13) | ((((0xdde0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_ST }},
    { TOK_ASM_fucomp, ((uint64_t) ((((0xdde8) & 0xff00) == 0x0f00) ? ((((0xdde8) >> 8) & ~0xff) | ((0xdde8) & 0xff)) : (0xdde8))), ((0x04) | ((0) << 13) | ((((0xdde8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_ST }},
    { TOK_ASM_finit, ((uint64_t) ((((0xdbe3) & 0xff00) == 0x0f00) ? ((((0xdbe3) >> 8) & ~0xff) | ((0xdbe3) & 0xff)) : (0xdbe3))), ((0x10) | ((0) << 13) | ((((0xdbe3) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
    { TOK_ASM_fldcw, ((uint64_t) ((((0xd9) & 0xff00) == 0x0f00) ? ((((0xd9) >> 8) & ~0xff) | ((0xd9) & 0xff)) : (0xd9))), ((0x08) | ((5) << 13) | ((((0xd9) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fnstcw, ((uint64_t) ((((0xd9) & 0xff00) == 0x0f00) ? ((((0xd9) >> 8) & ~0xff) | ((0xd9) & 0xff)) : (0xd9))), ((0x08) | ((7) << 13) | ((((0xd9) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fstcw, ((uint64_t) ((((0xd9) & 0xff00) == 0x0f00) ? ((((0xd9) >> 8) & ~0xff) | ((0xd9) & 0xff)) : (0xd9))), ((0x08 | 0x10) | ((7) << 13) | ((((0xd9) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
{ TOK_ASM_fnstsw, ((uint64_t) ((((0xdfe0) & 0xff00) == 0x0f00) ? ((((0xdfe0) >> 8) & ~0xff) | ((0xdfe0) & 0xff)) : (0xdfe0))), ((0) | ((0) << 13) | ((((0xdfe0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EAX }},
{ TOK_ASM_fnstsw, ((uint64_t) ((((0xdd) & 0xff00) == 0x0f00) ? ((((0xdd) >> 8) & ~0xff) | ((0xdd) & 0xff)) : (0xdd))), ((0x08) | ((7) << 13) | ((((0xdd) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fstsw, ((uint64_t) ((((0xdfe0) & 0xff00) == 0x0f00) ? ((((0xdfe0) >> 8) & ~0xff) | ((0xdfe0) & 0xff)) : (0xdfe0))), ((0x10) | ((0) << 13) | ((((0xdfe0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EAX }},
{ TOK_ASM_fstsw, ((uint64_t) ((((0xdfe0) & 0xff00) == 0x0f00) ? ((((0xdfe0) >> 8) & ~0xff) | ((0xdfe0) & 0xff)) : (0xdfe0))), ((0x10) | ((0) << 13) | ((((0xdfe0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
{ TOK_ASM_fstsw, ((uint64_t) ((((0xdd) & 0xff00) == 0x0f00) ? ((((0xdd) >> 8) & ~0xff) | ((0xdd) & 0xff)) : (0xdd))), ((0x08 | 0x10) | ((7) << 13) | ((((0xdd) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fclex, ((uint64_t) ((((0xdbe2) & 0xff00) == 0x0f00) ? ((((0xdbe2) >> 8) & ~0xff) | ((0xdbe2) & 0xff)) : (0xdbe2))), ((0x10) | ((0) << 13) | ((((0xdbe2) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
    { TOK_ASM_fnstenv, ((uint64_t) ((((0xd9) & 0xff00) == 0x0f00) ? ((((0xd9) >> 8) & ~0xff) | ((0xd9) & 0xff)) : (0xd9))), ((0x08) | ((6) << 13) | ((((0xd9) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fstenv, ((uint64_t) ((((0xd9) & 0xff00) == 0x0f00) ? ((((0xd9) >> 8) & ~0xff) | ((0xd9) & 0xff)) : (0xd9))), ((0x08 | 0x10) | ((6) << 13) | ((((0xd9) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fldenv, ((uint64_t) ((((0xd9) & 0xff00) == 0x0f00) ? ((((0xd9) >> 8) & ~0xff) | ((0xd9) & 0xff)) : (0xd9))), ((0x08) | ((4) << 13) | ((((0xd9) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fnsave, ((uint64_t) ((((0xdd) & 0xff00) == 0x0f00) ? ((((0xdd) >> 8) & ~0xff) | ((0xdd) & 0xff)) : (0xdd))), ((0x08) | ((6) << 13) | ((((0xdd) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fsave, ((uint64_t) ((((0xdd) & 0xff00) == 0x0f00) ? ((((0xdd) >> 8) & ~0xff) | ((0xdd) & 0xff)) : (0xdd))), ((0x08 | 0x10) | ((6) << 13) | ((((0xdd) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_frstor, ((uint64_t) ((((0xdd) & 0xff00) == 0x0f00) ? ((((0xdd) >> 8) & ~0xff) | ((0xdd) & 0xff)) : (0xdd))), ((0x08) | ((4) << 13) | ((((0xdd) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_ffree, ((uint64_t) ((((0xddc0) & 0xff00) == 0x0f00) ? ((((0xddc0) >> 8) & ~0xff) | ((0xddc0) & 0xff)) : (0xddc0))), ((0x04) | ((4) << 13) | ((((0xddc0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_ST }},
    { TOK_ASM_ffreep, ((uint64_t) ((((0xdfc0) & 0xff00) == 0x0f00) ? ((((0xdfc0) >> 8) & ~0xff) | ((0xdfc0) & 0xff)) : (0xdfc0))), ((0x04) | ((4) << 13) | ((((0xdfc0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_ST }},
    { TOK_ASM_fxsave, ((uint64_t) ((((0x0fae) & 0xff00) == 0x0f00) ? ((((0x0fae) >> 8) & ~0xff) | ((0x0fae) & 0xff)) : (0x0fae))), ((0x08) | ((0) << 13) | ((((0x0fae) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fxrstor, ((uint64_t) ((((0x0fae) & 0xff00) == 0x0f00) ? ((((0x0fae) >> 8) & ~0xff) | ((0x0fae) & 0xff)) : (0x0fae))), ((0x08) | ((1) << 13) | ((((0x0fae) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fxsaveq, ((uint64_t) ((((0x0fae) & 0xff00) == 0x0f00) ? ((((0x0fae) >> 8) & ~0xff) | ((0x0fae) & 0xff)) : (0x0fae))), ((0x08 | 0x200) | ((0) << 13) | ((((0x0fae) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_fxrstorq, ((uint64_t) ((((0x0fae) & 0xff00) == 0x0f00) ? ((((0x0fae) >> 8) & ~0xff) | ((0x0fae) & 0xff)) : (0x0fae))), ((0x08 | 0x200) | ((1) << 13) | ((((0x0fae) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_arpl, ((uint64_t) ((((0x63) & 0xff00) == 0x0f00) ? ((((0x63) >> 8) & ~0xff) | ((0x63) & 0xff)) : (0x63))), ((0x08) | ((0) << 13) | ((((0x63) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG16, OPT_REG16 | OPT_EA }},
{ TOK_ASM_larw, ((uint64_t) ((((0x0f02) & 0xff00) == 0x0f00) ? ((((0x0f02) >> 8) & ~0xff) | ((0x0f02) & 0xff)) : (0x0f02))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0f02) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG | OPT_EA, OPT_REG }},
    { TOK_ASM_lgdt, ((uint64_t) ((((0x0f01) & 0xff00) == 0x0f00) ? ((((0x0f01) >> 8) & ~0xff) | ((0x0f01) & 0xff)) : (0x0f01))), ((0x08) | ((2) << 13) | ((((0x0f01) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_lgdtq, ((uint64_t) ((((0x0f01) & 0xff00) == 0x0f00) ? ((((0x0f01) >> 8) & ~0xff) | ((0x0f01) & 0xff)) : (0x0f01))), ((0x08) | ((2) << 13) | ((((0x0f01) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_lidt, ((uint64_t) ((((0x0f01) & 0xff00) == 0x0f00) ? ((((0x0f01) >> 8) & ~0xff) | ((0x0f01) & 0xff)) : (0x0f01))), ((0x08) | ((3) << 13) | ((((0x0f01) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_lidtq, ((uint64_t) ((((0x0f01) & 0xff00) == 0x0f00) ? ((((0x0f01) >> 8) & ~0xff) | ((0x0f01) & 0xff)) : (0x0f01))), ((0x08) | ((3) << 13) | ((((0x0f01) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_lldt, ((uint64_t) ((((0x0f00) & 0xff00) == 0x0f00) ? ((((0x0f00) >> 8) & ~0xff) | ((0x0f00) & 0xff)) : (0x0f00))), ((0x08) | ((2) << 13) | ((((0x0f00) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA | OPT_REG }},
    { TOK_ASM_lmsw, ((uint64_t) ((((0x0f01) & 0xff00) == 0x0f00) ? ((((0x0f01) >> 8) & ~0xff) | ((0x0f01) & 0xff)) : (0x0f01))), ((0x08) | ((6) << 13) | ((((0x0f01) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA | OPT_REG }},
{ TOK_ASM_lslw, ((uint64_t) ((((0x0f03) & 0xff00) == 0x0f00) ? ((((0x0f03) >> 8) & ~0xff) | ((0x0f03) & 0xff)) : (0x0f03))), ((0x08 | 0x1000) | ((0) << 13) | ((((0x0f03) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_REG, OPT_REG }},
    { TOK_ASM_ltr, ((uint64_t) ((((0x0f00) & 0xff00) == 0x0f00) ? ((((0x0f00) >> 8) & ~0xff) | ((0x0f00) & 0xff)) : (0x0f00))), ((0x08) | ((3) << 13) | ((((0x0f00) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA | OPT_REG16 }},
    { TOK_ASM_sgdt, ((uint64_t) ((((0x0f01) & 0xff00) == 0x0f00) ? ((((0x0f01) >> 8) & ~0xff) | ((0x0f01) & 0xff)) : (0x0f01))), ((0x08) | ((0) << 13) | ((((0x0f01) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_sgdtq, ((uint64_t) ((((0x0f01) & 0xff00) == 0x0f00) ? ((((0x0f01) >> 8) & ~0xff) | ((0x0f01) & 0xff)) : (0x0f01))), ((0x08) | ((0) << 13) | ((((0x0f01) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_sidt, ((uint64_t) ((((0x0f01) & 0xff00) == 0x0f00) ? ((((0x0f01) >> 8) & ~0xff) | ((0x0f01) & 0xff)) : (0x0f01))), ((0x08) | ((1) << 13) | ((((0x0f01) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_sidtq, ((uint64_t) ((((0x0f01) & 0xff00) == 0x0f00) ? ((((0x0f01) >> 8) & ~0xff) | ((0x0f01) & 0xff)) : (0x0f01))), ((0x08) | ((1) << 13) | ((((0x0f01) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_sldt, ((uint64_t) ((((0x0f00) & 0xff00) == 0x0f00) ? ((((0x0f00) >> 8) & ~0xff) | ((0x0f00) & 0xff)) : (0x0f00))), ((0x08) | ((0) << 13) | ((((0x0f00) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG | OPT_EA }},
    { TOK_ASM_smsw, ((uint64_t) ((((0x0f01) & 0xff00) == 0x0f00) ? ((((0x0f01) >> 8) & ~0xff) | ((0x0f01) & 0xff)) : (0x0f01))), ((0x08) | ((4) << 13) | ((((0x0f01) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG | OPT_EA }},
    { TOK_ASM_str, ((uint64_t) ((((0x0f00) & 0xff00) == 0x0f00) ? ((((0x0f00) >> 8) & ~0xff) | ((0x0f00) & 0xff)) : (0x0f00))), ((0x08) | ((1) << 13) | ((((0x0f00) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG32 | OPT_EA }},
{ TOK_ASM_str, ((uint64_t) ((((0x660f00) & 0xff00) == 0x0f00) ? ((((0x660f00) >> 8) & ~0xff) | ((0x660f00) & 0xff)) : (0x660f00))), ((0x08) | ((1) << 13) | ((((0x660f00) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG16 }},
{ TOK_ASM_str, ((uint64_t) ((((0x0f00) & 0xff00) == 0x0f00) ? ((((0x0f00) >> 8) & ~0xff) | ((0x0f00) & 0xff)) : (0x0f00))), ((0x08 | 0x200) | ((1) << 13) | ((((0x0f00) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG64 }},
    { TOK_ASM_verr, ((uint64_t) ((((0x0f00) & 0xff00) == 0x0f00) ? ((((0x0f00) >> 8) & ~0xff) | ((0x0f00) & 0xff)) : (0x0f00))), ((0x08) | ((4) << 13) | ((((0x0f00) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG | OPT_EA }},
    { TOK_ASM_verw, ((uint64_t) ((((0x0f00) & 0xff00) == 0x0f00) ? ((((0x0f00) >> 8) & ~0xff) | ((0x0f00) & 0xff)) : (0x0f00))), ((0x08) | ((5) << 13) | ((((0x0f00) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG | OPT_EA }},
    { TOK_ASM_swapgs, ((uint64_t) ((((0x0f01) & 0xff00) == 0x0f00) ? ((((0x0f01) >> 8) & ~0xff) | ((0x0f01) & 0xff)) : (0x0f01))), ((0x08) | ((7) << 13) | ((((0x0f01) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
    { TOK_ASM_bswap, ((uint64_t) ((((0x0fc8) & 0xff00) == 0x0f00) ? ((((0x0fc8) >> 8) & ~0xff) | ((0x0fc8) & 0xff)) : (0x0fc8))), ((0x04) | ((0) << 13) | ((((0x0fc8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG32 }},
    { TOK_ASM_bswapl, ((uint64_t) ((((0x0fc8) & 0xff00) == 0x0f00) ? ((((0x0fc8) >> 8) & ~0xff) | ((0x0fc8) & 0xff)) : (0x0fc8))), ((0x04) | ((0) << 13) | ((((0x0fc8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG32 }},
    { TOK_ASM_bswapq, ((uint64_t) ((((0x0fc8) & 0xff00) == 0x0f00) ? ((((0x0fc8) >> 8) & ~0xff) | ((0x0fc8) & 0xff)) : (0x0fc8))), ((0x04 | 0x200) | ((0) << 13) | ((((0x0fc8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_REG64 }},
{ TOK_ASM_xaddb, ((uint64_t) ((((0x0fc0) & 0xff00) == 0x0f00) ? ((((0x0fc0) >> 8) & ~0xff) | ((0x0fc0) & 0xff)) : (0x0fc0))), ((0x08 | (0x01 | 0x1000)) | ((0) << 13) | ((((0x0fc0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG, OPT_REG | OPT_EA }},
{ TOK_ASM_cmpxchgb, ((uint64_t) ((((0x0fb0) & 0xff00) == 0x0f00) ? ((((0x0fb0) >> 8) & ~0xff) | ((0x0fb0) & 0xff)) : (0x0fb0))), ((0x08 | (0x01 | 0x1000)) | ((0) << 13) | ((((0x0fb0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG, OPT_REG | OPT_EA }},
    { TOK_ASM_invlpg, ((uint64_t) ((((0x0f01) & 0xff00) == 0x0f00) ? ((((0x0f01) >> 8) & ~0xff) | ((0x0f01) & 0xff)) : (0x0f01))), ((0x08) | ((7) << 13) | ((((0x0f01) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_cmpxchg8b, ((uint64_t) ((((0x0fc7) & 0xff00) == 0x0f00) ? ((((0x0fc7) >> 8) & ~0xff) | ((0x0fc7) & 0xff)) : (0x0fc7))), ((0x08) | ((1) << 13) | ((((0x0fc7) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_cmpxchg16b, ((uint64_t) ((((0x0fc7) & 0xff00) == 0x0f00) ? ((((0x0fc7) >> 8) & ~0xff) | ((0x0fc7) & 0xff)) : (0x0fc7))), ((0x08 | 0x200) | ((1) << 13) | ((((0x0fc7) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
{ TOK_ASM_cmovo, ((uint64_t) ((((0x0f40) & 0xff00) == 0x0f00) ? ((((0x0f40) >> 8) & ~0xff) | ((0x0f40) & 0xff)) : (0x0f40))), ((0x08 | 0x50 | 0x1000) | ((0) << 13) | ((((0x0f40) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REGW | OPT_EA, OPT_REGW }},
    { TOK_ASM_fcmovb, ((uint64_t) ((((0xdac0) & 0xff00) == 0x0f00) ? ((((0xdac0) >> 8) & ~0xff) | ((0xdac0) & 0xff)) : (0xdac0))), ((0x04) | ((0) << 13) | ((((0xdac0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST, OPT_ST0 }},
    { TOK_ASM_fcmove, ((uint64_t) ((((0xdac8) & 0xff00) == 0x0f00) ? ((((0xdac8) >> 8) & ~0xff) | ((0xdac8) & 0xff)) : (0xdac8))), ((0x04) | ((0) << 13) | ((((0xdac8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST, OPT_ST0 }},
    { TOK_ASM_fcmovbe, ((uint64_t) ((((0xdad0) & 0xff00) == 0x0f00) ? ((((0xdad0) >> 8) & ~0xff) | ((0xdad0) & 0xff)) : (0xdad0))), ((0x04) | ((0) << 13) | ((((0xdad0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST, OPT_ST0 }},
    { TOK_ASM_fcmovu, ((uint64_t) ((((0xdad8) & 0xff00) == 0x0f00) ? ((((0xdad8) >> 8) & ~0xff) | ((0xdad8) & 0xff)) : (0xdad8))), ((0x04) | ((0) << 13) | ((((0xdad8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST, OPT_ST0 }},
    { TOK_ASM_fcmovnb, ((uint64_t) ((((0xdbc0) & 0xff00) == 0x0f00) ? ((((0xdbc0) >> 8) & ~0xff) | ((0xdbc0) & 0xff)) : (0xdbc0))), ((0x04) | ((0) << 13) | ((((0xdbc0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST, OPT_ST0 }},
    { TOK_ASM_fcmovne, ((uint64_t) ((((0xdbc8) & 0xff00) == 0x0f00) ? ((((0xdbc8) >> 8) & ~0xff) | ((0xdbc8) & 0xff)) : (0xdbc8))), ((0x04) | ((0) << 13) | ((((0xdbc8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST, OPT_ST0 }},
    { TOK_ASM_fcmovnbe, ((uint64_t) ((((0xdbd0) & 0xff00) == 0x0f00) ? ((((0xdbd0) >> 8) & ~0xff) | ((0xdbd0) & 0xff)) : (0xdbd0))), ((0x04) | ((0) << 13) | ((((0xdbd0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST, OPT_ST0 }},
    { TOK_ASM_fcmovnu, ((uint64_t) ((((0xdbd8) & 0xff00) == 0x0f00) ? ((((0xdbd8) >> 8) & ~0xff) | ((0xdbd8) & 0xff)) : (0xdbd8))), ((0x04) | ((0) << 13) | ((((0xdbd8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST, OPT_ST0 }},
    { TOK_ASM_fucomi, ((uint64_t) ((((0xdbe8) & 0xff00) == 0x0f00) ? ((((0xdbe8) >> 8) & ~0xff) | ((0xdbe8) & 0xff)) : (0xdbe8))), ((0x04) | ((0) << 13) | ((((0xdbe8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST, OPT_ST0 }},
    { TOK_ASM_fcomi, ((uint64_t) ((((0xdbf0) & 0xff00) == 0x0f00) ? ((((0xdbf0) >> 8) & ~0xff) | ((0xdbf0) & 0xff)) : (0xdbf0))), ((0x04) | ((0) << 13) | ((((0xdbf0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST, OPT_ST0 }},
    { TOK_ASM_fucomip, ((uint64_t) ((((0xdfe8) & 0xff00) == 0x0f00) ? ((((0xdfe8) >> 8) & ~0xff) | ((0xdfe8) & 0xff)) : (0xdfe8))), ((0x04) | ((0) << 13) | ((((0xdfe8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST, OPT_ST0 }},
    { TOK_ASM_fcomip, ((uint64_t) ((((0xdff0) & 0xff00) == 0x0f00) ? ((((0xdff0) >> 8) & ~0xff) | ((0xdff0) & 0xff)) : (0xdff0))), ((0x04) | ((0) << 13) | ((((0xdff0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_ST, OPT_ST0 }},
    { TOK_ASM_movd, ((uint64_t) ((((0x0f6e) & 0xff00) == 0x0f00) ? ((((0x0f6e) >> 8) & ~0xff) | ((0x0f6e) & 0xff)) : (0x0f6e))), ((0x08) | ((0) << 13) | ((((0x0f6e) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_REG32, OPT_MMXSSE }},
{ TOK_ASM_movd, ((uint64_t) ((((0x0f6e) & 0xff00) == 0x0f00) ? ((((0x0f6e) >> 8) & ~0xff) | ((0x0f6e) & 0xff)) : (0x0f6e))), ((0x08) | ((0) << 13) | ((((0x0f6e) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_REG64, OPT_MMXSSE }},
{ TOK_ASM_movq, ((uint64_t) ((((0x0f6e) & 0xff00) == 0x0f00) ? ((((0x0f6e) >> 8) & ~0xff) | ((0x0f6e) & 0xff)) : (0x0f6e))), ((0x08 | 0x200) | ((0) << 13) | ((((0x0f6e) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG64, OPT_MMXSSE }},
{ TOK_ASM_movq, ((uint64_t) ((((0x0f6f) & 0xff00) == 0x0f00) ? ((((0x0f6f) >> 8) & ~0xff) | ((0x0f6f) & 0xff)) : (0x0f6f))), ((0x08) | ((0) << 13) | ((((0x0f6f) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMX, OPT_MMX }},
{ TOK_ASM_movd, ((uint64_t) ((((0x0f7e) & 0xff00) == 0x0f00) ? ((((0x0f7e) >> 8) & ~0xff) | ((0x0f7e) & 0xff)) : (0x0f7e))), ((0x08) | ((0) << 13) | ((((0x0f7e) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_MMXSSE, OPT_EA | OPT_REG32 }},
{ TOK_ASM_movd, ((uint64_t) ((((0x0f7e) & 0xff00) == 0x0f00) ? ((((0x0f7e) >> 8) & ~0xff) | ((0x0f7e) & 0xff)) : (0x0f7e))), ((0x08) | ((0) << 13) | ((((0x0f7e) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_MMXSSE, OPT_EA | OPT_REG64 }},
{ TOK_ASM_movq, ((uint64_t) ((((0x0f7f) & 0xff00) == 0x0f00) ? ((((0x0f7f) >> 8) & ~0xff) | ((0x0f7f) & 0xff)) : (0x0f7f))), ((0x08) | ((0) << 13) | ((((0x0f7f) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_MMX, OPT_EA | OPT_MMX }},
{ TOK_ASM_movq, ((uint64_t) ((((0x660fd6) & 0xff00) == 0x0f00) ? ((((0x660fd6) >> 8) & ~0xff) | ((0x660fd6) & 0xff)) : (0x660fd6))), ((0x08) | ((0) << 13) | ((((0x660fd6) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_SSE, OPT_EA | OPT_SSE }},
{ TOK_ASM_movq, ((uint64_t) ((((0xf30f7e) & 0xff00) == 0x0f00) ? ((((0xf30f7e) >> 8) & ~0xff) | ((0xf30f7e) & 0xff)) : (0xf30f7e))), ((0x08) | ((0) << 13) | ((((0xf30f7e) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
{ TOK_ASM_movq, ((uint64_t) ((((0x0f7e) & 0xff00) == 0x0f00) ? ((((0x0f7e) >> 8) & ~0xff) | ((0x0f7e) & 0xff)) : (0x0f7e))), ((0x08) | ((0) << 13) | ((((0x0f7e) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_MMXSSE, OPT_EA | OPT_REG64 }},
    { TOK_ASM_packssdw, ((uint64_t) ((((0x0f6b) & 0xff00) == 0x0f00) ? ((((0x0f6b) >> 8) & ~0xff) | ((0x0f6b) & 0xff)) : (0x0f6b))), ((0x08) | ((0) << 13) | ((((0x0f6b) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_packsswb, ((uint64_t) ((((0x0f63) & 0xff00) == 0x0f00) ? ((((0x0f63) >> 8) & ~0xff) | ((0x0f63) & 0xff)) : (0x0f63))), ((0x08) | ((0) << 13) | ((((0x0f63) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_packuswb, ((uint64_t) ((((0x0f67) & 0xff00) == 0x0f00) ? ((((0x0f67) >> 8) & ~0xff) | ((0x0f67) & 0xff)) : (0x0f67))), ((0x08) | ((0) << 13) | ((((0x0f67) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_paddb, ((uint64_t) ((((0x0ffc) & 0xff00) == 0x0f00) ? ((((0x0ffc) >> 8) & ~0xff) | ((0x0ffc) & 0xff)) : (0x0ffc))), ((0x08) | ((0) << 13) | ((((0x0ffc) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_paddw, ((uint64_t) ((((0x0ffd) & 0xff00) == 0x0f00) ? ((((0x0ffd) >> 8) & ~0xff) | ((0x0ffd) & 0xff)) : (0x0ffd))), ((0x08) | ((0) << 13) | ((((0x0ffd) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_paddd, ((uint64_t) ((((0x0ffe) & 0xff00) == 0x0f00) ? ((((0x0ffe) >> 8) & ~0xff) | ((0x0ffe) & 0xff)) : (0x0ffe))), ((0x08) | ((0) << 13) | ((((0x0ffe) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_paddsb, ((uint64_t) ((((0x0fec) & 0xff00) == 0x0f00) ? ((((0x0fec) >> 8) & ~0xff) | ((0x0fec) & 0xff)) : (0x0fec))), ((0x08) | ((0) << 13) | ((((0x0fec) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_paddsw, ((uint64_t) ((((0x0fed) & 0xff00) == 0x0f00) ? ((((0x0fed) >> 8) & ~0xff) | ((0x0fed) & 0xff)) : (0x0fed))), ((0x08) | ((0) << 13) | ((((0x0fed) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_paddusb, ((uint64_t) ((((0x0fdc) & 0xff00) == 0x0f00) ? ((((0x0fdc) >> 8) & ~0xff) | ((0x0fdc) & 0xff)) : (0x0fdc))), ((0x08) | ((0) << 13) | ((((0x0fdc) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_paddusw, ((uint64_t) ((((0x0fdd) & 0xff00) == 0x0f00) ? ((((0x0fdd) >> 8) & ~0xff) | ((0x0fdd) & 0xff)) : (0x0fdd))), ((0x08) | ((0) << 13) | ((((0x0fdd) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_pand, ((uint64_t) ((((0x0fdb) & 0xff00) == 0x0f00) ? ((((0x0fdb) >> 8) & ~0xff) | ((0x0fdb) & 0xff)) : (0x0fdb))), ((0x08) | ((0) << 13) | ((((0x0fdb) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_pandn, ((uint64_t) ((((0x0fdf) & 0xff00) == 0x0f00) ? ((((0x0fdf) >> 8) & ~0xff) | ((0x0fdf) & 0xff)) : (0x0fdf))), ((0x08) | ((0) << 13) | ((((0x0fdf) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_pcmpeqb, ((uint64_t) ((((0x0f74) & 0xff00) == 0x0f00) ? ((((0x0f74) >> 8) & ~0xff) | ((0x0f74) & 0xff)) : (0x0f74))), ((0x08) | ((0) << 13) | ((((0x0f74) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_pcmpeqw, ((uint64_t) ((((0x0f75) & 0xff00) == 0x0f00) ? ((((0x0f75) >> 8) & ~0xff) | ((0x0f75) & 0xff)) : (0x0f75))), ((0x08) | ((0) << 13) | ((((0x0f75) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_pcmpeqd, ((uint64_t) ((((0x0f76) & 0xff00) == 0x0f00) ? ((((0x0f76) >> 8) & ~0xff) | ((0x0f76) & 0xff)) : (0x0f76))), ((0x08) | ((0) << 13) | ((((0x0f76) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_pcmpgtb, ((uint64_t) ((((0x0f64) & 0xff00) == 0x0f00) ? ((((0x0f64) >> 8) & ~0xff) | ((0x0f64) & 0xff)) : (0x0f64))), ((0x08) | ((0) << 13) | ((((0x0f64) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_pcmpgtw, ((uint64_t) ((((0x0f65) & 0xff00) == 0x0f00) ? ((((0x0f65) >> 8) & ~0xff) | ((0x0f65) & 0xff)) : (0x0f65))), ((0x08) | ((0) << 13) | ((((0x0f65) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_pcmpgtd, ((uint64_t) ((((0x0f66) & 0xff00) == 0x0f00) ? ((((0x0f66) >> 8) & ~0xff) | ((0x0f66) & 0xff)) : (0x0f66))), ((0x08) | ((0) << 13) | ((((0x0f66) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_pmaddwd, ((uint64_t) ((((0x0ff5) & 0xff00) == 0x0f00) ? ((((0x0ff5) >> 8) & ~0xff) | ((0x0ff5) & 0xff)) : (0x0ff5))), ((0x08) | ((0) << 13) | ((((0x0ff5) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_pmulhw, ((uint64_t) ((((0x0fe5) & 0xff00) == 0x0f00) ? ((((0x0fe5) >> 8) & ~0xff) | ((0x0fe5) & 0xff)) : (0x0fe5))), ((0x08) | ((0) << 13) | ((((0x0fe5) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_pmullw, ((uint64_t) ((((0x0fd5) & 0xff00) == 0x0f00) ? ((((0x0fd5) >> 8) & ~0xff) | ((0x0fd5) & 0xff)) : (0x0fd5))), ((0x08) | ((0) << 13) | ((((0x0fd5) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_por, ((uint64_t) ((((0x0feb) & 0xff00) == 0x0f00) ? ((((0x0feb) >> 8) & ~0xff) | ((0x0feb) & 0xff)) : (0x0feb))), ((0x08) | ((0) << 13) | ((((0x0feb) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_psllw, ((uint64_t) ((((0x0ff1) & 0xff00) == 0x0f00) ? ((((0x0ff1) >> 8) & ~0xff) | ((0x0ff1) & 0xff)) : (0x0ff1))), ((0x08) | ((0) << 13) | ((((0x0ff1) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
{ TOK_ASM_psllw, ((uint64_t) ((((0x0f71) & 0xff00) == 0x0f00) ? ((((0x0f71) >> 8) & ~0xff) | ((0x0f71) & 0xff)) : (0x0f71))), ((0x08) | ((6) << 13) | ((((0x0f71) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8, OPT_MMXSSE }},
    { TOK_ASM_pslld, ((uint64_t) ((((0x0ff2) & 0xff00) == 0x0f00) ? ((((0x0ff2) >> 8) & ~0xff) | ((0x0ff2) & 0xff)) : (0x0ff2))), ((0x08) | ((0) << 13) | ((((0x0ff2) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
{ TOK_ASM_pslld, ((uint64_t) ((((0x0f72) & 0xff00) == 0x0f00) ? ((((0x0f72) >> 8) & ~0xff) | ((0x0f72) & 0xff)) : (0x0f72))), ((0x08) | ((6) << 13) | ((((0x0f72) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8, OPT_MMXSSE }},
    { TOK_ASM_psllq, ((uint64_t) ((((0x0ff3) & 0xff00) == 0x0f00) ? ((((0x0ff3) >> 8) & ~0xff) | ((0x0ff3) & 0xff)) : (0x0ff3))), ((0x08) | ((0) << 13) | ((((0x0ff3) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
{ TOK_ASM_psllq, ((uint64_t) ((((0x0f73) & 0xff00) == 0x0f00) ? ((((0x0f73) >> 8) & ~0xff) | ((0x0f73) & 0xff)) : (0x0f73))), ((0x08) | ((6) << 13) | ((((0x0f73) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8, OPT_MMXSSE }},
    { TOK_ASM_psraw, ((uint64_t) ((((0x0fe1) & 0xff00) == 0x0f00) ? ((((0x0fe1) >> 8) & ~0xff) | ((0x0fe1) & 0xff)) : (0x0fe1))), ((0x08) | ((0) << 13) | ((((0x0fe1) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
{ TOK_ASM_psraw, ((uint64_t) ((((0x0f71) & 0xff00) == 0x0f00) ? ((((0x0f71) >> 8) & ~0xff) | ((0x0f71) & 0xff)) : (0x0f71))), ((0x08) | ((4) << 13) | ((((0x0f71) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8, OPT_MMXSSE }},
    { TOK_ASM_psrad, ((uint64_t) ((((0x0fe2) & 0xff00) == 0x0f00) ? ((((0x0fe2) >> 8) & ~0xff) | ((0x0fe2) & 0xff)) : (0x0fe2))), ((0x08) | ((0) << 13) | ((((0x0fe2) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
{ TOK_ASM_psrad, ((uint64_t) ((((0x0f72) & 0xff00) == 0x0f00) ? ((((0x0f72) >> 8) & ~0xff) | ((0x0f72) & 0xff)) : (0x0f72))), ((0x08) | ((4) << 13) | ((((0x0f72) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8, OPT_MMXSSE }},
    { TOK_ASM_psrlw, ((uint64_t) ((((0x0fd1) & 0xff00) == 0x0f00) ? ((((0x0fd1) >> 8) & ~0xff) | ((0x0fd1) & 0xff)) : (0x0fd1))), ((0x08) | ((0) << 13) | ((((0x0fd1) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
{ TOK_ASM_psrlw, ((uint64_t) ((((0x0f71) & 0xff00) == 0x0f00) ? ((((0x0f71) >> 8) & ~0xff) | ((0x0f71) & 0xff)) : (0x0f71))), ((0x08) | ((2) << 13) | ((((0x0f71) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8, OPT_MMXSSE }},
    { TOK_ASM_psrld, ((uint64_t) ((((0x0fd2) & 0xff00) == 0x0f00) ? ((((0x0fd2) >> 8) & ~0xff) | ((0x0fd2) & 0xff)) : (0x0fd2))), ((0x08) | ((0) << 13) | ((((0x0fd2) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
{ TOK_ASM_psrld, ((uint64_t) ((((0x0f72) & 0xff00) == 0x0f00) ? ((((0x0f72) >> 8) & ~0xff) | ((0x0f72) & 0xff)) : (0x0f72))), ((0x08) | ((2) << 13) | ((((0x0f72) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8, OPT_MMXSSE }},
    { TOK_ASM_psrlq, ((uint64_t) ((((0x0fd3) & 0xff00) == 0x0f00) ? ((((0x0fd3) >> 8) & ~0xff) | ((0x0fd3) & 0xff)) : (0x0fd3))), ((0x08) | ((0) << 13) | ((((0x0fd3) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
{ TOK_ASM_psrlq, ((uint64_t) ((((0x0f73) & 0xff00) == 0x0f00) ? ((((0x0f73) >> 8) & ~0xff) | ((0x0f73) & 0xff)) : (0x0f73))), ((0x08) | ((2) << 13) | ((((0x0f73) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_IM8, OPT_MMXSSE }},
    { TOK_ASM_psubb, ((uint64_t) ((((0x0ff8) & 0xff00) == 0x0f00) ? ((((0x0ff8) >> 8) & ~0xff) | ((0x0ff8) & 0xff)) : (0x0ff8))), ((0x08) | ((0) << 13) | ((((0x0ff8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_psubw, ((uint64_t) ((((0x0ff9) & 0xff00) == 0x0f00) ? ((((0x0ff9) >> 8) & ~0xff) | ((0x0ff9) & 0xff)) : (0x0ff9))), ((0x08) | ((0) << 13) | ((((0x0ff9) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_psubd, ((uint64_t) ((((0x0ffa) & 0xff00) == 0x0f00) ? ((((0x0ffa) >> 8) & ~0xff) | ((0x0ffa) & 0xff)) : (0x0ffa))), ((0x08) | ((0) << 13) | ((((0x0ffa) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_psubsb, ((uint64_t) ((((0x0fe8) & 0xff00) == 0x0f00) ? ((((0x0fe8) >> 8) & ~0xff) | ((0x0fe8) & 0xff)) : (0x0fe8))), ((0x08) | ((0) << 13) | ((((0x0fe8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_psubsw, ((uint64_t) ((((0x0fe9) & 0xff00) == 0x0f00) ? ((((0x0fe9) >> 8) & ~0xff) | ((0x0fe9) & 0xff)) : (0x0fe9))), ((0x08) | ((0) << 13) | ((((0x0fe9) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_psubusb, ((uint64_t) ((((0x0fd8) & 0xff00) == 0x0f00) ? ((((0x0fd8) >> 8) & ~0xff) | ((0x0fd8) & 0xff)) : (0x0fd8))), ((0x08) | ((0) << 13) | ((((0x0fd8) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_psubusw, ((uint64_t) ((((0x0fd9) & 0xff00) == 0x0f00) ? ((((0x0fd9) >> 8) & ~0xff) | ((0x0fd9) & 0xff)) : (0x0fd9))), ((0x08) | ((0) << 13) | ((((0x0fd9) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_punpckhbw, ((uint64_t) ((((0x0f68) & 0xff00) == 0x0f00) ? ((((0x0f68) >> 8) & ~0xff) | ((0x0f68) & 0xff)) : (0x0f68))), ((0x08) | ((0) << 13) | ((((0x0f68) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_punpckhwd, ((uint64_t) ((((0x0f69) & 0xff00) == 0x0f00) ? ((((0x0f69) >> 8) & ~0xff) | ((0x0f69) & 0xff)) : (0x0f69))), ((0x08) | ((0) << 13) | ((((0x0f69) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_punpckhdq, ((uint64_t) ((((0x0f6a) & 0xff00) == 0x0f00) ? ((((0x0f6a) >> 8) & ~0xff) | ((0x0f6a) & 0xff)) : (0x0f6a))), ((0x08) | ((0) << 13) | ((((0x0f6a) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_punpcklbw, ((uint64_t) ((((0x0f60) & 0xff00) == 0x0f00) ? ((((0x0f60) >> 8) & ~0xff) | ((0x0f60) & 0xff)) : (0x0f60))), ((0x08) | ((0) << 13) | ((((0x0f60) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_punpcklwd, ((uint64_t) ((((0x0f61) & 0xff00) == 0x0f00) ? ((((0x0f61) >> 8) & ~0xff) | ((0x0f61) & 0xff)) : (0x0f61))), ((0x08) | ((0) << 13) | ((((0x0f61) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_punpckldq, ((uint64_t) ((((0x0f62) & 0xff00) == 0x0f00) ? ((((0x0f62) >> 8) & ~0xff) | ((0x0f62) & 0xff)) : (0x0f62))), ((0x08) | ((0) << 13) | ((((0x0f62) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_pxor, ((uint64_t) ((((0x0fef) & 0xff00) == 0x0f00) ? ((((0x0fef) >> 8) & ~0xff) | ((0x0fef) & 0xff)) : (0x0fef))), ((0x08) | ((0) << 13) | ((((0x0fef) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_ldmxcsr, ((uint64_t) ((((0x0fae) & 0xff00) == 0x0f00) ? ((((0x0fae) >> 8) & ~0xff) | ((0x0fae) & 0xff)) : (0x0fae))), ((0x08) | ((2) << 13) | ((((0x0fae) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_stmxcsr, ((uint64_t) ((((0x0fae) & 0xff00) == 0x0f00) ? ((((0x0fae) >> 8) & ~0xff) | ((0x0fae) & 0xff)) : (0x0fae))), ((0x08) | ((3) << 13) | ((((0x0fae) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_movups, ((uint64_t) ((((0x0f10) & 0xff00) == 0x0f00) ? ((((0x0f10) >> 8) & ~0xff) | ((0x0f10) & 0xff)) : (0x0f10))), ((0x08) | ((0) << 13) | ((((0x0f10) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_REG32, OPT_SSE }},
{ TOK_ASM_movups, ((uint64_t) ((((0x0f11) & 0xff00) == 0x0f00) ? ((((0x0f11) >> 8) & ~0xff) | ((0x0f11) & 0xff)) : (0x0f11))), ((0x08) | ((0) << 13) | ((((0x0f11) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_SSE, OPT_EA | OPT_REG32 }},
    { TOK_ASM_movaps, ((uint64_t) ((((0x0f28) & 0xff00) == 0x0f00) ? ((((0x0f28) >> 8) & ~0xff) | ((0x0f28) & 0xff)) : (0x0f28))), ((0x08) | ((0) << 13) | ((((0x0f28) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_REG32, OPT_SSE }},
{ TOK_ASM_movaps, ((uint64_t) ((((0x0f29) & 0xff00) == 0x0f00) ? ((((0x0f29) >> 8) & ~0xff) | ((0x0f29) & 0xff)) : (0x0f29))), ((0x08) | ((0) << 13) | ((((0x0f29) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_SSE, OPT_EA | OPT_REG32 }},
    { TOK_ASM_movhps, ((uint64_t) ((((0x0f16) & 0xff00) == 0x0f00) ? ((((0x0f16) >> 8) & ~0xff) | ((0x0f16) & 0xff)) : (0x0f16))), ((0x08) | ((0) << 13) | ((((0x0f16) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_REG32, OPT_SSE }},
{ TOK_ASM_movhps, ((uint64_t) ((((0x0f17) & 0xff00) == 0x0f00) ? ((((0x0f17) >> 8) & ~0xff) | ((0x0f17) & 0xff)) : (0x0f17))), ((0x08) | ((0) << 13) | ((((0x0f17) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_SSE, OPT_EA | OPT_REG32 }},
    { TOK_ASM_addps, ((uint64_t) ((((0x0f58) & 0xff00) == 0x0f00) ? ((((0x0f58) >> 8) & ~0xff) | ((0x0f58) & 0xff)) : (0x0f58))), ((0x08) | ((0) << 13) | ((((0x0f58) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
    { TOK_ASM_cvtpi2ps, ((uint64_t) ((((0x0f2a) & 0xff00) == 0x0f00) ? ((((0x0f2a) >> 8) & ~0xff) | ((0x0f2a) & 0xff)) : (0x0f2a))), ((0x08) | ((0) << 13) | ((((0x0f2a) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMX, OPT_SSE }},
    { TOK_ASM_cvtps2pi, ((uint64_t) ((((0x0f2d) & 0xff00) == 0x0f00) ? ((((0x0f2d) >> 8) & ~0xff) | ((0x0f2d) & 0xff)) : (0x0f2d))), ((0x08) | ((0) << 13) | ((((0x0f2d) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_MMX }},
    { TOK_ASM_cvtss2si, ((uint64_t) ((((0xf30f2d) & 0xff00) == 0x0f00) ? ((((0xf30f2d) >> 8) & ~0xff) | ((0xf30f2d) & 0xff)) : (0xf30f2d))), ((0x08) | ((0) << 13) | ((((0xf30f2d) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_REG32 }},
{ TOK_ASM_cvtss2si, ((uint64_t) ((((0xf30f2d) & 0xff00) == 0x0f00) ? ((((0xf30f2d) >> 8) & ~0xff) | ((0xf30f2d) & 0xff)) : (0xf30f2d))), ((0x08 | 0x200) | ((0) << 13) | ((((0xf30f2d) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_REG64 }},
    { TOK_ASM_cvtsd2si, ((uint64_t) ((((0xf20f2d) & 0xff00) == 0x0f00) ? ((((0xf20f2d) >> 8) & ~0xff) | ((0xf20f2d) & 0xff)) : (0xf20f2d))), ((0x08) | ((0) << 13) | ((((0xf20f2d) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_REG32 }},
{ TOK_ASM_cvtsd2si, ((uint64_t) ((((0xf20f2d) & 0xff00) == 0x0f00) ? ((((0xf20f2d) >> 8) & ~0xff) | ((0xf20f2d) & 0xff)) : (0xf20f2d))), ((0x08 | 0x200) | ((0) << 13) | ((((0xf20f2d) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_REG64 }},
    { TOK_ASM_cvttps2pi, ((uint64_t) ((((0x0f2c) & 0xff00) == 0x0f00) ? ((((0x0f2c) >> 8) & ~0xff) | ((0x0f2c) & 0xff)) : (0x0f2c))), ((0x08) | ((0) << 13) | ((((0x0f2c) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_MMX }},
    { TOK_ASM_andps, ((uint64_t) ((((0x0f54) & 0xff00) == 0x0f00) ? ((((0x0f54) >> 8) & ~0xff) | ((0x0f54) & 0xff)) : (0x0f54))), ((0x08) | ((0) << 13) | ((((0x0f54) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
    { TOK_ASM_divps, ((uint64_t) ((((0x0f5e) & 0xff00) == 0x0f00) ? ((((0x0f5e) >> 8) & ~0xff) | ((0x0f5e) & 0xff)) : (0x0f5e))), ((0x08) | ((0) << 13) | ((((0x0f5e) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
    { TOK_ASM_maxps, ((uint64_t) ((((0x0f5f) & 0xff00) == 0x0f00) ? ((((0x0f5f) >> 8) & ~0xff) | ((0x0f5f) & 0xff)) : (0x0f5f))), ((0x08) | ((0) << 13) | ((((0x0f5f) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
    { TOK_ASM_minps, ((uint64_t) ((((0x0f5d) & 0xff00) == 0x0f00) ? ((((0x0f5d) >> 8) & ~0xff) | ((0x0f5d) & 0xff)) : (0x0f5d))), ((0x08) | ((0) << 13) | ((((0x0f5d) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
    { TOK_ASM_mulps, ((uint64_t) ((((0x0f59) & 0xff00) == 0x0f00) ? ((((0x0f59) >> 8) & ~0xff) | ((0x0f59) & 0xff)) : (0x0f59))), ((0x08) | ((0) << 13) | ((((0x0f59) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
    { TOK_ASM_pavgb, ((uint64_t) ((((0x0fe0) & 0xff00) == 0x0f00) ? ((((0x0fe0) >> 8) & ~0xff) | ((0x0fe0) & 0xff)) : (0x0fe0))), ((0x08) | ((0) << 13) | ((((0x0fe0) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
    { TOK_ASM_pavgw, ((uint64_t) ((((0x0fe3) & 0xff00) == 0x0f00) ? ((((0x0fe3) >> 8) & ~0xff) | ((0x0fe3) & 0xff)) : (0x0fe3))), ((0x08) | ((0) << 13) | ((((0x0fe3) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
    { TOK_ASM_pmaxsw, ((uint64_t) ((((0x0fee) & 0xff00) == 0x0f00) ? ((((0x0fee) >> 8) & ~0xff) | ((0x0fee) & 0xff)) : (0x0fee))), ((0x08) | ((0) << 13) | ((((0x0fee) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_pmaxub, ((uint64_t) ((((0x0fde) & 0xff00) == 0x0f00) ? ((((0x0fde) >> 8) & ~0xff) | ((0x0fde) & 0xff)) : (0x0fde))), ((0x08) | ((0) << 13) | ((((0x0fde) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_pminsw, ((uint64_t) ((((0x0fea) & 0xff00) == 0x0f00) ? ((((0x0fea) >> 8) & ~0xff) | ((0x0fea) & 0xff)) : (0x0fea))), ((0x08) | ((0) << 13) | ((((0x0fea) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_pminub, ((uint64_t) ((((0x0fda) & 0xff00) == 0x0f00) ? ((((0x0fda) >> 8) & ~0xff) | ((0x0fda) & 0xff)) : (0x0fda))), ((0x08) | ((0) << 13) | ((((0x0fda) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_MMXSSE, OPT_MMXSSE }},
    { TOK_ASM_rcpss, ((uint64_t) ((((0x0f53) & 0xff00) == 0x0f00) ? ((((0x0f53) >> 8) & ~0xff) | ((0x0f53) & 0xff)) : (0x0f53))), ((0x08) | ((0) << 13) | ((((0x0f53) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
    { TOK_ASM_rsqrtps, ((uint64_t) ((((0x0f52) & 0xff00) == 0x0f00) ? ((((0x0f52) >> 8) & ~0xff) | ((0x0f52) & 0xff)) : (0x0f52))), ((0x08) | ((0) << 13) | ((((0x0f52) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
    { TOK_ASM_sqrtps, ((uint64_t) ((((0x0f51) & 0xff00) == 0x0f00) ? ((((0x0f51) >> 8) & ~0xff) | ((0x0f51) & 0xff)) : (0x0f51))), ((0x08) | ((0) << 13) | ((((0x0f51) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
    { TOK_ASM_sqrtss, ((uint64_t) ((((0xf30f51) & 0xff00) == 0x0f00) ? ((((0xf30f51) >> 8) & ~0xff) | ((0xf30f51) & 0xff)) : (0xf30f51))), ((0x08) | ((0) << 13) | ((((0xf30f51) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
    { TOK_ASM_subps, ((uint64_t) ((((0x0f5c) & 0xff00) == 0x0f00) ? ((((0x0f5c) >> 8) & ~0xff) | ((0x0f5c) & 0xff)) : (0x0f5c))), ((0x08) | ((0) << 13) | ((((0x0f5c) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
    { TOK_ASM_andpd, ((uint64_t) ((((0x660f54) & 0xff00) == 0x0f00) ? ((((0x660f54) >> 8) & ~0xff) | ((0x660f54) & 0xff)) : (0x660f54))), ((0x08) | ((0) << 13) | ((((0x660f54) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
    { TOK_ASM_sqrtsd, ((uint64_t) ((((0xf20f51) & 0xff00) == 0x0f00) ? ((((0xf20f51) >> 8) & ~0xff) | ((0xf20f51) & 0xff)) : (0xf20f51))), ((0x08) | ((0) << 13) | ((((0xf20f51) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_EA | OPT_SSE, OPT_SSE }},
    { TOK_ASM_movnti, ((uint64_t) ((((0x0fc3) & 0xff00) == 0x0f00) ? ((((0x0fc3) >> 8) & ~0xff) | ((0x0fc3) & 0xff)) : (0x0fc3))), ((0x08) | ((0) << 13) | ((((0x0fc3) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG, OPT_EA }},
    { TOK_ASM_movntil, ((uint64_t) ((((0x0fc3) & 0xff00) == 0x0f00) ? ((((0x0fc3) >> 8) & ~0xff) | ((0x0fc3) & 0xff)) : (0x0fc3))), ((0x08) | ((0) << 13) | ((((0x0fc3) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG32, OPT_EA }},
    { TOK_ASM_movntiq, ((uint64_t) ((((0x0fc3) & 0xff00) == 0x0f00) ? ((((0x0fc3) >> 8) & ~0xff) | ((0x0fc3) & 0xff)) : (0x0fc3))), ((0x08 | 0x200) | ((0) << 13) | ((((0x0fc3) & 0xff00) == 0x0f00) ? 0x100 : 0)), 2, { OPT_REG64, OPT_EA }},
    { TOK_ASM_prefetchnta, ((uint64_t) ((((0x0f18) & 0xff00) == 0x0f00) ? ((((0x0f18) >> 8) & ~0xff) | ((0x0f18) & 0xff)) : (0x0f18))), ((0x08) | ((0) << 13) | ((((0x0f18) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_prefetcht0, ((uint64_t) ((((0x0f18) & 0xff00) == 0x0f00) ? ((((0x0f18) >> 8) & ~0xff) | ((0x0f18) & 0xff)) : (0x0f18))), ((0x08) | ((1) << 13) | ((((0x0f18) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_prefetcht1, ((uint64_t) ((((0x0f18) & 0xff00) == 0x0f00) ? ((((0x0f18) >> 8) & ~0xff) | ((0x0f18) & 0xff)) : (0x0f18))), ((0x08) | ((2) << 13) | ((((0x0f18) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_prefetcht2, ((uint64_t) ((((0x0f18) & 0xff00) == 0x0f00) ? ((((0x0f18) >> 8) & ~0xff) | ((0x0f18) & 0xff)) : (0x0f18))), ((0x08) | ((3) << 13) | ((((0x0f18) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_prefetchw, ((uint64_t) ((((0x0f0d) & 0xff00) == 0x0f00) ? ((((0x0f0d) >> 8) & ~0xff) | ((0x0f0d) & 0xff)) : (0x0f0d))), ((0x08) | ((1) << 13) | ((((0x0f0d) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_lfence, ((uint64_t) ((((0x0fae) & 0xff00) == 0x0f00) ? ((((0x0fae) >> 8) & ~0xff) | ((0x0fae) & 0xff)) : (0x0fae))), ((0x08) | ((5) << 13) | ((((0x0fae) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
    { TOK_ASM_mfence, ((uint64_t) ((((0x0fae) & 0xff00) == 0x0f00) ? ((((0x0fae) >> 8) & ~0xff) | ((0x0fae) & 0xff)) : (0x0fae))), ((0x08) | ((6) << 13) | ((((0x0fae) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
    { TOK_ASM_sfence, ((uint64_t) ((((0x0fae) & 0xff00) == 0x0f00) ? ((((0x0fae) >> 8) & ~0xff) | ((0x0fae) & 0xff)) : (0x0fae))), ((0x08) | ((7) << 13) | ((((0x0fae) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
    { TOK_ASM_clflush, ((uint64_t) ((((0x0fae) & 0xff00) == 0x0f00) ? ((((0x0fae) >> 8) & ~0xff) | ((0x0fae) & 0xff)) : (0x0fae))), ((0x08) | ((7) << 13) | ((((0x0fae) & 0xff00) == 0x0f00) ? 0x100 : 0)), 1, { OPT_EA }},
    { TOK_ASM_endbr64, ((uint64_t) ((((0xf30f1e) & 0xff00) == 0x0f00) ? ((((0xf30f1e) >> 8) & ~0xff) | ((0xf30f1e) & 0xff)) : (0xf30f1e))), ((0x08) | ((7) << 13) | ((((0xf30f1e) & 0xff00) == 0x0f00) ? 0x100 : 0)), 0, { 0 } },
    { 0, },
};
static const uint16_t op0_codes[] = {
     0xf8,
     0xfc,
     0xfa,
     0x0f06,
     0xf5,
     0x9f,
     0x9e,
     0x9c,
     0x9d,
     0x9c,
     0x9d,
     0xf9,
     0xfd,
     0xfb,
     0x37,
     0x3f,
     0x27,
     0x2f,
     0xd50a,
     0xd40a,
     0x6698,
     0x6699,
     0x98,
     0x99,
     0x6698,
     0x98,
     0x6699,
     0x99,
     0x4899,
     0xcc,
     0xce,
     0xcf,
     0x66cf,
     0xcf,
     0x48cf,
     0x0faa,
     0xf4,
     0x9b,
     0x90,
     0xf390,
     0xd7,
     0xf0,
     0xf3,
     0xf3,
     0xf3,
     0xf2,
     0xf2,
     0x0f08,
     0x0f09,
     0x0fa2,
     0x0f30,
     0x0f31,
     0x0f32,
     0x0f33,
     0x0f05,
     0x0f07,
     0x0f0b,
    0xc9,
    0xc3,
    0xc3,
    0xcb,
     0xdae9,
     0xd9e4,
     0xd9e5,
     0xd9e8,
     0xd9e9,
     0xd9ea,
     0xd9eb,
     0xd9ec,
     0xd9ed,
     0xd9ee,
     0xd9f0,
     0xd9f1,
     0xd9f2,
     0xd9f3,
     0xd9f4,
     0xd9f5,
     0xd9f6,
     0xd9f7,
     0xd9f8,
     0xd9f9,
     0xd9fa,
     0xd9fb,
     0xd9fc,
     0xd9fd,
     0xd9fe,
     0xd9ff,
     0xd9e0,
     0xd9e1,
     0xdbe3,
     0xdbe2,
     0xd9d0,
     0x9b,
    0xd9c9,
    0xdfe0,
    0x0f77,
};
static inline int get_reg_shift(TCCState *s1)
{
    int shift, v;
    v = asm_int_expr(s1);
    switch(v) {
    case 1:
        shift = 0;
        break;
    case 2:
        shift = 1;
        break;
    case 4:
        shift = 2;
        break;
    case 8:
        shift = 3;
        break;
    default:
        expect("1, 2, 4 or 8 constant");
        shift = 0;
        break;
    }
    return shift;
}
static int asm_parse_numeric_reg(int t, unsigned int *type)
{
    int reg = -1;
    if (t >= 256 && t < tok_ident) {
	const char *s = table_ident[t - 256]->str;
	char c;
	*type = (1 << OPT_REG64);
	if (*s == 'c') {
	    s++;
	    *type = (1 << OPT_CR);
	}
	if (*s++ != 'r')
	  return -1;
	if ((c = *s++) >= '1' && c <= '9')
	  reg = c - '0';
	else
	  return -1;
	if ((c = *s) >= '0' && c <= '5')
	  s++, reg = reg * 10 + c - '0';
	if (reg > 15)
	  return -1;
	if ((c = *s) == 0)
	  ;
	else if (*type != (1 << OPT_REG64))
	  return -1;
	else if (c == 'b' && !s[1])
	  *type = (1 << OPT_REG8);
	else if (c == 'w' && !s[1])
	  *type = (1 << OPT_REG16);
	else if (c == 'd' && !s[1])
	  *type = (1 << OPT_REG32);
	else
	  return -1;
    }
    return reg;
}
static int asm_parse_reg(unsigned int *type)
{
    int reg = 0;
    *type = 0;
    if (tok != '%')
        goto error_32;
    next();
    if (tok >= TOK_ASM_eax && tok <= TOK_ASM_edi) {
        reg = tok - TOK_ASM_eax;
	*type = (1 << OPT_REG32);
    } else if (tok >= TOK_ASM_rax && tok <= TOK_ASM_rdi) {
        reg = tok - TOK_ASM_rax;
	*type = (1 << OPT_REG64);
    } else if (tok == TOK_ASM_rip) {
        reg = -2;
	*type = (1 << OPT_REG64);
    } else if ((reg = asm_parse_numeric_reg(tok, type)) >= 0
	       && (*type == (1 << OPT_REG32) || *type == (1 << OPT_REG64))) {
	;
    } else {
    error_32:
        expect("register");
    }
    next();
    return reg;
}
static void parse_operand(TCCState *s1, Operand *op)
{
    ExprValue e;
    int reg, indir;
    const char *p;
    indir = 0;
    if (tok == '*') {
        next();
        indir = (1 << OPT_INDIR);
    }
    if (tok == '%') {
        next();
        if (tok >= TOK_ASM_al && tok <= TOK_ASM_db7) {
            reg = tok - TOK_ASM_al;
            op->type = 1 << (reg >> 3);
            op->reg = reg & 7;
            if ((op->type & ((1 << OPT_REG8) | (1 << OPT_REG16) | (1 << OPT_REG32) | (1 << OPT_REG64))) && op->reg == TREG_RAX)
                op->type |= (1 << OPT_EAX);
            else if (op->type == (1 << OPT_REG8) && op->reg == TREG_RCX)
                op->type |= (1 << OPT_CL);
            else if (op->type == (1 << OPT_REG16) && op->reg == TREG_RDX)
                op->type |= (1 << OPT_DX);
        } else if (tok >= TOK_ASM_dr0 && tok <= TOK_ASM_dr7) {
            op->type = (1 << OPT_DB);
            op->reg = tok - TOK_ASM_dr0;
        } else if (tok >= TOK_ASM_es && tok <= TOK_ASM_gs) {
            op->type = (1 << OPT_SEG);
            op->reg = tok - TOK_ASM_es;
        } else if (tok == TOK_ASM_st) {
            op->type = (1 << OPT_ST);
            op->reg = 0;
            next();
            if (tok == '(') {
                next();
                if (tok != 0xcd)
                    goto reg_error;
                p = tokc.str.data;
                reg = p[0] - '0';
                if ((unsigned)reg >= 8 || p[1] != '\0')
                    goto reg_error;
                op->reg = reg;
                next();
                skip(')');
            }
            if (op->reg == 0)
                op->type |= (1 << OPT_ST0);
            goto no_skip;
	} else if (tok >= TOK_ASM_spl && tok <= TOK_ASM_dil) {
	    op->type = (1 << OPT_REG8) | (1 << OPT_REG8_LOW);
	    op->reg = 4 + tok - TOK_ASM_spl;
        } else if ((op->reg = asm_parse_numeric_reg(tok, &op->type)) >= 0) {
	    ;
        } else {
        reg_error:
            _tcc_error("unknown register %%%s", get_tok_str(tok, &tokc));
        }
        next();
    no_skip: ;
    } else if (tok == '$') {
        next();
        asm_expr(s1, &e);
        op->type = (1 << OPT_IM32);
        op->e = e;
        if (!op->e.sym) {
            if (op->e.v == (uint8_t)op->e.v)
                op->type |= (1 << OPT_IM8);
            if (op->e.v == (int8_t)op->e.v)
                op->type |= (1 << OPT_IM8S);
            if (op->e.v == (uint16_t)op->e.v)
                op->type |= (1 << OPT_IM16);
            if (op->e.v != (int32_t)op->e.v && op->e.v != (uint32_t)op->e.v)
                op->type = (1 << OPT_IM64);
        }
    } else {
        op->type = 0x40000000u;
        op->reg = -1;
        op->reg2 = -1;
        op->shift = 0;
        if (tok != '(') {
            asm_expr(s1, &e);
            op->e = e;
        } else {
            next();
            if (tok == '%') {
                unget_tok('(');
                op->e.v = 0;
                op->e.sym = ((void*)0);
            } else {
                asm_expr(s1, &e);
                if (tok != ')')
                    expect(")");
                next();
                op->e.v = e.v;
                op->e.sym = e.sym;
            }
	    op->e.pcrel = 0;
        }
        if (tok == '(') {
	    unsigned int type = 0;
            next();
            if (tok != ',') {
                op->reg = asm_parse_reg(&type);
            }
            if (tok == ',') {
                next();
                if (tok != ',') {
                    op->reg2 = asm_parse_reg(&type);
                }
                if (tok == ',') {
                    next();
                    op->shift = get_reg_shift(s1);
                }
            }
	    if (type & (1 << OPT_REG32))
	        op->type |= (0x40000000u << 1);
            skip(')');
        }
        if (op->reg == -1 && op->reg2 == -1)
            op->type |= (1 << OPT_ADDR);
    }
    op->type |= indir;
}
static void gen_expr32(ExprValue *pe)
{
    if (pe->pcrel)
	gen_addrpc32(0x0200, pe->sym, pe->v + (ind + 4));
    else
	gen_addr32(pe->sym ? 0x0200 : 0, pe->sym, pe->v);
}
static void gen_disp32(ExprValue *pe)
{
    Sym *sym = pe->sym;
    Elf64_Sym *esym = elfsym(sym);
    if (esym && esym->st_shndx == tcc_state->cur_text_section->sh_num) {
        gen_le32(pe->v + esym->st_value - ind - 4);
    } else {
        if (sym && sym->type.t == 0) {
            sym->type.t = 6;
            sym->type.ref = ((void*)0);
        }
        greloca(tcc_state->cur_text_section, sym, ind, 4, pe->v - 4);
        gen_le32(0);
    }
}
static inline int asm_modrm(int reg, Operand *op)
{
    int mod, reg1, reg2, sib_reg1;
    if (op->type & (((1 << OPT_REG8) | (1 << OPT_REG16) | (1 << OPT_REG32) | (1 << OPT_REG64)) | (1 << OPT_MMX) | (1 << OPT_SSE))) {
        g(0xc0 + (reg << 3) + op->reg);
    } else if (op->reg == -1 && op->reg2 == -1) {
	g(0x04 + (reg << 3));
	g(0x25);
	gen_expr32(&op->e);
    } else if (op->reg == -2) {
        ExprValue *pe = &op->e;
        g(0x05 + (reg << 3));
        gen_addrpc32(pe->sym ? 0x0200 : 0, pe->sym, pe->v);
        return ind;
    } else {
        sib_reg1 = op->reg;
        if (sib_reg1 == -1) {
            sib_reg1 = 5;
            mod = 0x00;
        } else if (op->e.v == 0 && !op->e.sym && op->reg != 5) {
            mod = 0x00;
        } else if (op->e.v == (int8_t)op->e.v && !op->e.sym) {
            mod = 0x40;
        } else {
            mod = 0x80;
        }
        reg1 = op->reg;
        if (op->reg2 != -1)
            reg1 = 4;
        g(mod + (reg << 3) + reg1);
        if (reg1 == 4) {
            reg2 = op->reg2;
            if (reg2 == -1)
                reg2 = 4;
            g((op->shift << 6) + (reg2 << 3) + sib_reg1);
        }
        if (mod == 0x40) {
            g(op->e.v);
        } else if (mod == 0x80 || op->reg == -1) {
	    gen_expr32(&op->e);
        }
    }
    return 0;
}
static void asm_rex(int width64, Operand *ops, int nb_ops, int *op_type,
		    int regi, int rmi)
{
  unsigned char rex = width64 ? 0x48 : 0;
  int saw_high_8bit = 0;
  int i;
  if (rmi == -1) {
      for(i = 0; i < nb_ops; i++) {
	  if (op_type[i] & (((1 << OPT_REG8) | (1 << OPT_REG16) | (1 << OPT_REG32) | (1 << OPT_REG64)) | (1 << OPT_ST))) {
	      if (ops[i].reg >= 8) {
		  rex |= 0x41;
		  ops[i].reg -= 8;
	      } else if (ops[i].type & (1 << OPT_REG8_LOW))
		  rex |= 0x40;
	      else if (ops[i].type & (1 << OPT_REG8) && ops[i].reg >= 4)
		  saw_high_8bit = ops[i].reg;
	      break;
	  }
      }
  } else {
      if (regi != -1) {
	  if (ops[regi].reg >= 8) {
	      rex |= 0x44;
	      ops[regi].reg -= 8;
	  } else if (ops[regi].type & (1 << OPT_REG8_LOW))
	      rex |= 0x40;
	  else if (ops[regi].type & (1 << OPT_REG8) && ops[regi].reg >= 4)
	      saw_high_8bit = ops[regi].reg;
      }
      if (ops[rmi].type & (((1 << OPT_REG8) | (1 << OPT_REG16) | (1 << OPT_REG32) | (1 << OPT_REG64)) | (1 << OPT_MMX) | (1 << OPT_SSE) | (1 << OPT_CR) | 0x40000000u)) {
	  if (ops[rmi].reg >= 8) {
	      rex |= 0x41;
	      ops[rmi].reg -= 8;
	  } else if (ops[rmi].type & (1 << OPT_REG8_LOW))
	      rex |= 0x40;
	  else if (ops[rmi].type & (1 << OPT_REG8) && ops[rmi].reg >= 4)
	      saw_high_8bit = ops[rmi].reg;
      }
      if (ops[rmi].type & 0x40000000u && ops[rmi].reg2 >= 8) {
	  rex |= 0x42;
	  ops[rmi].reg2 -= 8;
      }
  }
  if (rex) {
      if (saw_high_8bit)
	  _tcc_error("can't encode register %%%ch when REX prefix is required",
		    "acdb"[saw_high_8bit-4]);
      g(rex);
  }
}
static void maybe_print_stats (void)
{
    static int already;
    if (0 && !already)
    {
        const struct ASMInstr *pa;
        int freq[4];
        int op_vals[500];
        int nb_op_vals, i, j;
	already = 1;
        nb_op_vals = 0;
        memset(freq, 0, sizeof(freq));
        for(pa = asm_instrs; pa->sym != 0; pa++) {
            freq[pa->nb_ops]++;
                for(j=0;j<nb_op_vals;j++) {
                    if (pa->instr_type == op_vals[j])
                        goto found;
                }
                op_vals[nb_op_vals++] = pa->instr_type;
            found: ;
        }
        for(i=0;i<nb_op_vals;i++) {
            int v = op_vals[i];
                printf("%3d: %08x\n", i, v);
        }
        printf("size=%d nb=%d f0=%d f1=%d f2=%d f3=%d\n",
               (int)sizeof(asm_instrs),
	       (int)sizeof(asm_instrs) / (int)sizeof(ASMInstr),
               freq[0], freq[1], freq[2], freq[3]);
    }
}
static void asm_opcode(TCCState *s1, int opcode)
{
    const ASMInstr *pa;
    int i, modrm_index, modreg_index, reg, v, op1, seg_prefix, pc, p;
    int nb_ops, s;
    Operand ops[3], *pop;
    int op_type[3];
    int alltypes;
    int autosize;
    int p66;
    int rex64;
    maybe_print_stats();
    if (opcode >= TOK_ASM_wait && opcode <= TOK_ASM_repnz)
        unget_tok(';');
    pop = ops;
    nb_ops = 0;
    seg_prefix = 0;
    alltypes = 0;
    for(;;) {
        if (tok == ';' || tok == 10)
            break;
        if (nb_ops >= 3) {
            _tcc_error("incorrect number of operands");
        }
        parse_operand(s1, pop);
        if (tok == ':') {
           if (!(pop->type & (1 << OPT_SEG)) || seg_prefix)
               _tcc_error("incorrect prefix");
           seg_prefix = segment_prefixes[pop->reg];
           next();
           parse_operand(s1, pop);
           if (!(pop->type & 0x40000000u)) {
               _tcc_error("segment prefix must be followed by memory reference");
           }
        }
        pop++;
        nb_ops++;
        if (tok != ',')
            break;
        next();
    }
    s = 0;
again:
    for(pa = asm_instrs; pa->sym != 0; pa++) {
	int it = pa->instr_type & 0x70;
        s = 0;
        if (it == 0x40) {
            v = opcode - pa->sym;
            if (!((unsigned)v < 8 * 6 && (v % 6) == 0))
                continue;
        } else if (it == 0x30) {
            if (!(opcode >= pa->sym && opcode < pa->sym + 8*5))
                continue;
            s = (opcode - pa->sym) % 5;
	    if ((pa->instr_type & (0x01 | 0x1000)) == 0x1000)
	      {
		if (((opcode - pa->sym + 1) % 5) == 0)
		    continue;
	        s++;
	      }
        } else if (it == 0x20) {
            if (!(opcode >= pa->sym && opcode < pa->sym + 7*5))
                continue;
            s = (opcode - pa->sym) % 5;
        } else if (it == 0x50) {
            if (!(opcode >= pa->sym && opcode < pa->sym + 30))
                continue;
	    if (pa->instr_type & 0x1000)
	        s = 5 - 1;
        } else if (pa->instr_type & 0x01) {
	    if ((pa->instr_type & 0x1000) != 0x1000
		&& !(opcode >= pa->sym && opcode < pa->sym + 5-1))
	        continue;
            if (!(opcode >= pa->sym && opcode < pa->sym + 5))
                continue;
            s = opcode - pa->sym;
        } else if (pa->instr_type & 0x1000) {
            if (!(opcode >= pa->sym && opcode < pa->sym + 5-1))
                continue;
            s = opcode - pa->sym + 1;
        } else {
            if (pa->sym != opcode)
                continue;
        }
        if (pa->nb_ops != nb_ops)
            continue;
	if (pa->opcode == 0xb0 && ops[0].type != (1 << OPT_IM64)
	    && (ops[1].type & ((1 << OPT_REG8) | (1 << OPT_REG16) | (1 << OPT_REG32) | (1 << OPT_REG64))) == (1 << OPT_REG64)
	    && !(pa->instr_type & 0x100))
	    continue;
	alltypes = 0;
        for(i = 0; i < nb_ops; i++) {
            int op1, op2;
            op1 = pa->op_type[i];
            op2 = op1 & 0x1f;
            switch(op2) {
            case OPT_IM:
                v = (1 << OPT_IM8) | (1 << OPT_IM16) | (1 << OPT_IM32);
                break;
            case OPT_REG:
                v = (1 << OPT_REG8) | (1 << OPT_REG16) | (1 << OPT_REG32) | (1 << OPT_REG64);
                break;
            case OPT_REGW:
                v = (1 << OPT_REG16) | (1 << OPT_REG32) | (1 << OPT_REG64);
                break;
            case OPT_IMW:
                v = (1 << OPT_IM16) | (1 << OPT_IM32);
                break;
	    case OPT_MMXSSE:
		v = (1 << OPT_MMX) | (1 << OPT_SSE);
		break;
	    case OPT_DISP:
	    case OPT_DISP8:
		v = (1 << OPT_ADDR);
		break;
            default:
                v = 1 << op2;
                break;
            }
            if (op1 & OPT_EA)
                v |= 0x40000000u;
	    op_type[i] = v;
            if ((ops[i].type & v) == 0)
                goto next;
	    alltypes |= ops[i].type;
        }
        (void)alltypes;
        break;
    next: ;
    }
    if (pa->sym == 0) {
        if (opcode >= TOK_ASM_clc && opcode <= TOK_ASM_emms) {
            int b;
            b = op0_codes[opcode - TOK_ASM_clc];
            if (b & 0xff00)
                g(b >> 8);
            g(b);
            return;
        } else if (opcode <= TOK_ASM_subps) {
            _tcc_error("bad operand with opcode '%s'",
                  get_tok_str(opcode, ((void*)0)));
        } else {
	    TokenSym *ts = table_ident[opcode - 256];
	    if (ts->len >= 6
		&& strchr("wlq", ts->str[ts->len-1])
		&& !memcmp(ts->str, "cmov", 4)) {
		opcode = tok_alloc(ts->str, ts->len-1)->tok;
		goto again;
	    }
            _tcc_error("unknown opcode '%s'", ts->str);
        }
    }
    autosize = 5-1;
    if ((pa->instr_type & (0x01 | 0x1000)) == 0x01)
        autosize = 5-2;
    if (s == autosize) {
        for(i = nb_ops - 1; s == autosize && i >= 0; i--) {
            if ((ops[i].type & ((1 << OPT_REG8) | (1 << OPT_REG16) | (1 << OPT_REG32) | (1 << OPT_REG64))) && !(op_type[i] & ((1 << OPT_CL) | (1 << OPT_DX))))
                s = reg_to_size[ops[i].type & ((1 << OPT_REG8) | (1 << OPT_REG16) | (1 << OPT_REG32) | (1 << OPT_REG64))];
        }
        if (s == autosize) {
            if ((opcode == TOK_ASM_push || opcode == TOK_ASM_pop) &&
                (ops[0].type & ((1 << OPT_SEG) | (1 << OPT_IM8S) | (1 << OPT_IM32))))
                s = 2;
	    else if ((opcode == TOK_ASM_push || opcode == TOK_ASM_pop) &&
		     (ops[0].type & 0x40000000u))
	        s = 5 - 2;
            else
                _tcc_error("cannot infer opcode suffix");
        }
    }
    rex64 = 0;
    if (pa->instr_type & 0x200)
        rex64 = 1;
    else if (s == 3 || (alltypes & (1 << OPT_REG64))) {
	int default64 = 0;
	for(i = 0; i < nb_ops; i++) {
	    if (op_type[i] == (1 << OPT_REG64) && pa->opcode != 0xb8) {
		default64 = 1;
		break;
	    }
	}
        if (((opcode != TOK_ASM_push && opcode != TOK_ASM_pop
	      && opcode != TOK_ASM_pushw && opcode != TOK_ASM_pushl
	      && opcode != TOK_ASM_pushq && opcode != TOK_ASM_popw
	      && opcode != TOK_ASM_popl && opcode != TOK_ASM_popq
	      && opcode != TOK_ASM_call && opcode != TOK_ASM_jmp))
	    && !default64)
            rex64 = 1;
    }
    if ((((pa->instr_type) & 0x70) == (0x10)))
        g(0x9b);
    if (seg_prefix)
        g(seg_prefix);
    for(i = 0; i < nb_ops; i++) {
        if (ops[i].type & (0x40000000u << 1)) {
	    g(0x67);
	    break;
        }
    }
    p66 = 0;
    if (s == 1)
        p66 = 1;
    else {
        for (i = 0; i < nb_ops; i++)
            if ((op_type[i] & ((1 << OPT_MMX) | (1 << OPT_SSE))) == ((1 << OPT_MMX) | (1 << OPT_SSE))
	        && ops[i].type & (1 << OPT_SSE))
	        p66 = 1;
    }
    if (p66)
        g(0x66);
    v = pa->opcode;
    p = v >> 8;
    switch (p) {
        case 0: break;
        case 0x48: break;
        case 0x66:
        case 0x67:
        case 0xf2:
        case 0xf3: v = v & 0xff; g(p); break;
        case 0xd4: case 0xd5: break;
        case 0xd8: case 0xd9: case 0xda: case 0xdb:
        case 0xdc: case 0xdd: case 0xde: case 0xdf: break;
        default: _tcc_error("bad prefix 0x%2x in opcode table", p); break;
    }
    if (pa->instr_type & 0x100)
        v = ((v & ~0xff) << 8) | 0x0f00 | (v & 0xff);
    if ((v == 0x69 || v == 0x6b) && nb_ops == 2) {
        nb_ops = 3;
        ops[2] = ops[1];
        op_type[2] = op_type[1];
    } else if (v == 0xcd && ops[0].e.v == 3 && !ops[0].e.sym) {
        v--;
        nb_ops = 0;
    } else if ((v == 0x06 || v == 0x07)) {
        if (ops[0].reg >= 4) {
            v = 0x0fa0 + (v - 0x06) + ((ops[0].reg - 4) << 3);
        } else {
            v += ops[0].reg << 3;
        }
        nb_ops = 0;
    } else if (v <= 0x05) {
        v += ((opcode - TOK_ASM_addb) / 5) << 3;
    } else if ((pa->instr_type & (0x70 | 0x08)) == 0x40) {
        v += ((opcode - pa->sym) / 6) << 3;
    }
    modrm_index = -1;
    modreg_index = -1;
    if (pa->instr_type & 0x08) {
	if (!nb_ops) {
	    i = 0;
	    ops[i].type = ((1 << OPT_REG8) | (1 << OPT_REG16) | (1 << OPT_REG32) | (1 << OPT_REG64));
	    if (pa->sym == TOK_ASM_endbr64)
	      ops[i].reg = 2;
	    else if (pa->sym >= TOK_ASM_lfence && pa->sym <= TOK_ASM_sfence)
  	      ops[i].reg = 0;
	    else
	      _tcc_error("bad MODR/M opcode without operands");
	    goto modrm_found;
	}
        for(i = 0;i < nb_ops; i++) {
            if (op_type[i] & 0x40000000u)
                goto modrm_found;
        }
        for(i = 0;i < nb_ops; i++) {
            if (op_type[i] & (((1 << OPT_REG8) | (1 << OPT_REG16) | (1 << OPT_REG32) | (1 << OPT_REG64)) | (1 << OPT_MMX) | (1 << OPT_SSE) | (1 << OPT_INDIR)))
                goto modrm_found;
        }
    modrm_found:
        modrm_index = i;
        for(i = 0;i < nb_ops; i++) {
            int t = op_type[i];
            if (i != modrm_index &&
                (t & (((1 << OPT_REG8) | (1 << OPT_REG16) | (1 << OPT_REG32) | (1 << OPT_REG64)) | (1 << OPT_MMX) | (1 << OPT_SSE) | (1 << OPT_CR) | (1 << OPT_TR) | (1 << OPT_DB) | (1 << OPT_SEG)))) {
                modreg_index = i;
                break;
            }
        }
    }
    asm_rex (rex64, ops, nb_ops, op_type, modreg_index, modrm_index);
    if (pa->instr_type & 0x04) {
        if (v == 0xb0 && s >= 1)
            v += 7;
        for(i = 0; i < nb_ops; i++) {
            if (op_type[i] & (((1 << OPT_REG8) | (1 << OPT_REG16) | (1 << OPT_REG32) | (1 << OPT_REG64)) | (1 << OPT_ST))) {
                v += ops[i].reg;
                break;
            }
        }
    }
    if (pa->instr_type & 0x01)
        v += s >= 1;
    if (nb_ops == 1 && pa->op_type[0] == OPT_DISP8) {
	Elf64_Sym *esym;
        int jmp_disp;
	esym = elfsym(ops[0].e.sym);
        if (!esym || esym->st_shndx != tcc_state->cur_text_section->sh_num)
            goto no_short_jump;
        jmp_disp = ops[0].e.v + esym->st_value - ind - 2 - (v >= 0xff);
        if (jmp_disp == (int8_t)jmp_disp) {
	    ops[0].e.sym = 0;
            ops[0].e.v = jmp_disp;
	    op_type[0] = (1 << OPT_IM8S);
        } else {
        no_short_jump:
	    if (v == 0xeb)
	        v = 0xe9;
	    else if (v == 0x70)
	        v += 0x0f10;
	    else
	        _tcc_error("invalid displacement");
        }
    }
    if ((((pa->instr_type) & 0x70) == (0x50)))
        v += test_bits[opcode - pa->sym];
    else if ((((pa->instr_type) & 0x70) == (0x60)))
        v |= 0x0f0100;
    op1 = v >> 16;
    if (op1)
        g(op1);
    op1 = (v >> 8) & 0xff;
    if (op1)
        g(op1);
    g(v);
    if ((((pa->instr_type) & 0x70) == (0x20))) {
        reg = (opcode - pa->sym) / 5;
        if (reg == 6)
            reg = 7;
    } else if ((((pa->instr_type) & 0x70) == (0x30))) {
        reg = (opcode - pa->sym) / 5;
    } else if ((((pa->instr_type) & 0x70) == (0x40))) {
        reg = (opcode - pa->sym) / 6;
    } else {
        reg = (pa->instr_type >> 13) & 7;
    }
    pc = 0;
    if (pa->instr_type & 0x08) {
	if (modreg_index >= 0)
	    reg = ops[modreg_index].reg;
        pc = asm_modrm(reg, &ops[modrm_index]);
    }
    for(i = 0;i < nb_ops; i++) {
        v = op_type[i];
        if (v & ((1 << OPT_IM8) | (1 << OPT_IM16) | (1 << OPT_IM32) | (1 << OPT_IM64) | (1 << OPT_IM8S) | (1 << OPT_ADDR))) {
            if ((v | (1 << OPT_IM8) | (1 << OPT_IM64)) == ((1 << OPT_IM8) | (1 << OPT_IM16) | (1 << OPT_IM32) | (1 << OPT_IM64))) {
                if (s == 0)
                    v = (1 << OPT_IM8);
                else if (s == 1)
                    v = (1 << OPT_IM16);
                else if (s == 2 || (v & (1 << OPT_IM64)) == 0)
                    v = (1 << OPT_IM32);
                else
                    v = (1 << OPT_IM64);
            }
            if ((v & ((1 << OPT_IM8) | (1 << OPT_IM8S) | (1 << OPT_IM16))) && ops[i].e.sym)
                _tcc_error("cannot relocate");
            if (v & ((1 << OPT_IM8) | (1 << OPT_IM8S))) {
                g(ops[i].e.v);
            } else if (v & (1 << OPT_IM16)) {
                gen_le16(ops[i].e.v);
            } else if (v & (1 << OPT_IM64)) {
                gen_expr64(&ops[i].e);
	    } else if (pa->op_type[i] == OPT_DISP || pa->op_type[i] == OPT_DISP8) {
                gen_disp32(&ops[i].e);
            } else {
                gen_expr32(&ops[i].e);
            }
        }
    }
    if (pc)
        add32le(tcc_state->cur_text_section->data + pc - 4, pc - ind);
}
static inline int constraint_priority(const char *str)
{
    int priority, c, pr;
    priority = 0;
    for(;;) {
        c = *str;
        if (c == '\0')
            break;
        str++;
        switch(c) {
        case 'A':
            pr = 0;
            break;
        case 'a':
        case 'b':
        case 'c':
        case 'd':
        case 'S':
        case 'D':
            pr = 1;
            break;
        case 'q':
            pr = 2;
            break;
        case 'r':
	case 'R':
	case 'p':
            pr = 3;
            break;
        case 'N':
        case 'M':
        case 'I':
	case 'e':
        case 'i':
        case 'm':
        case 'g':
            pr = 4;
            break;
        default:
            _tcc_error("unknown constraint '%c'", c);
            pr = 0;
        }
        if (pr > priority)
            priority = pr;
    }
    return priority;
}
static const char *skip_constraint_modifiers(const char *p)
{
    while (*p == '=' || *p == '&' || *p == '+' || *p == '%')
        p++;
    return p;
}
static int asm_parse_regvar (int t)
{
    const char *s;
    Operand op;
    if (t < 256 || (t & 0x20000000))
        return -1;
    s = table_ident[t - 256]->str;
    if (s[0] == '%')
        ++s;
    t = tok_alloc_const(s);
    unget_tok(t);
    unget_tok('%');
    parse_operand(tcc_state, &op);
    if (op.type & ((1 << OPT_REG8) | (1 << OPT_REG16) | (1 << OPT_REG32) | (1 << OPT_REG64)))
        return op.reg;
    else
        return -1;
}
static void asm_compute_constraints(ASMOperand *operands,
                                    int nb_operands, int nb_outputs,
                                    const uint8_t *clobber_regs,
                                    int *pout_reg)
{
    ASMOperand *op;
    int sorted_op[30];
    int i, j, k, p1, p2, tmp, reg, c, reg_mask;
    const char *str;
    uint8_t regs_allocated[16];
    for(i=0;i<nb_operands;i++) {
        op = &operands[i];
        op->input_index = -1;
        op->ref_index = -1;
        op->reg = -1;
        op->is_memory = 0;
        op->is_rw = 0;
    }
    for(i=0;i<nb_operands;i++) {
        op = &operands[i];
        str = op->constraint;
        str = skip_constraint_modifiers(str);
        if (isnum(*str) || *str == '[') {
            k = find_constraint(operands, nb_operands, str, ((void*)0));
            if ((unsigned)k >= i || i < nb_outputs)
                _tcc_error("invalid reference in constraint %d ('%s')",
                      i, str);
            op->ref_index = k;
            if (operands[k].input_index >= 0)
                _tcc_error("cannot reference twice the same operand");
            operands[k].input_index = i;
            op->priority = 5;
	} else if ((op->vt->r & 0x003f) == 0x0032
		   && op->vt->sym
		   && (reg = op->vt->sym->r & 0x003f) < 0x0030) {
	    op->priority = 1;
	    op->reg = reg;
        } else {
            op->priority = constraint_priority(str);
        }
    }
    for(i=0;i<nb_operands;i++)
        sorted_op[i] = i;
    for(i=0;i<nb_operands - 1;i++) {
        for(j=i+1;j<nb_operands;j++) {
            p1 = operands[sorted_op[i]].priority;
            p2 = operands[sorted_op[j]].priority;
            if (p2 < p1) {
                tmp = sorted_op[i];
                sorted_op[i] = sorted_op[j];
                sorted_op[j] = tmp;
            }
        }
    }
    for(i = 0;i < 16; i++) {
        if (clobber_regs[i])
            regs_allocated[i] = 0x02 | 0x01;
        else
            regs_allocated[i] = 0;
    }
    regs_allocated[4] = 0x02 | 0x01;
    regs_allocated[5] = 0x02 | 0x01;
    for(i=0;i<nb_operands;i++) {
        j = sorted_op[i];
        op = &operands[j];
        str = op->constraint;
        if (op->ref_index >= 0)
            continue;
        if (op->input_index >= 0) {
            reg_mask = 0x02 | 0x01;
        } else if (j < nb_outputs) {
            reg_mask = 0x01;
        } else {
            reg_mask = 0x02;
        }
	if (op->reg >= 0) {
	    if ((regs_allocated[op->reg] & reg_mask))
	        _tcc_error("asm regvar requests register that's taken already");
	    reg = op->reg;
	}
    try_next:
        c = *str++;
        switch(c) {
        case '=':
            goto try_next;
        case '+':
            op->is_rw = 1;
        case '&':
            if (j >= nb_outputs)
                _tcc_error("'%c' modifier can only be applied to outputs", c);
            reg_mask = 0x02 | 0x01;
            goto try_next;
        case 'A':
            if ((regs_allocated[TREG_RAX] & reg_mask) ||
                (regs_allocated[TREG_RDX] & reg_mask))
                goto try_next;
            op->is_llong = 1;
            op->reg = TREG_RAX;
            regs_allocated[TREG_RAX] |= reg_mask;
            regs_allocated[TREG_RDX] |= reg_mask;
            break;
        case 'a':
            reg = TREG_RAX;
            goto alloc_reg;
        case 'b':
            reg = 3;
            goto alloc_reg;
        case 'c':
            reg = TREG_RCX;
            goto alloc_reg;
        case 'd':
            reg = TREG_RDX;
            goto alloc_reg;
        case 'S':
            reg = 6;
            goto alloc_reg;
        case 'D':
            reg = 7;
        alloc_reg:
            if (op->reg >= 0 && reg != op->reg)
                goto try_next;
            if ((regs_allocated[reg] & reg_mask))
                goto try_next;
            goto reg_found;
        case 'q':
            if (op->reg >= 0) {
                if ((reg = op->reg) < 4)
                    goto reg_found;
            } else for(reg = 0; reg < 4; reg++) {
                if (!(regs_allocated[reg] & reg_mask))
                    goto reg_found;
            }
            goto try_next;
        case 'r':
	case 'R':
	case 'p':
            if ((reg = op->reg) >= 0)
                goto reg_found;
            else for(reg = 0; reg < 16; reg++) {
                if (!(regs_allocated[reg] & reg_mask))
                    goto reg_found;
            }
            goto try_next;
        reg_found:
            op->is_llong = 0;
            op->reg = reg;
            regs_allocated[reg] |= reg_mask;
            break;
	case 'e':
        case 'i':
            if (!((op->vt->r & (0x003f | 0x0100)) == 0x0030))
                goto try_next;
            break;
        case 'I':
        case 'N':
        case 'M':
            if (!((op->vt->r & (0x003f | 0x0100 | 0x0200)) == 0x0030))
                goto try_next;
            break;
        case 'm':
        case 'g':
            if (j < nb_outputs || c == 'm') {
                if ((op->vt->r & 0x003f) == 0x0031) {
                    for(reg = 0; reg < 16; reg++) {
                        if (!(regs_allocated[reg] & 0x02))
                            goto reg_found1;
                    }
                    goto try_next;
                reg_found1:
                    regs_allocated[reg] |= 0x02;
                    op->reg = reg;
                    op->is_memory = 1;
                }
            }
            break;
        default:
            _tcc_error("asm constraint %d ('%s') could not be satisfied",
                  j, op->constraint);
            break;
        }
        if (op->input_index >= 0) {
            operands[op->input_index].reg = op->reg;
            operands[op->input_index].is_llong = op->is_llong;
        }
    }
    *pout_reg = -1;
    for(i=0;i<nb_operands;i++) {
        op = &operands[i];
        if (op->reg >= 0 &&
            (op->vt->r & 0x003f) == 0x0031  &&
            !op->is_memory) {
            for(reg = 0; reg < 16; reg++) {
                if (!(regs_allocated[reg] & 0x01))
                    goto reg_found2;
            }
            _tcc_error("could not find free output register for reloading");
        reg_found2:
            *pout_reg = reg;
            break;
        }
    }
}
static void subst_asm_operand(CString *add_str,
                              SValue *sv, int modifier)
{
    int r, reg, size, val;
    r = sv->r;
    if ((r & 0x003f) == 0x0030) {
        if (!(r & 0x0100) && modifier != 'c' && modifier != 'n' &&
	    modifier != 'P')
            cstr_ccat(add_str, '$');
        if (r & 0x0200) {
	    const char *name = get_tok_str(sv->sym->v, ((void*)0));
	    if (sv->sym->v >= 0x10000000) {
		get_asm_sym(tok_alloc_const(name), sv->sym);
	    }
            if (tcc_state->leading_underscore)
              cstr_ccat(add_str, '_');
            cstr_cat(add_str, name, -1);
            if ((uint32_t)sv->c.i == 0)
                goto no_offset;
	    cstr_ccat(add_str, '+');
        }
        val = sv->c.i;
        if (modifier == 'n')
            val = -val;
        cstr_printf(add_str, "%d", val);
    no_offset:;
        if (r & 0x0100)
            cstr_cat(add_str, "(%rip)", -1);
    } else if ((r & 0x003f) == 0x0032) {
        cstr_printf(add_str, "%d(%%%s)", (int)sv->c.i, get_tok_str(TOK_ASM_rax + 5, ((void*)0)));
    } else if (r & 0x0100) {
        reg = r & 0x003f;
        if (reg >= 0x0030)
            _tcc_error("internal compiler error in %s:%d: %s", __FUNCTION__,1550,"");
        cstr_printf(add_str, "(%%%s)", get_tok_str(TOK_ASM_rax + reg, ((void*)0)));
    } else {
        reg = r & 0x003f;
        if (reg >= 0x0030)
            _tcc_error("internal compiler error in %s:%d: %s", __FUNCTION__,1556,"");
        if ((sv->type.t & 0x000f) == 1 ||
	    (sv->type.t & 0x000f) == 11)
            size = 1;
        else if ((sv->type.t & 0x000f) == 2)
            size = 2;
        else if ((sv->type.t & 0x000f) == 4 ||
		 (sv->type.t & 0x000f) == 5)
            size = 8;
        else
            size = 4;
        if (size == 1 && reg >= 4)
            size = 4;
        if (modifier == 'b') {
            if (reg >= 4)
                _tcc_error("cannot use byte register");
            size = 1;
        } else if (modifier == 'h') {
            if (reg >= 4)
                _tcc_error("cannot use byte register");
            size = -1;
        } else if (modifier == 'w') {
            size = 2;
        } else if (modifier == 'k') {
            size = 4;
        } else if (modifier == 'q') {
            size = 8;
        }
        if (reg >= 8) {
            cstr_printf(add_str, "%%r%d%c", reg, (size == 1) ? 'b' : ((size == 2) ? 'w' : ((size == 4) ? 'd' : ' ')));
            return;
        }
        switch(size) {
        case -1:
            reg = TOK_ASM_ah + reg;
            break;
        case 1:
            reg = TOK_ASM_al + reg;
            break;
        case 2:
            reg = TOK_ASM_ax + reg;
            break;
        default:
            reg = TOK_ASM_eax + reg;
            break;
        case 8:
            reg = TOK_ASM_rax + reg;
            break;
        }
        cstr_printf(add_str, "%%%s", get_tok_str(reg, ((void*)0)));
    }
}
static void asm_gen_code(ASMOperand *operands, int nb_operands,
                         int nb_outputs, int is_output,
                         uint8_t *clobber_regs,
                         int out_reg)
{
    uint8_t regs_allocated[16];
    ASMOperand *op;
    int i, reg;
    static const uint8_t reg_saved[] = { 3, 6, 7, 12, 13, 14, 15 };
    memcpy(regs_allocated, clobber_regs, sizeof(regs_allocated));
    for(i = 0; i < nb_operands;i++) {
        op = &operands[i];
        if (op->reg >= 0)
            regs_allocated[op->reg] = 1;
    }
    if (!is_output) {
        for(i = 0; i < sizeof(reg_saved)/sizeof(reg_saved[0]); i++) {
            reg = reg_saved[i];
            if (regs_allocated[reg]) {
		if (reg >= 8)
		  g(0x41), reg-=8;
                g(0x50 + reg);
            }
        }
        for(i = 0; i < nb_operands; i++) {
            op = &operands[i];
            if (op->reg >= 0) {
                if ((op->vt->r & 0x003f) == 0x0031 &&
                    op->is_memory) {
                    SValue sv;
                    sv = *op->vt;
                    sv.r = (sv.r & ~0x003f) | 0x0032 | 0x0100;
                    sv.type.t = 5;
                    load(op->reg, &sv);
                } else if (i >= nb_outputs || op->is_rw) {
                    load(op->reg, op->vt);
                    if (op->is_llong) {
                        SValue sv;
                        sv = *op->vt;
                        sv.c.i += 4;
                        load(TREG_RDX, &sv);
                    }
                }
            }
        }
    } else {
        for(i = 0 ; i < nb_outputs; i++) {
            op = &operands[i];
            if (op->reg >= 0) {
                if ((op->vt->r & 0x003f) == 0x0031) {
                    if (!op->is_memory) {
                        SValue sv;
                        sv = *op->vt;
                        sv.r = (sv.r & ~0x003f) | 0x0032;
			sv.type.t = 5;
                        load(out_reg, &sv);
			sv = *op->vt;
                        sv.r = (sv.r & ~0x003f) | out_reg;
                        store(op->reg, &sv);
                    }
                } else {
                    store(op->reg, op->vt);
                    if (op->is_llong) {
                        SValue sv;
                        sv = *op->vt;
                        sv.c.i += 4;
                        store(TREG_RDX, &sv);
                    }
                }
            }
        }
        for(i = sizeof(reg_saved)/sizeof(reg_saved[0]) - 1; i >= 0; i--) {
            reg = reg_saved[i];
            if (regs_allocated[reg]) {
		if (reg >= 8)
		  g(0x41), reg-=8;
                g(0x58 + reg);
            }
        }
    }
}
static void asm_clobber(uint8_t *clobber_regs, const char *str)
{
    int reg;
    unsigned int type;
    if (!strcmp(str, "memory") ||
        !strcmp(str, "cc") ||
	!strcmp(str, "flags"))
        return;
    reg = tok_alloc_const(str);
    if (reg >= TOK_ASM_eax && reg <= TOK_ASM_edi) {
        reg -= TOK_ASM_eax;
    } else if (reg >= TOK_ASM_ax && reg <= TOK_ASM_di) {
        reg -= TOK_ASM_ax;
    } else if (reg >= TOK_ASM_rax && reg <= TOK_ASM_rdi) {
        reg -= TOK_ASM_rax;
    } else if ((reg = asm_parse_numeric_reg(reg, &type)) >= 0) {
	;
    } else {
        _tcc_error("invalid clobber register '%s'", str);
    }
    clobber_regs[reg] = 1;
}
typedef unsigned char BYTE;
typedef unsigned short WORD;
typedef unsigned int DWORD;
typedef unsigned long long ULONGLONG;
#pragma pack(push, 1)
typedef struct _IMAGE_DOS_HEADER {
    WORD e_magic;
    WORD e_cblp;
    WORD e_cp;
    WORD e_crlc;
    WORD e_cparhdr;
    WORD e_minalloc;
    WORD e_maxalloc;
    WORD e_ss;
    WORD e_sp;
    WORD e_csum;
    WORD e_ip;
    WORD e_cs;
    WORD e_lfarlc;
    WORD e_ovno;
    WORD e_res[4];
    WORD e_oemid;
    WORD e_oeminfo;
    WORD e_res2[10];
    DWORD e_lfanew;
} IMAGE_DOS_HEADER, *PIMAGE_DOS_HEADER;
typedef struct _IMAGE_FILE_HEADER {
    WORD    Machine;
    WORD    NumberOfSections;
    DWORD   TimeDateStamp;
    DWORD   PointerToSymbolTable;
    DWORD   NumberOfSymbols;
    WORD    SizeOfOptionalHeader;
    WORD    Characteristics;
} IMAGE_FILE_HEADER, *PIMAGE_FILE_HEADER;
typedef struct _IMAGE_DATA_DIRECTORY {
    DWORD   VirtualAddress;
    DWORD   Size;
} IMAGE_DATA_DIRECTORY, *PIMAGE_DATA_DIRECTORY;
typedef struct _IMAGE_OPTIONAL_HEADER {
    WORD    Magic;
    BYTE    MajorLinkerVersion;
    BYTE    MinorLinkerVersion;
    DWORD   SizeOfCode;
    DWORD   SizeOfInitializedData;
    DWORD   SizeOfUninitializedData;
    DWORD   AddressOfEntryPoint;
    DWORD   BaseOfCode;
    ULONGLONG ImageBase;
    DWORD   SectionAlignment;
    DWORD   FileAlignment;
    WORD    MajorOperatingSystemVersion;
    WORD    MinorOperatingSystemVersion;
    WORD    MajorImageVersion;
    WORD    MinorImageVersion;
    WORD    MajorSubsystemVersion;
    WORD    MinorSubsystemVersion;
    DWORD   Win32VersionValue;
    DWORD   SizeOfImage;
    DWORD   SizeOfHeaders;
    DWORD   CheckSum;
    WORD    Subsystem;
    WORD    DllCharacteristics;
    ULONGLONG SizeOfStackReserve;
    ULONGLONG SizeOfStackCommit;
    ULONGLONG SizeOfHeapReserve;
    ULONGLONG SizeOfHeapCommit;
    DWORD   LoaderFlags;
    DWORD   NumberOfRvaAndSizes;
    IMAGE_DATA_DIRECTORY DataDirectory[16];
} IMAGE_OPTIONAL_HEADER32, IMAGE_OPTIONAL_HEADER64, IMAGE_OPTIONAL_HEADER;
typedef struct _IMAGE_SECTION_HEADER {
    BYTE    Name[8];
    union {
            DWORD   PhysicalAddress;
            DWORD   VirtualSize;
    } Misc;
    DWORD   VirtualAddress;
    DWORD   SizeOfRawData;
    DWORD   PointerToRawData;
    DWORD   PointerToRelocations;
    DWORD   PointerToLinenumbers;
    WORD    NumberOfRelocations;
    WORD    NumberOfLinenumbers;
    DWORD   Characteristics;
} IMAGE_SECTION_HEADER, *PIMAGE_SECTION_HEADER;
typedef struct _IMAGE_EXPORT_DIRECTORY {
    DWORD Characteristics;
    DWORD TimeDateStamp;
    WORD MajorVersion;
    WORD MinorVersion;
    DWORD Name;
    DWORD Base;
    DWORD NumberOfFunctions;
    DWORD NumberOfNames;
    DWORD AddressOfFunctions;
    DWORD AddressOfNames;
    DWORD AddressOfNameOrdinals;
} IMAGE_EXPORT_DIRECTORY,*PIMAGE_EXPORT_DIRECTORY;
typedef struct _IMAGE_TLS_DIRECTORY {
    ULONGLONG StartAddressOfRawData;
    ULONGLONG EndAddressOfRawData;
    ULONGLONG AddressOfIndex;
    ULONGLONG AddressOfCallBacks;
    DWORD SizeOfZeroFill;
    DWORD Characteristics;
} IMAGE_TLS_DIRECTORY;
typedef struct _IMAGE_IMPORT_DESCRIPTOR {
    union {
        DWORD Characteristics;
        DWORD OriginalFirstThunk;
    };
    DWORD TimeDateStamp;
    DWORD ForwarderChain;
    DWORD Name;
    DWORD FirstThunk;
} IMAGE_IMPORT_DESCRIPTOR;
typedef struct _IMAGE_BASE_RELOCATION {
    DWORD   VirtualAddress;
    DWORD   SizeOfBlock;
} IMAGE_BASE_RELOCATION;
#pragma pack(pop)
#pragma pack(push, 1)
struct pe_header
{
    IMAGE_DOS_HEADER doshdr;
    BYTE dosstub[0x40];
    DWORD nt_sig;
    IMAGE_FILE_HEADER filehdr;
    IMAGE_OPTIONAL_HEADER64 opthdr;
};
struct pe_reloc_header {
    DWORD offset;
    DWORD size;
};
struct pe_rsrc_header {
    struct _IMAGE_FILE_HEADER filehdr;
    struct _IMAGE_SECTION_HEADER sectionhdr;
};
struct pe_rsrc_reloc {
    DWORD offset;
    DWORD size;
    WORD type;
};
#pragma pack(pop)
enum {
    sec_text = 0,
    sec_rdata ,
    sec_data ,
    sec_bss ,
    sec_idata ,
    sec_pdata ,
    sec_tdata ,
    sec_tbss ,
    sec_other ,
    sec_rsrc ,
    sec_debug ,
    sec_reloc ,
    sec_last
};
struct section_info {
    int cls;
    char name[32];
    ULONGLONG sh_addr;
    DWORD sh_size;
    DWORD pe_flags;
    Section *sec;
    DWORD data_size;
    IMAGE_SECTION_HEADER ish;
};
struct import_symbol {
    int sym_index;
    int iat_index;
    int thk_offset;
};
struct pe_import_info {
    int dll_index;
    int sym_count;
    struct import_symbol **symbols;
};
struct pe_info {
    TCCState *s1;
    Section *reloc;
    Section *thunk;
    Section *coffsym;
    Section *coffstr;
    const char *filename;
    int type;
    DWORD sizeofheaders;
    ULONGLONG imagebase;
    const char *start_symbol;
    DWORD start_addr;
    DWORD imp_offs;
    DWORD imp_size;
    DWORD iat_offs;
    DWORD iat_size;
    DWORD exp_offs;
    DWORD exp_size;
    DWORD tls_dir;
    DWORD tls_data;
    DWORD tls_size;
    int subsystem;
    DWORD section_align;
    DWORD file_align;
    struct section_info **sec_info;
    int sec_count;
    struct pe_import_info **imp_info;
    int imp_count;
    FILE *op;
    DWORD sum;
    unsigned pos;
};
static const char *pe_export_name(TCCState *s1, Elf64_Sym *sym)
{
    const char *name = (char*)s1->symtab_section->link->data + sym->st_name;
    if (s1->leading_underscore && name[0] == '_' && !(sym->st_other & 0x40))
        return name + 1;
    return name;
}
static int dynarray_assoc(void **pp, int n, int key)
{
    int i;
    for (i = 0; i < n; ++i, ++pp)
    if (key == **(int **) pp)
        return i;
    return -1;
}
static DWORD umin(DWORD a, DWORD b)
{
    return a < b ? a : b;
}
static DWORD umax(DWORD a, DWORD b)
{
    return a < b ? b : a;
}
static DWORD pe_file_align(struct pe_info *pe, DWORD n)
{
    return (n + (pe->file_align - 1)) & ~(pe->file_align - 1);
}
static ULONGLONG pe_virtual_align(struct pe_info *pe, ULONGLONG n)
{
    return (n + (pe->section_align - 1)) & ~(ULONGLONG)(pe->section_align - 1);
}
static void pe_align_section(Section *s, int a)
{
    int i = s->data_offset & (a-1);
    if (i)
        section_ptr_add(s, a - i);
}
static void pe_set_datadir(struct pe_header *hdr, int dir, DWORD addr, DWORD size)
{
    hdr->opthdr.DataDirectory[dir].VirtualAddress = addr;
    hdr->opthdr.DataDirectory[dir].Size = size;
}
static int pe_fwrite(struct pe_info *pe, const void *data, int len)
{
    const WORD *p = data;
    DWORD sum;
    int ret, i;
    pe->pos += (ret = fwrite(data, 1, len, pe->op));
    sum = pe->sum;
    for (i = len; i > 0; i -= 2) {
        sum += (i >= 2) ? *p++ : *(BYTE*)p;
        sum = (sum + (sum >> 16)) & 0xFFFF;
    }
    pe->sum = sum;
    return len == ret ? 0 : -1;
}
static void pe_fpad(struct pe_info *pe, DWORD new_pos)
{
    char buf[256];
    int n, diff = new_pos - pe->pos;
    memset(buf, 0, sizeof buf);
    while (diff > 0) {
        diff -= n = umin(diff, sizeof buf);
        fwrite(buf, n, 1, pe->op);
    }
    pe->pos = new_pos;
}
#pragma pack(push, 1)
struct syment
{
    union {
        char        n_name[8];
        struct {
            int32_t n_zeroes;
            int32_t n_offset;
        };
    };
    int32_t         n_value;
    short           n_scnum;
    unsigned short  n_type;
    char            n_sclass;
    char            n_numaux;
};
#pragma pack(pop)
static void pe_add_coffsym(struct pe_info *pe)
{
    TCCState *s1 = pe->s1;
    Elf64_Sym *esym;
    struct syment *se;
    int n;
    if (((void*)0) == pe->coffsym) {
        pe->coffsym = new_section(s1, ".coffsym", 1, 0x80000000);
        pe->coffstr = new_section(s1, ".coffstr", 1, 0x80000000);
        section_ptr_add(pe->coffstr, 4);
        return;
    }
    esym = (Elf64_Sym*)s1->symtab->data;
    for (n = s1->symtab->data_offset / sizeof *esym; ++esym, --n;) {
        int sym_bind = (((unsigned char) (esym->st_info)) >> 4);
        if (sym_bind == 1) {
            char *name = esym->st_name + (char*)s1->symtab->link->data;
            int nl = strlen(name);
            Elf64_Addr value = esym->st_value;
            int shnum = esym->st_shndx;
            if (shnum != 0 && shnum < s1->nb_sections) {
                Section *s = s1->sections[shnum];
                shnum = s->sh_info;
                value = value - s->sh_addr;
            }
            se = section_ptr_add(pe->coffsym, sizeof *se);
            se->n_value = value;
            se->n_scnum = shnum;
            se->n_sclass = 2;
            if (nl <= 8)
                memcpy(se->n_name, name, nl);
            else
                se->n_offset = put_elf_str(pe->coffstr, name);
        }
    }
    write32le(pe->coffstr->data, pe->coffstr->data_offset);
}
static void pe_create_pdb(TCCState *s1, const char *exename)
{
    char buf[300]; int r;
    snprintf(buf, sizeof buf, "cv2pdb.exe \"%s\"", exename);
    r = system(buf);
    strcpy(tcc_fileextension(strcpy(buf, exename)), ".pdb");
    if (r) {
        (tcc_enter_state(s1),_tcc_error_noabort)("could not create '%s'\n(need working cv2pdb from https://github.com/rainers/cv2pdb)", buf);
    } else if (s1->verbose) {
        printf("<- %s\n", buf);
    }
}
static int pe_write(struct pe_info *pe)
{
    static const struct pe_header pe_template = {
    {
    0x5A4D,
    0x0090,
    0x0003,
    0x0000,
    0x0004,
    0x0000,
    0xFFFF,
    0x0000,
    0x00B8,
    0x0000,
    0x0000,
    0x0000,
    0x0040,
    0x0000,
    {0,0,0,0},
    0x0000,
    0x0000,
    {0,0,0,0,0,0,0,0,0,0},
    0x00000080
    },{
    0x0e,0x1f,0xba,0x0e,0x00,0xb4,0x09,0xcd,0x21,0xb8,0x01,0x4c,0xcd,0x21,0x54,0x68,
    0x69,0x73,0x20,0x70,0x72,0x6f,0x67,0x72,0x61,0x6d,0x20,0x63,0x61,0x6e,0x6e,0x6f,
    0x74,0x20,0x62,0x65,0x20,0x72,0x75,0x6e,0x20,0x69,0x6e,0x20,0x44,0x4f,0x53,0x20,
    0x6d,0x6f,0x64,0x65,0x2e,0x0d,0x0d,0x0a,0x24,0x00,0x00,0x00,0x00,0x00,0x00,0x00,
    },
    0x00004550,
    {
    0x8664,
    0x0003,
    0x00000000,
    0x00000000,
    0x00000000,
    0x00E0 + (8-4)*4,
    0x022F,
    },{
    0x020B,
    0x06,
    0x00,
    0x00000000,
    0x00000000,
    0x00000000,
    0x00000000,
    0x00000000,
    0x00000000,
    0x00001000,
    0x00000200,
    0x0400 >> 8,
    0x0400 & 255,
    0x0000,
    0x0000,
    0x0400 >> 8,
    0x0400 & 255,
    0x00000000,
    0x00000000,
    0x00000200,
    0x00000000,
    0x0002,
    0,
    0x00100000,
    0x00001000,
    0x00100000,
    0x00001000,
    0x00000000,
    0x00000010,
    {{0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0},
     {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}}
    }};
    struct pe_header pe_header = pe_template;
    int i;
    DWORD file_offset;
    struct section_info *si;
    IMAGE_SECTION_HEADER *psh;
    TCCState *s1 = pe->s1;
    if (s1->do_debug)
        pe_add_coffsym(pe);
    pe->op = fopen(pe->filename, "wb");
    if (((void*)0) == pe->op)
        return (tcc_enter_state(s1),_tcc_error_noabort)("could not write '%s': %s", pe->filename, strerror((*__errno())));
    pe->sizeofheaders = pe_file_align(pe,
        sizeof (struct pe_header)
        + pe->sec_count * sizeof (IMAGE_SECTION_HEADER)
        );
    file_offset = pe->sizeofheaders;
    if (2 == s1->verbose)
        printf("-------------------------------"
               "\n  virt   file   size  section" "\n");
    for (i = 0; i < pe->sec_count; ++i) {
        DWORD addr, size;
        const char *sh_name;
        si = pe->sec_info[i];
        sh_name = si->name;
        addr = si->sh_addr - pe->imagebase;
        size = si->sh_size;
        psh = &si->ish;
        if (2 == s1->verbose)
            printf("%6x %6x %6x  %s\n",
                (unsigned)addr, (unsigned)file_offset, (unsigned)size, sh_name);
        switch (si->cls) {
            case sec_text:
                if (!pe_header.opthdr.BaseOfCode)
                    pe_header.opthdr.BaseOfCode = addr;
                break;
            case sec_data:
                break;
            case sec_bss:
                break;
            case sec_reloc:
                pe_set_datadir(&pe_header, 5, addr, size);
                break;
            case sec_rsrc:
                pe_set_datadir(&pe_header, 2, addr, size);
                break;
            case sec_pdata:
                pe_set_datadir(&pe_header, 3, addr, size);
                break;
        }
        if (pe->imp_size) {
            pe_set_datadir(&pe_header, 1,
                pe->imp_offs, pe->imp_size);
            pe_set_datadir(&pe_header, 12,
                pe->iat_offs, pe->iat_size);
        }
        if (pe->exp_size) {
            pe_set_datadir(&pe_header, 0,
                pe->exp_offs, pe->exp_size);
        }
        if (pe->tls_size) {
            pe_set_datadir(&pe_header, 9,
                pe->tls_dir + (pe->thunk->sh_addr - pe->imagebase), pe->tls_size);
        }
        memcpy(psh->Name, sh_name, umin(strlen(sh_name), sizeof psh->Name));
        if (pe->coffstr && strlen(sh_name) > 8) {
            snprintf((char*)psh->Name, 8, "/%d", put_elf_str(pe->coffstr, sh_name));
        }
        psh->Characteristics = si->pe_flags;
        psh->VirtualAddress = addr;
        psh->Misc.VirtualSize = size;
        pe_header.opthdr.SizeOfImage =
            umax(pe_virtual_align(pe, size + addr), pe_header.opthdr.SizeOfImage);
        if (si->data_size) {
            psh->PointerToRawData = file_offset;
            file_offset = pe_file_align(pe, file_offset + si->data_size);
            psh->SizeOfRawData = file_offset - psh->PointerToRawData;
            if (si->cls == sec_text)
                pe_header.opthdr.SizeOfCode += psh->SizeOfRawData;
            else
                pe_header.opthdr.SizeOfInitializedData += psh->SizeOfRawData;
        }
    }
    pe_header.filehdr.NumberOfSections = pe->sec_count;
    pe_header.opthdr.AddressOfEntryPoint = pe->start_addr;
    pe_header.opthdr.SizeOfHeaders = pe->sizeofheaders;
    pe_header.opthdr.ImageBase = pe->imagebase;
    pe_header.opthdr.Subsystem = pe->subsystem;
    pe_header.opthdr.DllCharacteristics = s1->pe_dll_characteristics;
    if (s1->pe_stack_size)
        pe_header.opthdr.SizeOfStackReserve = s1->pe_stack_size;
    if (1 == pe->type)
        pe_header.filehdr.Characteristics = 0x222E;
    pe_header.filehdr.Characteristics |= s1->pe_characteristics;
    if (pe->reloc)
        pe_header.filehdr.Characteristics &= ~0x0001;
    if (pe->coffsym) {
        pe_add_coffsym(pe);
        pe_header.filehdr.PointerToSymbolTable = file_offset;
        pe_header.filehdr.NumberOfSymbols
            = pe->coffsym->data_offset / sizeof (struct syment);
    }
    pe_fwrite(pe, &pe_header, sizeof pe_header);
    for (i = 0; i < pe->sec_count; ++i)
        pe_fwrite(pe, &pe->sec_info[i]->ish, sizeof(IMAGE_SECTION_HEADER));
    file_offset = pe->sizeofheaders;
    for (i = 0; i < pe->sec_count; ++i) {
        Section *s;
        si = pe->sec_info[i];
        if (!si->data_size)
            continue;
        for (s = si->sec; s; s = s->prev) {
            pe_fpad(pe, file_offset);
            pe_fwrite(pe, s->data, s->data_offset);
            if (s->prev)
                file_offset += s->prev->sh_addr - s->sh_addr;
        }
        file_offset = si->ish.PointerToRawData + si->ish.SizeOfRawData;
        pe_fpad(pe, file_offset);
    }
    if (pe->coffsym) {
        pe_fwrite(pe, pe->coffsym->data, pe->coffsym->data_offset);
        pe_fwrite(pe, pe->coffstr->data, pe->coffstr->data_offset);
        file_offset = pe->pos;
    }
    pe->sum += file_offset;
    fseek(pe->op, __builtin_offsetof(struct pe_header, opthdr.CheckSum), 0);
    pe_fwrite(pe, &pe->sum, sizeof (DWORD));
    fclose (pe->op);
    chmod(pe->filename, 0777);
    if (2 == s1->verbose)
        printf("-------------------------------\n");
    if (s1->verbose)
        printf("<- %s (%u bytes)\n", pe->filename, (unsigned)file_offset);
    if (s1->do_debug & 16)
        pe_create_pdb(s1, pe->filename);
    return 0;
}
static struct import_symbol *pe_add_import(struct pe_info *pe, int sym_index)
{
    int i;
    int dll_index;
    struct pe_import_info *p;
    struct import_symbol *s;
    Elf64_Sym *isym;
    isym = (Elf64_Sym *)pe->s1->dynsymtab_section->data + sym_index;
    dll_index = isym->st_size;
    i = dynarray_assoc ((void**)pe->imp_info, pe->imp_count, dll_index);
    if (-1 != i) {
        p = pe->imp_info[i];
        goto found_dll;
    }
    p = tcc_mallocz(sizeof *p);
    p->dll_index = dll_index;
    dynarray_add(&pe->imp_info, &pe->imp_count, p);
found_dll:
    i = dynarray_assoc ((void**)p->symbols, p->sym_count, sym_index);
    if (-1 != i)
        return p->symbols[i];
    s = tcc_mallocz(sizeof *s);
    dynarray_add(&p->symbols, &p->sym_count, s);
    s->sym_index = sym_index;
    return s;
}
static void pe_free_imports(struct pe_info *pe)
{
    int i;
    for (i = 0; i < pe->imp_count; ++i) {
        struct pe_import_info *p = pe->imp_info[i];
        dynarray_reset(&p->symbols, &p->sym_count);
    }
    dynarray_reset(&pe->imp_info, &pe->imp_count);
}
static void pe_build_imports(struct pe_info *pe)
{
    int thk_ptr, ent_ptr, dll_ptr, sym_cnt, i;
    DWORD rva_base = pe->thunk->sh_addr - pe->imagebase;
    int ndlls = pe->imp_count;
    TCCState *s1 = pe->s1;
    for (sym_cnt = i = 0; i < ndlls; ++i)
        sym_cnt += pe->imp_info[i]->sym_count;
    if (0 == sym_cnt)
        return;
    pe_align_section(pe->thunk, 16);
    pe->imp_size = (ndlls + 1) * sizeof(IMAGE_IMPORT_DESCRIPTOR);
    pe->iat_size = (sym_cnt + ndlls) * sizeof(ULONGLONG);
    dll_ptr = pe->thunk->data_offset;
    thk_ptr = dll_ptr + pe->imp_size;
    ent_ptr = thk_ptr + pe->iat_size;
    pe->imp_offs = dll_ptr + rva_base;
    pe->iat_offs = thk_ptr + rva_base;
    section_ptr_add(pe->thunk, pe->imp_size + 2*pe->iat_size);
    for (i = 0; i < pe->imp_count; ++i) {
        IMAGE_IMPORT_DESCRIPTOR *hdr;
        int k, n, dllindex;
        ULONGLONG v;
        struct pe_import_info *p = pe->imp_info[i];
        const char *name;
        DLLReference *dllref;
        dllindex = p->dll_index;
        if (dllindex)
            name = tcc_basename((dllref = s1->loaded_dlls[dllindex-1])->name);
        else
            name = "", dllref = ((void*)0);
        v = put_elf_str(pe->thunk, name);
        hdr = (IMAGE_IMPORT_DESCRIPTOR*)(pe->thunk->data + dll_ptr);
        hdr->FirstThunk = thk_ptr + rva_base;
        hdr->OriginalFirstThunk = ent_ptr + rva_base;
        hdr->Name = v + rva_base;
        for (k = 0, n = p->sym_count; k <= n; ++k) {
            if (k < n) {
                int iat_index = p->symbols[k]->iat_index;
                int sym_index = p->symbols[k]->sym_index;
                Elf64_Sym *imp_sym = (Elf64_Sym *)s1->dynsymtab_section->data + sym_index;
                const char *name = (char*)s1->dynsymtab_section->link->data + imp_sym->st_name;
                int ordinal;
                do {
                    Elf64_Sym *esym = (Elf64_Sym *)s1->symtab_section->data + iat_index;
                    iat_index = esym->st_value;
                    esym->st_value = thk_ptr;
                    esym->st_shndx = pe->thunk->sh_num;
                } while (iat_index);
                if (dllref)
                    v = 0, ordinal = imp_sym->st_value;
                else
                    ordinal = 0, v = imp_sym->st_value;
                if (ordinal) {
                    v = ordinal | (ULONGLONG)1 << (sizeof(ULONGLONG)*8 - 1);
                } else {
                    v = pe->thunk->data_offset + rva_base;
                    section_ptr_add(pe->thunk, sizeof(WORD));
                    put_elf_str(pe->thunk, name);
                }
            } else {
                v = 0;
            }
            *(ULONGLONG*)(pe->thunk->data+thk_ptr) =
            *(ULONGLONG*)(pe->thunk->data+ent_ptr) = v;
            thk_ptr += sizeof (ULONGLONG);
            ent_ptr += sizeof (ULONGLONG);
        }
        dll_ptr += sizeof(IMAGE_IMPORT_DESCRIPTOR);
    }
}
struct pe_sort_sym
{
    int index;
    const char *name;
};
static int sym_cmp(const void *va, const void *vb)
{
    const char *ca = (*(struct pe_sort_sym**)va)->name;
    const char *cb = (*(struct pe_sort_sym**)vb)->name;
    return strcmp(ca, cb);
}
static void pe_build_exports(struct pe_info *pe)
{
    Elf64_Sym *sym;
    int sym_index, sym_end;
    DWORD rva_base, base_o, func_o, name_o, ord_o, str_o;
    IMAGE_EXPORT_DIRECTORY *hdr;
    int sym_count, ord;
    struct pe_sort_sym **sorted, *p;
    TCCState *s1 = pe->s1;
    FILE *op;
    char buf[260];
    const char *dllname;
    const char *name;
    rva_base = pe->thunk->sh_addr - pe->imagebase;
    sym_count = 0, sorted = ((void*)0), op = ((void*)0);
    sym_end = s1->symtab_section->data_offset / sizeof(Elf64_Sym);
    for (sym_index = 1; sym_index < sym_end; ++sym_index) {
        sym = (Elf64_Sym*)s1->symtab_section->data + sym_index;
        name = pe_export_name(s1, sym);
        if (sym->st_other & 0x10) {
            p = tcc_malloc(sizeof *p);
            p->index = sym_index;
            p->name = name;
            dynarray_add(&sorted, &sym_count, p);
        }
    }
    if (0 == sym_count)
        return;
    qsort (sorted, sym_count, sizeof *sorted, sym_cmp);
    pe_align_section(pe->thunk, 16);
    dllname = tcc_basename(pe->filename);
    base_o = pe->thunk->data_offset;
    func_o = base_o + sizeof(IMAGE_EXPORT_DIRECTORY);
    name_o = func_o + sym_count * sizeof (DWORD);
    ord_o = name_o + sym_count * sizeof (DWORD);
    str_o = ord_o + sym_count * sizeof(WORD);
    hdr = section_ptr_add(pe->thunk, str_o - base_o);
    hdr->Characteristics        = 0;
    hdr->Base                   = 1;
    hdr->NumberOfFunctions      = sym_count;
    hdr->NumberOfNames          = sym_count;
    hdr->AddressOfFunctions     = func_o + rva_base;
    hdr->AddressOfNames         = name_o + rva_base;
    hdr->AddressOfNameOrdinals  = ord_o + rva_base;
    hdr->Name                   = str_o + rva_base;
    put_elf_str(pe->thunk, dllname);
    pstrcpy(buf, sizeof buf, pe->filename);
    strcpy(tcc_fileextension(buf), ".def");
    op = fopen(buf, "wb");
    if (((void*)0) == op) {
        (tcc_enter_state(s1),_tcc_error_noabort)("could not create '%s': %s", buf, strerror((*__errno())));
    } else {
        fprintf(op, "LIBRARY %s\n\nEXPORTS\n", dllname);
        if (s1->verbose)
            printf("<- %s (%d symbol%s)\n", buf, sym_count, &"s"[sym_count < 2]);
    }
    for (ord = 0; ord < sym_count; ++ord)
    {
        p = sorted[ord], sym_index = p->index, name = p->name;
        put_elf_reloc(s1->symtab_section, pe->thunk,
            func_o, 8, sym_index);
        *(DWORD*)(pe->thunk->data + name_o)
            = pe->thunk->data_offset + rva_base;
        *(WORD*)(pe->thunk->data + ord_o)
            = ord;
        put_elf_str(pe->thunk, name);
        func_o += sizeof (DWORD);
        name_o += sizeof (DWORD);
        ord_o += sizeof (WORD);
        if (op)
            fprintf(op, "%s\n", name);
    }
    pe->exp_offs = base_o + rva_base;
    pe->exp_size = pe->thunk->data_offset - base_o;
    dynarray_reset(&sorted, &sym_count);
    if (op)
        fclose(op);
}
static void pe_build_reloc (struct pe_info *pe)
{
    DWORD offset, block_ptr, sh_addr, addr;
    int count, i;
    Elf64_Rela *rel, *rel_end;
    Section *s = ((void*)0), *sr;
    struct pe_reloc_header *hdr;
    TCCState *s1 = pe->s1;
    int dwarf = 0, n;
    sh_addr = offset = block_ptr = count = i = 0;
    rel = rel_end = ((void*)0);
    for(;;) {
        if (rel < rel_end) {
            int type = ((rel->r_info) & 0xffffffff);
            addr = rel->r_offset + sh_addr;
            ++ rel;
            if (type != 1)
                continue;
            if (dwarf) {
                n = ((Elf64_Sym *)s1->symtab->data + ((rel[-1].r_info) >> 32))->st_shndx;
                if (n >= s1->dwlo && n < s1->dwhi)
                    continue;
            }
            if (count == 0) {
                block_ptr = pe->reloc->data_offset;
                section_ptr_add(pe->reloc, sizeof(struct pe_reloc_header));
                offset = addr & 0xFFFFFFFF<<12;
            }
            if ((addr -= offset)  < (1<<12)) {
                WORD *wp = section_ptr_add(pe->reloc, sizeof (WORD));
                *wp = addr | 10<<12;
                ++count;
                continue;
            }
            -- rel;
        } else if (s) {
            sr = s->reloc;
            if (sr) {
                rel = (Elf64_Rela *)sr->data;
                rel_end = (Elf64_Rela *)(sr->data + sr->data_offset);
                sh_addr = s->sh_addr;
                dwarf = s->sh_num >= s1->dwlo && s->sh_num < s1->dwhi;
            }
            s = s->prev;
            continue;
        } else if (i < pe->sec_count) {
            s = pe->sec_info[i]->sec, ++i;
            continue;
        } else if (!count)
            break;
        if (count & 1)
            section_ptr_add(pe->reloc, sizeof(WORD)), ++count;
        hdr = (struct pe_reloc_header *)(pe->reloc->data + block_ptr);
        hdr -> offset = offset - pe->imagebase;
        hdr -> size = count * sizeof(WORD) + sizeof(struct pe_reloc_header);
        count = 0;
    }
}
static void pe_build_tls(struct pe_info *pe, Section *s)
{
    TCCState *s1 = pe->s1;
    IMAGE_TLS_DIRECTORY *d;
    int c, n;
    if (0 == s) {
        pe->tls_size = sizeof (IMAGE_TLS_DIRECTORY);
        pe->tls_dir = section_add(pe->thunk, pe->tls_size, 16);
        pe->tls_data = section_add(s1->data_section, 8 * (1+3), 16);
        c = put_elf_sym(s1->symtab_section, 0, 0, 0, 0, s1->data_section->sh_num, 0);
        for (n = 0; n < 4; ++n)
            put_elf_reloc(s1->symtab_section, pe->thunk, pe->tls_dir + 8*n, 1, c);
        set_elf_sym(s1->symtab_section, pe->tls_data, 8 * 4,
                ((((1)) << 4) + (((1)) & 0xf)),
                0, s1->data_section->sh_num, "__tls_index");
        return;
    }
    if (0 == s1->tls_start)
        s1->tls_start = s->sh_addr;
    d = (void*)(pe->thunk->data + pe->tls_dir);
    d->StartAddressOfRawData = s1->tls_start - s1->data_section->sh_addr;
    d->EndAddressOfRawData = s->sh_addr + s->data_offset - s1->data_section->sh_addr;
    d->AddressOfIndex = pe->tls_data;
    d->AddressOfCallBacks = pe->tls_data + 8;
    d->SizeOfZeroFill = 0;
    d->Characteristics = 0;
    s1->tls_end = s1->tls_start;
}
static int pe_section_class(Section *s)
{
    int type, flags;
    const char *name;
    type = s->sh_type;
    flags = s->sh_flags;
    name = s->name;
    if (0 == memcmp(name, ".stab", 5) || 0 == memcmp(name, ".debug_", 7)) {
        return sec_debug;
    } else if (flags & (1 << 1)) {
        if (flags & (1 << 10))
            return sec_tdata + (type == 8);
        if (type == 1
         || type == 14
         || type == 15) {
            if (flags & (1 << 2))
                return sec_text;
            if (flags & (1 << 0))
                return sec_data;
            if (0 == strcmp(name, ".rsrc"))
                return sec_rsrc;
            if (0 == strcmp(name, ".iedat"))
                return sec_idata;
            if (0 == strcmp(name, ".pdata"))
                return sec_pdata;
            return sec_rdata;
        } else if (type == 8) {
            return sec_bss;
        }
        return sec_other;
    } else {
        if (0 == strcmp(name, ".reloc"))
            return sec_reloc;
    }
    return sec_last;
}
static int pe_assign_addresses (struct pe_info *pe)
{
    int i, k, n, c, nbs;
    ULONGLONG addr;
    int *sec_order, *sec_cls;
    struct section_info *si;
    Section *s;
    TCCState *s1 = pe->s1;
    if (1 == pe->type
        || (s1->pe_dll_characteristics & 0x0040))
        pe->reloc = new_section(s1, ".reloc", 1, 0);
    pe->thunk = s1->rodata_section;
    nbs = s1->nb_sections;
    sec_order = tcc_mallocz(2 * sizeof (int) * nbs);
    sec_cls = sec_order + nbs;
    for (i = 1; i < nbs; ++i) {
        s = s1->sections[i];
        k = pe_section_class(s);
        for (n = i; n > 1 && k < (c = sec_cls[n - 1]); --n)
            sec_cls[n] = c, sec_order[n] = sec_order[n - 1];
        sec_cls[n] = k, sec_order[n] = i;
        if ((s->sh_flags & (1 << 10)) && 0 == pe->tls_size)
            pe_build_tls(pe, ((void*)0));
    }
    si = ((void*)0);
    addr = pe->imagebase + 1;
    for (i = 1; (c = sec_cls[i]) < sec_last; ++i) {
        s = s1->sections[sec_order[i]];
        if (1 && c == sec_bss)
            c = sec_data;
        if (c == sec_tbss)
            c = sec_tdata;
        if (si && c == si->cls && c != sec_debug) {
            s->sh_addr = addr = ((addr - 1) | (s->sh_addralign - 1)) + 1;
        } else {
            si = ((void*)0);
            s->sh_addr = addr = pe_virtual_align(pe, addr);
        }
        if (s == pe->thunk) {
            pe_build_imports(pe);
            pe_build_exports(pe);
        }
        if (s == pe->reloc)
            pe_build_reloc (pe);
        if (0 == s->data_offset)
            continue;
        if (si)
            goto add_section;
        si = tcc_mallocz(sizeof *si);
        dynarray_add(&pe->sec_info, &pe->sec_count, si);
        strcpy(si->name, s->name);
        si->cls = c;
        si->sh_addr = addr;
        si->pe_flags = 0x40000000;
        if (s->sh_flags & (1 << 2))
            si->pe_flags |= 0x20000000 | 0x00000020;
        else if (s->sh_type == 8 && !(s->sh_flags & (1 << 10)))
            si->pe_flags |= 0x00000080;
        else
            si->pe_flags |= 0x00000040;
        if (s->sh_flags & (1 << 0))
            si->pe_flags |= 0x80000000;
        if (0 == (s->sh_flags & (1 << 1)))
            si->pe_flags |= 0x02000000;
add_section:
        s->sh_info = pe->sec_count;
        addr += s->data_offset;
        si->sh_size = addr - si->sh_addr;
        if (s->sh_type != 8) {
            Section **ps = &si->sec;
            while (*ps)
                ps = &(*ps)->prev;
            *ps = s, s->prev = ((void*)0);
            si->data_size = si->sh_size;
        }
        if (s->sh_flags & (1 << 10)) {
            strcpy(si->name, ".tls");
            pe_build_tls(pe, s);
        }
    }
    tcc_free(sec_order);
    return 0;
}
static int pe_check_symbols(struct pe_info *pe)
{
    int sym_index, sym_end;
    int ret = 0;
    TCCState *s1 = pe->s1;
    pe_align_section(s1->text_section, 8);
    sym_end = s1->symtab_section->data_offset / sizeof(Elf64_Sym);
    for (sym_index = 1; sym_index < sym_end; ++sym_index) {
        Elf64_Sym *sym = (Elf64_Sym *)s1->symtab_section->data + sym_index;
        if (sym->st_shndx == 0) {
            const char *name = (char*)s1->symtab_section->link->data + sym->st_name;
            unsigned type = ((sym->st_info) & 0xf);
            int imp_sym = 0;
            struct import_symbol *is;
            int _imp_, n;
            char buffer[200];
            const char *s, *p;
            n = _imp_ = 0;
            if (sym->st_other & 0x20)
                _imp_ = 1;
            do {
                s = pe_export_name(s1, sym);
                if (n) {
                    if (sym->st_other & 0x40) {
                        p = strrchr(s, '@');
                        if (!p || s[0] != '_')
                            break;
                        strcpy(buffer, s+1)[p-s-1] = 0, s = buffer;
                    } else if (s[0] != '_') {
                        buffer[0] = '_', strcpy(buffer + 1, s), s = buffer;
                    } else if (0 == memcmp(s, "_imp__", 6)) {
                        s += 6, _imp_ = 1;
                    } else if (0 == memcmp(s, "__imp_", 6)) {
                        s += 6, _imp_ = 1;
                    } else {
                        break;
                    }
                }
                imp_sym = find_elf_sym(s1->dynsymtab_section, s);
            } while (0 == imp_sym && ++n < 2);
            if (0 == imp_sym)
                continue;
            is = pe_add_import(pe, imp_sym);
            if (type == 2
                || (type == 0 && 0 == _imp_)) {
                unsigned offset = is->thk_offset;
                if (offset) {
                } else {
                    unsigned char *p;
                    sprintf(buffer, "IAT.%s", name);
                    is->iat_index = put_elf_sym(
                        s1->symtab_section, 0, sizeof(DWORD),
                        ((((0)) << 4) + (((1)) & 0xf)),
                        0, 0, buffer);
                    offset = s1->text_section->data_offset;
                    is->thk_offset = offset;
                    p = section_ptr_add(s1->text_section, 8);
                    write16le(p, 0x25FF);
                    write32le(p + 2, (DWORD)-4);
                    put_elf_reloc(s1->symtab_section, s1->text_section,
                        offset + 2, 2, is->iat_index);
                }
                sym = (Elf64_Sym *)s1->symtab_section->data + sym_index;
                sym->st_value = offset;
                sym->st_shndx = s1->text_section->sh_num;
                sym->st_other &= ~0x10;
            } else {
                if (0 == _imp_)
                    ret = (tcc_enter_state(s1),_tcc_error_noabort)("symbol '%s' is missing __declspec(dllimport)", name);
                sym->st_value = is->iat_index;
                is->iat_index = sym_index;
            }
        } else if (s1->rdynamic
                   && (((unsigned char) (sym->st_info)) >> 4) != 0) {
            sym->st_other |= 0x10;
        }
    }
    return ret;
}
static int pe_putimport(TCCState *s1, int dllindex, const char *name, Elf64_Addr value)
{
    return set_elf_sym(
        s1->dynsymtab_section,
        value,
        dllindex,
        ((((1)) << 4) + (((0)) & 0xf)),
        0,
        value ? 0xfff1 : 0,
        name
        );
}
static int read_mem(int fd, unsigned offset, void *buffer, unsigned len)
{
    lseek(fd, offset, 0);
    return len == read(fd, buffer, len);
}
static int get_dllexports(int fd, char **pp)
{
    int i, k, l, n, n0, ret;
    char *p;
    IMAGE_SECTION_HEADER ish;
    IMAGE_EXPORT_DIRECTORY ied;
    IMAGE_DOS_HEADER dh;
    IMAGE_FILE_HEADER ih;
    DWORD sig, ref, addr;
    DWORD *namep = ((void*)0), p0 = 0, p1;
    int pef_hdroffset, opt_hdroffset, sec_hdroffset;
    n = n0 = 0;
    p = ((void*)0);
    ret = 1;
    if (!read_mem(fd, 0, &dh, sizeof dh))
        goto the_end;
    if (!read_mem(fd, dh.e_lfanew, &sig, sizeof sig))
        goto the_end;
    if (sig != 0x00004550)
        goto the_end;
    pef_hdroffset = dh.e_lfanew + sizeof sig;
    if (!read_mem(fd, pef_hdroffset, &ih, sizeof ih))
        goto the_end;
    opt_hdroffset = pef_hdroffset + sizeof ih;
    if (ih.Machine == 0x014C || ih.Machine == 0x01C0) {
        IMAGE_OPTIONAL_HEADER32 oh;
        sec_hdroffset = opt_hdroffset + sizeof oh;
        if (!read_mem(fd, opt_hdroffset, &oh, sizeof oh))
            goto the_end;
        if (0 >= oh.NumberOfRvaAndSizes)
            goto the_end_0;
        addr = oh.DataDirectory[0].VirtualAddress;
    } else if (ih.Machine == 0x8664 || ih.Machine == 0xAA64) {
        IMAGE_OPTIONAL_HEADER64 oh;
        sec_hdroffset = opt_hdroffset + sizeof oh;
        if (!read_mem(fd, opt_hdroffset, &oh, sizeof oh))
            goto the_end;
        if (0 >= oh.NumberOfRvaAndSizes)
            goto the_end_0;
        addr = oh.DataDirectory[0].VirtualAddress;
    } else
        goto the_end;
    for (i = 0; i < ih.NumberOfSections; ++i) {
        if (!read_mem(fd, sec_hdroffset + i * sizeof ish, &ish, sizeof ish))
            goto the_end;
        if (addr >= ish.VirtualAddress && addr < ish.VirtualAddress + ish.SizeOfRawData)
            goto found;
    }
    goto the_end_0;
found:
    ref = ish.VirtualAddress - ish.PointerToRawData;
    if (!read_mem(fd, addr - ref, &ied, sizeof ied))
        goto the_end;
    k = ied.NumberOfNames;
    if (k) {
        namep = tcc_malloc(l = k * sizeof *namep);
        if (!read_mem(fd, ied.AddressOfNames - ref, namep, l))
            goto the_end;
        for (i = l = 0; i < k; ++i) {
            p1 = namep[i] - ref;
            if (p1 != p0)
                lseek(fd, p0 = p1, 0), l = 0;
            do {
                if (0 == l) {
                    if (n + 1000 >= n0)
                        p = tcc_realloc(p, n0 += 1000);
                    if ((l = read(fd, p + n, 1000 - 1)) <= 0)
                        goto the_end;
                }
                --l, ++p0;
            } while (p[n++]);
        }
        p[n] = 0;
    }
the_end_0:
    ret = 0;
the_end:
    tcc_free(namep);
    if (ret && p)
        tcc_free(p), p = ((void*)0);
    *pp = p;
    return ret;
}
static int pe_load_res(TCCState *s1, int fd)
{
    struct pe_rsrc_header hdr;
    Section *rsrc_section;
    int i, ret = -1, sym_index;
    BYTE *ptr;
    unsigned offs;
    if (!read_mem(fd, 0, &hdr, sizeof hdr))
        goto quit;
    if (hdr.filehdr.Machine != 0x8664
        || hdr.filehdr.NumberOfSections != 1
        || strcmp((char*)hdr.sectionhdr.Name, ".rsrc") != 0)
        goto quit;
    rsrc_section = new_section(s1, ".rsrc", 1, (1 << 1));
    ptr = section_ptr_add(rsrc_section, hdr.sectionhdr.SizeOfRawData);
    offs = hdr.sectionhdr.PointerToRawData;
    if (!read_mem(fd, offs, ptr, hdr.sectionhdr.SizeOfRawData))
        goto quit;
    offs = hdr.sectionhdr.PointerToRelocations;
    sym_index = put_elf_sym(s1->symtab_section, 0, 0, 0, 0, rsrc_section->sh_num, ".rsrc");
    for (i = 0; i < hdr.sectionhdr.NumberOfRelocations; ++i) {
        struct pe_rsrc_reloc rel;
        if (!read_mem(fd, offs, &rel, sizeof rel))
            goto quit;
        if (rel.type != 3)
            goto quit;
        put_elf_reloc(s1->symtab_section, rsrc_section,
            rel.offset, 8, sym_index);
        offs += sizeof rel;
    }
    ret = 0;
quit:
    return ret;
}
static char *trimfront(char *p)
{
    while ((unsigned char)*p <= ' ' && *p && *p != '\n')
	++p;
    return p;
}
static char *get_token(char **s, char *f)
{
    char *p, *e;
    int q;
    p = trimfront(*s);
    q = *p;
    if (q == '"')
        ++p;
    else
        q = ' ';
    for (e = p; (unsigned char)*e >= ' ' && *e != q; ++e)
        ;
    if (*e == '"')
        *e++ = 0;
    *s = trimfront(e);
    *f = **s, *e = 0;
    return p;
}
static int pe_load_def(TCCState *s1, int fd)
{
    int state = 0, ret = -1, dllindex = 0, ord;
    char dllname[80], *buf, *line, *p, *x, next;
    buf = tcc_load_text(fd);
    if (!buf)
        return ret;
    for (line = buf;; ++line)  {
        p = get_token(&line, &next);
        if (!(*p && *p != ';'))
            goto skip;
        switch (state) {
        case 0:
            if (0 != strcasecmp(p, "LIBRARY") || next == '\n')
                goto quit;
            pstrcpy(dllname, sizeof dllname, get_token(&line, &next));
            if (!*tcc_fileextension(dllname))
                pstrcat(dllname, sizeof dllname, ".dll");
            ++state;
            break;
        case 1:
            if (0 != strcasecmp(p, "EXPORTS"))
                goto quit;
            ++state;
            break;
        case 2:
            dllindex = tcc_add_dllref(s1, dllname, 0)->index;
            ++state;
        default:
            ord = 0;
            if (next == '@') {
                x = get_token(&line, &next);
                ord = (int)strtol(x + 1, &x, 10);
            }
            pe_putimport(s1, dllindex, p, ord);
            break;
        }
skip:
        while ((unsigned char)next > ' ')
            get_token(&line, &next);
        if (next != '\n')
            break;
    }
    ret = 0;
quit:
    tcc_free(buf);
    return ret;
}
static int pe_load_dll(TCCState *s1, int fd, const char *filename)
{
    char *p, *q;
    DLLReference *ref = tcc_add_dllref(s1, filename, 0);
    if (ref->found)
        return 0;
    if (get_dllexports(fd, &p))
        return -1;
    if (p) {
        for (q = p; *q; q += 1 + strlen(q))
            pe_putimport(s1, ref->index, q, 0);
        tcc_free(p);
    }
    return 0;
}
static int pe_load_file(struct TCCState *s1, int fd, const char *filename)
{
    int ret = -1;
    char buf[10];
    if (0 == strcmp(tcc_fileextension(filename), ".def"))
        ret = pe_load_def(s1, fd);
    else if (pe_load_res(s1, fd) == 0)
        ret = 0;
    else if (read_mem(fd, 0, buf, 4) && 0 == memcmp(buf, "MZ", 2))
        ret = pe_load_dll(s1, fd, filename);
    return ret;
}
 int tcc_get_dllexports(const char *filename, char **pp)
{
    int ret, fd = open(filename, 0 | 0x10000);
    if (fd < 0)
        return -1;
    ret = get_dllexports(fd, pp);
    close(fd);
    return ret;
}
static unsigned pe_add_unwind_info(TCCState *s1)
{
    if (((void*)0) == s1->uw_pdata) {
        s1->uw_pdata = find_section(s1, ".pdata");
        s1->uw_pdata->sh_addralign = 4;
    }
    if (0 == s1->uw_sym)
        s1->uw_sym = put_elf_sym(s1->symtab_section, 0, 0, 0, 0, s1->text_section->sh_num, ".uw_base");
    if (0 == s1->uw_offs) {
        static const unsigned char uw_info[] = {
            0x01,
            0x04,
            0x02,
            0x05,
            0x04, 0x03,
            0x01, 0x50,
        };
        Section *s = s1->text_section;
        unsigned char *p;
        section_ptr_add(s, -s->data_offset & 3);
        s1->uw_offs = s->data_offset;
        p = section_ptr_add(s, sizeof uw_info);
        memcpy(p, uw_info, sizeof uw_info);
    }
    return s1->uw_offs;
}
static void pe_add_unwind_data(unsigned start, unsigned end, unsigned stack)
{
    TCCState *s1 = tcc_state;
    Section *pd;
    unsigned o, n, d;
    struct   {
      DWORD BeginAddress;
      DWORD EndAddress;
      DWORD UnwindData;
    } *p;
    d = pe_add_unwind_info(s1);
    pd = s1->uw_pdata;
    o = pd->data_offset;
    p = section_ptr_add(pd, sizeof *p);
    p->BeginAddress = start;
    p->EndAddress = end;
    p->UnwindData = d;
    for (n = o + sizeof *p; o < n; o += sizeof p->BeginAddress)
        put_elf_reloc(s1->symtab_section, pd, o, 8, s1->uw_sym);
}
static void pe_add_runtime(TCCState *s1, struct pe_info *pe)
{
    const char *start_symbol;
    int pe_type;
    if (4 == s1->output_type) {
        pe_type = 1;
        start_symbol = "__dllstart";
    } else {
        const char *run_symbol;
        if (find_elf_sym(s1->symtab_section, "WinMain")) {
            start_symbol = "__winstart";
            run_symbol = "__runwinmain";
            pe_type = 2;
        } else if (find_elf_sym(s1->symtab_section, "wWinMain")) {
            start_symbol = "__wwinstart";
            run_symbol = "__runwwinmain";
            pe_type = 2;
        } else if (find_elf_sym(s1->symtab_section, "wmain")) {
            start_symbol = "__wstart";
            run_symbol = "__runwmain";
            pe_type = 3;
        } else {
            start_symbol =  "mainCRTStartup";
            run_symbol = "__runmain";
            pe_type = 3;
            if (s1->pe_subsystem == 2)
                pe_type = 2;
        }
        if (1 == s1->output_type && !s1->nostdlib)
            start_symbol = run_symbol;
    }
    if (s1->elf_entryname) {
        pe->start_symbol = start_symbol = s1->elf_entryname;
    } else {
        if (0 == strcmp(start_symbol, "mainCRTStartup")) {
          pe->start_symbol = start_symbol;
        }
          else {
            pe->start_symbol = start_symbol + 1;
            if (!s1->leading_underscore || strchr(start_symbol, '@'))
              ++start_symbol;
        }
    }
    set_global_sym(s1, start_symbol, ((void*)0), 0);
    if (0 == s1->nostdlib) {
        static const char * const libs[] = {
            "cygwin1", "kernel32", ((void*)0)
        };
        const char * const *pp, *p;
        if ("libtcc1.a"[0])
            tcc_add_support(s1, "libtcc1.a");
        s1->static_link = 0;
        for (pp = libs; 0 != (p = *pp); ++pp) {
            if (*p)
                tcc_add_library(s1, p);
            else if (1 != pe_type && 2 != pe_type)
                break;
        }
    }
    if (4 == s1->output_type)
        s1->output_type = 2;
    if (1 == s1->output_type)
        pe_type = 4;
    pe->type = pe_type;
}
static int pe_setsubsy(TCCState *s1, const char *arg)
{
    static const struct subsy { const char* p; int v; } x[] = {
        { "native", 1 },
        { "gui", 2 },
        { "windows", 2 },
        { "console", 3 },
        { "posix", 7 },
        { "efiapp", 10 },
        { "efiboot", 11 },
        { "efiruntime", 12 },
        { "efirom", 13 },
        { 0, -1 }};
    const struct subsy *y;
    for (y = x;; ++y) {
        if (!y->p)
            return -1;
        if (0 == strcmp(y->p, arg)) {
            s1->pe_subsystem = y->v;
            return 0;
        }
    }
}
static void pe_set_options(TCCState * s1, struct pe_info *pe)
{
    if (1 == pe->type) {
        pe->imagebase = 0x10000000;
    } else {
        pe->imagebase = 0x00400000;
    }
    if (1 == pe->type || 2 == pe->type)
        pe->subsystem = 2;
    else
        pe->subsystem = 3;
    if (s1->pe_subsystem != 0)
        pe->subsystem = s1->pe_subsystem;
    if (pe->subsystem == 1) {
        pe->section_align = 0x20;
        pe->file_align = 0x20;
    } else {
        pe->section_align = 0x1000;
        pe->file_align = 0x200;
    }
    if (s1->section_align != 0)
        pe->section_align = s1->section_align;
    if (s1->pe_file_align != 0)
        pe->file_align = s1->pe_file_align;
    if ((pe->subsystem >= 10) && (pe->subsystem <= 12))
        pe->imagebase = 0;
    if (s1->has_text_addr)
        pe->imagebase = s1->text_addr;
}
static int pe_output_file(TCCState *s1, const char *filename)
{
    struct pe_info pe;
    memset(&pe, 0, sizeof pe);
    pe.filename = filename;
    pe.s1 = s1;
    s1->filetype = 0;
    tcc_add_pragma_libs(s1);
    pe_add_runtime(s1, &pe);
    resolve_common_syms(s1);
    pe_set_options(s1, &pe);
    pe_check_symbols(&pe);
    if (s1->nb_errors)
        goto done;
    if (filename) {
        pe_assign_addresses(&pe);
        relocate_syms(s1, s1->symtab, 0);
        if (s1->nb_errors)
            goto done;
        s1->pe_imagebase = pe.imagebase;
        relocate_sections(s1);
        pe.start_addr = (DWORD)
            (get_sym_addr(s1, pe.start_symbol, 1, 1) - pe.imagebase);
        if (s1->nb_errors)
            goto done;
        pe_write(&pe);
    } else {
    }
done:
    dynarray_reset(&pe.sec_info, &pe.sec_count);
    pe_free_imports(&pe);
    return s1->nb_errors ? -1 : 0;
}
static struct TCCState *tcc_state;
TCCSem static tcc_compile_sem;
static void** stk_data;
static int nb_stk_data;
static int g_debug;
 void tcc_enter_state(TCCState *s1)
{
    if (s1->error_set_jmp_enabled)
        return;
    wait_sem(&tcc_compile_sem);
    tcc_state = s1;
}
 void tcc_exit_state(TCCState *s1)
{
    if (s1->error_set_jmp_enabled)
        return;
    tcc_state = ((void*)0);
    post_sem(&tcc_compile_sem);
}
static char *pstrcpy(char *buf, size_t buf_size, const char *s)
{
    char *q, *q_end;
    int c;
    if (buf_size > 0) {
        q = buf;
        q_end = buf + buf_size - 1;
        while (q < q_end) {
            c = *s++;
            if (c == '\0')
                break;
            *q++ = c;
        }
        *q = '\0';
    }
    return buf;
}
static char *pstrcat(char *buf, size_t buf_size, const char *s)
{
    size_t len;
    len = strlen(buf);
    if (len < buf_size)
        pstrcpy(buf + len, buf_size - len, s);
    return buf;
}
static char *pstrncpy(char *out, size_t buf_size, const char *s, size_t num)
{
    if (num >= buf_size)
        num = buf_size - 1;
    memcpy(out, s, num);
    out[num] = '\0';
    return out;
}
 char *tcc_basename(const char *name)
{
    char *p = (char *)strchr(name, 0);
    while (p > name && !(p[-1] == '/'))
        --p;
    return p;
}
 char *tcc_fileextension (const char *name)
{
    char *b = tcc_basename(name);
    char *e = strrchr(b, '.');
    return e ? e : strchr(b, 0);
}
static char *tcc_load_text(int fd)
{
    int len = lseek(fd, 0, 2);
    char *buf = load_data(fd, 0, len + 1);
    buf[len] = 0;
    return buf;
}
static void tcc_set_str(char **pp, const char *str)
{
    tcc_free(*pp);
    *pp = str ? tcc_strdup(str) : ((void*)0);
}
static void tcc_concat_str(char **pp, const char *str, int sep)
{
    int l = *pp ? strlen(*pp) + !!sep : 0;
    *pp = tcc_realloc(*pp, l + strlen(str) + 1);
    if (l && sep) ((*pp)[l - 1] = sep);
    strcpy(*pp + l, str);
}
static void *default_reallocator(void *ptr, unsigned long size)
{
    void *ptr1;
    if (size == 0) {
        free(ptr);
        ptr1 = ((void*)0);
    }
    else {
        ptr1 = realloc(ptr, size);
        if (!ptr1) {
            fprintf((((__getreent()))->_stderr), "tcc: memory full\n");
            exit (1);
        }
    }
    return ptr1;
}
static void libc_free(void *ptr)
{
    free(ptr);
}
static void *(*reallocator)(void*, unsigned long) = default_reallocator;
 void tcc_set_realloc(TCCReallocFunc *my_realloc)
{
    reallocator = my_realloc ? my_realloc : default_reallocator;
}
 void tcc_free(void *ptr)
{
    reallocator(ptr, 0);
}
 void *tcc_malloc(unsigned long size)
{
    return reallocator(0, size);
}
 void *tcc_realloc(void *ptr, unsigned long size)
{
    return reallocator(ptr, size);
}
 void *tcc_mallocz(unsigned long size)
{
    void *ptr;
    ptr = tcc_malloc(size);
    if (size)
        memset(ptr, 0, size);
    return ptr;
}
 char *tcc_strdup(const char *str)
{
    char *ptr;
    ptr = tcc_malloc(strlen(str) + 1);
    strcpy(ptr, str);
    return ptr;
}
static int normalized_PATHCMP(const char *f1, const char *f2)
{
    char *p1, *p2;
    int ret = 1;
    if (!!(p1 = realpath(f1, ((void*)0)))) {
        if (!!(p2 = realpath(f2, ((void*)0)))) {
            ret = strcmp(p1, p2);
            libc_free(p2);
        }
        libc_free(p1);
    }
    return ret;
}
static void dynarray_add(void *ptab, int *nb_ptr, void *data)
{
    int nb, nb_alloc;
    void **pp;
    nb = *nb_ptr;
    pp = *(void ***)ptab;
    if ((nb & (nb - 1)) == 0) {
        if (!nb)
            nb_alloc = 1;
        else
            nb_alloc = nb * 2;
        pp = tcc_realloc(pp, nb_alloc * sizeof(void *));
        *(void***)ptab = pp;
    }
    pp[nb++] = data;
    *nb_ptr = nb;
}
static void dynarray_reset(void *pp, int *n)
{
    void **p;
    for (p = *(void***)pp; *n; ++p, --*n)
        if (*p)
            tcc_free(*p);
    tcc_free(*(void**)pp);
    *(void**)pp = ((void*)0);
}
static void dynarray_split(char ***argv, int *argc, const char *p, int sep)
{
    int qot, c;
    CString str;
    for(;;) {
        while (c = (unsigned char)*p, c <= ' ' && c != '\0')
            ++p;
        if (c == '\0')
            break;
        cstr_new(&str);
        qot = 0;
        do {
            ++p;
            if (sep) {
                if (c == sep)
                    break;
            } else {
                if (c == '\\' && (*p == '"' || *p == '\\')) {
                    c = *p++;
                } else if (c == '"') {
                    qot ^= 1;
                    continue;
                } else if (c <= ' ' && !qot) {
                    break;
                }
            }
            cstr_ccat(&str, c);
        } while (c = (unsigned char)*p, c != '\0');
        cstr_ccat(&str, '\0');
        dynarray_add(argv, argc, str.data);
    }
}
static void tcc_split_path(TCCState *s, void *p_ary, int *p_nb_ary, const char *in)
{
    const char *p;
    do {
        int c;
        CString str;
        cstr_new(&str);
        for (p = in; c = *p, c != '\0' && c != ":"[0]; ++p) {
            if (c == '{' && p[1] && p[2] == '}') {
                c = p[1], p += 2;
                if (c == 'B')
                    cstr_cat(&str, s->tcc_lib_path, -1);
                if (c == 'R')
                    cstr_cat(&str, "/usr", -1);
                if (c == 'f' && file) {
                    const char *f = file->true_filename;
                    const char *b = tcc_basename(f);
                    if (b > f)
                        cstr_cat(&str, f, b - f - 1);
                    else
                        cstr_cat(&str, ".", 1);
                }
            } else {
                cstr_ccat(&str, c);
            }
        }
        if (str.size) {
            cstr_ccat(&str, '\0');
            dynarray_add(p_ary, p_nb_ary, str.data);
        }
        in = p+1;
    } while (*p);
}
enum { ERROR_WARN, ERROR_NOABORT, ERROR_ERROR };
static void error1(int mode, const char *fmt, va_list ap)
{
    BufferedFile **pf, *f;
    TCCState *s1 = tcc_state;
    CString cs;
    int line = 0;
    tcc_exit_state(s1);
    if (mode == ERROR_WARN) {
        if (s1->warn_error)
            mode = ERROR_ERROR;
        if (s1->warn_num) {
            int wopt = *(&s1->warn_none + s1->warn_num);
            s1->warn_num = 0;
            if (0 == (wopt & 1))
                return;
            if (wopt & 2)
                mode = ERROR_ERROR;
            if (wopt & 4)
                mode = ERROR_WARN;
        }
        if (s1->warn_none)
            return;
    }
    cstr_new(&cs);
    if (fmt[0] == '%' && fmt[1] == 'i' && fmt[2] == ':')
        line = __builtin_va_arg(ap, int), fmt += 3;
    f = ((void*)0);
    if (s1->error_set_jmp_enabled) {
        for (f = file; f && f->filename[0] == ':'; f = f->prev)
            ;
    }
    if (f) {
        for(pf = s1->include_stack; pf < s1->include_stack_ptr; pf++)
            cstr_printf(&cs, "In file included from %s:%d:\n",
                (*pf)->filename, (*pf)->line_num - 1);
        if (0 == line)
            line = f->line_num - ((tok_flags & 0x0001) && !macro_ptr);
        cstr_printf(&cs, "%s:%d: ", f->filename, line);
    } else if (s1->current_filename) {
        cstr_printf(&cs, "%s: ", s1->current_filename);
    } else {
        cstr_printf(&cs, "tcc: ");
    }
    cstr_printf(&cs, mode == ERROR_WARN ? "warning: " : "error: ");
    if (pp_expr > 1)
        pp_error(&cs);
    else
        cstr_vprintf(&cs, fmt, ap);
    if (!s1->error_func) {
        if (s1 && s1->output_type == 5 && s1->ppfp == (((__getreent()))->_stdout))
            printf("\n");
        fflush((((__getreent()))->_stdout));
        fprintf((((__getreent()))->_stderr), "%s\n", (char*)cs.data);
        fflush((((__getreent()))->_stderr));
    } else {
        s1->error_func(s1->error_opaque, (char*)cs.data);
    }
    cstr_free(&cs);
    if (mode != ERROR_WARN)
        s1->nb_errors++;
    if (mode == ERROR_ERROR && s1->error_set_jmp_enabled) {
        while (nb_stk_data)
            tcc_free(*(void**)stk_data[--nb_stk_data]);
        longjmp(s1->error_jmp_buf, 1);
    }
}
 void tcc_set_error_func(TCCState *s, void *error_opaque, TCCErrorFunc *error_func)
{
    s->error_opaque = error_opaque;
    s->error_func = error_func;
}
 int _tcc_error_noabort(const char *fmt, ...)
{
    va_list ap;
    __builtin_va_start(ap, fmt);
    error1(ERROR_NOABORT, fmt, ap);
    __builtin_va_end(ap);
    return -1;
}
 void _tcc_error(const char *fmt, ...)
{
    va_list ap;
    __builtin_va_start(ap, fmt);
    error1(ERROR_ERROR, fmt, ap);
    exit(1);
}
 void _tcc_warning(const char *fmt, ...)
{
    va_list ap;
    __builtin_va_start(ap, fmt);
    error1(ERROR_WARN, fmt, ap);
    __builtin_va_end(ap);
}
static void tcc_open_bf(TCCState *s1, const char *filename, int initlen)
{
    BufferedFile *bf;
    int buflen = initlen ? initlen : 8192;
    bf = tcc_mallocz(sizeof(BufferedFile) + buflen);
    bf->buf_ptr = bf->buffer;
    bf->buf_end = bf->buffer + initlen;
    bf->buf_end[0] = '\\';
    pstrcpy(bf->filename, sizeof(bf->filename), filename);
    bf->true_filename = bf->filename;
    bf->line_num = 1;
    bf->ifdef_stack_ptr = s1->ifdef_stack_ptr;
    bf->fd = -1;
    bf->prev = file;
    bf->prev_tok_flags = tok_flags;
    file = bf;
    tok_flags = 0x0001 | 0x0002;
}
static void tcc_close(void)
{
    TCCState *s1 = tcc_state;
    BufferedFile *bf = file;
    if (bf->fd > 0) {
        close(bf->fd);
        s1->total_lines += bf->line_num - 1;
    }
    if (bf->true_filename != bf->filename)
        tcc_free(bf->true_filename);
    file = bf->prev;
    tok_flags = bf->prev_tok_flags;
    tcc_free(bf);
}
static int _tcc_open(TCCState *s1, const char *filename)
{
    int fd;
    if (strcmp(filename, "-") == 0)
        fd = 0, filename = "<stdin>";
    else
        fd = open(filename, 0 | 0x10000);
    if ((s1->verbose == 2 && fd >= 0) || s1->verbose == 3)
        printf("%s %*s%s\n", fd < 0 ? "nf":"->",
               (int)(s1->include_stack_ptr - s1->include_stack), "", filename);
    return fd;
}
static int tcc_open(TCCState *s1, const char *filename)
{
    int fd = _tcc_open(s1, filename);
    if (fd < 0)
        return -1;
    tcc_open_bf(s1, filename, 0);
    file->fd = fd;
    return 0;
}
static int tcc_compile(TCCState *s1, int filetype, const char *str, int fd)
{
    tcc_enter_state(s1);
    s1->error_set_jmp_enabled = 1;
    if (setjmp(s1->error_jmp_buf) == 0) {
        if (fd == -1) {
            int len = strlen(str);
            tcc_open_bf(s1, "<string>", len);
            memcpy(file->buffer, str, len);
        } else {
            tcc_open_bf(s1, str, 0);
            file->fd = fd;
        }
        preprocess_start(s1, filetype);
        tccgen_init(s1);
        if (s1->output_type == 5) {
            tcc_preprocess(s1);
        } else {
            tccelf_begin_file(s1);
            if (filetype & (2 | 4)) {
                tcc_assemble(s1, !!(filetype & 4));
            } else {
                tccgen_compile(s1);
            }
            tccelf_end_file(s1);
        }
    }
    tccgen_finish(s1);
    preprocess_end(s1);
    s1->error_set_jmp_enabled = 0;
    tcc_exit_state(s1);
    return s1->nb_errors != 0 ? -1 : 0;
}
 int tcc_compile_string(TCCState *s, const char *str)
{
    return tcc_compile(s, s->filetype, str, -1);
}
 void tcc_define_symbol(TCCState *s1, const char *sym, const char *value)
{
    const char *eq;
    if (((void*)0) == (eq = strchr(sym, '=')))
        eq = strchr(sym, 0);
    if (((void*)0) == value)
        value = *eq ? eq + 1 : "1";
    cstr_printf(&s1->cmdline_defs, "#define %.*s %s\n", (int)(eq-sym), sym, value);
}
 void tcc_undefine_symbol(TCCState *s1, const char *sym)
{
    cstr_printf(&s1->cmdline_defs, "#undef %s\n", sym);
}
 TCCState *tcc_new(void)
{
    TCCState *s;
    s = tcc_mallocz(sizeof(TCCState));
    s->gnu_ext = 1;
    s->tcc_ext = 1;
    s->nocommon = 1;
    s->dollars_in_identifiers = 1;
    s->cversion = 199901;
    s->warn_implicit_function_declaration = 1;
    s->warn_discarded_qualifiers = 1;
    s->ms_extensions = 1;
    s->unwind_tables = 1;
    s->ppfp = (((__getreent()))->_stdout);
    s->include_stack_ptr = s->include_stack;
    tcc_set_lib_path(s, "/usr");
    return s;
}
 void tcc_delete(TCCState *s1)
{
    tccelf_delete(s1);
    dynarray_reset(&s1->library_paths, &s1->nb_library_paths);
    dynarray_reset(&s1->crt_paths, &s1->nb_crt_paths);
    dynarray_reset(&s1->include_paths, &s1->nb_include_paths);
    dynarray_reset(&s1->sysinclude_paths, &s1->nb_sysinclude_paths);
    tcc_free(s1->tcc_lib_path);
    tcc_free(s1->soname);
    tcc_free(s1->version_script);
    tcc_free(s1->rpath);
    tcc_free(s1->elfint);
    tcc_free(s1->elf_entryname);
    tcc_free(s1->init_symbol);
    tcc_free(s1->fini_symbol);
    tcc_free(s1->mapfile);
    tcc_free(s1->outfile);
    tcc_free(s1->deps_outfile);
    dynarray_reset(&s1->files, &s1->nb_files);
    dynarray_reset(&s1->target_deps, &s1->nb_target_deps);
    dynarray_reset(&s1->pragma_libs, &s1->nb_pragma_libs);
    dynarray_reset(&s1->argv, &s1->argc);
    dynarray_reset(&s1->link_argv, &s1->link_argc);
    cstr_free(&s1->cmdline_defs);
    cstr_free(&s1->cmdline_incl);
    tcc_free(s1->dState);
    dynarray_reset(&s1->loaded_dlls, &s1->nb_loaded_dlls);
    tcc_free(s1);
}
 int tcc_set_output_type(TCCState *s, int output_type)
{
    s->output_type = output_type;
    if (!s->nostdinc) {
        tcc_add_sysinclude_path(s, "{B}/include" ":" "{B}/include/tcc" ":" "{B}/include/w32api");
    }
    if (output_type == 5) {
        s->do_debug = 0;
        return 0;
    }
    tccelf_new(s);
    if (output_type == 3) {
        s->output_format = 0;
        return 0;
    }
    if (!s->nostdlib_paths)
        tcc_add_library_path(s, "{B}/lib");
    return s->nb_errors ? -1 : 0;
}
 int tcc_add_include_path(TCCState *s, const char *pathname)
{
    tcc_split_path(s, &s->include_paths, &s->nb_include_paths, pathname);
    return 0;
}
 int tcc_add_sysinclude_path(TCCState *s, const char *pathname)
{
    tcc_split_path(s, &s->sysinclude_paths, &s->nb_sysinclude_paths, pathname);
    return 0;
}
 int tcc_add_library_path(TCCState *s, const char *pathname)
{
    tcc_split_path(s, &s->library_paths, &s->nb_library_paths, pathname);
    return 0;
}
 void tcc_set_lib_path(TCCState *s, const char *path)
{
    tcc_set_str(&s->tcc_lib_path, path);
}
static DLLReference *tcc_add_dllref(TCCState *s1, const char *dllname, int level)
{
    DLLReference *ref = ((void*)0);
    int i;
    for (i = 0; i < s1->nb_loaded_dlls; i++)
        if (0 == strcmp(s1->loaded_dlls[i]->name, dllname)) {
            ref = s1->loaded_dlls[i];
            break;
        }
    if (level == -1)
        return ref;
    if (ref) {
        if (level < ref->level)
            ref->level = level;
        ref->found = 1;
        return ref;
    }
    ref = tcc_mallocz(sizeof(DLLReference) + strlen(dllname));
    strcpy(ref->name, dllname);
    dynarray_add(&s1->loaded_dlls, &s1->nb_loaded_dlls, ref);
    ref->level = level;
    ref->index = s1->nb_loaded_dlls;
    return ref;
}
static int tcc_add_binary(TCCState *s1, int flags, const char *filename, int fd)
{
    Elf64_Ehdr ehdr;
    int obj_type;
    const char *saved_filename = s1->current_filename;
    int ret = 0;
    s1->current_filename = filename;
    obj_type = tcc_object_type(fd, &ehdr);
    lseek(fd, 0, 0);
    switch (obj_type) {
    case 1:
        ret = tcc_load_object_file(s1, fd, 0);
        break;
    case 3:
        ret = tcc_load_archive(s1, fd, !(flags & 0x80));
        break;
    default:
        if (pe_load_file(s1, fd, filename))
            ret = -3;
        break;
    }
    close(fd);
    s1->current_filename = saved_filename;
    if (ret == -3)
        return (tcc_enter_state(s1),_tcc_error_noabort)("%s: unrecognized file type", filename);
    return ret;
}
static int guess_filetype(const char *filename)
{
    int filetype = 0;
    if (1) {
        const char *ext = tcc_fileextension(filename);
        if (ext[0]) {
            ext++;
            if (!strcmp(ext, "S"))
                filetype = 4;
            else if (!strcmp(ext, "s"))
                filetype = 2;
            else if (!strcmp(ext, "c")
                     || !strcmp(ext, "h")
                     || !strcmp(ext, "i"))
                filetype = 1;
            else
                filetype |= 0x40;
        } else {
            filetype = 1;
        }
    }
    return filetype;
}
static int tcc_add_file_internal(TCCState *s1, const char *filename, int flags)
{
    int fd;
    if (0 == (flags & (7 | 0x40)))
        flags |= guess_filetype(filename);
    if (s1->output_type == 5
        && (flags & 0x40))
        return 0;
    fd = _tcc_open(s1, filename);
    if (fd < 0) {
        if (flags & 0x10)
            (tcc_enter_state(s1),_tcc_error_noabort)("file '%s' not found", filename);
        return -2;
    }
    if (flags & 0x40)
        return tcc_add_binary(s1, flags, filename, fd);
    dynarray_add(&s1->target_deps, &s1->nb_target_deps, tcc_strdup(filename));
    return tcc_compile(s1, flags, filename, fd);
}
 int tcc_add_file(TCCState *s, const char *filename)
{
    return tcc_add_file_internal(s, filename, s->filetype | 0x10);
}
static int tcc_add_library_internal(TCCState *s1, const char *fmt,
    const char *filename, int flags, char **paths, int nb_paths)
{
    char buf[1024];
    int i, ret;
    for(i = 0; i < nb_paths; i++) {
        snprintf(buf, sizeof(buf), fmt, paths[i], filename);
        ret = tcc_add_file_internal(s1, buf, flags & ~0x10);
        if (ret != -2)
            return ret;
    }
    if (flags & 0x10)
        (tcc_enter_state(s1),_tcc_error_noabort)("%s '%s' not found",
            flags & 8 ? "library" : "file", filename);
    return -2;
}
static int tcc_add_dll(TCCState *s, const char *filename, int flags)
{
    return tcc_add_library_internal(s, "%s/%s", filename, flags,
        s->library_paths, s->nb_library_paths);
}
static int tcc_add_support(TCCState *s1, const char *filename)
{
    char buf[100];
    if (""[0])
        filename = strcat(strcpy(buf, ""), filename);
    return tcc_add_dll(s1, filename, 0x10);
}
 int tcc_add_library(TCCState *s, const char *libraryname)
{
    static const char * const libs[] = {
        "%s/%s.def", "%s/lib%s.def", "%s/%s.dll", "%s/lib%s.dll",
        "%s/lib%s.a",
        ((void*)0)
    };
    int flags = 8 | (s->filetype & 0x80);
    if (*libraryname == ':') {
        libraryname++;
    } else {
        const char * const *pp = libs;
        if (s->static_link)
            pp += sizeof(libs) / sizeof(*libs) - 2;
        while (*pp) {
            int ret = tcc_add_library_internal(s, *pp,
                libraryname, flags, s->library_paths, s->nb_library_paths);
            if (ret != -2)
                return ret;
            ++pp;
        }
    }
    return tcc_add_dll(s, libraryname, flags | 0x10);
}
static void tcc_add_pragma_libs(TCCState *s1)
{
    int i;
    for (i = 0; i < s1->nb_pragma_libs; i++)
        tcc_add_library(s1, s1->pragma_libs[i]);
}
static int strstart(const char *val, const char **str)
{
    const char *p, *q;
    p = *str;
    q = val;
    while (*q) {
        if (*p != *q)
            return 0;
        p++;
        q++;
    }
    *str = p;
    return 1;
}
struct lopt {
    TCCState *s;
    const char *opt, *arg;
    int match;
};
static int link_option(struct lopt *o, const char *q)
{
    const char *p;
    int c, r;
redo:
    p = o->opt;
    if (*p++ != '-')
        return 0;
    if (*p == '-')
        p++;
    r = 1;
    if (q[0] == '?') {
        ++q;
        if (p[0] == 'n' && p[1] == 'o' && p[2] == '-')
            p += 3, r = -1;
        else if (0 == memcmp(p, "disable-", 8))
            p += 8, r = -1;
    }
    while ((c = *q) == *p) {
        if (c == '\0')
            goto succ;
        ++p;
        if (c == '=')
            goto succ;
        ++q;
    }
    if (*p == '\0') {
        if (c == '|')
            goto succ;
        if (c == '=' || c == ':') {
            if (o->s->link_optind + 1 < o->s->link_argc) {
                p = o->s->link_argv[++o->s->link_optind];
                goto succ;
            }
            o->match = 1;
            return 0;
        }
    } else if (c == ':')
        goto succ;
    while (*q)
        if (*q++ == '|')
            goto redo;
    return 0;
succ:
    o->arg = p;
    return r;
}
static void args_parser_add_file(TCCState *s, const char* filename, int filetype);
static int tcc_set_linker(TCCState *s, const char *optarg)
{
    TCCState *s1 = s;
    dynarray_split(&s1->link_argv, &s1->link_argc, optarg, ',');
    while (s->link_optind < s->link_argc) {
        char *end = ((void*)0);
        int ignoring = 0;
        struct lopt o = {0};
        int r;
        o.s = s;
        o.opt = s->link_argv[s->link_optind];
        if (link_option(&o, "Bsymbolic")) {
            s->symbolic = 1;
        } else if (link_option(&o, "nostdlib")) {
            s->nostdlib_paths = 1;
        } else if (link_option(&o, "e=|entry=")) {
            tcc_set_str(&s->elf_entryname, o.arg);
        } else if (link_option(&o, "image-base=|Ttext=")) {
            s->text_addr = strtoull(o.arg, &end, 16);
            s->has_text_addr = 1;
        } else if (link_option(&o, "init=")) {
            tcc_set_str(&s->init_symbol, o.arg);
            ignoring = 1;
        } else if (link_option(&o, "fini=")) {
            tcc_set_str(&s->fini_symbol, o.arg);
            ignoring = 1;
        } else if (link_option(&o, "Map=")) {
            tcc_set_str(&s->mapfile, o.arg);
            ignoring = 1;
        } else if (link_option(&o, "oformat=")) {
            if (0 == strncmp("pe-", o.arg, 3))
                s->output_format = 0;
            else if (0==strcmp("binary", o.arg))
                s->output_format = 1;
            else
                goto err;
        } else if (link_option(&o, "export-all-symbols|export-dynamic|E")) {
            s->rdynamic = 1;
        } else if (link_option(&o, "rpath=")) {
            tcc_concat_str(&s->rpath, o.arg, ':');
        } else if (link_option(&o, "dynamic-linker=|I:")) {
            tcc_set_str(&s->elfint, o.arg);
        } else if (link_option(&o, "enable-new-dtags")) {
            s->enable_new_dtags = 1;
        } else if (link_option(&o, "section-alignment=")) {
            s->section_align = strtoul(o.arg, &end, 16);
        } else if (link_option(&o, "soname=|install_name=")) {
            tcc_set_str(&s->soname, o.arg);
        } else if (!!(r = link_option(&o, "?whole-archive"))) {
            (s->filetype = r > 0 ? s->filetype | 0x80 : s->filetype & ~0x80);
        } else if (link_option(&o, "znodelete")) {
            s->znodelete = 1;
        } else if (link_option(&o, "version-script=")) {
            tcc_set_str(&s->version_script, o.arg);
        } else if (link_option(&o, "large-address-aware")) {
            s->pe_characteristics |= 0x20;
        } else if (!!(r = link_option(&o, "?dynamicbase"))) {
            (s1->pe_dll_characteristics = r > 0 ? s1->pe_dll_characteristics | 0x40 : s1->pe_dll_characteristics & ~0x60);
        } else if (!!(r = link_option(&o, "?high-entropy-va"))) {
            (s1->pe_dll_characteristics = r > 0 ? s1->pe_dll_characteristics | 0x60 : s1->pe_dll_characteristics & ~0x20);
        } else if (!!(r = link_option(&o, "?nxcompat"))) {
            (s1->pe_dll_characteristics = r > 0 ? s1->pe_dll_characteristics | 0x100 : s1->pe_dll_characteristics & ~0x100);
        } else if (!!(r = link_option(&o, "?tsaware"))) {
            (s1->pe_dll_characteristics = r > 0 ? s1->pe_dll_characteristics | 0x8000 : s1->pe_dll_characteristics & ~0x8000);
        } else if (link_option(&o, "file-alignment=")) {
            s->pe_file_align = strtoul(o.arg, &end, 16);
        } else if (link_option(&o, "stack=")) {
            s->pe_stack_size = strtoul(o.arg, &end, 10);
        } else if (link_option(&o, "subsystem=")) {
            if (pe_setsubsy(s, o.arg) < 0)
                goto err;
        } else if (link_option(&o, "as-needed")) {
            ignoring = 1;
        } else if (link_option(&o, "O")) {
            ignoring = 1;
        } else if (link_option(&o, "z=")) {
            ignoring = 1;
        } else if (link_option(&o, "L:")) {
            tcc_add_library_path(s, o.arg);
        } else if (link_option(&o, "l:")) {
            args_parser_add_file(s, o.arg, 8 | (s->filetype & ~(7 | 0x40)));
        } else if (o.match) {
            return 0;
        } else {
    err:
            return (tcc_enter_state(s1),_tcc_error_noabort)("unsupported linker option '%s'", o.opt);
        }
        if (ignoring)
            (tcc_enter_state(s1),( tcc_state->warn_num = __builtin_offsetof(TCCState, warn_unsupported) - __builtin_offsetof(TCCState, warn_none), _tcc_warning))("unsupported linker option '%s'", o.opt);
        ++s->link_optind;
    }
    return 0;
}
typedef struct TCCOption {
    const char *name;
    uint16_t index;
    uint16_t flags;
} TCCOption;
enum {
    TCC_OPTION_ignored = 0,
    TCC_OPTION_HELP,
    TCC_OPTION_HELP2,
    TCC_OPTION_v,
    TCC_OPTION_I,
    TCC_OPTION_D,
    TCC_OPTION_U,
    TCC_OPTION_P,
    TCC_OPTION_L,
    TCC_OPTION_B,
    TCC_OPTION_l,
    TCC_OPTION_bench,
    TCC_OPTION_bt,
    TCC_OPTION_b,
    TCC_OPTION_g,
    TCC_OPTION_c,
    TCC_OPTION_dumpmachine,
    TCC_OPTION_dumpversion,
    TCC_OPTION_d,
    TCC_OPTION_static,
    TCC_OPTION_std,
    TCC_OPTION_shared,
    TCC_OPTION_soname,
    TCC_OPTION_o,
    TCC_OPTION_r,
    TCC_OPTION_Wl,
    TCC_OPTION_Wp,
    TCC_OPTION_W,
    TCC_OPTION_O,
    TCC_OPTION_mfloat_abi,
    TCC_OPTION_m,
    TCC_OPTION_f,
    TCC_OPTION_isystem,
    TCC_OPTION_iwithprefix,
    TCC_OPTION_include,
    TCC_OPTION_nostdinc,
    TCC_OPTION_nostdlib,
    TCC_OPTION_print_search_dirs,
    TCC_OPTION_rdynamic,
    TCC_OPTION_pthread,
    TCC_OPTION_run,
    TCC_OPTION_rstdin,
    TCC_OPTION_w,
    TCC_OPTION_E,
    TCC_OPTION_M,
    TCC_OPTION_MD,
    TCC_OPTION_MF,
    TCC_OPTION_MM,
    TCC_OPTION_MMD,
    TCC_OPTION_MP,
    TCC_OPTION_x,
    TCC_OPTION_ar,
    TCC_OPTION_impdef,
    TCC_OPTION_dynamiclib,
    TCC_OPTION_flat_namespace,
    TCC_OPTION_two_levelnamespace,
    TCC_OPTION_undefined,
    TCC_OPTION_install_name,
    TCC_OPTION_compatibility_version ,
    TCC_OPTION_current_version,
};
static const TCCOption tcc_options[] = {
    { "h", TCC_OPTION_HELP, 0 },
    { "-help", TCC_OPTION_HELP, 0 },
    { "?", TCC_OPTION_HELP, 0 },
    { "hh", TCC_OPTION_HELP2, 0 },
    { "v", TCC_OPTION_v, 0x0001 | 0x0002 },
    { "-version", TCC_OPTION_v, 0 },
    { "I", TCC_OPTION_I, 0x0001 },
    { "D", TCC_OPTION_D, 0x0001 },
    { "U", TCC_OPTION_U, 0x0001 },
    { "P", TCC_OPTION_P, 0x0001 | 0x0002 },
    { "L", TCC_OPTION_L, 0x0001 },
    { "B", TCC_OPTION_B, 0x0001 },
    { "l", TCC_OPTION_l, 0x0001 },
    { "bench", TCC_OPTION_bench, 0 },
    { "g", TCC_OPTION_g, 0x0001 | 0x0002 },
    { "c", TCC_OPTION_c, 0 },
    { "dumpmachine", TCC_OPTION_dumpmachine, 0},
    { "dumpversion", TCC_OPTION_dumpversion, 0},
    { "d", TCC_OPTION_d, 0x0001 | 0x0002 },
    { "static", TCC_OPTION_static, 0 },
    { "std", TCC_OPTION_std, 0x0001 | 0x0002 },
    { "shared", TCC_OPTION_shared, 0 },
    { "soname", TCC_OPTION_soname, 0x0001 },
    { "o", TCC_OPTION_o, 0x0001 },
    { "pthread", TCC_OPTION_pthread, 0},
    { "run", TCC_OPTION_run, 0x0001 | 0x0002 },
    { "rstdin", TCC_OPTION_rstdin, 0x0001 },
    { "rdynamic", TCC_OPTION_rdynamic, 0 },
    { "r", TCC_OPTION_r, 0 },
    { "Wl,", TCC_OPTION_Wl, 0x0001 | 0x0002 },
    { "Wp,", TCC_OPTION_Wp, 0x0001 | 0x0002 },
    { "W", TCC_OPTION_W, 0x0001 | 0x0002 },
    { "O", TCC_OPTION_O, 0x0001 | 0x0002 },
    { "m", TCC_OPTION_m, 0x0001 | 0x0002 },
    { "f", TCC_OPTION_f, 0x0001 | 0x0002 },
    { "isystem", TCC_OPTION_isystem, 0x0001 },
    { "include", TCC_OPTION_include, 0x0001 },
    { "nostdinc", TCC_OPTION_nostdinc, 0 },
    { "nostdlib", TCC_OPTION_nostdlib, 0 },
    { "print-search-dirs", TCC_OPTION_print_search_dirs, 0 },
    { "w", TCC_OPTION_w, 0 },
    { "E", TCC_OPTION_E, 0},
    { "M", TCC_OPTION_M, 0},
    { "MM", TCC_OPTION_MM, 0},
    { "MD", TCC_OPTION_MD, 0x0001 | 0x0002 },
    { "MMD", TCC_OPTION_MMD, 0x0001 | 0x0002 },
    { "MF", TCC_OPTION_MF, 0x0001 },
    { "MP", TCC_OPTION_MP, 0},
    { "x", TCC_OPTION_x, 0x0001 },
    { "ar", TCC_OPTION_ar, 0},
    { "impdef", TCC_OPTION_impdef, 0},
    { "arch", 0, 0x0001},
    { "C", 0, 0 },
    { "-param", 0, 0x0001 },
    { "pedantic", 0, 0 },
    { "pie", 0, 0 },
    { "no-pie", 0, 0 },
    { "pipe", 0, 0 },
    { "s", 0, 0 },
    { "traditional", 0, 0 },
    { ((void*)0), 0, 0 },
};
typedef struct FlagDef {
    uint16_t offset;
    uint16_t flags;
    const char *name;
} FlagDef;
static const FlagDef options_W[] = {
    { __builtin_offsetof(TCCState, warn_all), 0x0001, "all" },
    { __builtin_offsetof(TCCState, warn_error), 0, "error" },
    { __builtin_offsetof(TCCState, warn_write_strings), 0, "write-strings" },
    { __builtin_offsetof(TCCState, warn_unsupported), 0, "unsupported" },
    { __builtin_offsetof(TCCState, warn_implicit_function_declaration), 0x0001, "implicit-function-declaration" },
    { __builtin_offsetof(TCCState, warn_discarded_qualifiers), 0x0001, "discarded-qualifiers" },
    { 0, 0, ((void*)0) }
};
static const FlagDef options_f[] = {
    { __builtin_offsetof(TCCState, char_is_unsigned), 0, "unsigned-char" },
    { __builtin_offsetof(TCCState, char_is_unsigned), 0x0002, "signed-char" },
    { __builtin_offsetof(TCCState, nocommon), 0x0002, "common" },
    { __builtin_offsetof(TCCState, leading_underscore), 0, "leading-underscore" },
    { __builtin_offsetof(TCCState, ms_extensions), 0, "ms-extensions" },
    { __builtin_offsetof(TCCState, dollars_in_identifiers), 0, "dollars-in-identifiers" },
    { __builtin_offsetof(TCCState, test_coverage), 0, "test-coverage" },
    { __builtin_offsetof(TCCState, reverse_funcargs), 0, "reverse-funcargs" },
    { __builtin_offsetof(TCCState, gnu89_inline), 0, "gnu89-inline" },
    { __builtin_offsetof(TCCState, unwind_tables), 0, "asynchronous-unwind-tables" },
    { 0, 0, ((void*)0) }
};
static const FlagDef options_m[] = {
    { __builtin_offsetof(TCCState, ms_bitfields), 0, "ms-bitfields" },
    { __builtin_offsetof(TCCState, nosse), 0x0002, "sse" },
    { 0, 0, ((void*)0) }
};
static int set_flag(TCCState *s, const FlagDef *flags, const char *name)
{
    int value, mask, ret;
    const FlagDef *p;
    const char *r;
    unsigned char *f;
    r = name, value = !strstart("no-", &r), mask = 0;
    if ((flags->flags & 0x0001) && strstart("error=", &r))
        value = value ? 1|2 : 4, mask = 1;
    for (ret = -1, p = flags; p->name; ++p) {
        if (ret) {
            if (strcmp(r, p->name))
                continue;
        } else {
            if (0 == (p->flags & 0x0001))
                continue;
        }
        f = (unsigned char *)s + p->offset;
        *f = (*f & mask) | (value ^ !!(p->flags & 0x0002));
        if (ret) {
            ret = 0;
            if (strcmp(r, "all"))
                break;
        }
    }
    return ret;
}
static const char dumpmachine_str[] =
    "x86_64-pc"
    "-"
    "mingw32"
;
static void insert_args(TCCState *s1, char ***pargv, int *pargc, int optind, const char *p, int sep)
{
    int argc = 0;
    char **argv = ((void*)0);
    int i;
    for (i = 0; i < *pargc; ++i)
        if (i == optind)
            dynarray_split(&argv, &argc, p, sep);
        else
            dynarray_add(&argv, &argc, tcc_strdup((*pargv)[i]));
    dynarray_reset(&s1->argv, &s1->argc);
    *pargc = s1->argc = argc;
    *pargv = s1->argv = argv;
}
static void args_parser_add_file(TCCState *s, const char* filename, int filetype)
{
    struct filespec *f = tcc_malloc(sizeof *f + strlen(filename));
    f->type = filetype;
    strcpy(f->name, filename);
    dynarray_add(&s->files, &s->nb_files, f);
    if (filetype & 8)
        ++s->nb_libraries;
}
 int tcc_parse_args(TCCState *s, int *pargc, char ***pargv)
{
    TCCState *s1 = s;
    const TCCOption *popt;
    const char *optarg, *r;
    const char *run = ((void*)0);
    int optind = 1, empty = 1, x;
    char **argv = *pargv;
    int argc = *pargc;
    s->link_optind = s->link_argc;
    while (optind < argc) {
        r = argv[optind];
        if (r[0] == '@' && r[1] != '\0') {
            int fd; char *p;
            fd = open(++r, 0 | 0x10000);
            if (fd < 0)
                return (tcc_enter_state(s1),_tcc_error_noabort)("listfile '%s' not found", r);
            p = tcc_load_text(fd);
            insert_args(s1, &argv, &argc, optind, p, 0);
            close(fd), tcc_free(p);
            continue;
        }
        optind++;
        if (r[0] != '-' || r[1] == '\0') {
            args_parser_add_file(s, r, s->filetype);
            empty = 0;
        dorun:
            if (run)
                break;
            continue;
        }
        if (r[1] == '-' && r[2] == '\0')
            goto dorun;
        for(popt = tcc_options; ; ++popt) {
            const char *p1 = popt->name;
            const char *r1 = r + 1;
            if (p1 == ((void*)0))
                return (tcc_enter_state(s1),_tcc_error_noabort)("invalid option -- '%s'", r);
            if (!strstart(p1, &r1))
                continue;
            optarg = r1;
            if (popt->flags & 0x0001) {
                if (*r1 == '\0' && !(popt->flags & 0x0002)) {
                    if (optind >= argc)
                        return (tcc_enter_state(s1),_tcc_error_noabort)("argument to '%s' is missing", r);
                    optarg = argv[optind++];
                }
            } else if (*r1 != '\0')
                continue;
            break;
        }
        switch(popt->index) {
        case TCC_OPTION_I:
            tcc_add_include_path(s, optarg);
            break;
        case TCC_OPTION_D:
            tcc_define_symbol(s, optarg, ((void*)0));
            break;
        case TCC_OPTION_U:
            tcc_undefine_symbol(s, optarg);
            break;
        case TCC_OPTION_L:
            tcc_add_library_path(s, optarg);
            break;
        case TCC_OPTION_B:
            tcc_set_lib_path(s, optarg);
            continue;
        case TCC_OPTION_l:
            args_parser_add_file(s, optarg, 8 | (s->filetype & ~(7 | 0x40)));
            break;
        case TCC_OPTION_pthread:
            s->option_pthread = 1;
            break;
        case TCC_OPTION_bench:
            s->do_bench = 1;
            break;
        case TCC_OPTION_g:
            s->do_debug = 2;
            s->dwarf = 0;
        g_redo:
            if (strstart("dwarf", &optarg)) {
                s->dwarf = (*optarg) ? (0 - atoi(optarg)) : 5;
            } else if (0 == strcmp("stabs", optarg)) {
                s->dwarf = 0;
            } else if (isnum(*optarg)) {
                x = *optarg++ - '0';
                s->do_debug = x > 2 ? 2 : x == 0 && s->do_backtrace ? 1 : x;
                goto g_redo;
            } else if (0 == strcmp(".pdb", optarg)) {
                s->dwarf = 5, s->do_debug |= 16;
            }
            break;
        case TCC_OPTION_c:
            x = 3;
        set_output_type:
            if (s->output_type)
                (tcc_enter_state(s1),_tcc_warning)("-%s: overriding compiler action already specified", popt->name);
            s->output_type = x;
            break;
        case TCC_OPTION_d:
            if (*optarg == 'D')
                s->dflag = 3;
            else if (*optarg == 'M')
                s->dflag = 7;
            else if (*optarg == 't')
                s->dflag = 16;
            else if (isnum(*optarg))
                g_debug |= atoi(optarg);
            else
                goto unsupported_option;
            break;
        case TCC_OPTION_static:
            s->static_link = 1;
            break;
        case TCC_OPTION_std:
            if (strcmp(optarg, "=c11") == 0 || strcmp(optarg, "=gnu11") == 0)
                s->cversion = 201112;
            break;
        case TCC_OPTION_shared:
            x = 4;
            goto set_output_type;
        case TCC_OPTION_soname:
            tcc_set_str(&s->soname, optarg);
            break;
        case TCC_OPTION_o:
            if (s->outfile) {
                (tcc_enter_state(s1),_tcc_warning)("multiple -o option");
            }
            tcc_set_str(&s->outfile, optarg);
            break;
        case TCC_OPTION_r:
            s->option_r = 1;
            x = 3;
            goto set_output_type;
        case TCC_OPTION_isystem:
            tcc_add_sysinclude_path(s, optarg);
            break;
        case TCC_OPTION_include:
            cstr_printf(&s->cmdline_incl, "#include \"%s\"\n", optarg);
            break;
        case TCC_OPTION_nostdinc:
            s->nostdinc = 1;
            break;
        case TCC_OPTION_nostdlib:
            s->nostdlib = 1;
            break;
        case TCC_OPTION_run:
            return (tcc_enter_state(s1),_tcc_error_noabort)("-run is not available in a cygwin env");
        case TCC_OPTION_v:
            do ++s->verbose; while (*optarg++ == 'v');
            continue;
        case TCC_OPTION_f:
            if (set_flag(s, options_f, optarg) < 0)
                goto unsupported_option;
            break;
        case TCC_OPTION_m:
            if (set_flag(s, options_m, optarg) < 0) {
                if (x = atoi(optarg), x != 32 && x != 64)
                    goto unsupported_option;
                if (8 != x/8)
                    return x;
                continue;
            }
            break;
        case TCC_OPTION_W:
            if (optarg[0] && set_flag(s, options_W, optarg) < 0)
                goto unsupported_option;
            break;
        case TCC_OPTION_w:
            s->warn_none = 1;
            break;
        case TCC_OPTION_rdynamic:
            s->rdynamic = 1;
            break;
        case TCC_OPTION_Wl:
            if (tcc_set_linker(s, optarg) < 0)
                return -1;
            break;
        case TCC_OPTION_Wp:
            if (argv[0])
                insert_args(s, &argv, &argc, --optind, optarg, ',');
            break;
        case TCC_OPTION_E:
            x = 5;
            goto set_output_type;
        case TCC_OPTION_P:
            s->Pflag = atoi(optarg) + 1;
            break;
        case TCC_OPTION_M:
            s->include_sys_deps = 1;
        case TCC_OPTION_MM:
            s->just_deps = 1;
            s->gen_deps = 1;
            if (!s->deps_outfile)
                tcc_set_str(&s->deps_outfile, "-");
            break;
        case TCC_OPTION_MD:
            s->include_sys_deps = 1;
        case TCC_OPTION_MMD:
            s->gen_deps = 1;
            if (*optarg != ',')
                break;
            ++optarg;
        case TCC_OPTION_MF:
            tcc_set_str(&s->deps_outfile, optarg);
            break;
        case TCC_OPTION_MP:
            s->gen_phony_deps = 1;
            break;
        case TCC_OPTION_dumpmachine:
            printf("%s\n", dumpmachine_str);
            exit(0);
        case TCC_OPTION_dumpversion:
            printf ("%s\n", "0.9.28rc");
            exit(0);
        case TCC_OPTION_x:
            x = 0;
            if (*optarg == 'c')
                x = 1;
            else if (*optarg == 'a')
                x = 4;
            else if (*optarg == 'b')
                x = 0x40;
            else if (*optarg == 'n')
                x = 0;
            else
                (tcc_enter_state(s1),_tcc_warning)("unsupported language '%s'", optarg);
            s->filetype = x | (s->filetype & ~(7 | 0x40));
            break;
        case TCC_OPTION_O:
            s->optimize = isnum(optarg[0]) ? optarg[0]-'0' : 1  ;
            break;
        case TCC_OPTION_HELP:
            x = 1;
            goto extra_action;
        case TCC_OPTION_HELP2:
            x = 2;
            goto extra_action;
        case TCC_OPTION_print_search_dirs:
            x = 4;
            goto extra_action;
        case TCC_OPTION_impdef:
            x = 6;
            goto extra_action;
        case TCC_OPTION_ar:
            x = 5;
        extra_action:
            if (((void*)0) == argv[0])
                return -1;
            if (!empty && x)
                return (tcc_enter_state(s1),_tcc_error_noabort)("cannot parse %s here", r);
            --optind;
            *pargc = argc - optind;
            *pargv = argv + optind;
            return x;
        default:
unsupported_option:
            (tcc_enter_state(s1),( tcc_state->warn_num = __builtin_offsetof(TCCState, warn_unsupported) - __builtin_offsetof(TCCState, warn_none), _tcc_warning))("unsupported option '%s'", r);
            break;
        }
        empty = 0;
    }
    if (s->link_optind < s->link_argc)
        return (tcc_enter_state(s1),_tcc_error_noabort)("argument to '-Wl,%s' is missing", s->link_argv[s->link_optind]);
    if (run) {
        if (*run && tcc_set_options(s, run) < 0)
            return -1;
        x = 0, r = 0;
        goto extra_action;
    }
    if (!empty)
        return 0;
    if (s->verbose == 2)
        return 4;
    if (s->verbose)
        return 3;
    return 1;
}
 int tcc_set_options(TCCState *s, const char *r)
{
    char **argv = ((void*)0);
    int argc = 0, ret;
    dynarray_add(&argv, &argc, 0);
    dynarray_split(&argv, &argc, r, 0);
    ret = tcc_parse_args(s, &argc, &argv);
    dynarray_reset(&argv, &argc);
    return ret;
}
 void tcc_print_stats(TCCState *s1, unsigned total_time)
{
    if (!total_time)
        total_time = 1;
    fprintf((((__getreent()))->_stderr), "# %d idents, %d lines, %u bytes\n"
                    "# %0.3f s, %u lines/s, %0.1f MB/s\n",
           s1->total_idents, s1->total_lines, s1->total_bytes,
           (double)total_time/1000,
           (unsigned)s1->total_lines*1000/total_time,
           (double)s1->total_bytes/1000/total_time);
    fprintf((((__getreent()))->_stderr), "# text %u, data.rw %u, data.ro %u, bss %u bytes\n",
           s1->total_output[0],
           s1->total_output[1],
           s1->total_output[2],
           s1->total_output[3]
           );
}
typedef struct {
    char ar_name[16];
    char ar_date[12];
    char ar_uid[6];
    char ar_gid[6];
    char ar_mode[8];
    char ar_size[10];
    char ar_fmag[2];
} ArHdr;
static unsigned long le2belong(unsigned long ul) {
    return ((ul & 0xFF0000)>>8)+((ul & 0xFF000000)>>24) +
        ((ul & 0xFF)<<24)+((ul & 0xFF00)<<8);
}
static int ar_usage(int ret) {
    fprintf((((__getreent()))->_stderr), "usage: tcc -ar [crstvx] lib [files]\n");
    fprintf((((__getreent()))->_stderr), "create library ([abdiopN] not supported).\n");
    return ret;
}
static int tcc_tool_ar(int argc, char **argv)
{
    static const ArHdr arhdr_init = {
        "/               ",
        "0           ",
        "0     ",
        "0     ",
        "0       ",
        "0         ",
        "`\n"
        };
    ArHdr arhdr = arhdr_init;
    ArHdr arhdro = arhdr_init;
    FILE *fi, *fh = ((void*)0), *fo = ((void*)0);
    const char *created_file = ((void*)0);
    Elf64_Ehdr *ehdr;
    Elf64_Shdr *shdr;
    Elf64_Sym *sym;
    int i, fsize, i_lib, i_obj;
    char *buf, *shstr, *symtab, *strtab;
    int symtabsize = 0;
    char *anames = ((void*)0);
    int *afpos = ((void*)0);
    int istrlen, strpos = 0, fpos = 0, funccnt = 0, funcmax, hofs;
    char tfile[260], stmp[20];
    char *file, *name;
    int ret = 2;
    const char *ops_conflict = "habdiopN";
    int extract = 0;
    int table = 0;
    int verbose = 0;
    i_lib = 0; i_obj = 0;
    for (i = 1; i < argc; i++) {
        const char *a = argv[i];
        if (*a == '-' && strchr(a, '.'))
            ret = 1;
        if ((*a == '-') || (i == 1 && !strchr(a, '.'))) {
            if (strpbrk(a, ops_conflict))
                ret = 1;
            if (strchr(a, 'x'))
                extract = 1;
            if (strchr(a, 't'))
                table = 1;
            if (strchr(a, 'v'))
                verbose = 1;
        } else {
            if (!i_lib)
                i_lib = i;
            else if (!i_obj)
                i_obj = i;
        }
    }
    if (!i_lib)
        ret = 1;
    i_obj = i_obj ? i_obj : argc;
    if (ret == 1)
        return ar_usage(ret);
    if (extract || table) {
        if ((fh = fopen(argv[i_lib], "rb")) == ((void*)0))
        {
            fprintf((((__getreent()))->_stderr), "tcc: ar: can't open file %s\n", argv[i_lib]);
            goto finish;
        }
        fread(stmp, 1, 8, fh);
	if (memcmp(stmp,"!<arch>\n",8))
	{
no_ar:
            fprintf((((__getreent()))->_stderr), "tcc: ar: not an ar archive %s\n", argv[i_lib]);
            goto finish;
	}
	while (fread(&arhdr, 1, sizeof(arhdr), fh) == sizeof(arhdr)) {
	    char *p, *e;
	    if (memcmp(arhdr.ar_fmag, "`\n", 2))
		goto no_ar;
	    p = arhdr.ar_name;
	    for (e = p + sizeof arhdr.ar_name; e > p && e[-1] == ' ';)
		e--;
	    *e = '\0';
	    arhdr.ar_size[sizeof arhdr.ar_size-1] = 0;
	    fsize = atoi(arhdr.ar_size);
	    buf = tcc_malloc(fsize + 1);
	    fread(buf, fsize, 1, fh);
	    if (strcmp(arhdr.ar_name,"/") && strcmp(arhdr.ar_name,"/SYM64/")) {
		if (e > p && e[-1] == '/')
		    e[-1] = '\0';
	        if (table || verbose)
		    printf("%s%s\n", extract ? "x - " : "", arhdr.ar_name);
		if (extract) {
		    if ((fo = fopen(arhdr.ar_name, "wb")) == ((void*)0))
		    {
			fprintf((((__getreent()))->_stderr), "tcc: ar: can't create file %s\n",
				arhdr.ar_name);
		        tcc_free(buf);
			goto finish;
		    }
		    fwrite(buf, fsize, 1, fo);
		    fclose(fo);
		}
	    }
            if (fsize & 1)
                fgetc(fh);
            tcc_free(buf);
	}
	ret = 0;
finish:
	if (fh)
		fclose(fh);
	return ret;
    }
    if ((fh = fopen(argv[i_lib], "wb")) == ((void*)0))
    {
        fprintf((((__getreent()))->_stderr), "tcc: ar: can't create file %s\n", argv[i_lib]);
        goto the_end;
    }
    created_file = argv[i_lib];
    sprintf(tfile, "%s.tmp", argv[i_lib]);
    if ((fo = fopen(tfile, "wb+")) == ((void*)0))
    {
        fprintf((((__getreent()))->_stderr), "tcc: ar: can't create temporary file %s\n", tfile);
        goto the_end;
    }
    funcmax = 250;
    afpos = tcc_realloc(((void*)0), funcmax * sizeof *afpos);
    memcpy(&arhdro.ar_mode, "100644", 6);
    while (i_obj < argc)
    {
        if (*argv[i_obj] == '-') {
            i_obj++;
            continue;
        }
        if ((fi = fopen(argv[i_obj], "rb")) == ((void*)0)) {
            fprintf((((__getreent()))->_stderr), "tcc: ar: can't open file %s \n", argv[i_obj]);
            goto the_end;
        }
        if (verbose)
            printf("a - %s\n", argv[i_obj]);
        fseek(fi, 0, 2);
        fsize = ftell(fi);
        fseek(fi, 0, 0);
        buf = tcc_malloc(fsize + 1);
        fread(buf, fsize, 1, fi);
        fclose(fi);
        ehdr = (Elf64_Ehdr *)buf;
        if (ehdr->e_ident[4] != 2)
        {
            fprintf((((__getreent()))->_stderr), "tcc: ar: Unsupported Elf Class: %s\n", argv[i_obj]);
            goto the_end;
        }
        shdr = (Elf64_Shdr *) (buf + ehdr->e_shoff + ehdr->e_shstrndx * ehdr->e_shentsize);
        shstr = (char *)(buf + shdr->sh_offset);
        symtab = strtab = ((void*)0);
        for (i = 0; i < ehdr->e_shnum; i++)
        {
            shdr = (Elf64_Shdr *) (buf + ehdr->e_shoff + i * ehdr->e_shentsize);
            if (!shdr->sh_offset)
                continue;
            if (shdr->sh_type == 2)
            {
                symtab = (char *)(buf + shdr->sh_offset);
                symtabsize = shdr->sh_size;
            }
            if (shdr->sh_type == 3)
            {
                if (!strcmp(shstr + shdr->sh_name, ".strtab"))
                {
                    strtab = (char *)(buf + shdr->sh_offset);
                }
            }
        }
        if (symtab && strtab)
        {
            int nsym = symtabsize / sizeof(Elf64_Sym);
            for (i = 1; i < nsym; i++)
            {
                sym = (Elf64_Sym *) (symtab + i * sizeof(Elf64_Sym));
                if (sym->st_shndx &&
                    (sym->st_info == 0x10
                    || sym->st_info == 0x11
                    || sym->st_info == 0x12
                    || sym->st_info == 0x20
                    || sym->st_info == 0x21
                    || sym->st_info == 0x22
                    )) {
                    istrlen = strlen(strtab + sym->st_name)+1;
                    anames = tcc_realloc(anames, strpos+istrlen);
                    strcpy(anames + strpos, strtab + sym->st_name);
                    strpos += istrlen;
                    if (++funccnt >= funcmax) {
                        funcmax += 250;
                        afpos = tcc_realloc(afpos, funcmax * sizeof *afpos);
                    }
                    afpos[funccnt] = fpos;
                }
            }
        }
        file = argv[i_obj];
        for (name = strchr(file, 0);
             name > file && name[-1] != '/' && name[-1] != '\\';
             --name);
        istrlen = strlen(name);
        if (istrlen >= sizeof(arhdro.ar_name))
            istrlen = sizeof(arhdro.ar_name) - 1;
        memset(arhdro.ar_name, ' ', sizeof(arhdro.ar_name));
        memcpy(arhdro.ar_name, name, istrlen);
        arhdro.ar_name[istrlen] = '/';
        sprintf(stmp, "%-10d", fsize);
        memcpy(&arhdro.ar_size, stmp, 10);
        fwrite(&arhdro, sizeof(arhdro), 1, fo);
        fwrite(buf, fsize, 1, fo);
        tcc_free(buf);
        i_obj++;
        fpos += (fsize + sizeof(arhdro));
        if (fpos & 1)
            fputc(0, fo), ++fpos;
    }
    hofs = 8 + sizeof(arhdr) + strpos + (funccnt+1) * sizeof(int);
    fpos = 0;
    if ((hofs & 1))
        hofs++, fpos = 1;
    fwrite("!<arch>\n", 8, 1, fh);
    if (!funccnt) {
        ret = 0;
        goto the_end;
    }
    sprintf(stmp, "%-10d", (int)(strpos + (funccnt+1) * sizeof(int)) + fpos);
    memcpy(&arhdr.ar_size, stmp, 10);
    fwrite(&arhdr, sizeof(arhdr), 1, fh);
    afpos[0] = le2belong(funccnt);
    for (i=1; i<=funccnt; i++)
        afpos[i] = le2belong(afpos[i] + hofs);
    fwrite(afpos, (funccnt+1) * sizeof(int), 1, fh);
    fwrite(anames, strpos, 1, fh);
    if (fpos)
        fwrite("", 1, 1, fh);
    fseek(fo, 0, 2);
    fsize = ftell(fo);
    fseek(fo, 0, 0);
    buf = tcc_malloc(fsize + 1);
    fread(buf, fsize, 1, fo);
    fwrite(buf, fsize, 1, fh);
    tcc_free(buf);
    ret = 0;
the_end:
    if (anames)
        tcc_free(anames);
    if (afpos)
        tcc_free(afpos);
    if (fh)
        fclose(fh);
    if (created_file && ret != 0)
        remove(created_file);
    if (fo)
        fclose(fo), remove(tfile);
    return ret;
}
static int tcc_tool_impdef(int argc, char **argv)
{
    int ret, v, i;
    char infile[260];
    char outfile[260];
    const char *file;
    char *p, *q;
    FILE *fp, *op;
    infile[0] = outfile[0] = 0;
    fp = op = ((void*)0);
    ret = 1;
    p = ((void*)0);
    v = 0;
    for (i = 1; i < argc; ++i) {
        const char *a = argv[i];
        if ('-' == a[0]) {
            if (0 == strcmp(a, "-v")) {
                v = 1;
            } else if (0 == strcmp(a, "-o")) {
                if (++i == argc)
                    goto usage;
                strcpy(outfile, argv[i]);
            } else
                goto usage;
        } else if (0 == infile[0])
            strcpy(infile, a);
        else
            goto usage;
    }
    if (0 == infile[0]) {
usage:
        fprintf((((__getreent()))->_stderr),
            "usage: tcc -impdef library.dll [-v] [-o outputfile]\n"
            "create export definition file (.def) from dll\n"
            );
        goto the_end;
    }
    if (0 == outfile[0]) {
        strcpy(outfile, tcc_basename(infile));
        q = strrchr(outfile, '.');
        if (((void*)0) == q)
            q = strchr(outfile, 0);
        strcpy(q, ".def");
    }
    file = infile;
    ret = tcc_get_dllexports(file, &p);
    if (ret || !p) {
        fprintf((((__getreent()))->_stderr), "tcc: impdef: %s '%s'\n",
            ret == -1 ? "can't find file" :
            ret ==  1 ? "can't read symbols" :
            ret ==  0 ? "no symbols found in" :
            "unknown file type", file);
        ret = 1;
        goto the_end;
    }
    if (v)
        printf("-> %s\n", file);
    op = fopen(outfile, "wb");
    if (((void*)0) == op) {
        fprintf((((__getreent()))->_stderr), "tcc: impdef: could not create output file: %s\n", outfile);
        goto the_end;
    }
    fprintf(op, "LIBRARY %s\n\nEXPORTS\n", tcc_basename(file));
    for (q = p, i = 0; *q; ++i) {
        fprintf(op, "%s\n", q);
        q += strlen(q) + 1;
    }
    if (v)
        printf("<- %s (%d symbol%s)\n", outfile, i, &"s"[i<2]);
    ret = 0;
the_end:
    if (p)
        tcc_free(p);
    if (fp)
        fclose(fp);
    if (op)
        fclose(op);
    return ret;
}
static int tcc_tool_cross(char **argv, int target)
{
    char program[4096];
    char *a0 = argv[0];
    int prefix = tcc_basename(a0) - a0;
    snprintf(program, sizeof program,
        "%.*s%s"
        "-win32"
        "-tcc"
        , prefix, a0, target == 64 ? "x86_64" : "i386");
    if (strcmp(a0, program))
        execvp(argv[0] = program, argv);
    fprintf((((__getreent()))->_stderr), "tcc: could not run '%s'\n", program);
    return 1;
}
static char *escape_target_dep(const char *s) {
    char *res = tcc_malloc(strlen(s) * 2 + 1);
    int j;
    for (j = 0; *s; s++, j++) {
        if (is_space(*s)) {
            res[j++] = '\\';
        }
        res[j] = *s;
    }
    res[j] = '\0';
    return res;
}
static int gen_makedeps(TCCState *s1, const char *target, const char *filename)
{
    FILE *depout;
    char buf[1024];
    char **escaped_targets;
    int i, k, num_targets;
    if (!filename) {
        snprintf(buf, sizeof buf, "%.*s.d",
            (int)(tcc_fileextension(target) - target), target);
        filename = buf;
    }
    if(!strcmp(filename, "-"))
        depout = fdopen(1, "w");
    else
        depout = fopen(filename, "w");
    if (!depout)
        return (tcc_enter_state(s1),_tcc_error_noabort)("could not open '%s'", filename);
    if (s1->verbose)
        printf("<- %s\n", filename);
    escaped_targets = tcc_malloc(s1->nb_target_deps * sizeof(*escaped_targets));
    num_targets = 0;
    for (i = 0; i<s1->nb_target_deps; ++i) {
        for (k = 0; k < i; ++k)
            if (0 == strcmp(s1->target_deps[i], s1->target_deps[k]))
                goto next;
        escaped_targets[num_targets++] = escape_target_dep(s1->target_deps[i]);
    next:;
    }
    fprintf(depout, "%s:", target);
    for (i = 0; i < num_targets; ++i)
        fprintf(depout, " \\\n  %s", escaped_targets[i]);
    fprintf(depout, "\n");
    if (s1->gen_phony_deps) {
        for (i = 1; i < num_targets; ++i)
            fprintf(depout, "%s:\n", escaped_targets[i]);
    }
    for (i = 0; i < num_targets; ++i)
        tcc_free(escaped_targets[i]);
    tcc_free(escaped_targets);
    fclose(depout);
    return 0;
}
static const char help[] =
    "Tiny C Compiler ""0.9.28rc"" - Copyright (C) 2001-2006 Fabrice Bellard\n"
    "Usage: tcc [options...] [-o outfile] [-c] infile(s)...\n"
    "       tcc [options...] -run infile (or --) [arguments...]\n"
    "General options:\n"
    "  -c           compile only - generate an object file\n"
    "  -o outfile   set output filename\n"
    "  -run         run compiled source\n"
    "  -fflag       set or reset (with 'no-' prefix) 'flag' (see tcc -hh)\n"
    "  -Wwarning    set or reset (with 'no-' prefix) 'warning' (see tcc -hh)\n"
    "  -w           disable all warnings\n"
    "  -v --version show version\n"
    "  -vv          show search paths or loaded files\n"
    "  -h -hh       show this, show more help\n"
    "  -bench       show compilation statistics\n"
    "  -            use stdin pipe as infile\n"
    "  @listfile    read arguments from listfile\n"
    "Preprocessor options:\n"
    "  -Idir        add include path 'dir'\n"
    "  -Dsym[=val]  define 'sym' with value 'val'\n"
    "  -Usym        undefine 'sym'\n"
    "  -E           preprocess only\n"
    "  -nostdinc    do not use standard system include paths\n"
    "Linker options:\n"
    "  -Ldir        add library path 'dir'\n"
    "  -llib        link with dynamic or static library 'lib'\n"
    "  -nostdlib    do not link with standard crt and libraries\n"
    "  -r           generate (relocatable) object file\n"
    "  -rdynamic    export all global symbols to dynamic linker\n"
    "  -shared      generate a shared library/dll\n"
    "  -soname      set name for shared library to be used at runtime\n"
    "  -Wl,-opt[=val]  set linker option (see tcc -hh)\n"
    "Debugger options:\n"
    "  -g           generate stab runtime debug info\n"
    "  -gdwarf[-x]  generate dwarf runtime debug info\n"
    "  -g.pdb       create .pdb debug database\n"
    "Misc. options:\n"
    "  -std=version define __STDC_VERSION__ according to version (c11/gnu11)\n"
    "  -x[c|a|b|n]  specify type of the next infile (C,ASM,BIN,NONE)\n"
    "  -Bdir        set tcc's private include/library dir\n"
    "  -M[M]D       generate make dependency file [ignore system files]\n"
    "  -M[M]        as above but no other output\n"
    "  -MF file     specify dependency file name\n"
    "  -m32/64      defer to i386/x86_64 cross compiler\n"
    "Tools:\n"
    "  create library  : tcc -ar [crstvx] lib [files]\n"
    "  create def file : tcc -impdef lib.dll [-v] [-o lib.def]\n"
    "Discussion & bug reports:\n"
    "  https://lists.nongnu.org/mailman/listinfo/tinycc-devel\n"
    ;
static const char help2[] =
    "Tiny C Compiler ""0.9.28rc"" - More Options\n"
    "Special options:\n"
    "  -P -P1                        with -E: no/alternative #line output\n"
    "  -dD -dM                       with -E: output #define directives\n"
    "  -pthread                      same as -D_REENTRANT and -lpthread\n"
    "  -On                           same as -D__OPTIMIZE__ for n > 0\n"
    "  -Wp,-opt                      same as -opt\n"
    "  -include file                 include 'file' above each input file\n"
    "  -nostdlib                     do not link with standard crt/libs\n"
    "  -isystem dir                  add 'dir' to system include path\n"
    "  -static                       link to static libraries (not recommended)\n"
    "  -dumpversion                  print version\n"
    "  -print-search-dirs            print search paths\n"
    "  -rstdin file                  with -run: use 'file' as custom stdin\n"
    "  -dt                           with -run/-E: auto-define 'test_...' macros\n"
    "Ignored options:\n"
    "  -arch -C --param -pedantic -pipe -s -traditional\n"
    "-W[no-]... warnings:\n"
    "  all                           turn on some (*) warnings\n"
    "  error[=warning]               stop after warning (any or specified)\n"
    "  write-strings                 strings are const\n"
    "  unsupported                   warn about ignored options, pragmas, etc.\n"
    "  implicit-function-declaration warn for missing prototype (*)\n"
    "  discarded-qualifiers          warn when const is dropped (*)\n"
    "-f[no-]... flags:\n"
    "  unsigned-char                 default char is unsigned\n"
    "  signed-char                   default char is signed\n"
    "  common                        use common section instead of bss\n"
    "  leading-underscore            decorate extern symbols\n"
    "  ms-extensions                 allow anonymous struct in struct\n"
    "  dollars-in-identifiers        allow '$' in C symbols\n"
    "  reverse-funcargs              evaluate function arguments right to left\n"
    "  gnu89-inline                  'extern inline' is like 'static inline'\n"
    "  asynchronous-unwind-tables    create eh_frame section [on]\n"
    "  test-coverage                 create code coverage code\n"
    "-m... target specific options:\n"
    "  ms-bitfields                  use MSVC bitfield layout\n"
    "  no-sse                        disable floats on x86_64\n"
    "-Wl,... linker options:\n"
    "  -nostdlib                     do not search standard library paths\n"
    "  -[no-]whole-archive           load lib(s) fully/only as needed\n"
    "  -export-all-symbols           same as -rdynamic\n"
    "  -export-dynamic               same as -rdynamic\n"
    "  -image-base= -Ttext=          set base address of executable\n"
    "  -section-alignment=           set section alignment in executable\n"
    "  -file-alignment=              set PE file alignment\n"
    "  -stack=                       set PE stack reserve\n"
    "  -large-address-aware          set related PE option\n"
    "  -subsystem=[console/windows]  set PE subsystem\n"
    "  -oformat=[pe-* binary]        set executable output format\n"
    "Predefined macros:\n"
    "  tcc -E -dM - < nul\n"
    "See also the manual for more details.\n"
    ;
static const char version[] =
    "tcc version ""0.9.28rc"
    " ""47934f19ec57d21e4bedac3dcd311ee544859403"
    " ("
        "x86_64"
        " Windows"
    ")\n"
    ;
static void print_dirs(const char *msg, char **paths, int nb_paths)
{
    int i;
    printf("%s:\n%s", msg, nb_paths ? "" : "  -\n");
    for(i = 0; i < nb_paths; i++)
        printf("  %s\n", paths[i]);
}
static void print_search_dirs(TCCState *s)
{
    printf("install: %s\n", s->tcc_lib_path);
    print_dirs("include", s->sysinclude_paths, s->nb_sysinclude_paths);
    print_dirs("libraries", s->library_paths, s->nb_library_paths);
    printf("libtcc1:\n  %s/%s\n", s->library_paths[0], "" "libtcc1.a");
}
static void set_environment(TCCState *s)
{
    char * path;
    path = getenv("C_INCLUDE_PATH");
    if(path != ((void*)0)) {
        tcc_add_sysinclude_path(s, path);
    }
    path = getenv("CPATH");
    if(path != ((void*)0)) {
        tcc_add_include_path(s, path);
    }
    path = getenv("LIBRARY_PATH");
    if(path != ((void*)0)) {
        tcc_add_library_path(s, path);
    }
}
static char *default_outputfile(TCCState *s, const char *first_file)
{
    char buf[1024];
    char *ext;
    const char *name = "a";
    if (first_file && strcmp(first_file, "-"))
        name = tcc_basename(first_file);
    if (strlen(name) + 4 >= sizeof buf)
        name = "a";
    strcpy(buf, name);
    ext = tcc_fileextension(buf);
    if (s->output_type == 4)
        strcpy(ext, ".dll");
    else
    if (s->output_type == 2)
        strcpy(ext, ".exe");
    else
    if ((s->just_deps || s->output_type == 3) && !s->option_r && *ext)
        strcpy(ext, ".o");
    else
        strcpy(buf, "a.out");
    return tcc_strdup(buf);
}
static unsigned getclock_ms(void)
{
    struct timeval tv;
    gettimeofday(&tv, ((void*)0));
    return tv.tv_sec*1000 + (tv.tv_usec+500)/1000;
}
int main(int argc, char **argv)
{
    TCCState *s, *s1;
    int ret, opt, n = 0, t = 0, done;
    unsigned start_time = 0, end_time = 0;
    const char *first_file;
    int argc0 = argc;
    char **argv0 = argv;
    FILE *ppfp = ((void*)0);
redo:
    argc = argc0, argv = argv0;
    s = s1 = tcc_new();
    opt = tcc_parse_args(s, &argc, &argv);
    if (n == 0) {
        ret = 0;
        if (opt == 1) {
            fputs(help, (((__getreent()))->_stdout));
            if (s->verbose)
                goto help2;
        } else if (opt == 2) {
            help2: fputs(help2, (((__getreent()))->_stdout));
        } else if (opt == 32 || opt == 64) {
            ret = tcc_tool_cross(argv, opt);
        } else if (s->verbose)
            printf("%s", version);
        if (opt == 5)
            ret = tcc_tool_ar(argc, argv);
        if (opt == 6)
            ret = tcc_tool_impdef(argc, argv);
        if (opt == 4) {
            set_environment(s);
            tcc_set_output_type(s, 1);
            print_search_dirs(s);
        }
        if (opt) {
            if (opt < 0) err:
                ret = 1;
            tcc_delete(s);
            return ret;
        }
        if (s->nb_files == 0) {
            (tcc_enter_state(s1),_tcc_error_noabort)("no input files");
        } else if (s->output_type == 5) {
            if (s->outfile && 0!=strcmp("-",s->outfile)) {
                ppfp = fopen(s->outfile, "wb");
                if (!ppfp)
                    (tcc_enter_state(s1),_tcc_error_noabort)("could not write '%s'", s->outfile);
            }
        } else if (s->output_type == 3 && !s->option_r) {
            if (s->nb_libraries)
                (tcc_enter_state(s1),_tcc_error_noabort)("cannot specify libraries with -c");
            else if (s->nb_files > 1 && s->outfile)
                (tcc_enter_state(s1),_tcc_error_noabort)("cannot specify output file with -c many files");
        }
        if (s->nb_errors)
            goto err;
        if (s->do_bench)
            start_time = getclock_ms();
    }
    set_environment(s);
    if (s->output_type == 0)
        s->output_type = 2;
    ret = tcc_set_output_type(s, s->output_type);
    if (ppfp)
        s->ppfp = ppfp;
    if ((s->output_type == 1
      || s->output_type == 5)
        && (s->dflag & 16)) {
        if (t)
            s->dflag |= 32;
        s->run_test = ++t;
        if (n)
            --n;
    }
    first_file = ((void*)0);
    while (0 == ret) {
        struct filespec *f = s->files[n];
        s->filetype = f->type;
        if (f->type & 8) {
            ret = tcc_add_library(s, f->name);
        } else {
            if (1 == s->verbose)
                printf("-> %s\n", f->name);
            if (!first_file)
                first_file = f->name;
            ret = tcc_add_file(s, f->name);
        }
        if (++n == s->nb_files)
            break;
        if (s->output_type == 3 && !s->option_r)
            break;
    }
    if (s->do_bench)
        end_time = getclock_ms();
    if (s->run_test) {
        t = 0;
    } else if (s->output_type == 5) {
        ;
    } else if (0 == ret) {
        if (s->output_type == 1) {
        } else {
            if (!s->outfile)
                s->outfile = default_outputfile(s, first_file);
            if (!s->just_deps)
                ret = tcc_output_file(s, s->outfile);
            if (!ret && s->gen_deps)
                gen_makedeps(s, s->outfile, s->deps_outfile);
        }
    }
    done = 1;
    if (t)
        done = 0;
    else if (ret) {
        if (s->nb_errors)
            ret = 1;
    } else if (n < s->nb_files)
        done = 0;
    else if (s->do_bench)
        tcc_print_stats(s, end_time - start_time);
    tcc_delete(s);
    if (!done)
        goto redo;
    if (ppfp)
        fclose(ppfp);
    return ret;
}
