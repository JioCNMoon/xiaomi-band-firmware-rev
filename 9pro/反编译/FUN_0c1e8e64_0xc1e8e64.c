// FUN_0c1e8e64 @ 0xc1e8e64  (thumb)

undefined4 FUN_0c1e8e64(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  
  unaff_r4[1] = param_1;
  if (param_1 != 0) {
    iVar9 = 0;
    do {
      *(undefined4 *)(unaff_r4[1] + iVar9 * 4) = *(undefined4 *)(unaff_r8 + iVar9 * 4);
      iVar9 = iVar9 + 1;
    } while (unaff_r5 != iVar9);
    unaff_r4[2] = unaff_r6;
    unaff_r4[3] = unaff_r5;
    iVar9 = FUN_0c1e8a76();
    *unaff_r4 = iVar9;
    iVar9 = FUN_0c1e8a76((unaff_r4[2] + 1) * 4);
    piVar3 = (int *)FUN_0c1e8a76((unaff_r4[2] + 1) * 4);
    if (((*unaff_r4 == 0) || (iVar9 == 0)) || (piVar3 == (int *)0x0)) {
      iVar13 = 0x53;
    }
    else {
      for (iVar13 = 0; iVar13 != unaff_r4[2] + 1; iVar13 = iVar13 + 1) {
        piVar3[iVar13] = 0;
        *(undefined4 *)(iVar9 + iVar13 * 4) = 0;
      }
      for (iVar13 = 0; iVar13 != unaff_r4[3]; iVar13 = iVar13 + 1) {
        iVar12 = *(int *)(unaff_r4[1] + iVar13 * 4);
        *(int *)(iVar9 + iVar12 * 4) = *(int *)(iVar9 + iVar12 * 4) + 1;
      }
      piVar4 = (int *)(iVar9 + -4);
      piVar6 = piVar3;
      for (uVar10 = 1; uVar10 <= (uint)unaff_r4[2]; uVar10 = uVar10 + 1) {
        iVar13 = *piVar6;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
        *piVar6 = (iVar13 + *piVar4) * 2;
      }
      for (iVar13 = 0; iVar13 != unaff_r4[3]; iVar13 = iVar13 + 1) {
        iVar12 = *(int *)(unaff_r4[1] + iVar13 * 4);
        if (iVar12 != 0) {
          iVar7 = piVar3[iVar12];
          piVar3[iVar12] = iVar7 + 1;
          *(int *)(*unaff_r4 + iVar13 * 4) = iVar7;
          *(uint *)(*unaff_r4 + iVar13 * 4) =
               *(uint *)(*unaff_r4 + iVar13 * 4) &
               ~(-1 << (*(uint *)(unaff_r4[1] + iVar13 * 4) & 0xff));
        }
      }
      iVar13 = 0;
    }
    FUN_0c1e8abc(iVar9);
    FUN_0c1e8abc(piVar3);
    if ((iVar13 == 0) && (iVar9 = FUN_0c1e8a76(0x800), iVar9 != 0)) {
      func_0x0c4349c0(iVar9,0,0x800);
      for (uVar10 = 0; uVar10 < (uint)unaff_r4[3]; uVar10 = uVar10 + 1) {
        uVar14 = *(uint *)(unaff_r4[1] + uVar10 * 4);
        if (9 < uVar14) {
          uVar5 = 0;
          uVar17 = 0;
          do {
            uVar15 = 8 - uVar17;
            uVar8 = uVar17 & 0xff;
            uVar17 = uVar17 + 1;
            uVar5 = uVar5 | ((*(uint *)(*unaff_r4 + uVar10 * 4) >> (uVar14 - 9 & 0xff)) >>
                             (uVar15 & 0xff) & 1) << uVar8;
          } while (uVar17 != 9);
          uVar17 = *(uint *)(iVar9 + uVar5 * 4);
          if (uVar17 < uVar14) {
            *(uint *)(iVar9 + uVar5 * 4) = uVar14;
          }
          else {
            *(uint *)(iVar9 + uVar5 * 4) = uVar17;
          }
        }
      }
      uVar10 = 0x200;
      puVar11 = (uint *)(iVar9 + -4);
      do {
        puVar11 = puVar11 + 1;
        if (9 < *puVar11) {
          uVar10 = uVar10 + (1 << (*puVar11 - 9 & 0xff));
        }
      } while ((uint *)(iVar9 + 0x7fc) != puVar11);
      iVar13 = FUN_0c1e8a76(uVar10);
      unaff_r4[4] = iVar13;
      iVar13 = FUN_0c1e8a76(uVar10 << 1);
      unaff_r4[5] = iVar13;
      if ((unaff_r4[4] != 0) && (iVar13 != 0)) {
        for (uVar14 = 0; uVar14 != uVar10; uVar14 = uVar14 + 1) {
          *(undefined1 *)(unaff_r4[4] + uVar14) = 0x10;
        }
        iVar12 = 0;
        iVar13 = 0x200;
        do {
          uVar14 = *(uint *)(iVar9 + iVar12 * 4);
          if (9 < uVar14) {
            *(char *)(unaff_r4[4] + iVar12) = (char)uVar14;
            *(short *)(unaff_r4[5] + iVar12 * 2) = (short)iVar13;
            iVar13 = iVar13 + (1 << (uVar14 - 9 & 0xff));
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != 0x200);
        FUN_0c1e8abc(iVar9);
        uVar17 = 0;
        for (uVar14 = 0; uVar14 < (uint)unaff_r4[3]; uVar14 = uVar14 + 1) {
          uVar15 = *(uint *)(unaff_r4[1] + uVar14 * 4);
          uVar8 = 0;
          uVar5 = uVar15;
          while( true ) {
            uVar16 = uVar15 - uVar5;
            bVar18 = uVar5 == 0;
            uVar5 = uVar5 - 1;
            if (bVar18) break;
            uVar8 = uVar8 | (*(uint *)(*unaff_r4 + uVar14 * 4) >> (uVar5 & 0xff) & 1) <<
                            (uVar16 & 0xff);
          }
          if (uVar15 != 0) {
            uVar17 = uVar17 + 1;
            if (uVar15 < 10) {
              iVar9 = 0;
              do {
                uVar5 = iVar9 << (uVar15 & 0xff) | uVar8;
                if (*(char *)(unaff_r4[4] + uVar5) != '\x10') {
                  return 0x37;
                }
                *(char *)(unaff_r4[4] + uVar5) = (char)uVar15;
                iVar9 = iVar9 + 1;
                *(short *)(unaff_r4[5] + uVar5 * 2) = (short)uVar14;
              } while (1 << (9 - uVar15 & 0xff) != iVar9);
            }
            else {
              uVar5 = (uint)*(byte *)(unaff_r4[4] + (uVar8 & 0x1ff));
              uVar1 = *(ushort *)(unaff_r4[5] + (uVar8 & 0x1ff) * 2);
              if (uVar5 < uVar15) {
                return 0x37;
              }
              iVar9 = 0;
              *(uint *)(unaff_r7 + 4) = uVar8 >> 9;
              do {
                iVar13 = (iVar9 << (uVar15 - 9 & 0xff) | *(uint *)(unaff_r7 + 4)) + (uint)uVar1;
                *(char *)(unaff_r4[4] + iVar13) = (char)uVar15;
                iVar9 = iVar9 + 1;
                *(short *)(unaff_r4[5] + iVar13 * 2) = (short)uVar14;
              } while (1 << (uVar5 - uVar15 & 0xff) != iVar9);
            }
          }
        }
        uVar14 = 0;
        if (1 < uVar17) {
          while( true ) {
            if (uVar14 == uVar10) {
              return 0;
            }
            if (*(char *)(unaff_r4[4] + uVar14) == '\x10') break;
            uVar14 = uVar14 + 1;
          }
          return 0x37;
        }
        for (; uVar14 != uVar10; uVar14 = uVar14 + 1) {
          if (*(char *)(unaff_r4[4] + uVar14) == '\x10') {
            if (uVar14 < 0x200) {
              uVar2 = 1;
            }
            else {
              uVar2 = 10;
            }
            *(undefined1 *)(unaff_r4[4] + uVar14) = uVar2;
            *(undefined2 *)(unaff_r4[5] + uVar14 * 2) = 0xffff;
          }
        }
        return 0;
      }
      FUN_0c1e8abc(iVar9);
    }
  }
  return 0x53;
}


