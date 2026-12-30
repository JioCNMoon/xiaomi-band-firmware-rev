// FUN_0c1b33e8 @ 0xc1b33e8  (thumb)

longlong FUN_0c1b33e8(void)

{
  int iVar1;
  ulonglong in_d0;
  
  iVar1 = FUN_0c67e3e0();
  if ((iVar1 == 0) && (iVar1 = FUN_0c67e37c(), iVar1 == 0)) {
    iVar1 = FUN_0c67e390();
    if (iVar1 == 0) {
      return 0x3ff0000000000000;
    }
    return -0x4010000000000000;
  }
  return (in_d0 & 0xffffffff00000000) + (in_d0 & 0xffffffff);
}


