// FUN_0c1c7d30 @ 0xc1c7d30  (thumb)

undefined4 FUN_0c1c7d30(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r8;
  int *unaff_r9;
  bool in_ZR;
  bool in_CY;
  
  if ((in_CY && !in_ZR) && (iVar2 = *unaff_r9, *unaff_r9 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
  }
  if (unaff_r5 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c1c7794();
    if (0xd3 < unaff_r5) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10));
      return uVar1;
    }
  }
  return uVar1;
}


