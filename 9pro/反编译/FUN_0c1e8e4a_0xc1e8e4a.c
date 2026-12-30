// FUN_0c1e8e4a @ 0xc1e8e4a  (thumb)

undefined4 FUN_0c1e8e4a(int *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  
  iVar3 = FUN_0c1e8a76(param_3 << 2);
  param_1[1] = iVar3;
  if (iVar3 != 0) {
    iVar3 = 0;
    do {
      *(undefined4 *)(param_1[1] + iVar3 * 4) = *(undefined4 *)(param_2 + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (param_3 != iVar3);
    param_1[2] = param_4;
    param_1[3] = param_3;
    iVar3 = FUN_0c1e8a76(param_3 << 2);
    *param_1 = iVar3;
    iVar3 = FUN_0c1e8a76((param_1[2] + 1) * 4);
    piVar4 = (int *)FUN_0c1e8a76((param_1[2] + 1) * 4);
    if (((*param_1 == 0) || (iVar3 == 0)) || (piVar4 == (int *)0x0)) {
      iVar13 = 0x53;
    }
    else {
      for (iVar13 = 0; iVar13 != param_1[2] + 1; iVar13 = iVar13 + 1) {
        piVar4[iVar13] = 0;
        *(undefined4 *)(iVar3 + iVar13 * 4) = 0;
      }
      for (iVar13 = 0; iVar13 != param_1[3]; iVar13 = iVar13 + 1) {
        iVar12 = *(int *)(param_1[1] + iVar13 * 4);
        *(int *)(iVar3 + iVar12 * 4) = *(int *)(iVar3 + iVar12 * 4) + 1;
      }
      piVar5 = (int *)(iVar3 + -4);
      piVar7 = piVar4;
      for (uVar10 = 1; uVar10 <= (uint)param_1[2]; uVar10 = uVar10 + 1) {
        iVar13 = *piVar7;
        piVar5 = piVar5 + 1;
        piVar7 = piVar7 + 1;
        *piVar7 = (iVar13 + *piVar5) * 2;
      }
      for (iVar13 = 0; iVar13 != param_1[3]; iVar13 = iVar13 + 1) {
        iVar12 = *(int *)(param_1[1] + iVar13 * 4);
        if (iVar12 != 0) {
          iVar8 = piVar4[iVar12];
          piVar4[iVar12] = iVar8 + 1;
          *(int *)(*param_1 + iVar13 * 4) = iVar8;
          *(uint *)(*param_1 + iVar13 * 4) =
               *(uint *)(*param_1 + iVar13 * 4) &
               ~(-1 << (*(uint *)(param_1[1] + iVar13 * 4) & 0xff));
        }
      }
      iVar13 = 0;
    }
    FUN_0c1e8abc(iVar3);
    FUN_0c1e8abc(piVar4);
    if ((iVar13 == 0) && (iVar3 = FUN_0c1e8a76(0x800), iVar3 != 0)) {
      func_0x0c4349c0(iVar3,0,0x800);
      for (uVar10 = 0; uVar10 < (uint)param_1[3]; uVar10 = uVar10 + 1) {
        uVar14 = *(uint *)(param_1[1] + uVar10 * 4);
        if (9 < uVar14) {
          uVar6 = 0;
          uVar17 = 0;
          do {
            uVar15 = 8 - uVar17;
            uVar9 = uVar17 & 0xff;
            uVar17 = uVar17 + 1;
            uVar6 = uVar6 | ((*(uint *)(*param_1 + uVar10 * 4) >> (uVar14 - 9 & 0xff)) >>
                             (uVar15 & 0xff) & 1) << uVar9;
          } while (uVar17 != 9);
          uVar17 = *(uint *)(iVar3 + uVar6 * 4);
          if (uVar17 < uVar14) {
            *(uint *)(iVar3 + uVar6 * 4) = uVar14;
          }
          else {
            *(uint *)(iVar3 + uVar6 * 4) = uVar17;
          }
        }
      }
      uVar10 = 0x200;
      puVar11 = (uint *)(iVar3 + -4);
      do {
        puVar11 = puVar11 + 1;
        if (9 < *puVar11) {
          uVar10 = uVar10 + (1 << (*puVar11 - 9 & 0xff));
        }
      } while ((uint *)(iVar3 + 0x7fc) != puVar11);
      iVar13 = FUN_0c1e8a76(uVar10);
      param_1[4] = iVar13;
      iVar13 = FUN_0c1e8a76(uVar10 << 1);
      param_1[5] = iVar13;
      if ((param_1[4] != 0) && (iVar13 != 0)) {
        for (uVar14 = 0; uVar14 != uVar10; uVar14 = uVar14 + 1) {
          *(undefined1 *)(param_1[4] + uVar14) = 0x10;
        }
        iVar12 = 0;
        iVar13 = 0x200;
        do {
          uVar14 = *(uint *)(iVar3 + iVar12 * 4);
          if (9 < uVar14) {
            *(char *)(param_1[4] + iVar12) = (char)uVar14;
            *(short *)(param_1[5] + iVar12 * 2) = (short)iVar13;
            iVar13 = iVar13 + (1 << (uVar14 - 9 & 0xff));
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != 0x200);
        FUN_0c1e8abc(iVar3);
        uVar17 = 0;
        for (uVar14 = 0; uVar14 < (uint)param_1[3]; uVar14 = uVar14 + 1) {
          uVar15 = *(uint *)(param_1[1] + uVar14 * 4);
          uVar9 = 0;
          uVar6 = uVar15;
          while( true ) {
            uVar16 = uVar15 - uVar6;
            bVar18 = uVar6 == 0;
            uVar6 = uVar6 - 1;
            if (bVar18) break;
            uVar9 = uVar9 | (*(uint *)(*param_1 + uVar14 * 4) >> (uVar6 & 0xff) & 1) <<
                            (uVar16 & 0xff);
          }
          if (uVar15 != 0) {
            uVar17 = uVar17 + 1;
            if (uVar15 < 10) {
              iVar3 = 0;
              do {
                uVar6 = iVar3 << (uVar15 & 0xff) | uVar9;
                if (*(char *)(param_1[4] + uVar6) != '\x10') {
                  return 0x37;
                }
                *(char *)(param_1[4] + uVar6) = (char)uVar15;
                iVar3 = iVar3 + 1;
                *(short *)(param_1[5] + uVar6 * 2) = (short)uVar14;
              } while (1 << (9 - uVar15 & 0xff) != iVar3);
            }
            else {
              uVar6 = (uint)*(byte *)(param_1[4] + (uVar9 & 0x1ff));
              uVar1 = *(ushort *)(param_1[5] + (uVar9 & 0x1ff) * 2);
              if (uVar6 < uVar15) {
                return 0x37;
              }
              iVar3 = 0;
              do {
                iVar13 = (iVar3 << (uVar15 - 9 & 0xff) | uVar9 >> 9) + (uint)uVar1;
                *(char *)(param_1[4] + iVar13) = (char)uVar15;
                iVar3 = iVar3 + 1;
                *(short *)(param_1[5] + iVar13 * 2) = (short)uVar14;
              } while (1 << (uVar6 - uVar15 & 0xff) != iVar3);
            }
          }
        }
        uVar14 = 0;
        if (1 < uVar17) {
          while( true ) {
            if (uVar14 == uVar10) {
              return 0;
            }
            if (*(char *)(param_1[4] + uVar14) == '\x10') break;
            uVar14 = uVar14 + 1;
          }
          return 0x37;
        }
        for (; uVar14 != uVar10; uVar14 = uVar14 + 1) {
          if (*(char *)(param_1[4] + uVar14) == '\x10') {
            if (uVar14 < 0x200) {
              uVar2 = 1;
            }
            else {
              uVar2 = 10;
            }
            *(undefined1 *)(param_1[4] + uVar14) = uVar2;
            *(undefined2 *)(param_1[5] + uVar14 * 2) = 0xffff;
          }
        }
        return 0;
      }
      FUN_0c1e8abc(iVar3);
    }
  }
  return 0x53;
}


