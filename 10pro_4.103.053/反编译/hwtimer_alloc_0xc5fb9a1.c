// hwtimer_alloc @ 0xc5fb9a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hwtimer_alloc(void)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *_DAT_0c5fb9c4;
  if (cVar1 == '\0') {
    return;
  }
  *_DAT_0c5fb9c4 = cVar1 + -1;
  piVar2 = _DAT_0c5fb9c8;
  if (cVar1 == '\x01') {
    if (*_DAT_0c5fb9c8 != 0) {
      func_0x0c8ee588();
      *piVar2 = 0;
    }
  }
  return;
}


