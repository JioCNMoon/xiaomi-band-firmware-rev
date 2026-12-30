// FUN_0c9e1adc @ 0xc9e1adc  (thumb)

void FUN_0c9e1adc(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb7a40,0x2ccb7488,0x2cdc04b4);
    return;
  }
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb7cc0,0x2ccb7488,0x2cdc04b4);
    return;
  }
  if ((param_3 == 0) && (param_3 = func_0x0ca00c88(param_2), param_3 == 0)) {
    FUN_0c130d20(3,0x2ccb7ce4,0x2ccb7488,0x2cdc04b4);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  uVar2 = iVar1 + 1 + param_3;
  if (((*(int *)(param_1 + 0x44) == 0) ||
      (*(int *)(param_1 + 0x44) + uVar2 <= *(uint *)(param_1 + 0x20))) &&
     (uVar2 <= *(uint *)(param_1 + 0x1c))) {
    if (iVar1 != 0) goto LAB_0c9e1b18;
    iVar1 = FUN_0c12a8bc(*(undefined4 *)(param_1 + 0x3c),*(uint *)(param_1 + 0x1c),0x2ccb7d08,0x201405f8);
    if (0 < iVar1) goto LAB_0c9e1b58;
LAB_0c9e1b82:
    FUN_0c130d20(3,0x2ccb7670,0x2ccb7488,0x2cdc044c,iVar1);
  }
  else {
    iVar1 = FUN_0c9e1370(param_1,iVar1,0,*(undefined4 *)(param_1 + 0x10));
    if ((iVar1 != -1) || (iVar1 = FUN_0c9e11e0(param_1), iVar1 != -1)) {
      FUN_0c9e12a8(param_1,0);
    }
    iVar1 = FUN_0c12a8bc(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x1c),0x2ccb7d08,0x201405f8
              );
    if (iVar1 < 1) goto LAB_0c9e1b82;
LAB_0c9e1b58:
    *(int *)(param_1 + 0x40) = iVar1;
  }
  FUN_0c9e0fa0(param_1);
  iVar1 = *(int *)(param_1 + 0x40);
LAB_0c9e1b18:
  FUN_0c12a8bc(*(int *)(param_1 + 0x3c) + iVar1,param_3 + 1,0x2cb417c4,param_2);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + param_3;
  return;
}


