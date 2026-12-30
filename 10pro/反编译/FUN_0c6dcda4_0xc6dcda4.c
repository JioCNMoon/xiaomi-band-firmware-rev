// FUN_0c6dcda4 @ 0xc6dcda4  (thumb)

void FUN_0c6dcda4(ushort *param_1,float *param_2,short *param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  uint uStack_38;
  ushort auStack_2a [3];
  
  uVar9 = (uint)*param_1;
  uVar10 = (uint)param_1[1];
  iVar6 = ((int)(uVar9 * uVar10) >> 3) + 1;
  iVar2 = FUN_0c6dd07c(iVar6);
  func_0x0c4c8980(iVar2,0,iVar6);
  iVar6 = 0;
  iVar7 = 0;
  iVar5 = 0;
  uStack_38 = uVar9;
  while (uStack_38 = uStack_38 - 1, iVar7 < (int)uVar10) {
    iVar14 = 0;
    do {
      uVar4 = iVar14 + iVar5;
      iVar1 = (int)uVar4 >> 3;
      iVar14 = iVar14 + 1;
      *(byte *)(iVar2 + iVar1) = (byte)(1 << (uVar4 & 7)) | *(byte *)(iVar2 + iVar1);
    } while (iVar14 <= iVar7);
    iVar7 = iVar7 + 1;
    pfVar13 = param_2 + iVar7;
    pfVar11 = param_2;
    for (iVar14 = iVar7; uVar4 = uStack_38, iVar14 < (int)uStack_38; iVar14 = iVar14 + 1) {
      fVar18 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      fVar17 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      if ((fVar18 <= fVar17) || (fVar18 <= *(float *)((int)pfVar11 + iVar6 + 4))) {
        iVar1 = iVar14 + iVar5 >> 3;
        *(byte *)(iVar2 + iVar1) = (byte)(1 << (iVar14 + iVar5 & 7U)) | *(byte *)(iVar2 + iVar1);
      }
    }
    for (; (int)uVar4 < (int)uVar9; uVar4 = uVar4 + 1) {
      uVar15 = uVar4 + iVar5;
      uVar12 = uVar15;
      if ((int)uVar15 < 0) {
        uVar12 = uVar15 + 7;
      }
      uVar16 = uVar15 & 7;
      if ((int)uVar15 < 1) {
        uVar16 = -(-uVar15 & 7);
      }
      *(byte *)(iVar2 + ((int)uVar12 >> 3)) =
           (byte)(1 << (uVar16 & 0xff)) | *(byte *)(iVar2 + ((int)uVar12 >> 3));
    }
    iVar5 = iVar5 + uVar9;
    iVar6 = iVar6 + 8;
  }
  psVar3 = (short *)FUN_0c6dd07c(uVar10 * 2);
  iVar6 = 0;
  for (psVar8 = psVar3; psVar3 + uVar10 != psVar8; psVar8 = psVar8 + 1) {
    for (iVar5 = 0; iVar5 < (int)uVar9; iVar5 = iVar5 + 1) {
      *psVar8 = ((ushort)((int)(uint)*(byte *)(iVar2 + (iVar5 + iVar6 >> 3)) >> (iVar5 + iVar6 & 7U)
                         ) & 1) + *psVar8;
    }
    iVar6 = iVar6 + uVar9;
  }
  auStack_2a[0] = 0;
  FUN_0c6dc6d8(psVar3,uVar10,auStack_2a);
  FUN_0c6dd12c(psVar3);
  for (uVar10 = 0; (int)uVar10 < (int)uVar9; uVar10 = uVar10 + 1) {
    iVar6 = 0;
    uVar4 = uVar10;
    do {
      iVar6 = iVar6 + 1;
      *param_3 = ((ushort)((int)(uint)*(byte *)(iVar2 + ((int)uVar4 >> 3)) >> (uVar4 & 7)) & 1) +
                 *param_3;
      uVar4 = uVar4 + uVar9;
    } while (iVar6 <= (int)(uint)auStack_2a[0]);
    param_3 = param_3 + 1;
  }
  FUN_0c6dd12c(iVar2);
  return;
}


