// FUN_0c157b80 @ 0xc157b80  (thumb)

void FUN_0c157b80(undefined4 *param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint in_r12;
  
  uVar9 = param_5;
  if ((int)in_r12 <= (int)param_5) {
    uVar9 = in_r12;
  }
  if ((int)param_4 <= (int)in_r12) {
    in_r12 = param_4;
  }
  uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
  uVar8 = in_r12 & ~((int)in_r12 >> 0x1f);
  iVar6 = param_2;
  if ((int)uVar9 < (int)uVar8) {
    iVar6 = uVar9 + 0x168;
  }
  sVar3 = (short)uVar8;
  sVar4 = (short)uVar9;
  if ((int)uVar9 < (int)uVar8) {
    sVar5 = (short)iVar6 - sVar3;
  }
  else {
    sVar5 = sVar4 - sVar3;
  }
  *(short *)(param_1 + 0x22) = sVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = 0x1c0432c5;
  param_1[4] = uVar8;
  param_1[5] = uVar9;
  param_1[2] = param_2;
  param_1[3] = param_3;
  if (0xb4 < (int)param_4) {
    sVar3 = sVar3 + -0xb4;
  }
  iVar6 = FUN_0c175e00((int)(short)(sVar3 + 0x5a));
  uVar9 = iVar6 >> 5;
  iVar6 = FUN_0c175e00((int)sVar3);
  uVar8 = iVar6 >> 5;
  iVar10 = param_3 + uVar8;
  FUN_0c17a1f8(param_1 + 6,0,0x38);
  iVar11 = param_2 + uVar9;
  iVar6 = param_2;
  iVar7 = param_3;
  if (iVar10 < param_3) {
    uVar9 = -uVar9;
    uVar8 = -uVar8;
    iVar6 = iVar11;
    iVar7 = iVar10;
    iVar10 = param_3;
    iVar11 = param_2;
  }
  param_1[9] = iVar7;
  param_1[0xe] = iVar7;
  bVar1 = (int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) <
          (int)((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f));
  param_1[8] = iVar6;
  param_1[0xd] = iVar6;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfc | 0xb3 < (int)param_4;
  *(undefined1 *)(param_1 + 7) = 0;
  *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0xfe | bVar1;
  param_1[10] = iVar11;
  param_1[0xb] = iVar10;
  param_1[6] = 0x1c042d85;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    if (uVar9 == 0) {
      iVar7 = 0;
      iVar6 = 0;
    }
    else {
      iVar6 = uVar8 * (0x100000 / (int)uVar9);
      iVar7 = iVar6 >> 10;
      param_1[0x10] = iVar7;
      iVar6 = iVar6 >> 0xc;
    }
    if (uVar8 == 0) goto LAB_0c157d44;
    param_1[0xf] = (int)((0x100000 / (int)uVar8) * uVar9) >> 10;
    bVar2 = *(byte *)(param_1 + 0xc);
    param_1[0x11] = iVar7;
  }
  else {
    if (uVar8 == 0) {
      iVar7 = 0;
      iVar6 = 0;
    }
    else {
      iVar6 = uVar9 * (0x100000 / (int)uVar8);
      iVar7 = iVar6 >> 10;
      param_1[0xf] = iVar7;
      iVar6 = iVar6 >> 0xc;
    }
    if (uVar9 != 0) {
      param_1[0x10] = (int)(uVar8 * (0x100000 / (int)uVar9)) >> 10;
    }
LAB_0c157d44:
    bVar2 = *(byte *)(param_1 + 0xc);
    param_1[0x11] = iVar7;
  }
  uVar9 = bVar2 & 3;
  if (((bVar2 & 3) != 0) && (uVar9 != 1)) {
    if (uVar9 == 2) {
      if (0 < iVar7) {
        uVar9 = 1;
        goto LAB_0c157cc2;
      }
      uVar9 = 0;
    }
    else {
      if (0 < iVar7) {
        uVar9 = 0;
        goto LAB_0c157cc2;
      }
      uVar9 = 1;
    }
  }
  if (iVar7 < 0) {
    iVar6 = -iVar6;
  }
LAB_0c157cc2:
  param_1[0x12] = iVar6;
  *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0xfd | (byte)((uVar9 & 1) << 1);
  if (0xb4 < (int)param_5) {
    sVar4 = sVar4 + -0xb4;
  }
  iVar6 = FUN_0c175e00((int)(short)(sVar4 + 0x5a));
  iVar7 = FUN_0c175e00((int)sVar4);
  FUN_0c157a30(param_1 + 0x14,param_2,param_3,param_2 + (iVar6 >> 5),param_3 + (iVar7 >> 5),
               (int)param_5 < 0xb4);
  return;
}


