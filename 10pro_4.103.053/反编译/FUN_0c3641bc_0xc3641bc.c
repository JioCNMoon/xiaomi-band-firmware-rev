// FUN_0c3641bc @ 0xc3641bc  (thumb)

void FUN_0c3641bc(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0c353264();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(byte *)(param_1 + 0x70) - 1 < 2) {
    iVar1 = FUN_0c367338(7);
    if (iVar1 != 0) {
      FUN_0ca4ef40(7,0,0x2cbffe90,0x2cda15d4,*(undefined2 *)(param_1 + 0x30));
    }
    FUN_0c360b88(*(undefined2 *)(param_1 + 0x2e));
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = FUN_0c367338(7);
    if (iVar1 != 0) {
      FUN_0ca4ef40(7,0,0x2cbffec0,0x2cda15d4,*(undefined2 *)(param_1 + 0x30),
                   *(undefined4 *)(param_1 + 0xc));
    }
    FUN_0c348ed4(*(undefined4 *)(param_1 + 0xc),&UNK_0c364c45);
    *(undefined1 *)(param_1 + 0x71) = 3;
  }
  if (*(short *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    return;
  }
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    FUN_0ca4ef40(7,0,0x2cbffef4,0x2cda15d4,*(undefined2 *)(param_1 + 0x14));
  }
  FUN_0ca57f88(*(undefined4 *)(param_1 + 0x18));
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}


