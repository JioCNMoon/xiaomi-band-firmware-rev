// FUN_0c2d1ea0 @ 0xc2d1ea0  (thumb)

void FUN_0c2d1ea0(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x458) != -0x2152d453) &&
       (((*(int *)(param_1 + 0x44) == 0 || ((**(code **)(iRam20103a98 + 0x10))(), uRam20103aa0 < 2))
        || (*(int *)(param_1 + 0x458) != -0x2152d453)))) {
      *(undefined4 *)(param_1 + 0x458) = 0xdead2bad;
      iVar2 = *(int *)(param_1 + 0x48);
      FUN_0c2d1b74(param_1);
      if (*(int *)(param_1 + 0x44) != 0) {
        (**(code **)(iRam20103a98 + 0x18))();
        if ((*(int *)(param_1 + 0x44) != 0) && (*(code **)(iRam20103a98 + 0xc) != (code *)0x0)) {
          (**(code **)(iRam20103a98 + 0xc))();
        }
      }
      if (*(int *)(iVar2 + 100) != 0) {
        (**(code **)(iRam20103a98 + 0x10))();
      }
      if ((uRam20103aa0 < 2) || (*(int *)(iVar2 + 0x78) == -0x78b4329)) {
        iVar1 = *(int *)(iVar2 + 0x68);
        bVar3 = param_1 == iVar1;
        if (bVar3) {
          iVar1 = *(int *)(param_1 + 0x450);
        }
        if (bVar3) {
          *(int *)(iVar2 + 0x68) = iVar1;
        }
        if (*(int *)(param_1 + 0x454) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x454) + 0x450) = *(undefined4 *)(param_1 + 0x450);
        }
        if (*(int *)(param_1 + 0x450) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x450) + 0x454) = *(undefined4 *)(param_1 + 0x454);
        }
        *(int *)(iVar2 + 0x6c) = *(int *)(iVar2 + 0x6c) + -1;
        FUN_0c2d1c10(iVar2,param_1);
        if (*(int *)(iVar2 + 100) != 0) {
          (**(code **)(iRam20103a98 + 0x18))();
        }
      }
    }
    return;
  }
  return;
}


