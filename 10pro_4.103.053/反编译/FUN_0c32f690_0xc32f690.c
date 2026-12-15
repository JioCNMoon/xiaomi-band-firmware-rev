// FUN_0c32f690 @ 0xc32f690  (thumb)

undefined4 FUN_0c32f690(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if ((*param_1 == 0) || (param_1[6] == 0)) {
    uVar1 = *(uint *)(param_2 + -4);
    if (uVar1 >> 0x10 != 0xdead) {
      return 0xffffffe8;
    }
  }
  else {
    (**(code **)(*param_1 + 0x10))();
    uVar1 = *(uint *)(param_2 + -4);
    if (uVar1 >> 0x10 != 0xdead) {
      uVar3 = 0xffffffe8;
      goto LAB_0c32f6d0;
    }
  }
  if ((uVar1 & 0xffff) == 0xffff) {
    if (param_1[3] != 0) {
      iVar2 = param_1[2];
      bVar4 = param_2 + -0xc == iVar2;
      if (bVar4) {
        iVar2 = *(int *)(param_2 + -0xc);
      }
      if (bVar4) {
        param_1[2] = iVar2;
      }
      if (*(undefined4 **)(param_2 + -8) != (undefined4 *)0x0) {
        **(undefined4 **)(param_2 + -8) = *(undefined4 *)(param_2 + -0xc);
      }
      if (*(int *)(param_2 + -0xc) != 0) {
        *(undefined4 *)(*(int *)(param_2 + -0xc) + 4) = *(undefined4 *)(param_2 + -8);
      }
      param_1[3] = param_1[3] + -1;
      (**(code **)(param_1[1] + 8))();
    }
  }
  else {
    *(int *)(param_2 + -4) = param_1[(uVar1 & 0xf) + 8];
    param_1[(uVar1 & 0xf) + 8] = param_2 + -4;
  }
  uVar3 = 0;
LAB_0c32f6d0:
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x18))();
  }
  return uVar3;
}


