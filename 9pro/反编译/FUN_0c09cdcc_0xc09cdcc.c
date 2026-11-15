//  @ 0xc09cdcc  (thumb)

int FUN_0c09cdcc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return -2;
  }
  if (*(int *)(param_1 + 0x10) == 0x1c4f) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0c09b22c(param_1 + 0x6c);
      func_0x0c070790(*(undefined4 *)(param_1 + 0x28));
      func_0x0c070790(*(undefined4 *)(param_1 + 0x24));
    }
    iVar2 = *(int *)(param_1 + 100);
    if (iVar2 != -5) {
      iVar2 = 0;
    }
    FUN_0c099744(param_1,0);
    func_0x0c070790(*(undefined4 *)(param_1 + 0x18));
    iVar1 = func_0x0c2fdba4(*(undefined4 *)(param_1 + 0x14));
    func_0x0c070790(param_1);
    if (iVar1 != 0) {
      return -1;
    }
    return iVar2;
  }
  if (*(int *)(param_1 + 0x10) != 0x79b1) {
    return -2;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    iVar2 = FUN_0c09cc6c(param_1,param_2,*(undefined4 *)(param_1 + 0x58),
                         *(undefined4 *)(param_1 + 0x5c),param_4);
    if (iVar2 == -1) {
      iVar2 = *(int *)(param_1 + 100);
      goto LAB_0c09ce36;
    }
  }
  iVar2 = 0;
LAB_0c09ce36:
  iVar1 = FUN_0c09c228(param_1,4);
  if (iVar1 == -1) {
    iVar2 = *(int *)(param_1 + 100);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      func_0x0c4770c0(param_1 + 0x6c);
      func_0x0c070790(*(undefined4 *)(param_1 + 0x28));
    }
    func_0x0c070790(*(undefined4 *)(param_1 + 0x24));
  }
  FUN_0c099744(param_1,0);
  func_0x0c070790(*(undefined4 *)(param_1 + 0x18));
  iVar1 = func_0x0c2fdba4(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 == -1) {
    iVar2 = -1;
  }
  func_0x0c070790(param_1);
  return iVar2;
}


