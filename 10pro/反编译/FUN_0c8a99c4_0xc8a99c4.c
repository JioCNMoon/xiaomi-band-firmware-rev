// FUN_0c8a99c4 @ 0xc8a99c4  (thumb)

void FUN_0c8a99c4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  
  piStack_20 = &iStack_30;
  iStack_30 = 0x2cdb2b44;
  uStack_2c = param_2;
  uStack_28 = param_3;
  piVar1 = &iStack_30;
  if (*(char *)(param_1 + 0x250) == '\0') {
    FUN_0c7a0580(&UNK_0c969409,param_1);
    *(undefined1 *)(param_1 + 0x250) = 1;
    piVar1 = piStack_20;
  }
  piStack_20 = piVar1;
  if (param_4 == 0) {
    piVar1 = (int *)FUN_0c689664(0x20);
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
    iVar2 = *(int *)(param_1 + 0x254);
    *piVar1 = iVar2;
    piVar1[1] = param_1 + 0x254;
    *(int **)(iVar2 + 4) = piVar1;
    *(int **)(param_1 + 0x254) = piVar1;
    *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
    if (piStack_20 != &iStack_30) goto LAB_0c8a9a74;
  }
  else {
    piVar1 = (int *)FUN_0c689664(0x20);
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
    iVar2 = *(int *)(param_1 + 0x260);
    *piVar1 = iVar2;
    piVar1[1] = param_1 + 0x260;
    *(int **)(iVar2 + 4) = piVar1;
    *(int **)(param_1 + 0x260) = piVar1;
    *(int *)(param_1 + 0x268) = *(int *)(param_1 + 0x268) + 1;
    if (piStack_20 != &iStack_30) {
LAB_0c8a9a74:
      if (piStack_20 != (int *)0x0) {
        (**(code **)(*piStack_20 + 0x14))();
      }
      return;
    }
  }
  (**(code **)(iStack_30 + 0x10))(&iStack_30);
  return;
}


