// FUN_0c0c7f42 @ 0xc0c7f42  (thumb)

uint FUN_0c0c7f42(uint param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  
  uVar10 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  if (param_2 == (byte *)0x0) {
    uVar10 = 1;
  }
  else {
    while (param_3 != 0) {
      uVar17 = param_3;
      if (0x15af < param_3) {
        uVar17 = 0x15b0;
      }
      param_3 = param_3 - uVar17;
      for (; 0xf < (int)uVar17; uVar17 = uVar17 - 0x10) {
        iVar2 = *param_2 + uVar10;
        iVar3 = (uint)param_2[2] + (uint)param_2[1] + iVar2;
        iVar11 = (uint)param_2[3] + iVar3;
        iVar4 = (uint)param_2[4] + iVar11;
        iVar12 = (uint)param_2[5] + iVar4;
        iVar5 = (uint)param_2[6] + iVar12;
        iVar13 = (uint)param_2[7] + iVar5;
        iVar6 = (uint)param_2[8] + iVar13;
        iVar14 = (uint)param_2[9] + iVar6;
        iVar7 = (uint)param_2[10] + iVar14;
        iVar15 = (uint)param_2[0xb] + iVar7;
        iVar8 = (uint)param_2[0xc] + iVar15;
        iVar16 = (uint)param_2[0xd] + iVar8;
        iVar9 = (uint)param_2[0xe] + iVar16;
        uVar10 = (uint)param_2[0xf] + iVar9;
        param_1 = param_1 + (uint)param_2[1] + iVar2 * 2 + iVar3 + iVar11 + iVar4 + iVar12 + iVar5 +
                  iVar13 + iVar6 + iVar14 + iVar7 + iVar15 + iVar8 + iVar16 + iVar9 + uVar10;
        param_2 = param_2 + 0x10;
      }
      if (uVar17 != 0) {
        pbVar18 = param_2 + uVar17;
        pbVar1 = param_2;
        do {
          param_2 = pbVar1 + 1;
          uVar10 = uVar10 + *pbVar1;
          param_1 = param_1 + uVar10;
          pbVar1 = param_2;
        } while (param_2 != pbVar18);
      }
      uVar10 = uVar10 % 0xfff1;
      param_1 = param_1 % 0xfff1;
    }
    uVar10 = uVar10 | param_1 << 0x10;
  }
  return uVar10;
}


