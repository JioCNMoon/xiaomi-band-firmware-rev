// FUN_0c3de7b4 @ 0xc3de7b4  (thumb)

void FUN_0c3de7b4(void)

{
  int iVar1;
  undefined2 in_r3;
  code *pcVar2;
  int unaff_r4;
  undefined2 unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r9;
  char in_ZR;
  
  *(undefined2 *)(unaff_r7 + 8) = in_r3;
  *(undefined2 *)(unaff_r7 + 0x12) = unaff_r6;
  *(undefined2 *)(unaff_r7 + 0x14) = unaff_r5;
  if (in_ZR == '\0') {
    iVar1 = FUN_0c1ffc60(unaff_r8 & 0xffff,9);
    if (iVar1 != 0) goto LAB_0c3de7e2;
    func_0x0c4349c0(unaff_r7 + 0x24,0,0x2c);
    *(short *)(unaff_r7 + 0x2a) = (short)unaff_r8;
    *(undefined **)(unaff_r7 + 0x38) = &UNK_0c43b139;
    *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r9;
    *(undefined **)(unaff_r7 + 0x44) = &UNK_0c43b1dd;
    *(undefined1 *)(unaff_r7 + 0x2c) = 9;
    if ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x38) + 0x40) << 0x1a) < 0) {
      if (unaff_r8 - 0x37 < 2) {
        iVar1 = FUN_0c3de648(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r4 + 0x24));
        if (iVar1 == 0) {
          FUN_0c06b0e8(3,0x2c6c4f45,0x2c69dc67,0x2c758021);
          return;
        }
        *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(iVar1 + 0x10);
        FUN_0c06b0e8(4,0x2c75618c,0x2c69dc67,0x2c758021);
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(*(int *)(unaff_r4 + 0x38) + 0x48);
      }
    }
  }
  else {
    func_0x0c4349c0(unaff_r7 + 0x24,0,0x2c);
    *(undefined1 *)(unaff_r7 + 0x2c) = 9;
    *(undefined4 *)(unaff_r7 + 0x34) = 0x2c756172;
    *(undefined **)(unaff_r7 + 0x38) = &UNK_0c43b139;
    *(undefined **)(unaff_r7 + 0x44) = &UNK_0c43b1dd;
  }
  FUN_0c3ca850(unaff_r7 + 0x24);
LAB_0c3de7e2:
  pcVar2 = *(code **)(iRam200a1d40 + 0x2c);
  *(undefined2 *)(unaff_r7 + 0x24) = unaff_r6;
  *(undefined2 *)(unaff_r7 + 0x26) = unaff_r5;
  (*pcVar2)(0x100000,*(undefined4 *)(unaff_r7 + 0x24));
  return;
}


