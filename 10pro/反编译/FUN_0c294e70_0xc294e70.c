// FUN_0c294e70 @ 0xc294e70  (thumb)

int FUN_0c294e70(int param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  byte *pbVar18;
  bool bVar19;
  int aiStack_2c [2];
  
  iVar11 = *(int *)(param_1 + 0x10);
  uVar15 = 0;
  uVar10 = *(uint *)(iVar11 + 6);
  uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
           uVar10 >> 0x18;
  while( true ) {
    do {
      uVar9 = uVar10;
      uVar10 = uVar9 + uVar15 >> 1;
      iVar5 = uVar10 * 0xb + 10;
      iVar17 = iVar11 + iVar5;
      if (uVar9 <= uVar15) {
        return 0;
      }
      uVar7 = (uint)*(byte *)(iVar17 + 1) << 8 | (uint)*(byte *)(iVar11 + iVar5) << 0x10 |
              (uint)*(byte *)(iVar17 + 2);
    } while (param_3 < uVar7);
    if (param_3 <= uVar7) break;
    uVar15 = uVar10 + 1;
    uVar10 = uVar9;
  }
  uVar10 = *(uint *)(iVar17 + 7);
  uVar15 = *(uint *)(iVar17 + 3);
  uVar9 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
          uVar10 >> 0x18;
  if (uVar15 == 0) {
    if (uVar10 == 0) {
      return 0;
    }
    iVar11 = FUN_0c294d08(param_1,iVar11 + uVar9,param_2);
    return iVar11;
  }
  uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
           uVar15 >> 0x18;
  iVar5 = iVar11 + uVar15;
  if (uVar10 != 0) {
    uVar10 = *(uint *)(iVar11 + uVar15);
    uVar7 = *(uint *)(iVar11 + uVar9);
    iVar11 = iVar11 + uVar9;
    uVar15 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
             uVar10 >> 0x18;
    if (uVar10 == 0) {
      if (uVar7 == 0) goto LAB_0c295010;
    }
    else {
      uVar10 = 0;
      iVar17 = 0;
      do {
        iVar4 = uVar10 * 4;
        uVar10 = uVar10 + 1;
        iVar17 = iVar17 + *(byte *)(iVar5 + 7 + iVar4) + 1;
      } while (uVar15 != uVar10);
      if (uVar7 == 0) goto LAB_0c295010;
      if (iVar17 != 0) {
        uVar10 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18;
        uVar9 = iVar17 + 1 + uVar10;
        iVar17 = *(int *)(param_1 + 0x20);
        aiStack_2c[0] = 0;
        if (*(uint *)(param_1 + 0x1c) < uVar9) {
          *(undefined4 *)(param_1 + 0x24) = param_2;
          iVar17 = FUN_0c280dfc(param_2,4,*(uint *)(param_1 + 0x1c),uVar9,iVar17,aiStack_2c);
          *(int *)(param_1 + 0x20) = iVar17;
          if (aiStack_2c[0] != 0) {
            return 0;
          }
          *(uint *)(param_1 + 0x1c) = uVar9;
        }
        uVar7 = 1;
        uVar14 = 1;
        uVar8 = (uint)*(byte *)(iVar5 + 5) << 8 | (uint)*(byte *)(iVar5 + 4) << 0x10 |
                (uint)*(byte *)(iVar5 + 6);
        uVar6 = (uint)*(byte *)(iVar5 + 7);
        pbVar18 = (byte *)(iVar11 + 9);
        uVar9 = (uint)*(byte *)(iVar11 + 5) << 8 | (uint)*(byte *)(iVar11 + 4) << 0x10 |
                (uint)*(byte *)(iVar11 + 6);
        uVar12 = uVar8 + uVar6;
        iVar11 = 0;
        pbVar13 = (byte *)(iVar5 + 8);
        do {
          while (uVar9 <= uVar12) {
            uVar7 = uVar7 + 1;
            if (uVar9 < uVar8) {
              *(uint *)(iVar17 + iVar11 * 4) = uVar9;
              iVar11 = iVar11 + 1;
            }
            if (uVar10 < uVar7) {
              if (uVar14 <= uVar15) {
                puVar16 = (uint *)(iVar17 + (iVar11 + 0x3fffffff) * 4);
                do {
                  bVar19 = uVar12 != uVar8;
                  puVar16 = puVar16 + 1;
                  *puVar16 = uVar8;
                  uVar8 = uVar8 + 1;
                } while (bVar19);
                iVar11 = iVar11 + uVar6 + 1;
                if (uVar14 < uVar15) {
                  do {
                    bVar3 = pbVar13[3];
                    uVar9 = (uint)pbVar13[1] << 8 | (uint)*pbVar13 << 0x10 | (uint)pbVar13[2];
                    puVar16 = (uint *)(iVar17 + (iVar11 + 0x3fffffff) * 4);
                    uVar10 = bVar3 + 1 + uVar9;
                    do {
                      puVar16 = puVar16 + 1;
                      *puVar16 = uVar9;
                      uVar9 = uVar9 + 1;
                    } while (uVar9 != uVar10);
                    uVar14 = uVar14 + 1;
                    iVar11 = iVar11 + 1 + (uint)bVar3;
                    pbVar13 = pbVar13 + 4;
                  } while (uVar14 != uVar15);
                }
              }
LAB_0c29508c:
              *(undefined4 *)(iVar17 + iVar11 * 4) = 0;
              return iVar17;
            }
            pbVar1 = pbVar18 + 1;
            bVar3 = *pbVar18;
            pbVar2 = pbVar18 + 2;
            pbVar18 = pbVar18 + 5;
            uVar9 = (uint)*pbVar1 << 8 | (uint)bVar3 << 0x10 | (uint)*pbVar2;
          }
          puVar16 = (uint *)(iVar17 + (iVar11 + 0x3fffffff) * 4);
          do {
            bVar19 = uVar12 != uVar8;
            puVar16 = puVar16 + 1;
            *puVar16 = uVar8;
            uVar8 = uVar8 + 1;
          } while (bVar19);
          uVar14 = uVar14 + 1;
          iVar5 = iVar11 + uVar6 + 1;
          iVar11 = iVar5;
          if (uVar15 < uVar14) {
            if (uVar7 <= uVar10) {
              *(uint *)(iVar17 + iVar5 * 4) = uVar9;
              iVar11 = iVar5 + 1;
              if (uVar7 < uVar10) {
                puVar16 = (uint *)(iVar17 + iVar5 * 4);
                do {
                  puVar16 = puVar16 + 1;
                  *puVar16 = (uint)pbVar18[1] << 8 | (uint)*pbVar18 << 0x10 | (uint)pbVar18[2];
                  pbVar18 = pbVar18 + 5;
                } while (puVar16 != (uint *)(iVar17 + uVar7 * -4 + (iVar5 + uVar10) * 4));
                iVar11 = iVar11 + (uVar10 - uVar7);
              }
            }
            goto LAB_0c29508c;
          }
          uVar8 = (uint)pbVar13[1] << 8 | (uint)*pbVar13 << 0x10 | (uint)pbVar13[2];
          uVar6 = (uint)pbVar13[3];
          uVar12 = uVar8 + uVar6;
          pbVar13 = pbVar13 + 4;
        } while( true );
      }
    }
    iVar11 = FUN_0c294d08(param_1,iVar11,param_2);
    return iVar11;
  }
LAB_0c295010:
  iVar11 = FUN_0c294da4(param_1,iVar5,param_2);
  return iVar11;
}


