// FUN_0cb53328 @ 0xcb53328  (thumb)

undefined4 FUN_0cb53328(short *param_1,short *param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uStack_14;
  
  iVar6 = (int)param_1[1] * (int)param_2[2] - (int)param_1[2] * (int)param_2[1];
  sVar5 = (short)((uint)iVar6 >> 8) - (short)(iVar6 * 0x1000000 >> 0x1f);
  iVar10 = (int)sVar5;
  param_3[3] = sVar5;
  iVar6 = (int)param_1[2] * (int)*param_2 - (int)*param_1 * (int)param_2[2];
  sVar1 = (short)((uint)iVar6 >> 8) - (short)(iVar6 * 0x1000000 >> 0x1f);
  iVar7 = (int)sVar1;
  param_3[4] = sVar1;
  iVar6 = (int)*param_1 * (int)param_2[1] - (int)param_1[1] * (int)*param_2;
  sVar2 = (short)((uint)iVar6 >> 8) - (short)(iVar6 * 0x1000000 >> 0x1f);
  iVar6 = (int)sVar2;
  param_3[5] = sVar2;
  iVar12 = (int)param_2[1] * (int)sVar2 - param_2[2] * iVar7;
  *param_3 = (short)(iVar12 >> 0xb) - (short)(iVar12 * 0x200000 >> 0x1f);
  iVar12 = (int)param_2[2] * (int)sVar5 - *param_2 * iVar6;
  param_3[1] = (short)(iVar12 >> 0xb) - (short)(iVar12 * 0x200000 >> 0x1f);
  iVar12 = (int)*param_2 * (int)sVar1 - param_2[1] * iVar10;
  param_3[2] = (short)(iVar12 >> 0xb) - (short)(iVar12 * 0x200000 >> 0x1f);
  param_3[6] = *param_2 * -8;
  iVar10 = iVar10 * iVar10 + iVar7 * iVar7;
  param_3[7] = param_2[1] * -8;
  param_3[8] = param_2[2] * -8;
  uStack_14 = param_2;
  iVar6 = FUN_0cb58138(iVar6 * iVar6 + iVar10,(int)&uStack_14 + 2,iVar7 * iVar7,iVar10,param_1);
  uVar11 = (uint)uStack_14._2_2_;
  uVar3 = (uint)(ushort)(0x10U - uStack_14._2_2_);
  uVar8 = (uint)(short)(0x10U - uStack_14._2_2_);
  uVar9 = uVar8;
  if (0 < (int)uVar8) {
    uVar9 = uVar3 - 1;
  }
  uVar4 = (ushort)uVar9;
  if (0 < (int)uVar8) {
    uVar4 = (ushort)(iVar6 >> (uVar9 & 0xff)) & 1;
    iVar6 = iVar6 >> (uVar3 & 0xff);
  }
  sVar5 = (short)iVar6;
  if (0 < (int)uVar8) {
    sVar5 = uVar4 + sVar5;
  }
  iVar6 = (int)param_3[3] * (int)sVar5;
  if (0 < (int)uVar11) {
    uVar3 = iVar6 >> (uVar11 - 1 & 0xff) & 1;
    iVar6 = (iVar6 >> (uVar11 & 0xff)) + uVar3;
  }
  param_3[3] = (short)iVar6;
  iVar6 = (int)param_3[4] * (int)sVar5;
  if (0 < (int)uVar11) {
    uVar3 = iVar6 >> (uVar11 - 1 & 0xff) & 1;
    iVar6 = (iVar6 >> (uVar11 & 0xff)) + uVar3;
  }
  param_3[4] = (short)iVar6;
  iVar6 = (int)param_3[5] * (int)sVar5;
  if (0 < (int)uVar11) {
    uVar3 = iVar6 >> (uVar11 - 1 & 0xff) & 1;
    iVar6 = (iVar6 >> (uVar11 & 0xff)) + uVar3;
  }
  param_3[5] = (short)iVar6;
  iVar6 = (int)*param_3 * (int)sVar5;
  if (0 < (int)uVar11) {
    uVar3 = iVar6 >> (uVar11 - 1 & 0xff) & 1;
    iVar6 = (iVar6 >> (uVar11 & 0xff)) + uVar3;
  }
  *param_3 = (short)iVar6;
  iVar6 = (int)param_3[1] * (int)sVar5;
  if (0 < (int)uVar11) {
    uVar3 = iVar6 >> (uVar11 - 1 & 0xff) & 1;
    iVar6 = (iVar6 >> (uVar11 & 0xff)) + uVar3;
  }
  param_3[1] = (short)iVar6;
  iVar6 = (int)param_3[2] * (int)sVar5;
  if (0 < (int)uVar11) {
    uVar3 = uVar11 - 1;
  }
  uVar4 = (ushort)uVar3;
  if (0 < (int)uVar11) {
    uVar4 = (ushort)(iVar6 >> (uVar3 & 0xff)) & 1;
    iVar6 = iVar6 >> (uVar11 & 0xff);
  }
  sVar5 = (short)iVar6;
  if (0 < (int)uVar11) {
    sVar5 = uVar4 + sVar5;
  }
  param_3[2] = sVar5;
  return 1;
}


