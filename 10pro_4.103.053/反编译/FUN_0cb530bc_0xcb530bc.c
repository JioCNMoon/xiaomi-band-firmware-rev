// FUN_0cb530bc @ 0xcb530bc  (thumb)

undefined4 FUN_0cb530bc(short *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int *piVar7;
  undefined2 *puVar8;
  int *piVar9;
  int aiStack_30 [5];
  
  piVar7 = aiStack_30;
  iVar4 = (int)*param_1;
  iVar2 = (int)param_1[4];
  iVar5 = (int)param_1[8];
  aiStack_30[0] = iVar4 + iVar2 + iVar5 + 0x4000;
  aiStack_30[1] = ((iVar4 - iVar2) - iVar5) + 0x4000;
  aiStack_30[2] = ((iVar2 - iVar4) - iVar5) + 0x4000;
  aiStack_30[3] = ((iVar5 - iVar2) - iVar4) + 0x4000;
  puVar8 = (undefined2 *)(param_2 + -2);
  piVar9 = aiStack_30;
  do {
    iVar2 = *piVar9;
    if (iVar2 < 1) {
      iVar2 = 0;
    }
    else if (iVar2 < 0x10000) {
      iVar2 = FUN_0cb58104(iVar2 << 0xc);
    }
    else {
      iVar2 = 0x4000;
    }
    puVar8 = puVar8 + 1;
    *puVar8 = (short)iVar2;
    *piVar9 = iVar2;
    piVar9 = piVar9 + 1;
  } while (puVar8 != (undefined2 *)(param_2 + 6));
  iVar4 = 0;
  sVar3 = 0;
  iVar2 = 0;
  do {
    sVar1 = *(short *)(param_2 + iVar4 * 2);
    if (sVar3 < sVar1) {
      iVar2 = (int)(short)iVar4;
    }
    iVar4 = iVar4 + 1;
    if (sVar3 < sVar1) {
      sVar3 = sVar1;
    }
  } while (iVar4 != 4);
  switch(iVar2) {
  case 0:
    aiStack_30[0] = 1;
    aiStack_30[1] = (int)param_1[5] - (int)param_1[7];
    aiStack_30[2] = (int)param_1[6] - (int)param_1[2];
    aiStack_30[3] = (int)param_1[1] - (int)param_1[3];
    goto LAB_0cb5317c;
  case 1:
    aiStack_30[0] = (int)param_1[5] - (int)param_1[7];
    aiStack_30[1] = 1;
    aiStack_30[2] = (int)param_1[1] + (int)param_1[3];
    sVar3 = param_1[2];
    sVar1 = param_1[6];
    break;
  case 2:
    aiStack_30[0] = (int)param_1[6] - (int)param_1[2];
    aiStack_30[1] = (int)param_1[1] + (int)param_1[3];
    sVar3 = param_1[7];
    aiStack_30[2] = 1;
    sVar1 = param_1[5];
    break;
  case 3:
    aiStack_30[0] = (int)param_1[1] - (int)param_1[3];
    aiStack_30[1] = (int)param_1[6] + (int)param_1[2];
    aiStack_30[2] = (int)param_1[5] + (int)param_1[7];
    goto LAB_0cb53208;
  default:
    aiStack_30[0] = 1;
    aiStack_30[1] = 1;
    aiStack_30[2] = 1;
LAB_0cb53208:
    aiStack_30[3] = 1;
    goto LAB_0cb5317c;
  }
  aiStack_30[3] = (int)sVar1 + (int)sVar3;
LAB_0cb5317c:
  psVar6 = (short *)(param_2 + 2);
  do {
    piVar7 = piVar7 + 1;
    if (aiStack_30[0] < 0) {
      if (0 < *piVar7) {
LAB_0cb53190:
        *psVar6 = -*psVar6;
      }
    }
    else if (*piVar7 < 0) goto LAB_0cb53190;
    psVar6 = psVar6 + 1;
    if (psVar6 == (short *)(param_2 + 8)) {
      return 1;
    }
  } while( true );
}


