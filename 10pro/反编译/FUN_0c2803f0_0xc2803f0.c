// FUN_0c2803f0 @ 0xc2803f0  (thumb)

int FUN_0c2803f0(short *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  short *psVar12;
  int iVar14;
  uint uVar15;
  int iVar16;
  short *psVar13;
  
  if (param_1 == (short *)0x0) {
    return 0;
  }
  if (0 < param_1[1]) {
    puVar11 = *(uint **)(param_1 + 2);
    uVar8 = *puVar11;
    uVar10 = puVar11[1];
    if (puVar11 + 2 < puVar11 + param_1[1] * 2) {
      puVar6 = puVar11 + 4;
      uVar9 = uVar8;
      uVar15 = uVar10;
      do {
        uVar7 = puVar6[-2];
        puVar4 = puVar6 + 2;
        if ((int)uVar7 <= (int)uVar9) {
          uVar9 = uVar7;
        }
        if ((int)uVar8 < (int)uVar7) {
          uVar8 = uVar7;
        }
        uVar7 = puVar6[-1];
        if ((int)uVar7 <= (int)uVar10) {
          uVar10 = uVar7;
        }
        if ((int)uVar15 < (int)uVar7) {
          uVar15 = uVar7;
        }
        puVar6 = puVar4;
      } while ((uint *)((int)puVar11 +
                       ((int)(puVar11 + param_1[1] * 2) + (-9 - (int)puVar11) & 0xfffffff8U) + 0x18)
               != puVar4);
      if ((((uVar9 != uVar8) && (uVar10 != uVar15)) && (-0x1000001 < (int)uVar9)) &&
         (((-0x1000001 < (int)uVar10 && ((int)uVar8 < 0x1000001)) && ((int)uVar15 < 0x1000001)))) {
        uVar10 = 0x11 - LZCOUNT(uVar15 - uVar10);
        uVar8 = 0x11 - LZCOUNT((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f) |
                               (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f));
        uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
        uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
        if (0 < *param_1) {
          iVar16 = 0;
          iVar5 = 0;
          psVar12 = *(short **)(param_1 + 6);
          do {
            psVar13 = psVar12 + 1;
            iVar14 = (int)*psVar12;
            if (iVar5 <= iVar14) {
              puVar6 = puVar11 + iVar5 * 2;
              iVar5 = (int)puVar11[iVar14 * 2 + 1] >> (uVar10 & 0xff);
              iVar2 = (int)puVar11[iVar14 * 2] >> (uVar8 & 0xff);
              do {
                puVar4 = puVar6 + 1;
                iVar3 = (int)*puVar6 >> (uVar8 & 0xff);
                puVar6 = puVar6 + 2;
                iVar1 = (int)*puVar4 >> (uVar10 & 0xff);
                iVar16 = (iVar2 + iVar3) * (iVar1 - iVar5) + iVar16;
                iVar5 = iVar1;
                iVar2 = iVar3;
              } while (puVar11 + 2 + iVar14 * 2 != puVar6);
            }
            iVar5 = iVar14 + 1;
            psVar12 = psVar13;
          } while (*(short **)(param_1 + 6) + *param_1 != psVar13);
          if (iVar16 < 1) {
            return (uint)(iVar16 == 0) << 1;
          }
          return 1;
        }
      }
    }
    return 2;
  }
  return 0;
}


