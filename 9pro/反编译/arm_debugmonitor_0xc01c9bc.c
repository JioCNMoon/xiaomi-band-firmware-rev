// arm_debugmonitor @ 0xc01c9bc  (thumb)

void arm_debugmonitor(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  
  iVar8 = *(int *)(param_4 + (param_1 + param_5) * 4);
  iVar7 = *(int *)(param_4 + param_5 * 4);
  iVar5 = iVar8;
  if (iVar8 < iVar7) {
    iVar5 = iVar7;
  }
  if (iVar5 < 1) {
    uVar6 = 0xd;
  }
  else {
    uVar6 = 0x12 - LZCOUNT(iVar5);
    if (0 < (int)uVar6) {
      sVar2 = (short)(iVar7 >> (uVar6 & 0xff));
      sVar1 = (short)(iVar8 >> (uVar6 & 0xff));
      goto LAB_0c01c9f6;
    }
    uVar6 = -uVar6;
  }
  sVar2 = (short)(iVar7 << (uVar6 & 0xff));
  sVar1 = (short)(iVar8 << (uVar6 & 0xff));
LAB_0c01c9f6:
  sVar3 = FUN_0c01bf44((int)sVar1 * (int)sVar1 + (int)sVar2 * (int)sVar2 + 1);
  if (0 < param_6) {
    psVar4 = (short *)(param_2 + -2);
    psVar9 = (short *)(param_3 + -2);
    do {
      psVar4 = psVar4 + 1;
      psVar9 = psVar9 + 1;
      *psVar4 = (short)((int)(short)(((int)sVar1 << 0xe) / (int)(short)(sVar3 + 1)) * (int)*psVar9 +
                        (int)(short)(((int)sVar2 << 0xe) / (int)(short)(sVar3 + 1)) * (int)*psVar4
                       >> 0xe);
    } while (psVar4 != (short *)(param_2 + param_6 * 2 + -2));
  }
  return;
}


