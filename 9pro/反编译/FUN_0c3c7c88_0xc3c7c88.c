// FUN_0c3c7c88 @ 0xc3c7c88  (thumb)

undefined4 FUN_0c3c7c88(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int *unaff_r4;
  int unaff_r6;
  char in_ZR;
  
  while (in_ZR == '\0') {
    if (unaff_r4 == (int *)0x0) {
      return 0;
    }
    iVar2 = *unaff_r4;
    unaff_r4 = *(int **)((int)unaff_r4 + in_r3);
    in_ZR = unaff_r6 == iVar2;
  }
  while( true ) {
    if (unaff_r4 == (int *)0x0) {
      return 0;
    }
    if ((int)((uint)*(byte *)((int)unaff_r4 + 0x1d) << 0x1f) < 0) break;
    unaff_r4 = *(int **)((int)unaff_r4 + in_r3);
  }
  if (*unaff_r4 == 0) {
    return 0;
  }
  uVar1 = FUN_0c3c6bdc(*unaff_r4);
  return uVar1;
}


