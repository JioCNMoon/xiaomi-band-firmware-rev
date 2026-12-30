// FUN_0c3662c8 @ 0xc3662c8  (thumb)

void FUN_0c3662c8(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x84) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x88) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x90) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x94) = unaff_r5;
  func_0x0c4c8980(unaff_r4 + 0x98);
  iVar1 = FUN_0c689664(0x270);
  if (iVar1 != 0) {
    func_0x0c4c8980();
  }
  *(int *)(unaff_r4 + 0x58) = iVar1;
  FUN_0c21c9a0(iVar1);
  return;
}


