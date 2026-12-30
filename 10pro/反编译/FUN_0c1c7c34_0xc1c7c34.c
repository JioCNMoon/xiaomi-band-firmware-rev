// FUN_0c1c7c34 @ 0xc1c7c34  (thumb)

undefined4 FUN_0c1c7c34(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r8;
  
  iVar1 = FUN_0c1bea80();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c1c7794();
    if (0xd3 < iVar1) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10),iVar1);
      return uVar2;
    }
  }
  return uVar2;
}


