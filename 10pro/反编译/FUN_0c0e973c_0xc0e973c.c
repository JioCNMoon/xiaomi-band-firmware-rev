// FUN_0c0e973c @ 0xc0e973c  (thumb)

int FUN_0c0e973c(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  piVar6 = (int *)param_1[5];
  piVar5 = *(int **)(param_1[4] + 0x18);
  piVar7 = piVar5 + 0x16;
  iVar8 = *piVar5;
  FUN_0c126a80(piVar7);
  pcVar2 = *(code **)(*(int *)(iVar8 + 0xc) + 4);
  if (pcVar2 == (code *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*pcVar2)(iVar8,param_1);
    if (iVar1 < 0) {
      FUN_0c126ba0(piVar7);
      return iVar1;
    }
  }
  iVar3 = *param_1;
  if (-1 < iVar3 << 0x16) {
    if (iVar3 << 0x1f < 0) {
      iVar3 = piVar5[6];
      piVar5[6] = iVar3 + -1;
      if ((iVar3 + -1 == 0) &&
         (pcVar2 = *(code **)(*(int *)(iVar8 + 0xc) + 8), pcVar2 != (code *)0x0)) {
        (*pcVar2)(iVar8,param_1);
      }
      iVar3 = *param_1;
    }
    if (iVar3 << 0x1e < 0) {
      piVar5[7] = piVar5[7] + -1;
    }
  }
  iVar8 = *piVar6;
  *(int *)piVar6[1] = iVar8;
  *(int *)(iVar8 + 4) = piVar6[1];
  *piVar6 = 0;
  piVar6[1] = 0;
  FUN_0c0e93bc(param_1,piVar5,piVar6,0xffffffff);
  FUN_0c0e9250(param_1,piVar5,piVar6,0xffffffff);
  FUN_0c14690c(piVar6 + 6);
  for (piVar4 = (int *)piVar5[0x1c]; piVar4 != piVar5 + 0x1b; piVar4 = (int *)piVar4[1]) {
    while ((int)((uint)*(byte *)(piVar4 + 3) << 0x1f) < 0) {
      *(undefined1 *)((int)piVar4 + 0xd) = 1;
      FUN_0c110b44(piVar4 + 2,1,2);
      piVar4 = (int *)piVar4[1];
      if (piVar4 == piVar5 + 0x1b) goto LAB_0c0e97d0;
    }
  }
LAB_0c0e97d0:
  FUN_0c126ba0(piVar7);
  aod_alarm_cb(piVar6);
  return iVar1;
}


