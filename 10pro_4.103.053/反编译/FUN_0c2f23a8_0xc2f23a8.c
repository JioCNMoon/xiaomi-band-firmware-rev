// FUN_0c2f23a8 @ 0xc2f23a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2f22cc) */
/* WARNING: Removing unreachable block (ram,0x0c2f239c) */

undefined4 * FUN_0c2f23a8(int param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  byte *pbVar21;
  bool bVar22;
  undefined1 *apuStack_2c [2];
  
  iVar15 = *(int *)(param_1 + 0x10);
  uVar19 = 0;
  uVar14 = *(uint *)(iVar15 + 6);
  uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
           uVar14 >> 0x18;
  while( true ) {
    do {
      uVar13 = uVar14;
      uVar14 = uVar13 + uVar19 >> 1;
      iVar6 = uVar14 * 0xb + 10;
      iVar20 = iVar15 + iVar6;
      if (uVar13 <= uVar19) {
        return (undefined4 *)0x0;
      }
      uVar10 = (uint)*(byte *)(iVar20 + 1) << 8 | (uint)*(byte *)(iVar15 + iVar6) << 0x10 |
               (uint)*(byte *)(iVar20 + 2);
    } while (param_3 < uVar10);
    if (param_3 <= uVar10) break;
    uVar19 = uVar14 + 1;
    uVar14 = uVar13;
  }
  uVar14 = *(uint *)(iVar20 + 7);
  uVar19 = *(uint *)(iVar20 + 3);
  uVar13 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
           uVar14 >> 0x18;
  if (uVar19 == 0) {
    if (uVar14 == 0) {
      return (undefined4 *)0x0;
    }
    goto LAB_0c2f252c;
  }
  uVar19 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
           uVar19 >> 0x18;
  puVar17 = (uint *)(iVar15 + uVar19);
  if (uVar14 != 0) {
    uVar14 = *(uint *)(iVar15 + uVar19);
    uVar10 = *(uint *)(iVar15 + uVar13);
    iVar6 = iVar15 + uVar13;
    uVar19 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
             uVar14 >> 0x18;
    if (uVar14 == 0) {
      if (uVar10 != 0) goto LAB_0c2f252c;
    }
    else {
      uVar14 = 0;
      iVar20 = 0;
      do {
        iVar4 = uVar14 * 4;
        uVar14 = uVar14 + 1;
        iVar20 = iVar20 + *(byte *)((int)puVar17 + iVar4 + 7) + 1;
      } while (uVar19 != uVar14);
      if (uVar10 != 0) {
        if (iVar20 != 0) {
          uVar14 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18;
          uVar13 = iVar20 + 1 + uVar14;
          puVar7 = *(undefined4 **)(param_1 + 0x20);
          apuStack_2c[0] = (undefined1 *)0x0;
          if (*(uint *)(param_1 + 0x1c) < uVar13) {
            *(undefined4 *)(param_1 + 0x24) = param_2;
            puVar7 = (undefined4 *)
                     FUN_0c2de088(param_2,4,*(uint *)(param_1 + 0x1c),uVar13,puVar7,apuStack_2c);
            *(undefined4 **)(param_1 + 0x20) = puVar7;
            if (apuStack_2c[0] != (undefined1 *)0x0) {
              return (undefined4 *)0x0;
            }
            *(uint *)(param_1 + 0x1c) = uVar13;
          }
          uVar10 = 1;
          uVar18 = 1;
          uVar11 = (uint)*(byte *)((int)puVar17 + 5) << 8 | (uint)(byte)puVar17[1] << 0x10 |
                   (uint)*(byte *)((int)puVar17 + 6);
          uVar9 = (uint)*(byte *)((int)puVar17 + 7);
          pbVar21 = (byte *)(iVar6 + 9);
          uVar13 = (uint)*(byte *)(iVar6 + 5) << 8 | (uint)*(byte *)(iVar6 + 4) << 0x10 |
                   (uint)*(byte *)(iVar6 + 6);
          uVar16 = uVar11 + uVar9;
          iVar15 = 0;
          puVar17 = puVar17 + 2;
          while( true ) {
            while (uVar16 < uVar13) {
              puVar5 = puVar7 + iVar15 + 0x3fffffff;
              do {
                bVar22 = uVar16 != uVar11;
                puVar5 = puVar5 + 1;
                *puVar5 = uVar11;
                uVar11 = uVar11 + 1;
              } while (bVar22);
              uVar18 = uVar18 + 1;
              iVar6 = iVar15 + uVar9 + 1;
              iVar15 = iVar6;
              if (uVar19 < uVar18) {
                if (uVar10 <= uVar14) {
                  puVar7[iVar6] = uVar13;
                  iVar15 = iVar6 + 1;
                  if (uVar10 < uVar14) {
                    puVar17 = puVar7 + iVar6;
                    do {
                      puVar17 = puVar17 + 1;
                      *puVar17 = (uint)pbVar21[1] << 8 | (uint)*pbVar21 << 0x10 | (uint)pbVar21[2];
                      pbVar21 = pbVar21 + 5;
                    } while (puVar17 != puVar7 + ((iVar6 + uVar14) - uVar10));
                    iVar15 = iVar15 + (uVar14 - uVar10);
                  }
                }
                goto LAB_0c2f25be;
              }
              uVar11 = (uint)*(byte *)((int)puVar17 + 1) << 8 | (uint)(byte)*puVar17 << 0x10 |
                       (uint)*(byte *)((int)puVar17 + 2);
              uVar9 = (uint)*(byte *)((int)puVar17 + 3);
              puVar17 = puVar17 + 1;
              uVar16 = uVar11 + uVar9;
            }
            uVar10 = uVar10 + 1;
            if (uVar13 < uVar11) {
              puVar7[iVar15] = uVar13;
              iVar15 = iVar15 + 1;
            }
            if (uVar14 < uVar10) break;
            pbVar1 = pbVar21 + 1;
            bVar3 = *pbVar21;
            pbVar2 = pbVar21 + 2;
            pbVar21 = pbVar21 + 5;
            uVar13 = (uint)*pbVar1 << 8 | (uint)bVar3 << 0x10 | (uint)*pbVar2;
          }
          if (uVar18 <= uVar19) {
            puVar5 = puVar7 + iVar15 + 0x3fffffff;
            do {
              bVar22 = uVar16 != uVar11;
              puVar5 = puVar5 + 1;
              *puVar5 = uVar11;
              uVar11 = uVar11 + 1;
            } while (bVar22);
            iVar15 = iVar15 + uVar9 + 1;
            if (uVar18 < uVar19) {
              do {
                bVar3 = *(byte *)((int)puVar17 + 3);
                uVar13 = (uint)*(byte *)((int)puVar17 + 1) << 8 | (uint)(byte)*puVar17 << 0x10 |
                         (uint)*(byte *)((int)puVar17 + 2);
                puVar5 = puVar7 + iVar15 + 0x3fffffff;
                uVar14 = bVar3 + 1 + uVar13;
                do {
                  puVar5 = puVar5 + 1;
                  *puVar5 = uVar13;
                  uVar13 = uVar13 + 1;
                } while (uVar13 != uVar14);
                uVar18 = uVar18 + 1;
                iVar15 = iVar15 + 1 + (uint)bVar3;
                puVar17 = puVar17 + 1;
              } while (uVar18 != uVar19);
            }
          }
LAB_0c2f25be:
          puVar7[iVar15] = 0;
          return puVar7;
        }
LAB_0c2f252c:
        uVar19 = *(uint *)(iVar15 + uVar13);
        uVar14 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                 uVar19 >> 0x18;
        uVar10 = uVar14 + 1;
        puVar7 = *(undefined4 **)(param_1 + 0x20);
        if (*(uint *)(param_1 + 0x1c) < uVar10) {
          apuStack_2c[0] = &stack0xffffffdc;
          *(undefined4 *)(param_1 + 0x24) = param_2;
          puVar7 = (undefined4 *)FUN_0c2de088(param_2,4,*(uint *)(param_1 + 0x1c),uVar10,puVar7);
          *(undefined4 **)(param_1 + 0x20) = puVar7;
          *(uint *)(param_1 + 0x1c) = uVar10;
        }
        puVar12 = puVar7;
        if (uVar19 != 0) {
          uVar10 = 0;
          iVar15 = (int)(iVar15 + uVar13) + 9;
          puVar17 = puVar7 + -1;
          do {
            uVar10 = uVar10 + 1;
            puVar17 = puVar17 + 1;
            *puVar17 = (uint)*(byte *)(iVar15 + -4) << 8 | (uint)*(byte *)(iVar15 + -5) << 0x10 |
                       (uint)*(byte *)(iVar15 + -3);
            iVar15 = iVar15 + 5;
          } while (uVar10 < uVar14);
          if (uVar19 == 0) {
            uVar14 = 1;
          }
          puVar12 = puVar7 + uVar14;
        }
        *puVar12 = 0;
        return puVar7;
      }
    }
  }
  uVar19 = *puVar17;
  uVar14 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
           uVar19 >> 0x18;
  if (uVar19 == 0) {
    puVar5 = *(uint **)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x1c) != 0) goto LAB_0c2f2358;
    uVar10 = 1;
    uVar13 = 0;
