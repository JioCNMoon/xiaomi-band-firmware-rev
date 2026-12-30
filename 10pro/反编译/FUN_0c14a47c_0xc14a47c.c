// FUN_0c14a47c @ 0xc14a47c  (thumb)

undefined4 FUN_0c14a47c(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  uint uVar7;
  undefined4 uVar6;
  
  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) || (param_3 == 0)) {
    return 0xffffffea;
  }
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c145eb4();
  if (param_2[6] != 0) {
    param_2[6] = 0;
    J03n(param_2);
    iVar3 = *param_2;
    if (iVar3 == 0) {
      if ((int *)param_1[1] != param_2) goto LAB_0c14a4d6;
      puVar4 = (undefined4 *)param_2[1];
      if (puVar4 == (undefined4 *)0x0) {
        *param_1 = 0;
      }
      else {
        *puVar4 = 0;
      }
      param_1[1] = (int)puVar4;
    }
    else {
      piVar2 = (int *)param_2[1];
      if (piVar2 == (int *)0x0) {
        *param_1 = iVar3;
      }
      else {
        *piVar2 = iVar3;
      }
      *(int **)(iVar3 + 4) = piVar2;
    }
    *param_2 = 0;
    param_2[1] = 0;
  }
LAB_0c14a4d6:
  if (*(byte *)((int)param_1 + 0x21) != 0) {
    uVar7 = 0;
    piVar2 = param_1;
    do {
      uVar7 = uVar7 + 1;
      if ((param_2 == (int *)piVar2[0xb]) && (0 < (short)piVar2[0xf])) goto LAB_0c14a500;
      piVar2 = piVar2 + 6;
    } while (*(byte *)((int)param_1 + 0x21) != uVar7);
  }
  param_2[6] = param_3;
  param_2[7] = param_4;
  param_2[8] = (int)param_1;
  if (param_5 == 0 && param_6 == 0) {
    *param_2 = 0;
    puVar4 = (undefined4 *)param_1[1];
    param_2[1] = (int)puVar4;
    if (*param_1 == 0) {
      *param_1 = (int)param_2;
    }
    else {
      *puVar4 = param_2;
    }
    param_1[1] = (int)param_2;
    if (0 < (short)param_1[9]) {
      *(short *)(param_1 + 9) = (short)param_1[9] + -1;
      FUN_0c1470d0(param_1 + 2);
    }
  }
  else {
    FUN_0c14a18c(param_2,&UNK_0c20a431,param_5,param_6,&UNK_0c20a431,param_2);
  }
LAB_0c14a500:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  FUN_0c145ee8();
  return 0;
}


