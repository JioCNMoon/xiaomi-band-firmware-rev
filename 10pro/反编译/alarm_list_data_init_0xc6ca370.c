// alarm_list_data_init @ 0xc6ca370  (FUN_0c3a2658)

float alarm_list_data_init(undefined4 param_1,uint param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fStack_14;
  
  iVar2 = -(param_2 * 4 + 7 & 0xfffffff8);
  func_0x0c36f0a8(&stack0xfffffff0 + iVar2,param_1);
  if (1 < (int)param_2) {
    iVar6 = 0;
    pfVar7 = (float *)(&stack0xfffffff4 + iVar2);
    do {
      fVar8 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      iVar3 = iVar6;
      pfVar4 = pfVar7;
      do {
        pfVar1 = pfVar4 + -2;
        pfVar4 = pfVar4 + -1;
        iVar3 = iVar3 + -1;
        if (-1 < (int)((uint)(fVar8 < *pfVar1) << 0x1f)) {
          *pfVar4 = fVar8;
          goto joined_r0x0c6ca3ce;
        }
        *pfVar4 = *pfVar1;
      } while (iVar3 != -1);
      *(float *)(&stack0xfffffff0 + iVar2) = fVar8;
joined_r0x0c6ca3ce:
      iVar6 = iVar6 + 1;
    } while (param_2 - 1 != iVar6);
  }
  uVar5 = param_2 & 1;
  if ((int)param_2 < 0) {
    uVar5 = -uVar5;
  }
  if (uVar5 != 1) {
    return (*(float *)(&stack0xfffffff0 + ((int)param_2 / 2) * 4 + iVar2) +
           *(float *)((int)(&stack0xfffffff0 + ((int)param_2 / 2) * 4 + iVar2) + -4)) * 0.5;
  }
  return *(float *)(&stack0xfffffff0 + ((int)(param_2 - 1) >> 1) * 4 + iVar2);
}


