// FUN_0c690352 @ 0xc690352  (thumb)

undefined4 FUN_0c690352(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  short *psVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar8;
  
  uVar3 = (param_3 << 0xf) / ((int)(short)param_4 << 1);
  iVar7 = (param_3 - (param_3 >> 0x1f)) * 0x8000;
  iVar8 = iVar7 >> 0x10;
  sVar1 = FUN_0c6902f2(iVar8 * 0x61 >> 2);
  sVar5 = (short)(param_3 / 2);
  iVar8 = FUN_0c6902f2((iVar8 * iVar8 >> 0xf) * 0x14 +
                       (((int)sVar5 * (int)sVar5 & 0x7fffU) * 0x14 >> 0xf));
  iVar7 = (short)((uint)iVar7 >> 0x10) * 0xd1b + sVar1 * 0x68cd + iVar8 * 0x11ec;
  uVar11 = 0;
  iVar12 = param_2 + -1;
  iVar10 = ((iVar12 * 0x10000 >> 0x11) + iVar7) / iVar12;
  iVar8 = 0;
  *(int *)(param_1 + 0x780) = param_2;
  *(int *)(param_1 + 0x784) = param_4;
  piVar4 = (int *)(param_1 + -4);
  psVar9 = (short *)(param_1 + 0x500);
  while( true ) {
    if (param_4 <= iVar8) {
      return 0;
    }
    sVar5 = (short)uVar11 + (short)((int)((uVar3 & 0x7fff) * (int)(short)iVar8 + 0x4000) >> 0xf);
    sVar1 = FUN_0c6902f2(sVar5 * 0x61 >> 2);
    iVar2 = FUN_0c6902f2(((int)sVar5 * (int)sVar5 >> 0xf) * 0x14 +
                         (((int)sVar5 * (int)sVar5 & 0x7fffU) * 0x14 >> 0xf));
    iVar2 = sVar5 * 0xd1b + sVar1 * 0x68cd + iVar2 * 0x11ec;
    if (iVar7 < iVar2) break;
    iVar6 = iVar2 / iVar10;
    if (iVar6 < iVar12) {
      sVar5 = (short)((iVar2 - iVar10 * iVar6) / ((iVar10 + 0x4000) * 2 >> 0x10));
    }
    else {
      sVar5 = 0x7fff;
      iVar6 = param_2 + -2;
    }
    piVar4[1] = iVar6;
    *psVar9 = 0x7fff - sVar5;
    piVar4[0xa1] = iVar6 + 1;
    iVar8 = iVar8 + 1;
    psVar9[0xa0] = sVar5;
    uVar11 = uVar11 + ((uVar3 << 1) >> 0x10) & 0xffff;
    piVar4 = piVar4 + 1;
    psVar9 = psVar9 + 1;
  }
  return 0;
}


