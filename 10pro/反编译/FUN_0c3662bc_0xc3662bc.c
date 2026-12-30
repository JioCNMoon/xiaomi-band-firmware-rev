// FUN_0c3662bc @ 0xc3662bc  (thumb)

void FUN_0c3662bc(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x8c) = in_r3;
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


