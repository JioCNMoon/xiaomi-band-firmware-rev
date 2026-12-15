// FUN_0c3f2de4 @ 0xc3f2de4  (thumb)

void FUN_0c3f2de4(int param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piStack_2c;
  undefined4 uStack_28;
  int **ppiStack_24;
  int iStack_20;
  int iStack_4;
  
  iVar4 = *param_3;
  iVar5 = *(int *)(param_2 + 0x40);
  iStack_20 = param_4;
  if (iVar4 << 0x1f < 0) {
    uVar1 = (uint)*(byte *)(param_3 + 1);
    iVar3 = *(int *)(iVar5 + 0x60);
    if (uVar1 == 1) {
      iVar2 = iVar3 * param_3[2] + 0x32;
      uVar1 = (uint)((ulonglong)((longlong)iVar2 * 0x51eb851f) >> 0x20);
      *(int *)(param_1 + 0x10) = iVar2 / 100;
      if (*(char *)(param_4 + 4) != '\x01') goto LAB_0c3f2e14;
LAB_0c3f2f5a:
      iVar3 = *(int *)(param_4 + 8) * iVar3 + 0x32;
      uVar1 = iVar3 * 0x51eb851f;
      iVar3 = iVar3 / 100;
    }
    else {
      *(int *)(param_1 + 0x10) = param_3[2];
      if (*(char *)(param_4 + 4) == '\x01') goto LAB_0c3f2f5a;
LAB_0c3f2e14:
      iVar3 = *(int *)(param_4 + 8);
    }
    *(int *)(param_1 + 0x14) = iVar3;
    *(undefined **)(param_1 + 4) = &UNK_0c3eb7bd;
    FUN_0c3f2d4c(param_1,uVar1);
  }
  if (-1 < iVar4 << 0x1e) goto LAB_0c3f2e50;
  uVar1 = (uint)*(byte *)(param_3 + 3);
  iVar5 = *(int *)(iVar5 + 100);
  if (uVar1 == 1) {
    iVar3 = iVar5 * param_3[4] + 0x32;
    uVar1 = (uint)((ulonglong)((longlong)iVar3 * 0x51eb851f) >> 0x20);
    *(int *)(param_1 + 0x10) = iVar3 / 100;
    if (*(char *)(param_4 + 0xc) != '\x01') goto LAB_0c3f2e40;
LAB_0c3f2f24:
    iVar5 = *(int *)(param_4 + 0x10) * iVar5 + 0x32;
    uVar1 = iVar5 * 0x51eb851f;
    iVar5 = iVar5 / 100;
  }
  else {
    *(int *)(param_1 + 0x10) = param_3[4];
    if (*(char *)(param_4 + 0xc) == '\x01') goto LAB_0c3f2f24;
LAB_0c3f2e40:
    iVar5 = *(int *)(param_4 + 0x10);
  }
  *(int *)(param_1 + 0x14) = iVar5;
  *(undefined **)(param_1 + 4) = &UNK_0c3eb7a1;
  FUN_0c3f2d4c(param_1,uVar1);
LAB_0c3f2e50:
  if (iVar4 << 0x1d < 0) {
    uVar6 = FPToFixed(param_3[5],0x20,0x20,8,0,3);
    *(undefined4 *)(param_1 + 0x10) = uVar6;
    uVar6 = FPToFixed(*(undefined4 *)(param_4 + 0x14),0x20,0x20,8,0,3);
    *(undefined4 *)(param_1 + 0x14) = uVar6;
    *(undefined **)(param_1 + 4) = &UNK_0c3ebab1;
    FUN_0c3f2d4c(param_1);
  }
  if (iVar4 << 0x1c < 0) {
    uVar6 = FPToFixed(param_3[6],0x20,0x20,8,0,3);
    *(undefined4 *)(param_1 + 0x10) = uVar6;
    uVar6 = FPToFixed(*(undefined4 *)(param_4 + 0x18),0x20,0x20,8,0,3);
    *(undefined4 *)(param_1 + 0x14) = uVar6;
    *(undefined **)(param_1 + 4) = &UNK_0c3eb785;
    FUN_0c3f2d4c(param_1);
  }
  if (iVar4 << 0x1b < 0) {
    uVar6 = FPToFixed(param_3[7],0x20,0x20,8,0,3);
    *(undefined4 *)(param_1 + 0x10) = uVar6;
    uVar6 = FPToFixed(*(undefined4 *)(param_4 + 0x1c),0x20,0x20,8,0,3);
    *(undefined4 *)(param_1 + 0x14) = uVar6;
    *(undefined **)(param_1 + 4) = &UNK_0c3eb769;
    FUN_0c3f2d4c(param_1);
  }
  if (iVar4 << 0x1a < 0) {
    *(int *)(param_1 + 0x10) = (int)((float)param_3[8] * 10.0);
    *(int *)(param_1 + 0x14) = (int)(*(float *)(param_4 + 0x20) * 10.0);
    *(undefined **)(param_1 + 4) = &UNK_0c3eb74d;
    FUN_0c3f2d4c(param_1);
  }
  if (iVar4 << 0x19 < 0) {
    FUN_0c45f594(1,0x2cc1ba58,0x2cc1ba34);
  }
  if (iVar4 << 0x18 < 0) {
    iStack_4 = iStack_20;
    if (iRam200d7038 < 2) {
      piStack_2c = &iStack_4;
      ppiStack_24 = &piStack_2c;
      uStack_28 = 0x2cc1ba70;
      FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1ba58,&uStack_28);
    }
    return;
  }
  return;
}


