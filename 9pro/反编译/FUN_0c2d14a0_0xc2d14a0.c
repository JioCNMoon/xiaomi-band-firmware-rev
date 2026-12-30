// FUN_0c2d14a0 @ 0xc2d14a0  (thumb)

void FUN_0c2d14a0(undefined4 *param_1)

{
  undefined4 uVar1;
  char *unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar1 = 0xe9;
  }
  else {
    uVar1 = 0xe0;
  }
  *param_1 = uVar1;
  param_1[3] = unaff_r6;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  FUN_0c2cd9d0();
  if (*unaff_r4 == '\0') {
    FUN_0c06b0e8();
    func_0x0c4349c0(unaff_r7 + 0x24,0,0x9c);
    *(undefined4 *)(unaff_r7 + 0x20) = 0x2b0004;
    *(undefined1 *)(unaff_r7 + 0x2c) = 4;
    *(undefined **)(unaff_r7 + 0x48) = &UNK_0c34a579;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0x3c;
    *(undefined4 *)(unaff_r7 + 0x40) = 0x3c;
    *(byte *)(unaff_r7 + 0x45) = *(byte *)(unaff_r7 + 0x45) | 0xa0;
    FUN_0c3e39b4(unaff_r7 + 0x20);
  }
  FUN_0c070790();
  FUN_0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e0d5b);
  return;
}


