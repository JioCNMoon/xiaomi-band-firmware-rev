//  @ 0xc390fc0  (thumb)

void FUN_0c390fc0(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined2 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uStack_48;
  undefined1 auStack_3c [8];
  undefined2 *puStack_34;
  
  iVar15 = *(int *)(param_1 + 0x240);
  if (iVar15 != 0) {
    bVar1 = *(byte *)(iVar15 + 0x88);
    for (uVar10 = 0; iVar17 = *(int *)(param_1 + 0x278),
        uVar10 < (uint)((*(int *)(param_1 + 0x27c) - iVar17 >> 2) * -0x49249249);
        uVar10 = uVar10 + 1) {
      iVar16 = uVar10 * 0x1c;
      iVar12 = iVar17 + iVar16;
      if ((bVar1 & 7) == 2) {
        uStack_48 = *(undefined4 *)(iVar12 + 4);
        uVar3 = (uint)*(short *)(param_1 + 0x24a);
        iVar18 = *(int *)(iVar12 + 0xc);
        puVar11 = *(undefined2 **)(iVar12 + 0x10);
        uVar5 = (int)puVar11 - iVar18 >> 1;
        if (((int)puVar11 - iVar18) * 0x8000 >> 0x10 < (int)uVar3) {
          bVar20 = uVar3 < uVar5;
          if (uVar5 < uVar3) {
            uVar21 = CONCAT44(*(int *)(iVar12 + 0x14),uVar3);
            uVar5 = uVar3 - uVar5;
            if ((uint)(*(int *)(iVar12 + 0x14) - (int)puVar11 >> 1) < uVar5) {
              if ((int)uVar3 < 0) {
                uVar21 = func_0x0c064b80();
              }
              uVar3 = (int)((ulonglong)uVar21 >> 0x20) - iVar18;
              if (uVar3 < 0x7ffffffd) {
                if (uVar3 < (uint)uVar21) {
                  uVar3 = (uint)uVar21;
                }
              }
              else {
                uVar3 = 0x7fffffff;
              }
              func_0x0c470f12(auStack_3c,uVar3);
              puVar11 = puStack_34 + uVar5;
              for (; puStack_34 != puVar11; puStack_34 = puStack_34 + 1) {
                if (puStack_34 != (undefined2 *)0x0) {
                  *puStack_34 = 0x7fff;
                }
              }
              func_0x0c187582(iVar12 + 0xc,auStack_3c);
              func_0x0c469118(auStack_3c);
            }
            else {
              puVar14 = puVar11 + uVar5;
              for (; puVar14 != puVar11; puVar11 = puVar11 + 1) {
                if (puVar11 != (undefined2 *)0x0) {
                  *puVar11 = 0x7fff;
                }
              }
              *(undefined2 **)(iVar12 + 0x10) = puVar14;
            }
          }
          else {
            if (bVar20) {
              uVar3 = iVar18 + uVar3 * 2;
            }
            if (bVar20) {
              *(uint *)(iVar12 + 0x10) = uVar3;
            }
          }
        }
        iVar17 = *(int *)(iVar17 + iVar16);
        uVar13 = *(undefined4 *)(iVar12 + 0xc);
        if ((-1 < (int)((uint)*(byte *)(iVar17 + 0xe) << 0x1d)) && (*(int *)(iVar17 + 4) != 0)) {
          func_0x0c1d8498();
        }
        *(byte *)(iVar17 + 0xe) = *(byte *)(iVar17 + 0xe) | 4;
        *(undefined4 *)(iVar17 + 4) = uVar13;
        func_0x0c1bb38a(iVar15);
        if (*(short *)(iVar15 + 0x82) != *(short *)(param_1 + 0x24a)) {
          func_0x0c1d24c8(iVar15);
        }
      }
      else {
        uStack_48 = *(undefined4 *)(iVar12 + 8);
        if (*(short *)(param_1 + 0x248) < 0) {
          *(short *)(param_1 + 0x248) =
               (short)(*(int *)(iVar12 + 0x10) - *(int *)(iVar12 + 0xc) >> 1) + -1;
        }
        uVar3 = (uint)(short)((*(short *)(param_1 + 0x248) + 1) - *(short *)(param_1 + 0x246));
        if ((int)uVar3 < 1) {
          uVar3 = 1;
        }
        if ((uint)*(ushort *)(iVar15 + 0x82) != (uVar3 & 0xffff)) {
          func_0x0c1d24c8(iVar15);
        }
        uVar5 = (uint)*(byte *)(param_1 + 0x264);
        iVar18 = *(int *)(*(int *)(iVar17 + iVar16) + 4);
        iVar17 = (int)*(short *)(param_1 + 0x246);
        if (uVar5 == 0) {
          do {
            iVar6 = *(int *)(iVar12 + 0x10) - *(int *)(iVar12 + 0xc);
            iVar7 = iVar6 >> 1;
            if (iVar7 <= iVar17) {
              iVar6 = 0x7fff;
            }
            uVar4 = (undefined2)iVar6;
            if (iVar17 < iVar7) {
              uVar4 = *(undefined2 *)(*(int *)(iVar12 + 0xc) + iVar17 * 2);
            }
            iVar17 = iVar17 + 1;
            *(undefined2 *)(iVar18 + uVar5 * 2) = uVar4;
            uVar5 = uVar5 + 1;
          } while ((int)uVar5 < (int)uVar3);
        }
        else {
          iVar7 = *(int *)(iVar12 + 0x10) - *(int *)(iVar12 + 0xc);
          uVar5 = iVar7 >> 1;
          if (iVar7 * 0x8000 >> 0x10 < (int)uVar3) {
            iVar7 = 0;
            do {
              iVar8 = *(int *)(iVar12 + 0x10) - *(int *)(iVar12 + 0xc);
              iVar6 = iVar8 >> 1;
              if (iVar6 <= iVar17) {
                iVar8 = 0x7fff;
              }
              uVar4 = (undefined2)iVar8;
              if (iVar17 < iVar6) {
                uVar4 = *(undefined2 *)(*(int *)(iVar12 + 0xc) + iVar17 * 2);
              }
              iVar17 = iVar17 + 1;
              *(undefined2 *)(iVar18 + iVar7 * 2) = uVar4;
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)uVar3);
          }
          else {
            uVar9 = uVar5 / uVar3;
            iVar19 = 0;
            iVar8 = uVar3 * uVar9;
            iVar6 = uVar3 * (uVar9 - 1);
            iVar7 = uVar5 - iVar8;
            do {
              iVar2 = iVar6;
              if (((iVar17 < (int)((uint)*(ushort *)(param_1 + 0x266) + iVar7)) && (iVar7 != 0)) &&
                 (iVar2 = iVar8, iVar7 <= iVar17)) {
                uVar4 = 0x7fff;
              }
              else {
                uVar4 = *(undefined2 *)(*(int *)(iVar12 + 0xc) + (iVar17 + iVar2) * 2);
              }
              *(undefined2 *)(iVar18 + iVar19 * 2) = uVar4;
              iVar19 = iVar19 + 1;
              iVar17 = iVar17 + 1;
            } while (iVar19 < (int)uVar3);
          }
        }
      }
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x278) + iVar16) + 8) = uStack_48;
      func_0x0c1bb38a(iVar15);
    }
  }
  return;
}


