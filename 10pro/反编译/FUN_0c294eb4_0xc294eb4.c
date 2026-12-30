// FUN_0c294eb4 @ 0xc294eb4  (thumb)

int FUN_0c294eb4(int param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint unaff_r4;
  uint uVar10;
  uint unaff_r5;
  uint uVar11;
  int unaff_r6;
  int iVar12;
  uint uVar13;
  int unaff_r7;
  int unaff_r8;
  byte *pbVar14;
  uint uVar15;
  uint in_r12;
  uint *puVar16;
  int iVar17;
  byte *pbVar18;
  bool bVar19;
  
code_r0x0c294eb4:
  iVar17 = unaff_r6 + param_1;
  if (unaff_r5 <= in_r12) {
    return 0;
  }
  uVar6 = (uint)*(byte *)(iVar17 + 1) << 8 | (uint)*(byte *)(unaff_r6 + param_1) << 0x10 |
          (uint)*(byte *)(iVar17 + 2);
  if (uVar6 <= param_3) {
    if (param_3 <= uVar6) {
      uVar6 = *(uint *)(iVar17 + 7);
      uVar7 = *(uint *)(iVar17 + 3);
      uVar10 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18;
      if (uVar7 == 0) {
        if (uVar6 == 0) {
          return 0;
        }
        iVar17 = FUN_0c294d08();
        return iVar17;
      }
      uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
      iVar17 = unaff_r6 + uVar7;
      if (uVar6 == 0) goto LAB_0c295010;
      uVar6 = *(uint *)(unaff_r6 + uVar7);
      uVar11 = *(uint *)(unaff_r6 + uVar10);
      iVar12 = unaff_r6 + uVar10;
      uVar7 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
      if (uVar6 == 0) {
        if (uVar11 == 0) goto LAB_0c295010;
        goto LAB_0c295004;
      }
      uVar6 = 0;
      iVar4 = 0;
      do {
        iVar9 = uVar6 * 4;
        uVar6 = uVar6 + 1;
        iVar4 = iVar4 + *(byte *)(iVar17 + 7 + iVar9) + 1;
      } while (uVar7 != uVar6);
      if (uVar11 == 0) {
LAB_0c295010:
        iVar17 = FUN_0c294da4();
        return iVar17;
      }
      if (iVar4 == 0) {
LAB_0c295004:
        iVar17 = FUN_0c294d08();
        return iVar17;
      }
      uVar10 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18;
      uVar11 = iVar4 + 1 + uVar10;
      uVar6 = *(uint *)(unaff_r8 + 0x1c);
      iVar4 = *(int *)(unaff_r8 + 0x20);
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      if (uVar6 < uVar11) {
        *(undefined4 *)(unaff_r8 + 0x24) = param_2;
        iVar4 = FUN_0c280dfc(param_2,4,uVar6,uVar11);
        iVar9 = *(int *)(unaff_r7 + 0xc);
        *(int *)(unaff_r8 + 0x20) = iVar4;
        if (iVar9 != 0) {
          return 0;
        }
        *(uint *)(unaff_r8 + 0x1c) = uVar11;
      }
      uVar11 = 1;
      uVar15 = 1;
      uVar8 = (uint)*(byte *)(iVar17 + 5) << 8 | (uint)*(byte *)(iVar17 + 4) << 0x10 |
              (uint)*(byte *)(iVar17 + 6);
      uVar5 = (uint)*(byte *)(iVar17 + 7);
      pbVar18 = (byte *)(iVar12 + 9);
      uVar6 = (uint)*(byte *)(iVar12 + 5) << 8 | (uint)*(byte *)(iVar12 + 4) << 0x10 |
              (uint)*(byte *)(iVar12 + 6);
      uVar13 = uVar8 + uVar5;
      iVar12 = 0;
      pbVar14 = (byte *)(iVar17 + 8);
      do {
        while (uVar6 <= uVar13) {
          uVar11 = uVar11 + 1;
          if (uVar6 < uVar8) {
            *(uint *)(iVar4 + iVar12 * 4) = uVar6;
            iVar12 = iVar12 + 1;
          }
          if (uVar10 < uVar11) {
            if (uVar15 <= uVar7) {
              puVar16 = (uint *)(iVar4 + (iVar12 + 0x3fffffff) * 4);
              do {
                bVar19 = uVar13 != uVar8;
                puVar16 = puVar16 + 1;
                *puVar16 = uVar8;
                uVar8 = uVar8 + 1;
              } while (bVar19);
              iVar12 = iVar12 + uVar5 + 1;
              if (uVar15 < uVar7) {
                do {
                  bVar3 = pbVar14[3];
                  uVar10 = (uint)pbVar14[1] << 8 | (uint)*pbVar14 << 0x10 | (uint)pbVar14[2];
                  puVar16 = (uint *)(iVar4 + (iVar12 + 0x3fffffff) * 4);
                  uVar6 = bVar3 + 1 + uVar10;
                  do {
                    puVar16 = puVar16 + 1;
                    *puVar16 = uVar10;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 != uVar6);
                  uVar15 = uVar15 + 1;
                  iVar12 = iVar12 + 1 + (uint)bVar3;
                  pbVar14 = pbVar14 + 4;
                } while (uVar15 != uVar7);
              }
            }
LAB_0c29508c:
            *(undefined4 *)(iVar4 + iVar12 * 4) = 0;
            return iVar4;
          }
          pbVar1 = pbVar18 + 1;
          bVar3 = *pbVar18;
          pbVar2 = pbVar18 + 2;
          pbVar18 = pbVar18 + 5;
          uVar6 = (uint)*pbVar1 << 8 | (uint)bVar3 << 0x10 | (uint)*pbVar2;
        }
        puVar16 = (uint *)(iVar4 + (iVar12 + 0x3fffffff) * 4);
        *(byte **)(unaff_r7 + 4) = pbVar18;
        do {
          bVar19 = uVar13 != uVar8;
          puVar16 = puVar16 + 1;
          *puVar16 = uVar8;
          uVar8 = uVar8 + 1;
        } while (bVar19);
        uVar15 = uVar15 + 1;
        iVar17 = iVar12 + uVar5 + 1;
        pbVar18 = *(byte **)(unaff_r7 + 4);
        iVar12 = iVar17;
        if (uVar7 < uVar15) {
          if (uVar11 <= uVar10) {
            *(uint *)(iVar4 + iVar17 * 4) = uVar6;
            iVar12 = iVar17 + 1;
            if (uVar11 < uVar10) {
              puVar16 = (uint *)(iVar4 + iVar17 * 4);
              do {
                puVar16 = puVar16 + 1;
                *puVar16 = (uint)pbVar18[1] << 8 | (uint)*pbVar18 << 0x10 | (uint)pbVar18[2];
                pbVar18 = pbVar18 + 5;
              } while (puVar16 != (uint *)(iVar4 + uVar11 * -4 + (iVar17 + uVar10) * 4));
              iVar12 = iVar12 + (uVar10 - uVar11);
            }
          }
          goto LAB_0c29508c;
        }
        uVar8 = (uint)pbVar14[1] << 8 | (uint)*pbVar14 << 0x10 | (uint)pbVar14[2];
        uVar5 = (uint)pbVar14[3];
        uVar13 = uVar8 + uVar5;
        pbVar14 = pbVar14 + 4;
      } while( true );
    }
    in_r12 = unaff_r4 + 1;
    unaff_r4 = unaff_r5;
  }
  unaff_r5 = unaff_r4;
  unaff_r4 = unaff_r5 + in_r12 >> 1;
  param_1 = unaff_r4 * 0xb + 10;
  goto code_r0x0c294eb4;
}


