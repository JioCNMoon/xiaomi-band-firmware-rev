// FUN_0c1e4bb8 @ 0xc1e4bb8  (thumb)

undefined8 FUN_0c1e4bb8(void)

{
  uint uVar1;
  int iVar2;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(unaff_r7 + 4);
  if (uVar1 == 6) {
    uVar3 = 0x600000000;
  }
  else {
    if (uVar1 != 0xfffffff9) {
      if ((0xfffffff4 < uVar1) && (iVar2 = *unaff_r9, *unaff_r9 = iVar2 + -1, iVar2 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
      }
      FUN_0c1d4e28();
    }
    uVar3 = FUN_0c1d2620();
  }
  return uVar3;
}


