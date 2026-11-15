/* LC_CTYPE @ 0xc7f593c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 LC_CTYPE(void)

{
  int *piVar1;
  code *in_r3;
  code *pcVar2;
  int *unaff_r7;
  char in_ZR;
  
  unaff_r7[4] = (int)unaff_r7;
  pcVar2 = _DAT_0c7f598c;
  if (in_ZR == '\0') {
    (*in_r3)();
    piVar1 = (int *)unaff_r7[4];
    if (piVar1 != unaff_r7) {
      if (piVar1 == (int *)0x0) {
        return 0x100000001;
      }
      (**(code **)(*piVar1 + 0x14))();
      return 0x100000001;
    }
    pcVar2 = *(code **)(*unaff_r7 + 0x10);
  }
  (*pcVar2)();
  return 0x100000001;
}

