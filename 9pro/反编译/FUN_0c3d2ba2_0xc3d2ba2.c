//  @ 0xc3d2ba2  (thumb)

void FUN_0c3d2ba2(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0x24); uVar1 = uVar1 + 1) {
      if (*(int *)(*(int *)(param_1 + 0x20) + uVar1 * 4) != 0) {
        func_0x0c070790();
        *(undefined4 *)(*(int *)(param_1 + 0x20) + uVar1 * 4) = 0;
      }
    }
    for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0x2c); uVar1 = uVar1 + 1) {
      iVar2 = uVar1 * 0x10;
      if (*(int *)(*(int *)(param_1 + 0x28) + iVar2) != 0) {
        func_0x0c070790();
        *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar2) = 0;
      }
      if (*(int *)(*(int *)(param_1 + 0x28) + iVar2 + 4) != 0) {
        func_0x0c070790();
        *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar2 + 4) = 0;
      }
      if (*(int *)(*(int *)(param_1 + 0x28) + iVar2 + 8) != 0) {
        func_0x0c070790();
        *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar2 + 8) = 0;
      }
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      func_0x0c070790();
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      func_0x0c070790();
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 100) != 0) {
      func_0x0c070790();
      *(undefined4 *)(param_1 + 100) = 0;
    }
    if (*(int *)(param_1 + 0x6c) != 0) {
      func_0x0c070790();
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    FUN_0c3d1904(*(undefined4 *)(param_1 + 0x74));
    if (*(int *)(param_1 + 0x74) != 0) {
      func_0x0c070790();
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    func_0x0c070790(param_1);
  }
  return;
}


