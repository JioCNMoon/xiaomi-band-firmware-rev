// FUN_0cbba6e4 @ 0xcbba6e4  (thumb)

void FUN_0cbba6e4(short *param_1,int param_2,undefined2 *param_3,int *param_4)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined2 *puStack_34;
  
  iVar9 = param_4[3];
  iVar8 = param_4[7];
  iVar4 = *param_4;
  iVar10 = param_4[2];
  iVar12 = param_4[1];
  iVar13 = param_4[4];
  iVar15 = param_4[6];
  iVar11 = param_4[5];
  puStack_34 = param_3;
  for (param_2 = param_2 >> 1; 0 < param_2; param_2 = (int)(short)((short)param_2 + -1)) {
    sVar1 = *param_1;
    uVar5 = sVar1 * 0x400 - iVar12;
    iVar6 = (uint)uRam2ce9e232 * ((int)uVar5 >> 0x10) + iVar4 +
            ((uint)uRam2ce9e232 * (uVar5 & 0xffff) >> 0x10);
    uVar5 = iVar6 - iVar10;
    iVar12 = (uint)uRam2ce9e234 * ((int)uVar5 >> 0x10) + iVar12 +
             ((uint)uRam2ce9e234 * (uVar5 & 0xffff) >> 0x10);
    uVar5 = iVar12 - iVar9;
    sVar2 = param_1[1];
    uVar7 = sVar2 * 0x400 - iVar11;
    iVar9 = (uint)uRam2ce9e236 * ((int)uVar5 >> 0x10) + iVar10 +
            ((uint)uRam2ce9e236 * (uVar5 & 0xffff) >> 0x10);
    iVar14 = (uint)uRam2ce9e22c * ((int)uVar7 >> 0x10) + iVar13 +
             ((uint)uRam2ce9e22c * (uVar7 & 0xffff) >> 0x10);
    uVar5 = iVar14 - iVar15;
    iVar11 = (uint)uRam2ce9e22e * ((int)uVar5 >> 0x10) + iVar11 +
             ((uint)uRam2ce9e22e * (uVar5 & 0xffff) >> 0x10);
    uVar5 = iVar11 - iVar8;
    iVar8 = (uint)uRam2ce9e230 * ((int)uVar5 >> 0x10) + iVar15 +
            ((uint)uRam2ce9e230 * (uVar5 & 0xffff) >> 0x10);
    uVar3 = FUN_0cbba604(iVar8 + iVar9 + 0x400 >> 0xb);
    *puStack_34 = uVar3;
    iVar4 = (int)sVar1 << 10;
    param_1 = param_1 + 2;
    iVar10 = iVar12;
    iVar12 = iVar6;
    iVar13 = (int)sVar2 << 10;
    iVar15 = iVar11;
    iVar11 = iVar14;
    puStack_34 = puStack_34 + 1;
  }
  *param_4 = iVar4;
  param_4[1] = iVar12;
  param_4[2] = iVar10;
  param_4[3] = iVar9;
  param_4[4] = iVar13;
  param_4[5] = iVar11;
  param_4[6] = iVar15;
  param_4[7] = iVar8;
  return;
}


