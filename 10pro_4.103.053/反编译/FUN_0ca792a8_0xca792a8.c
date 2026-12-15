// FUN_0ca792a8 @ 0xca792a8  (thumb)

int FUN_0ca792a8(byte *param_1,uint param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  
  uVar14 = (uint)*param_1;
  uVar13 = param_2 - 0xb;
  if (1 < param_1[1] - 1) {
    uVar14 = uVar14 | 1;
  }
  uVar4 = uVar13;
  if (param_4 <= uVar13) {
    uVar4 = param_4;
  }
  if (param_2 < 3) {
    uVar5 = 1;
    iVar12 = 0;
    uVar8 = uVar5;
  }
  else {
    uVar8 = 0;
    iVar12 = 0;
    pbVar9 = param_1 + 1;
    do {
      pbVar9 = pbVar9 + 1;
      uVar8 = uVar8 | (((uint)*pbVar9 | -(uint)*pbVar9) << 0x18) >> 0x1f ^ 1;
      iVar12 = iVar12 + (uVar8 * -0x1000000 >> 0x1f ^ 1);
    } while (pbVar9 != param_1 + (param_2 - 1));
    uVar5 = ~-uVar8 >> 0x1f;
    uVar8 = iVar12 - 8U >> 0x1f;
  }
  uVar8 = uVar14 | uVar5 | uVar8;
  uVar6 = (param_2 - 3) - iVar12;
  uVar14 = (int)(-uVar8 | uVar8) >> 0x1f;
  uVar6 = (uVar6 ^ uVar4) & uVar14 ^ uVar6;
  uVar8 = uVar8 | uVar4 - uVar6 >> 0x1f;
  uVar5 = (int)(uVar4 - uVar6) >> 0x1f;
  uVar10 = uVar5 & 0x4400;
  if (0xb < param_2) {
    uVar8 = ~((int)(-uVar8 | uVar8) >> 0x1f);
    uVar7 = uVar8 & 0xff;
    if (param_2 - 0xc < 3) {
      iVar12 = 0xb;
    }
    else {
      uVar11 = uVar13 & 0xfffffffc;
      puVar15 = (uint *)(param_1 + 0xb);
      do {
        puVar16 = puVar15 + 1;
        *puVar15 = *puVar15 & (uVar7 | uVar7 << 8 | uVar7 << 0x10 | uVar7 << 0x18);
        puVar15 = puVar16;
      } while (puVar16 != (uint *)((int)(param_1 + 0xb) + uVar11));
      if (uVar13 == uVar11) goto LAB_0ca793c4;
      iVar12 = uVar11 + 0xb;
    }
    bVar2 = (byte)uVar8;
    param_1[iVar12] = param_1[iVar12] & bVar2;
    uVar13 = iVar12 + 1;
    if (uVar13 < param_2) {
      uVar8 = iVar12 + 2;
      param_1[uVar13] = bVar2 & param_1[uVar13];
      if (uVar8 < param_2) {
        param_1[uVar8] = bVar2 & param_1[uVar8];
      }
    }
  }
LAB_0ca793c4:
  iVar12 = param_2 - uVar4;
  uVar6 = (uVar4 ^ uVar6) & uVar5 ^ uVar6;
  pbVar9 = param_1 + iVar12;
  if (uVar4 != 0) {
    iVar18 = -uVar6;
    iVar19 = iVar18 >> 0x1f;
    if (uVar4 - 1 == 0) {
      param_1[iVar12] = param_1[iVar12] & (byte)(iVar18 >> 0x1f);
    }
    else {
      pbVar17 = pbVar9 + (uVar4 - 1);
      pbVar3 = pbVar9;
      do {
        do {
          pbVar1 = pbVar3 + 1;
          bVar2 = (byte)(iVar19 >> 0x1f);
          *pbVar3 = (*pbVar3 ^ *pbVar1) & bVar2 ^ *pbVar1;
          pbVar3 = pbVar1;
        } while (pbVar1 != pbVar17);
        iVar19 = iVar18 + 1;
        *pbVar17 = *pbVar17 & bVar2;
        pbVar3 = pbVar9;
        iVar18 = iVar19;
      } while (iVar19 != uVar4 - uVar6);
    }
  }
  if (param_4 != 0) {
    func_0x0cbbb388(param_3);
  }
  *param_5 = uVar6;
  return -((uVar10 ^ 0x4100) & uVar14 ^ uVar10);
}


