// FUN_0c08a380 @ 0xc08a380  (thumb)

void FUN_0c08a380(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x115;
  if (*(int *)(param_1 + 0x10) << 0x1f < 0) {
    func_0x0c4349f0(iVar3,0x2c623262,6);
    uVar2 = 2;
    uVar1 = 0x2c6ba5dc;
    iVar3 = param_1 + 0x11b;
  }
  else {
    func_0x0c4349f0(param_1 + 0x11b,0x2c5e427d,2);
    uVar2 = 6;
    uVar1 = 0x2c623269;
  }
  func_0x0c4349f0(iVar3,uVar1,uVar2);
  uVar1 = FUN_0c089bc8(param_1);
  FUN_0c068350(param_1 + 0xa8,8,0x2c62326f,6,uVar1);
  return;
}


