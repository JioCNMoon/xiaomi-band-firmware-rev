//  @ 0xc3d2c8c  (thumb)

void FUN_0c3d2c8c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xa4) != 0) {
      func_0x0c070790();
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      func_0x0c070790();
      *(undefined4 *)(param_1 + 0xac) = 0;
    }
    if (*(int *)(param_1 + 0x9c) != 0) {
      func_0x0c070790();
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    if (*(int *)(param_1 + 0xc0) != 0) {
      FUN_0c3d2ba2();
    }
    iVar3 = *(int *)(param_1 + 0xb4);
    if (iVar3 != 0) {
      iVar4 = *(int *)(param_1 + 0xb0);
      iVar2 = iVar3;
      for (iVar1 = 0; iVar1 < iVar4; iVar1 = iVar1 + 1) {
        if (*(int *)(iVar2 + 4) != 0) {
          func_0x0c070790();
          *(undefined4 *)(iVar2 + 4) = 0;
        }
        iVar2 = iVar2 + 8;
      }
      func_0x0c070790(iVar3);
    }
    func_0x0c070790(param_1);
  }
  return;
}


