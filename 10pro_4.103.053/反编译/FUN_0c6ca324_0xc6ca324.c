// FUN_0c6ca324 @ 0xc6ca324  (thumb)

void FUN_0c6ca324(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 8) != 0)) {
    iVar1 = FUN_0c6cee00();
    func_0x0c5963f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
    if (iVar1 != 0) {
      func_0x0c5963f0(iVar1,*(undefined4 *)(param_1 + 8));
    }
  }
  func_0x0c5972e8(*(undefined4 *)(param_1 + 4));
  if (*(int *)(param_1 + 8) != 0) {
    func_0x0c5972e8();
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x0c5972e8();
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar1 = func_0x0c595db0(**(undefined4 **)(param_1 + 0x14));
  if (iVar1 != 0) {
    func_0x0c596428(**(undefined4 **)(param_1 + 0x10));
    uVar2 = FUN_0c6ca1f8(*(undefined4 *)(param_1 + 4),iVar1);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc6d308,0x2cc6cf4c,0x2cdd1f78);
  return;
}


