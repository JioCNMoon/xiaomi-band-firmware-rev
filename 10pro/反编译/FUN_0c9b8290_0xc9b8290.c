// FUN_0c9b8290 @ 0xc9b8290  (thumb)

int FUN_0c9b8290(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  iVar7 = *(int *)(param_2 + 8);
  bVar1 = *(byte *)(param_2 + 0x10);
  if ((char)param_3[2] != '\x03') {
    if ((uint)param_3[3] <= (uint)bVar1) {
      FUN_0c130d20(3,0x2ccae780,0x2cb8991c,0x2cdbc810);
      return -1;
    }
    if ((char)param_3[2] != '\x04') {
      return 0;
    }
  }
  iVar6 = *(int *)(param_4 + 100);
  if (iVar6 == 0) {
    iVar3 = 0x10;
    iVar6 = 1;
  }
  else {
    iVar8 = 0;
    iVar3 = *(int *)(param_4 + 0x68);
    do {
      piVar5 = (int *)(iVar3 + 8);
      iVar8 = iVar8 + 1;
      iVar3 = iVar3 + 0x10;
      if (*piVar5 == iVar7) {
        return 0;
      }
    } while (iVar6 != iVar8);
    iVar6 = iVar6 + 1;
    iVar3 = iVar6 * 0x10;
  }
  *(int *)(param_4 + 100) = iVar6;
  iVar6 = power_event_report_callback(*(int *)(param_4 + 0x68),iVar3);
  if (iVar6 == 0) {
    FUN_0c130d20(3,0x2ccaeb18,0x2cb8991c,0x2cdbc810,iVar3);
    *(int *)(param_4 + 100) = *(int *)(param_4 + 100) + -1;
    return -1;
  }
  *(int *)(param_4 + 0x68) = iVar6;
  iVar3 = *(int *)(param_4 + 100) + 0xfffffff;
  bVar10 = (char)param_3[2] == '\x04';
  iVar8 = iVar6 + iVar3 * 0x10;
  if (bVar10) {
    iVar4 = 0;
    uVar9 = *(uint *)(param_3[4] + (uint)bVar1 * 4);
  }
  else {
    uVar9 = (uint)*(ushort *)(param_3 + 3);
    iVar4 = param_3[4];
  }
  *(bool *)(iVar6 + iVar3 * 0x10) = !bVar10;
  *(int *)(iVar8 + 8) = iVar7;
  *(uint *)(iVar8 + 0xc) = uVar9;
  *(int *)(iVar8 + 4) = iVar4;
  if ((((int *)param_3[7] == (int *)0x0) || (iVar7 = *(int *)param_3[7], iVar7 == 0)) ||
     ((char)param_3[2] != '\x04')) {
    return 0;
  }
  iVar6 = *(int *)(param_4 + 0x68);
  if (iVar6 == 0) {
    FUN_0c130d20(6,0x2ccaeb4c,0x2cb8991c,0x2cdbc7e8);
  }
  else {
    iVar3 = 0;
    if (*(int *)(param_4 + 100) != 0) {
      while (iVar3 = iVar3 + 1, *param_3 != *(int *)(iVar6 + 8)) {
        iVar6 = iVar6 + 0x10;
        if (*(int *)(param_4 + 100) == iVar3) goto LAB_0c9b8432;
      }
      if (*(int *)(iVar6 + 0xc) < 0) goto LAB_0c9b8432;
      if ((param_3[3] == 0) || (param_3[4] == 0)) goto LAB_0c9b83d8;
      iVar3 = 0;
      piVar5 = (int *)(param_3[4] + -4);
      while (piVar5 = piVar5 + 1, *piVar5 != *(int *)(iVar6 + 0xc)) {
        iVar3 = iVar3 + 1;
        if (param_3[3] == iVar3) {
LAB_0c9b83d8:
          FUN_0c130d20(4,0x2ccaeb9c,0x2cb8991c,0x2cdbc7fc);
          return -1;
        }
      }
      iVar6 = *(int *)(param_4 + 0x7c);
      if (iVar6 != 0) {
        iVar8 = 0;
        iVar4 = *(int *)(param_4 + 0x80);
        do {
          iVar2 = func_0x0ca00a48(*(undefined4 *)(iVar4 + 4),iVar7);
          iVar4 = iVar4 + 0x10;
          if (iVar2 == 0) {
            FUN_0c130d20(6,0x2ccaebd4,0x2cb8991c,0x2cdbc7fc,iVar7,iVar8);
            iVar7 = FUN_0c9b7bf8(*(undefined4 *)(param_4 + 0x80),iVar8,param_3,param_1);
            goto LAB_0c9b83c8;
          }
          iVar8 = iVar8 + 1;
        } while (iVar6 != iVar8);
      }
      FUN_0c130d20(6,0x2ccaebd4,0x2cb8991c,0x2cdbc7fc,iVar7,0xffffffff);
      iVar7 = FUN_0c9b70c0(param_4,param_3,param_1,iVar3);
LAB_0c9b83c8:
      return iVar7 >> 0x1f;
    }
  }
LAB_0c9b8432:
  FUN_0c130d20(4,0x2ccaeb78,0x2cb8991c,0x2cdbc7fc);
  return -1;
}


