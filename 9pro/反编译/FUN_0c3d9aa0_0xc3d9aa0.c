//  @ 0xc3d9aa0  (thumb)

void FUN_0c3d9aa0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    uVar1 = func_0x0c0e10b8();
    iVar2 = *(int *)(param_1 + 0x4c);
    if (iVar2 != 0) {
      func_0x0c3d1bfc();
      iVar2 = func_0x0c1d967e(uVar1);
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      func_0x0c3dbf10();
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_0c3d4194();
    }
    func_0x0c070790(param_1);
    uVar1 = func_0x0c1d967e(uVar1);
    func_0x0c06b0e8(6,0x2c752ea9,0x2c6c58e6,0x2c754046,uVar1,iVar2);
  }
  return;
}


