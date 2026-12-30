// FUN_0c4d0754 @ 0xc4d0754  (thumb)

undefined4 FUN_0c4d0754(void)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  func_0x0c4c8030(unaff_r7 + 0x10,unaff_r7 + 0x18);
  iVar1 = *(int *)(unaff_r7 + 0x14);
  if (iVar1 <= *(int *)(unaff_r7 + 0xc)) {
    if (iVar1 == *(int *)(unaff_r7 + 0xc)) {
      unaff_r4 = 1;
    }
    iRam20114a6c = iVar1;
    uRam20114a68 = (char)unaff_r4;
    return 1;
  }
  uRam20114a68 = (char)unaff_r4;
  return unaff_r4;
}


