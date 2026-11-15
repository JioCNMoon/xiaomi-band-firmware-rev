//  @ 0xc2d60f8  (thumb)

void FUN_0c2d60f8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 4) = param_1 + 8;
  if (param_4 == 0) {
    FUN_0c2cd1f4();
  }
  else {
    FUN_0c2cd13c();
  }
  iVar1 = *(int *)(unaff_r4 + 0x38);
  if (*(short *)(param_1 + 0x30) == 0) {
    if (iVar1 != 0) {
      func_0x0c1e3e08(iVar1,0x2c62996e);
      *(undefined4 *)(unaff_r4 + 0x38) = 0;
    }
  }
  else if (iVar1 == 0) {
    FUN_0c2cd2d0();
  }
  else {
    FUN_0c2cd254();
  }
  iVar1 = *(int *)(unaff_r4 + 0x2c);
  if (*(char *)(param_1 + 0x14) == '\x0f') {
    if (iVar1 != 0) {
      func_0x0c1e3e08(iVar1,0x2c62996e);
      *(undefined4 *)(unaff_r4 + 0x2c) = 0;
    }
  }
  else if (iVar1 == 0) {
    FUN_0c2d5c80();
  }
  else {
    FUN_0c2d52a8();
  }
  FUN_0c2d5fc4();
  iVar1 = *(int *)(unaff_r4 + 0x2c);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x24);
    if (*(int *)(unaff_r4 + 0x38) != 0) {
      func_0x0c1bc8b8(*(int *)(unaff_r4 + 0x38),uVar2,0xd,0);
      uVar2 = *(undefined4 *)(unaff_r4 + 0x38);
      iVar1 = *(int *)(unaff_r4 + 0x2c);
    }
    func_0x0c1bc8b8(iVar1,uVar2,0xd,0);
  }
  func_0x0c1c11e4();
  func_0x0c1c11e4();
  func_0x0c1c1158();
  func_0x0c1c11e4(*(undefined4 *)(unaff_r4 + 0x34),&UNK_0c354a59);
  func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x34),&UNK_0c354a59,7);
  return;
}


