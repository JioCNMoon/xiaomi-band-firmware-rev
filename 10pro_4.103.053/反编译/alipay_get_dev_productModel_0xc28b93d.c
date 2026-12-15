// alipay_get_dev_productModel @ 0xc28b93d  (thumb)

int alipay_get_dev_productModel(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return -2;
  }
  if (*(int *)(param_1 + 0x10) == 0x1c4f) {
    if ((param_1 == 0) || (*(int *)(param_1 + 0x10) != 0x1c4f)) {
      iVar2 = -2;
    }
    else {
      if (*(int *)(param_1 + 0x1c) != 0) {
        func_0x0c28eba4(param_1 + 0x6c);
        func_0x0ca57f88(*(undefined4 *)(param_1 + 0x28));
        func_0x0ca57f88(*(undefined4 *)(param_1 + 0x24));
      }
      iVar2 = *(int *)(param_1 + 100);
      if (iVar2 != -5) {
        iVar2 = 0;
      }
      func_0x0c28bfb8(param_1,0);
      func_0x0ca57f88(*(undefined4 *)(param_1 + 0x18));
      iVar1 = func_0x0ca2661c(*(undefined4 *)(param_1 + 0x14));
      func_0x0ca57f88(param_1);
      if (iVar1 != 0) {
        iVar2 = -1;
      }
    }
    return iVar2;
  }
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) != 0x79b1)) {
    return -2;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    iVar2 = func_0x0c28c7b8(param_1,0,*(undefined4 *)(param_1 + 0x58),
                            *(undefined4 *)(param_1 + 0x5c));
    if (iVar2 == -1) {
      iVar2 = *(int *)(param_1 + 100);
      goto LAB_0c28c962;
    }
  }
  iVar2 = 0;
LAB_0c28c962:
  iVar1 = func_0x0c28c698(param_1,4);
  if (iVar1 == -1) {
    iVar2 = *(int *)(param_1 + 100);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      func_0x0c28b6d0(param_1 + 0x6c);
      func_0x0ca57f88(*(undefined4 *)(param_1 + 0x28));
    }
    func_0x0ca57f88(*(undefined4 *)(param_1 + 0x24));
  }
  func_0x0c28bfb8(param_1,0);
  func_0x0ca57f88(*(undefined4 *)(param_1 + 0x18));
  iVar1 = func_0x0ca2661c(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != -1) {
    iVar1 = iVar2;
  }
  func_0x0ca57f88(param_1);
  return iVar1;
}


