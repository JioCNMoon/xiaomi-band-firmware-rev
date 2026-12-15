// FUN_0c41bb7c @ 0xc41bb7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41bb7c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  
  piStack_20 = &iStack_30;
  iStack_30 = 0x2cdac02c;
  uStack_2c = param_2;
  uStack_28 = param_3;
  piVar1 = &iStack_30;
  if (*(char *)(param_1 + 0x1fc) == '\0') {
    FUN_0c390cdc(_FUN_0c41bc78,param_1);
    *(undefined1 *)(param_1 + 0x1fc) = 1;
    piVar1 = piStack_20;
  }
  piStack_20 = piVar1;
  if (param_4 == 0) {
    piVar1 = (int *)FUN_0c9c1e5c(0x20);
    *piVar1 = 0;
    if (piStack_20 == (int *)0x0) {
      piVar1[6] = 0;
    }
    else if (piStack_20 == &iStack_30) {
      piVar1[6] = (int)(piVar1 + 2);
      (**(code **)(iStack_30 + 0xc))(&iStack_30);
    }
    else {
      iVar2 = (**(code **)(*piStack_20 + 8))(piStack_20);
      piVar1[6] = iVar2;
    }
    iVar2 = *(int *)(param_1 + 0x200);
    *piVar1 = iVar2;
    piVar1[1] = param_1 + 0x200;
    *(int **)(iVar2 + 4) = piVar1;
    *(int **)(param_1 + 0x200) = piVar1;
    *(int *)(param_1 + 0x208) = *(int *)(param_1 + 0x208) + 1;
    if (piStack_20 != &iStack_30) goto LAB_0c41bc2c;
  }
  else {
    piVar1 = (int *)FUN_0c9c1e5c(0x20);
    *piVar1 = 0;
    if (piStack_20 == (int *)0x0) {
      piVar1[6] = 0;
    }
    else if (piStack_20 == &iStack_30) {
      piVar1[6] = (int)(piVar1 + 2);
      (**(code **)(iStack_30 + 0xc))(&iStack_30);
    }
    else {
      iVar2 = (**(code **)(*piStack_20 + 8))(piStack_20);
      piVar1[6] = iVar2;
    }
    iVar2 = *(int *)(param_1 + 0x20c);
    *piVar1 = iVar2;
    piVar1[1] = param_1 + 0x20c;
    *(int **)(iVar2 + 4) = piVar1;
    *(int **)(param_1 + 0x20c) = piVar1;
    *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + 1;
    if (piStack_20 != &iStack_30) {
LAB_0c41bc2c:
      if (piStack_20 != (int *)0x0) {
        (**(code **)(*piStack_20 + 0x14))();
      }
      return;
    }
  }
  (**(code **)(iStack_30 + 0x10))(&iStack_30);
  return;
}


