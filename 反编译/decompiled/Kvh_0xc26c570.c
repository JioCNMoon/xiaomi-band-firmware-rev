/* Kvh @ 0xc26c570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 Kvh(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  
  while( true ) {
    puVar1 = _DAT_0c26c5b0;
    if (param_1 != 0) {
      pcVar2 = (code *)*_DAT_0c26c5b0;
      *unaff_r8 = unaff_r9[unaff_r4];
      (*pcVar2)();
      return *(undefined1 *)*unaff_r8;
    }
    unaff_r5 = unaff_r5 + 1;
    unaff_r4 = unaff_r4 + 1;
    if (*unaff_r5 == 0) break;
    param_1 = func_0x0c261214();
  }
  *unaff_r8 = *unaff_r9;
  (*(code *)*puVar1)();
  return *(undefined1 *)*unaff_r8;
}

