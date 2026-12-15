// FUN_0c4d6978 @ 0xc4d6978  (thumb)

int * FUN_0c4d6978(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int in_stack_ffffffc0;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar5 = param_1[0x10];
  if (iVar5 == 0) {
    return (int *)0x0;
  }
  piVar3 = (int *)param_1[0x11];
  if (piVar3 == (int *)0x0) {
    uVar6 = FUN_0ca47fd4();
    piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
    piVar3 = (int *)uVar6;
    if ((piVar2[0x10] == 0) || (iVar5 = (**(code **)(*piVar2 + 0x18))(piVar2), iVar5 != 0)) {
      piVar3[1] = 0;
      piVar3[2] = 0;
      piVar3[6] = -1;
      piVar3[7] = -1;
      piVar3[3] = 0;
      piVar3[4] = 0;
      *piVar3 = 0;
      piVar3[5] = 0;
    }
    else {
      iVar5 = FUN_0ca47358(piVar2[0x10],iStack_30,0);
      if (iVar5 == 0) {
        piVar2[0x12] = param_3;
        piVar2[0x13] = param_4;
        piVar2[0x14] = in_stack_ffffffc0;
        piVar2[0x15] = iStack_3c;
        piVar2[0x16] = iStack_38;
        piVar2[0x17] = iStack_34;
        *piVar3 = param_3;
        piVar3[1] = param_4;
        piVar3[2] = in_stack_ffffffc0;
        piVar3[3] = iStack_3c;
        piVar3[4] = iStack_38;
        piVar3[5] = iStack_34;
        piVar3[6] = iStack_30;
        piVar3[7] = iStack_2c;
      }
      else {
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar3[2] = 0;
        piVar3[3] = 0;
        piVar3[4] = 0;
        piVar3[5] = 0;
        piVar3[6] = -1;
        piVar3[7] = -1;
      }
    }
    return piVar3;
  }
  if (param_1[0x1f] << 0x1b < 0) {
    if (param_1[6] != param_1[5]) {
      iVar5 = (**(code **)(*param_1 + 0x34))(param_1,0xffffffff);
      if (iVar5 == -1) {
        return (int *)0xffffffff;
      }
      piVar3 = (int *)param_1[0x11];
    }
    while( true ) {
      iVar5 = (**(code **)(*piVar3 + 0x14))
                        (piVar3,param_1 + 0x12,param_1[8],param_1[0xd] + param_1[8],&iStack_38);
      iVar4 = iStack_38 - param_1[8];
      iVar1 = FUN_0ca47704(param_1[8],1,iVar4,param_1[0x10]);
      if (iVar1 != iVar4) {
        return (int *)0xffffffff;
      }
      if (iVar5 != 1) break;
      piVar3 = (int *)param_1[0x11];
    }
    if (iVar5 == 2) {
      return (int *)0xffffffff;
    }
    iVar5 = FUN_0ca47870(param_1[0x10]);
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    return (int *)-iVar5;
  }
  if (-1 < param_1[0x1f] << 0x1c) {
    return (int *)0x0;
  }
  iStack_38 = param_1[0x18];
  iStack_34 = param_1[0x19];
  iStack_30 = param_1[0x1a];
  iStack_2c = param_1[0x1b];
  iStack_28 = param_1[0x1c];
  iStack_24 = param_1[0x1d];
  if (*(char *)((int)param_1 + 0x82) == '\0') {
    iVar5 = (**(code **)(*piVar3 + 0x18))(piVar3);
    iVar1 = param_1[10] - param_1[9];
    if (iVar5 < 1) {
      if (param_1[4] != param_1[3]) {
        iVar5 = (**(code **)(*(int *)param_1[0x11] + 0x20))
                          ((int *)param_1[0x11],&iStack_38,param_1[8],param_1[9],
                           param_1[3] - param_1[2]);
        iVar5 = FUN_0ca47358(param_1[0x10],-(((param_1[9] - param_1[8]) - iVar5) + iVar1),1);
        if (iVar5 != 0) {
          return (int *)0xffffffff;
        }
        param_1[0x12] = iStack_38;
        param_1[0x13] = iStack_34;
        param_1[0x14] = iStack_30;
        param_1[0x15] = iStack_2c;
        param_1[0x16] = iStack_28;
        param_1[0x17] = iStack_24;
        goto LAB_0c4d6a46;
      }
      iVar5 = param_1[0x10];
    }
    else {
      iVar1 = iVar5 * (param_1[4] - param_1[3]) + iVar1;
      iVar5 = param_1[0x10];
    }
  }
  else {
    iVar1 = param_1[4] - param_1[3];
  }
  iVar5 = FUN_0ca47358(iVar5,-iVar1,1);
  if (iVar5 != 0) {
    return (int *)0xffffffff;
  }
LAB_0c4d6a46:
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[9] = param_1[8];
  param_1[10] = param_1[8];
  param_1[4] = 0;
  param_1[0x1f] = 0;
  return (int *)0x0;
}


