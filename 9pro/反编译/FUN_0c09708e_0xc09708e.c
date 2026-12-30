// FUN_0c09708e @ 0xc09708e  (thumb)

uint FUN_0c09708e(uint param_1,byte *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  
  uVar9 = param_1 >> 0x10;
  param_1 = param_1 & 0xffff;
  if (param_3 == 1) {
    param_1 = param_1 + *param_2;
    if (0xfff0 < param_1) {
      param_1 = param_1 - 0xfff1;
    }
    uVar9 = uVar9 + param_1;
    if (0xfff0 < uVar9) {
      uVar9 = uVar9 - 0xfff1;
    }
  }
  else {
    if (param_2 == (byte *)0x0) {
      return 1;
    }
    if (param_3 < 0x10) {
      pbVar8 = param_2 + param_3;
      for (; param_2 != pbVar8; param_2 = param_2 + 1) {
        param_1 = param_1 + *param_2;
        uVar9 = uVar9 + param_1;
      }
      if (0xfff0 < param_1) {
        param_1 = param_1 - 0xfff1;
      }
      return param_1 | (uVar9 % 0xfff1) * 0x10000;
    }
    while (0x15af < param_3) {
      param_3 = param_3 - 0x15b0;
      pbVar8 = param_2 + 0x10;
      do {
        iVar11 = pbVar8[-0x10] + param_1;
        iVar1 = (uint)pbVar8[-0xf] + iVar11;
        iVar2 = (uint)pbVar8[-0xe] + iVar1;
        iVar3 = (uint)pbVar8[-0xd] + iVar2;
        iVar4 = (uint)pbVar8[-0xc] + iVar3;
        iVar5 = (uint)pbVar8[-0xb] + iVar4;
        pbVar17 = pbVar8 + 0x10;
        iVar6 = (uint)pbVar8[-10] + iVar5;
        iVar7 = (uint)pbVar8[-9] + iVar6;
        iVar10 = (uint)pbVar8[-8] + iVar7;
        iVar15 = (uint)pbVar8[-7] + iVar10;
        iVar14 = (uint)pbVar8[-6] + iVar15;
        iVar13 = (uint)pbVar8[-5] + iVar14;
        iVar12 = (uint)pbVar8[-4] + iVar13;
        iVar19 = (uint)pbVar8[-3] + iVar12;
        iVar16 = (uint)pbVar8[-2] + iVar19;
        param_1 = (uint)pbVar8[-1] + iVar16;
        uVar9 = uVar9 + iVar11 + iVar1 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar10 +
                        iVar15 + iVar14 + iVar13 + iVar12 + iVar19 + iVar16 + param_1;
        pbVar8 = pbVar17;
      } while (param_2 + 0x15c0 != pbVar17);
      param_1 = param_1 % 0xfff1;
      uVar9 = uVar9 % 0xfff1;
      param_2 = param_2 + 0x15b0;
    }
    pbVar8 = param_2;
    uVar18 = param_3;
    if (param_3 != 0) {
      for (; 0xf < uVar18; uVar18 = uVar18 - 0x10) {
        iVar1 = param_1 + *pbVar8;
        iVar10 = (uint)pbVar8[2] + (uint)pbVar8[1] + iVar1;
        iVar2 = (uint)pbVar8[3] + iVar10;
        iVar11 = (uint)pbVar8[4] + iVar2;
        iVar3 = (uint)pbVar8[5] + iVar11;
        iVar12 = (uint)pbVar8[6] + iVar3;
        iVar4 = (uint)pbVar8[7] + iVar12;
        iVar13 = (uint)pbVar8[8] + iVar4;
        iVar5 = (uint)pbVar8[9] + iVar13;
        iVar14 = (uint)pbVar8[10] + iVar5;
        iVar6 = (uint)pbVar8[0xb] + iVar14;
        iVar15 = (uint)pbVar8[0xc] + iVar6;
        iVar7 = (uint)pbVar8[0xd] + iVar15;
        iVar16 = (uint)pbVar8[0xe] + iVar7;
        param_1 = (uint)pbVar8[0xf] + iVar16;
        uVar9 = (uint)pbVar8[1] + iVar1 * 2 + uVar9 + iVar10 + iVar2 + iVar11 + iVar3 + iVar12 +
                iVar4 + iVar13 + iVar5 + iVar14 + iVar6 + iVar15 + iVar7 + iVar16 + param_1;
        pbVar8 = pbVar8 + 0x10;
      }
      for (pbVar8 = param_2 + (param_3 & 0xfffffff0); pbVar8 != param_2 + param_3;
          pbVar8 = pbVar8 + 1) {
        param_1 = param_1 + *pbVar8;
        uVar9 = uVar9 + param_1;
      }
      param_1 = param_1 % 0xfff1;
      uVar9 = uVar9 % 0xfff1;
    }
  }
  return param_1 | uVar9 << 0x10;
}