LAB_0c2f2376:
    apuStack_2c[0] = &stack0xffffffdc;
    *(undefined4 *)(param_1 + 0x24) = param_2;
    puVar5 = (uint *)FUN_0c2de088(param_2,4,uVar13,uVar10,puVar5);
    *(uint **)(param_1 + 0x20) = puVar5;
    *(uint *)(param_1 + 0x1c) = uVar10;
    if (uVar19 == 0) goto LAB_0c2f2358;
  }
  else {
    uVar13 = 0;
    iVar15 = 0;
    do {
      iVar6 = uVar13 * 4;
      uVar13 = uVar13 + 1;
      iVar15 = iVar15 + *(byte *)((int)puVar17 + iVar6 + 7) + 1;
    } while (uVar13 != uVar14);
    uVar13 = *(uint *)(param_1 + 0x1c);
    puVar5 = *(uint **)(param_1 + 0x20);
    uVar10 = iVar15 + 1;
    if (uVar13 < uVar10) goto LAB_0c2f2376;
  }
  puVar17 = puVar17 + 2;
  do {
    uVar19 = (uint)*(byte *)((int)puVar17 + -3) << 8 | (uint)(byte)puVar17[-1] << 0x10 |
             (uint)*(byte *)((int)puVar17 + -2);
    iVar15 = *(byte *)((int)puVar17 + -1) + 1;
    uVar13 = uVar19 + iVar15;
    puVar8 = puVar5;
    do {
      *puVar8 = uVar19;
      uVar19 = uVar19 + 1;
      puVar8 = puVar8 + 1;
    } while (uVar19 != uVar13);
    uVar14 = uVar14 - 1;
    puVar5 = puVar5 + iVar15;
    puVar17 = puVar17 + 1;
  } while (uVar14 != 0);
LAB_0c2f2358:
  *puVar5 = 0;
  return *(undefined4 **)(param_1 + 0x20);
}


