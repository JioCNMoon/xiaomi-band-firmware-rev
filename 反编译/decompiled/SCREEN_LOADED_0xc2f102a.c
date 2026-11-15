/* SCREEN_LOADED @ 0xc2f102a */

char SCREEN_LOADED(void)

{
  char cVar1;
  int unaff_r7;
  
  cVar1 = func_0x0c2ec4d0();
  if (cVar1 == '\0') {
    cVar1 = *(char *)(unaff_r7 + 0x10);
  }
  return cVar1;
}

