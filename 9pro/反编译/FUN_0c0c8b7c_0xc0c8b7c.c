// FUN_0c0c8b7c @ 0xc0c8b7c  (thumb)

int FUN_0c0c8b7c(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int unaff_r4;
  uint uVar12;
  int unaff_r5;
  uint uVar13;
  byte *pbVar14;
  uint *puVar15;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint uVar16;
  uint unaff_r11;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  
  iVar7 = FUN_0c0c893a();
  if (iVar7 == 0) {
    iVar7 = *(int *)(unaff_r5 + 0x20);
    uVar13 = (uint)*(byte *)(unaff_r9 + 5) << 8 | (uint)*(byte *)(unaff_r9 + 4) << 0x10 |
             (uint)*(byte *)(unaff_r9 + 6);
    uVar18 = (uint)*(byte *)(unaff_r9 + 7);
    uVar17 = unaff_r11 << 0x18 | (unaff_r11 >> 8 & 0xff) << 0x10 | (unaff_r11 >> 0x10 & 0xff) << 8 |
             unaff_r11 >> 0x18;
    pbVar8 = (byte *)(unaff_r4 + 9);
    uVar12 = 1;
    uVar19 = 1;
    *(uint *)(unaff_r7 + 4) =
         (uint)*(byte *)(unaff_r4 + 5) << 8 | (uint)*(byte *)(unaff_r4 + 4) << 0x10 |
         (uint)*(byte *)(unaff_r4 + 6);
    iVar11 = 0;
    pbVar14 = (byte *)(unaff_r9 + 8);
    while( true ) {
      while (*(uint *)(unaff_r7 + 4) <= uVar13 + uVar18) {
        uVar12 = uVar12 + 1;
        if (*(uint *)(unaff_r7 + 4) < uVar13) {
          *(uint *)(iVar7 + iVar11 * 4) = *(uint *)(unaff_r7 + 4);
          iVar11 = iVar11 + 1;
        }
        if (unaff_r8 < uVar12) {
          if (uVar19 <= uVar17) {
            uVar12 = 0;
            piVar9 = (int *)(iVar7 + iVar11 * 4);
            do {
              iVar10 = uVar13 + uVar12;
              uVar12 = uVar12 + 1;
              *piVar9 = iVar10;
              piVar9 = piVar9 + 1;
            } while (uVar12 <= uVar18);
            iVar11 = iVar11 + uVar18 + 1;
            for (; uVar19 != uVar17; uVar19 = uVar19 + 1) {
              bVar3 = pbVar14[1];
              bVar4 = *pbVar14;
              bVar5 = pbVar14[2];
              bVar6 = pbVar14[3];
              uVar12 = 0;
              piVar9 = (int *)(iVar7 + iVar11 * 4);
              do {
                iVar10 = ((uint)bVar3 << 8 | (uint)bVar4 << 0x10 | (uint)bVar5) + uVar12;
                uVar12 = uVar12 + 1;
                *piVar9 = iVar10;
                piVar9 = piVar9 + 1;
              } while (uVar12 <= bVar6);
              iVar11 = iVar11 + 1 + (uint)bVar6;
              pbVar14 = pbVar14 + 4;
            }
          }
          goto LAB_0c0c8cce;
        }
        pbVar2 = pbVar8 + 1;
        bVar3 = *pbVar8;
        pbVar1 = pbVar8 + 2;
        pbVar8 = pbVar8 + 5;
        *(uint *)(unaff_r7 + 4) = (uint)*pbVar2 << 8 | (uint)bVar3 << 0x10 | (uint)*pbVar1;
      }
      uVar16 = 0;
      piVar9 = (int *)(iVar7 + iVar11 * 4);
      do {
        iVar10 = uVar13 + uVar16;
        uVar16 = uVar16 + 1;
        *piVar9 = iVar10;
        piVar9 = piVar9 + 1;
      } while (uVar16 <= uVar18);
      uVar19 = uVar19 + 1;
      iVar11 = iVar11 + uVar18 + 1;
      if (uVar17 < uVar19) break;
      uVar13 = (uint)pbVar14[1] << 8 | (uint)*pbVar14 << 0x10 | (uint)pbVar14[2];
      uVar18 = (uint)pbVar14[3];
      pbVar14 = pbVar14 + 4;
    }
    if (uVar12 <= unaff_r8) {
      *(undefined4 *)(iVar7 + iVar11 * 4) = *(undefined4 *)(unaff_r7 + 4);
      puVar15 = (uint *)(iVar7 + iVar11 * 4);
      for (uVar13 = uVar12; uVar13 != unaff_r8; uVar13 = uVar13 + 1) {
        puVar15 = puVar15 + 1;
        *puVar15 = (uint)pbVar8[1] << 8 | (uint)*pbVar8 << 0x10 | (uint)pbVar8[2];
        pbVar8 = pbVar8 + 5;
      }
      iVar11 = (uVar13 - uVar12) + iVar11 + 1;
    }
LAB_0c0c8cce:
    *(undefined4 *)(iVar7 + iVar11 * 4) = 0;
  }
  else {
    iVar7 = 0;
  }
  return iVar7;
}


