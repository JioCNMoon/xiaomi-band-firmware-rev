// FUN_0c224030 @ 0xc224030  (thumb)

int * FUN_0c224030(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  ushort uVar5;
  int iVar6;
  int extraout_r1;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  char cVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  int *piVar14;
  uint unaff_r5;
  undefined1 *puVar15;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  byte bVar16;
  undefined4 uVar17;
  undefined8 unaff_d8;
  undefined8 uVar18;
  
  piVar14 = *(int **)(*(int *)(unaff_r6 + 0x28) + 0x38);
  if (piVar14 == (int *)0x0) {
    return (int *)0x0;
  }
LAB_0c223e60:
  do {
    iVar6 = piVar14[4];
    uVar7 = *(uint *)(iVar6 + ((*(uint *)(iVar6 + 0x18) & unaff_r5) + 1) * -4);
    while (uVar7 != 0) {
      iVar8 = uVar7 + 0x1fffffff;
      iVar2 = iVar6 + 0x30 + iVar8 * 8;
      if (unaff_r5 == *(uint *)(iVar2 + 4)) {
        bVar16 = *(byte *)(iVar2 + 3);
        iVar2 = piVar14[5];
        if (bVar16 < 0x40) {
          uVar7 = *(uint *)(iVar8 * 8 + iVar2 + 4);
          piVar14 = *(int **)(iVar2 + iVar8 * 8);
        }
        else {
          bVar16 = bVar16 >> 2 & 0x30;
          if (bVar16 == 0x10) {
            piVar14 = *(int **)(iVar2 + iVar8 * 8);
            if (piVar14 == (int *)0x0) {
              return (int *)0x0;
            }
            *piVar14 = *piVar14 + 1;
            *(undefined8 *)(unaff_r7 + 0x58) = unaff_d8;
            *(undefined4 *)(unaff_r7 + 0x60) = 0;
            *(undefined4 *)(unaff_r7 + 100) = 0;
            *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x54);
            *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x40);
            *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x3c);
            *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x38);
            *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x34);
            *(undefined4 *)(unaff_r7 + 0x30) = 2;
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x60);
            *(undefined8 *)(unaff_r7 + 0x20) = 0x300000000;
            *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 100);
            *(undefined8 *)(unaff_r7 + 0x18) = *(undefined8 *)(unaff_r7 + 0x58);
            uVar18 = FUN_0c21b9d8();
            uVar17 = (undefined4)((ulonglong)uVar18 >> 0x20);
            iVar6 = *piVar14;
            *piVar14 = iVar6 + -1;
            if (iVar6 + -1 < 1) {
              uVar1 = *(undefined4 *)(unaff_r6 + 0x10);
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar17;
              FUN_0c2149a4(uVar1,uVar17,piVar14,0xffffffff);
              return (int *)uVar18;
            }
            return (int *)uVar18;
          }
          if (bVar16 != 0x20) {
            if (bVar16 == 0x30) {
              iVar6 = FUN_0c236e00();
              if (iVar6 != 0) {
                return (int *)0x0;
              }
              goto LAB_0c223e60;
            }
            break;
          }
          puVar12 = *(undefined4 **)(*(int *)(iVar2 + iVar8 * 8) + 0x10);
          piVar14 = (int *)*puVar12;
          uVar7 = puVar12[1];
          if (uVar7 == 4) {
            *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x54);
            *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x40);
            *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x34);
            if (unaff_r5 != 0) {
              FUN_0c211018(*(undefined4 *)(unaff_r6 + 0x10),unaff_r7 + 8);
            }
            piVar14 = (int *)FUN_0c22af08();
            return piVar14;
          }
        }
        if (0xfffffff4 < uVar7) {
          *piVar14 = *piVar14 + 1;
          return piVar14;
        }
        return piVar14;
      }
      uVar7 = *(uint *)(iVar6 + 0x30 + iVar8 * 8) & 0x3ffffff;
    }
    if ((int)((uint)*(byte *)((int)piVar14 + 5) << 0x1d) < 0) {
      if ((int)((uint)*(byte *)((int)piVar14 + 5) << 0x1c) < 0) {
        if ((int)unaff_r5 < 0) {
          if ((unaff_r5 & 0x7fffffff) < (uint)piVar14[10]) {
            *(uint *)(unaff_r7 + 0x58) = unaff_r5 & 0x7fffffff;
            *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x54);
            *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x40);
            *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x3c);
            *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x38);
            *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x34);
            iVar6 = *(int *)(unaff_r7 + 0x58);
            if (iVar6 < 0) {
              uVar18 = FUN_0ca9d318(iVar6);
              uVar7 = (uint)((ulonglong)uVar18 >> 0x20);
              iVar6 = (int)uVar18;
              uVar3 = uVar7 & 0x7fffffff;
              if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(iVar6 == 0)) {
                iVar2 = uVar7 + 0x8007fff4;
              }
              else {
                iVar2 = -0xc;
                iVar6 = 0;
              }
            }
            else {
              iVar2 = 0;
            }
            *(int *)(unaff_r7 + 0x38) = iVar6;
            *(int *)(unaff_r7 + 0x3c) = iVar2;
            piVar14 = (int *)FUN_0c2242c0();
            return piVar14;
          }
          if ((ushort)(*(short *)((int)piVar14 + 6) - 0x15U) < 9) {
            return (int *)0x0;
          }
        }
        else if ((ushort)(*(short *)((int)piVar14 + 6) - 0x15U) < 9) {
          iVar6 = FUN_0c223c64();
          if (iVar6 != 0) {
            if (iVar6 < 0) {
              return (int *)0x0;
            }
            return (int *)0x0;
          }
          goto LAB_0c223f58;
        }
      }
      else {
        piVar11 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x44) +
                            (uint)*(ushort *)((int)piVar14 + 6) * 0x18 + 0x14);
        if (piVar11 != (int *)0x0) {
          if (piVar11[5] != 0) {
            *piVar14 = *piVar14 + 1;
            uVar18 = (*(code *)piVar11[5])();
            *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar18 >> 0x20);
            FUN_0c214a60();
            return (int *)uVar18;
          }
          if (*piVar11 != 0) {
            *piVar14 = *piVar14 + 1;
            iVar6 = (*(code *)*piVar11)();
            FUN_0c214a60();
            if (iVar6 < 0) {
              return (int *)0x0;
            }
            if (iVar6 != 0) {
              if (*(int *)(unaff_r7 + 8) << 0x1b < 0) {
                FUN_0c214a60();
                piVar14 = (int *)FUN_0c2211e8();
                return piVar14;
              }
              return *(int **)(unaff_r7 + 0x10);
            }
LAB_0c223f58:
            iVar6 = piVar14[4];
          }
        }
      }
    }
    piVar14 = *(int **)(iVar6 + 0x2c);
  } while (piVar14 != (int *)0x0);
  if (unaff_r9 == 0) {
    return (int *)0x0;
  }
  iVar6 = *(int *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(int *)(unaff_r7 + 0x3c) = iVar6;
  *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x34);
  uVar17 = uRam2cbe17ac;
  if ((int)unaff_r5 < 0) {
    FUN_0ca46938(unaff_r7 + -8,0x40,0x2cca9584,unaff_r5 & 0x7fffffff);
    goto LAB_0c22b740;
  }
  if (*(uint *)(*(int *)(unaff_r6 + 0x10) + 0x2c) <= unaff_r5) {
    FUN_0ca3dfe4(0x2cbe1774,0xc48,0);
    goto LAB_0c22b740;
  }
  if (unaff_r5 == 0) {
    *(undefined4 *)(unaff_r7 + -8) = uRam2cbe17a8;
    *(short *)(unaff_r7 + -4) = (short)uVar17;
    *(char *)(unaff_r7 + -2) = (char)((uint)uVar17 >> 0x10);
    goto LAB_0c22b740;
  }
  uVar7 = *(uint *)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + unaff_r5 * 4);
  if ((uVar7 & 1) == 0) {
    puVar13 = (undefined1 *)(unaff_r7 + -8);
    if (uVar7 != 0) {
      cVar10 = *(char *)(uVar7 + 7);
      uVar3 = *(uint *)(uVar7 + 4) & 0x7fffffff;
      if (cVar10 < '\0') {
        puVar13 = (undefined1 *)(unaff_r7 + -8);
        if (uVar3 == 0) goto LAB_0c22b73a;
      }
      else {
        if (uVar3 == 0) goto LAB_0c22b740;
        pbVar9 = (byte *)(uVar7 + 0xf);
        pbVar4 = pbVar9 + uVar3;
        bVar16 = 0;
        do {
          pbVar9 = pbVar9 + 1;
          bVar16 = bVar16 | *pbVar9;
        } while (pbVar9 != pbVar4);
        if (bVar16 < 0x80) goto LAB_0c22b740;
      }
      iVar6 = 0;
      puVar15 = (undefined1 *)(unaff_r7 + -8);
      while( true ) {
        if (cVar10 < '\0') {
          uVar5 = *(ushort *)(uVar7 + 0x10 + iVar6 * 2);
        }
        else {
          uVar5 = (ushort)*(byte *)(uVar7 + 0x10 + iVar6);
        }
        puVar13 = puVar15;
        if (0x39 < (int)puVar15 - (unaff_r7 + -8)) break;
        if (uVar5 < 0x80) {
          puVar13 = puVar15 + 1;
          *puVar15 = (char)uVar5;
          if ((int)(*(uint *)(uVar7 + 4) & 0x7fffffff) <= iVar6 + 1) break;
        }
        else {
          iVar2 = FUN_0c276f84(puVar15);
          puVar13 = puVar15 + iVar2;
          if ((int)(*(uint *)(uVar7 + 4) & 0x7fffffff) <= iVar6 + 1) break;
        }
        iVar6 = iVar6 + 1;
        cVar10 = *(char *)(uVar7 + 7);
        puVar15 = puVar13;
      }
    }
LAB_0c22b73a:
    *puVar13 = 0;
LAB_0c22b740:
    piVar14 = (int *)FUN_0c22af08();
    return piVar14;
  }
  iVar2 = 0;
  uVar17 = 0xc22b7a3;
  FUN_0ca3dfe4(0x2cbe1774,0xc52);
  *(int *)(unaff_r7 + 0x208) = iVar6;
  *(undefined4 *)(unaff_r7 + -0xc) = uVar17;
  *(int *)(unaff_r7 + -0x10) = unaff_r7 + -8;
  *(int *)(unaff_r7 + -0x14) = (int)uVar7 >> 0x1d;
  if (unaff_r5 == 0) {
    if (*(int *)(extraout_r1 + 0x20) != 0) {
      iVar2 = *(int *)(*(int *)(extraout_r1 + 0x20) +
                      ((uint)*(ushort *)(extraout_r1 + 0x28) + iVar2) * 0x10);
      goto joined_r0x0c22b7e8;
    }
  }
  else {
    iVar2 = *(int *)(*(int *)(extraout_r1 + 0x24) + iVar2 * 8 + 4);
joined_r0x0c22b7e8:
    if (iVar2 != 0) {
      uVar17 = FUN_0c211018(*(undefined4 *)((iVar6 >> 0x1e) + 0x10),unaff_r7 + -0x58);
      goto LAB_0c22b7ca;
    }
  }
  uVar17 = 0x2cbe1cdc;
LAB_0c22b7ca:
  piVar14 = (int *)FUN_0c22af08(iVar6 >> 0x1e,0x2cbe1e84,uVar17);
  return piVar14;
}


