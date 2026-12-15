// FUN_0c8a1e80 @ 0xc8a1e80  (thumb)

int FUN_0c8a1e80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c596660(0x70);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc614e4,0x2ccc2e70,0x2cdfb194);
    return 0;
  }
  func_0x0c595e30(iVar1,param_1,0x70);
  if (*(int *)(iVar1 + 0x30) == 0 && *(int *)(iVar1 + 0x34) == 0) {
    FUN_0ca4f97c(&uStack_28,0);
    *(undefined4 *)(iVar1 + 0x30) = uStack_28;
    *(undefined4 *)(iVar1 + 0x34) = uStack_24;
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_0c8a1f0e;
LAB_0c8a1eaa:
    iVar4 = *(int *)(iVar1 + 0x24);
    iVar3 = iVar4;
    if (iVar4 != 0) {
      iVar2 = func_0x0c5975d8(iVar4);
      iVar3 = func_0x0c596660(iVar2 + 1);
      if (iVar3 != 0) {
        func_0x0c595e30(iVar3,iVar4,iVar2 + 1);
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x24) != 0) goto LAB_0c8a1eaa;
LAB_0c8a1f0e:
    iVar4 = func_0x0c5975d8(0x2cc7509c);
    iVar3 = func_0x0c596660(iVar4 + 1);
    if (iVar3 != 0) {
      func_0x0c595e30(iVar3,0x2cc7509c,iVar4 + 1);
      iVar4 = *(int *)(iVar1 + 0x20);
      *(int *)(iVar1 + 0x24) = iVar3;
      goto joined_r0x0c8a1f30;
    }
  }
  iVar4 = *(int *)(iVar1 + 0x20);
  *(int *)(iVar1 + 0x24) = iVar3;
joined_r0x0c8a1f30:
  if (iVar4 == 0) {
    iVar4 = func_0x0c5975d8(0x2cc75074);
    iVar3 = func_0x0c596660(iVar4 + 1);
    if (iVar3 != 0) {
      func_0x0c595e30(iVar3,0x2cc75074,iVar4 + 1);
    }
  }
  else {
    iVar2 = func_0x0c5975d8(iVar4);
    iVar3 = func_0x0c596660(iVar2 + 1);
    if (iVar3 != 0) {
      func_0x0c595e30(iVar3,iVar4,iVar2 + 1);
    }
  }
  *(int *)(iVar1 + 0x20) = iVar3;
  return iVar1;
}


