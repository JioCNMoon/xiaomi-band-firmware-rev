// FUN_0c294834 @ 0xc294834  (thumb)

uint FUN_0c294834(int param_1,int param_2,uint *param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined1 *puVar16;
  uint uStack_30;
  undefined1 *puStack_2c;
  
  uVar10 = (uint)(*(ushort *)(param_2 + 6) >> 8);
  uVar11 = (*(ushort *)(param_2 + 6) & 0xff) << 8;
  uVar3 = uVar11 | uVar10 & 0xfffffffe;
  uVar10 = (uVar11 | uVar10) >> 1;
  uStack_30 = uVar10;
  if (uVar10 != 0) {
    uVar11 = *param_3;
    if (param_4 != 0) {
      uVar11 = uVar11 + 1;
    }
    if (0xffff < uVar11) {
      return 0;
    }
    puVar4 = (undefined1 *)(*(int *)(param_1 + 0x1fc) + *(int *)(param_1 + 0x200));
    iVar15 = uVar3 * 2 + -2;
    uVar13 = 0;
    puVar16 = (undefined1 *)(param_2 + 0xe);
    puStack_2c = (undefined1 *)(param_2 + uVar3 + 0x10);
    do {
      puVar6 = puStack_2c + 2;
      uVar7 = (uint)CONCAT11(*puStack_2c,puStack_2c[1]);
      uVar9 = (uint)CONCAT11(*puVar16,puVar16[1]);
      uVar12 = uVar11;
      if ((uVar11 < uVar7) && (uVar12 = uVar7, param_4 == 0)) {
        return 0;
      }
      uVar11 = uVar12;
      if (uVar12 <= uVar9) {
        uVar2 = CONCAT11(*puVar16,puVar16[1]) & CONCAT11(*puStack_2c,puStack_2c[1]);
        uVar5 = (*(ushort *)(puVar6 + iVar15) & 0xff) << 8 |
                (uint)(*(ushort *)(puVar6 + iVar15) >> 8);
        iVar14 = (int)(short)((ushort)((*(ushort *)(puVar6 + (uVar3 - 2)) & 0xff) << 8) |
                             *(ushort *)(puVar6 + (uVar3 - 2)) >> 8);
        if (uVar5 == 0xffff) {
          if (((uVar10 - 1 <= uVar13) && (uVar2 == 0xffff)) &&
             (puVar4 < puVar6 + uVar3 * 2 + 0xffff)) {
            uStack_30 = uVar12 + 1 & 0xffff;
            if (param_4 == 0) {
              return uStack_30;
            }
            if (uStack_30 < *(uint *)(param_1 + 0x10)) {
              if (uStack_30 == 0) {
                uVar12 = 0xffff;
              }
              goto LAB_0c2949a4;
            }
            uVar11 = 0xffff;
            if ((uVar12 + 1 != 0x10000) && (uVar11 = uVar12, uVar9 == 0xffff)) {
              uStack_30 = 0;
              uVar12 = 0xffff;
              goto LAB_0c2949a4;
            }
          }
        }
        else {
          if (uVar5 == 0) {
            uVar7 = uVar12 + iVar14;
            uStack_30 = uVar7 & 0xffff;
            if (param_4 == 0) {
              return uStack_30;
            }
            do {
              if (uStack_30 < *(uint *)(param_1 + 0x10)) {
                if (uStack_30 != 0) goto LAB_0c2949a4;
LAB_0c294a46:
                if (uVar12 == 0xffff) {
                  uStack_30 = 0;
                  uVar12 = 0xffff;
                  goto LAB_0c2949a4;
                }
              }
              else {
                uVar11 = uVar12;
                if (-1 < (int)uVar7) {
                  if (((int)uVar7 < 0x10000) && (0xffff < (int)(uVar9 + iVar14))) {
                    uVar12 = 0x10000 - iVar14;
                    goto LAB_0c294a46;
                  }
                  goto LAB_0c294944;
                }
                if ((int)(uVar9 + iVar14) < 0) goto LAB_0c294944;
                uVar12 = -iVar14;
              }
              uVar12 = uVar12 + 1;
              uVar11 = uVar12;
              if (uVar9 < uVar12) goto LAB_0c294944;
              uVar7 = uVar12 + iVar14;
              uStack_30 = uVar7 & 0xffff;
            } while( true );
          }
          do {
            uVar11 = uVar12;
            if (((uVar13 < uVar10 - 1) || (uVar2 != 0xffff)) ||
               (puVar6 + uVar5 + 2 + iVar15 <= puVar4)) {
              iVar8 = uVar5 + (uVar12 - uVar7) * 2;
              if (param_4 == 0) {
                uVar2 = *(ushort *)(puVar6 + iVar8 + iVar15);
                if (uVar2 == 0) {
                  return 0;
                }
                uVar10 = iVar14 + ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)) & 0xffff;
                if (uVar10 < *(uint *)(param_1 + 0x10)) {
                  return uVar10;
                }
                return 0;
              }
              if (puVar4 < puVar6 + iVar8 + iVar15) break;
              uVar1 = *(ushort *)(puVar6 + iVar8 + iVar15);
              if ((uVar1 != 0) &&
                 (uStack_30 = iVar14 + ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) & 0xffff,
                 uStack_30 < *(uint *)(param_1 + 0x10))) goto LAB_0c2949ec;
            }
            else {
              uStack_30 = uVar12 + 1 & 0xffff;
              if (param_4 == 0) {
                return uStack_30;
              }
              if (*(uint *)(param_1 + 0x10) <= uStack_30) {
                if ((uVar12 + 1 != 0x10000) && (uVar9 == 0xffff)) {
                  uStack_30 = 0;
                  uVar12 = 0xffff;
                  goto LAB_0c2949a4;
                }
                break;
              }
LAB_0c2949ec:
              if (uStack_30 != 0) goto LAB_0c2949a4;
            }
            if (uVar12 == 0xffff) goto LAB_0c29494c;
            uVar11 = uVar12 + 1;
            uVar12 = uVar11;
          } while (uVar11 <= uVar9);
        }
      }
LAB_0c294944:
      uVar13 = uVar13 + 1;
      uVar12 = uVar11;
      puVar16 = puVar16 + 2;
      puStack_2c = puVar6;
    } while (uVar10 != uVar13);
LAB_0c29494c:
    uStack_30 = param_4;
    if (param_4 != 0) {
      uStack_30 = 0;
LAB_0c2949a4:
      *param_3 = uVar12;
    }
  }
  return uStack_30;
}


