// FUN_0c27d00c @ 0xc27d00c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c278fcc) */
/* WARNING: Removing unreachable block (ram,0x0c278fd8) */

void FUN_0c27d00c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *unaff_r4;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar16;
  undefined4 unaff_r7;
  int iVar17;
  undefined4 unaff_r8;
  int iVar18;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar19;
  undefined4 in_lr;
  undefined8 uVar20;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  
  piVar13 = unaff_r4;
  iVar4 = unaff_r5;
  if (-1 < *(int *)(param_1 + 0x6c)) {
    piVar13 = *(int **)(param_1 + 0x70);
    if ((int *)(param_1 + 0x70U) != piVar13) {
      iVar18 = 0x20;
      do {
        iVar4 = param_1;
        if (param_1 != piVar13[-1]) {
          FUN_0ca3dfe4(0x2cbe5d14,0x364,0);
          goto LAB_0c27d11c;
        }
        uVar3 = FUN_0c27cda0(param_1,piVar13[3] + piVar13[2] * 8,piVar13[4] - piVar13[2],piVar13[-2]
                            );
        if ((int)uVar3 < 0) {
          if (uVar3 != 0xfffffff5) goto LAB_0c27d132;
LAB_0c27d054:
          if (-1 < *(int *)(param_1 + 0x30) << 0xb) {
            iVar4 = *(int *)(param_1 + 4);
            unaff_r6 = param_1 + 0x48;
            unaff_r4 = (int *)0x0;
            register0x00000054 = (BADSPACEBASE *)auStack_30;
            iVar18 = *(int *)(param_1 + 0x6c);
            if (iVar18 < 0) {
              FUN_0ca3dfe4(0x2cbe4fbc,0x39e,0);
            }
            else if (iVar18 != 0x7fffffff) {
              uVar8 = iVar18 + 1;
              uVar14 = *(uint *)(param_1 + 100) | 4;
              *(uint *)(param_1 + 100) = uVar14;
              uVar3 = *(uint *)(iVar4 + 0x3c);
              if (uVar3 < uVar8) {
                iVar18 = *(int *)(iVar4 + 0x38);
                if (iVar18 == 0) {
                  uStack_2c = 0;
                  piVar13 = unaff_r4;
                }
                else {
                  uStack_2c = *(undefined4 *)(iVar18 + uVar3 * 8 + 4);
                  piVar13 = *(int **)(iVar18 + uVar3 * 8);
                }
                uVar8 = uVar8 | uVar8 >> 1;
                uVar8 = uVar8 | uVar8 >> 2;
                uVar8 = uVar8 | uVar8 >> 4;
                uVar8 = uVar8 | uVar8 >> 8;
                piVar15 = (int *)(uVar8 | uVar8 >> 0x10);
                iVar17 = ((int)piVar15 + 1) * 8;
                iVar1 = FUN_0c27adf4(iVar17);
                iVar18 = iVar1;
                if (iVar1 != 0) {
                  do {
                    *(int *)iVar18 = iVar18;
                    *(int *)(iVar18 + 4) = iVar18;
                    iVar2 = *(int *)(iVar4 + 0x38);
                    if ((iVar2 != 0) && (unaff_r4 < *(int **)(iVar4 + 0x3c))) {
                      iVar6 = *(int *)(iVar2 + (int)unaff_r4 * 8);
                      iVar2 = iVar2 + (int)unaff_r4 * 8;
                      if (iVar2 != iVar6) {
                        piVar5 = *(int **)(iVar2 + 4);
                        *(int **)(iVar18 + 4) = piVar5;
                        *piVar5 = iVar18;
                        *(int *)(iVar1 + (int)unaff_r4 * 8) = iVar6;
                        piVar5 = *(int **)(iVar6 + 4);
                        *(int **)(iVar2 + 4) = piVar5;
                        *piVar5 = iVar2;
                        *(int *)(iVar6 + 4) = iVar18;
                      }
                    }
                    unaff_r4 = (int *)((int)unaff_r4 + 1);
                    iVar18 = iVar18 + 8;
                  } while (piVar15 != unaff_r4);
                  iVar17 = iVar1 + iVar17;
                  *(int **)(iVar17 + -8) = piVar13;
                  *(undefined4 *)(iVar17 + -4) = uStack_2c;
                  FUN_0c27ae14(*(undefined4 *)(iVar4 + 0x38));
                  *(int *)(iVar4 + 0x38) = iVar1;
                  *(int **)(iVar4 + 0x3c) = piVar15;
                }
                uVar14 = *(uint *)(param_1 + 100);
              }
              if (*(uint *)(param_1 + 0x68) != uVar14) {
                iVar18 = param_1 + 0x54;
                if (iVar18 == *(int *)(param_1 + 0x54)) {
                  *(int *)(param_1 + 0x54) = iVar4 + 0x30;
                  piVar13 = *(int **)(iVar4 + 0x34);
                  *(int **)(param_1 + 0x58) = piVar13;
                  *piVar13 = iVar18;
                  *(int *)(iVar4 + 0x34) = iVar18;
                }
                iVar18 = *(int *)(iVar4 + 0x38) + *(int *)(param_1 + 0x6c) * 8;
                for (piVar13 = *(int **)(*(int *)(iVar4 + 0x38) + *(int *)(param_1 + 0x6c) * 8);
                    (int *)iVar18 != piVar13; piVar13 = (int *)*piVar13) {
                  if ((int *)unaff_r6 == piVar13 + -5) {
                    return;
                  }
                }
                *(int *)(param_1 + 0x5c) = iVar18;
                piVar13 = *(int **)(iVar18 + 4);
                *(int **)(param_1 + 0x60) = piVar13;
                *piVar13 = param_1 + 0x5c;
                *(int *)(iVar18 + 4) = param_1 + 0x5c;
                *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + 1;
              }
              return;
            }
            unaff_r5 = 4;
            in_lr = 0xc278ffb;
            piVar13 = unaff_r4;
            uVar20 = FUN_0ca3dfe4(0x2cbe4fbc,0x39f);
            unaff_r7 = 0x46384639;
            goto FUN_0c279000;
          }
        }
        else {
          piVar13[-2] = 0;
          if (*(uint *)(param_1 + 0x34) < uVar3) goto LAB_0c27d128;
          *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) - uVar3;
          piVar15 = (int *)(piVar13[3] + piVar13[2] * 8);
          do {
            uVar14 = piVar15[1];
            uVar8 = uVar14;
            if (uVar3 <= uVar14) {
              uVar8 = uVar3;
            }
            uVar3 = uVar3 - uVar8;
            *piVar15 = *piVar15 + uVar8;
            piVar15[1] = uVar14 - uVar8;
            piVar15 = piVar15 + (uint)(uVar14 - uVar8 == 0) * 2;
          } while (uVar3 != 0);
          iVar4 = (int)piVar15 - piVar13[3] >> 3;
          piVar13[2] = iVar4;
          if (iVar4 != piVar13[4]) goto LAB_0c27d054;
          iVar4 = *piVar13;
          iVar1 = piVar13[-1];
          *(int *)piVar13[1] = iVar4;
          *(int *)(iVar4 + 4) = piVar13[1];
          if (piVar13[5] == 0) {
            if ((int *)piVar13[3] != piVar13 + 6) {
              FUN_0c27ae14();
            }
            piVar13[3] = 0;
          }
          *piVar13 = iVar1 + 0x78;
          puVar10 = *(uint **)(iVar1 + 0x7c);
          piVar13[1] = (int)puVar10;
          *puVar10 = (uint)piVar13;
          *(int **)(iVar1 + 0x7c) = piVar13;
          FUN_0c2791a8(*(undefined4 *)(iVar1 + 4),iVar1 + 0x48);
          if (iVar18 < 1) {
            return;
          }
          iVar18 = iVar18 + -1;
        }
        piVar13 = *(int **)(param_1 + 0x70);
      } while (piVar13 != (int *)(param_1 + 0x70U));
    }
    return;
  }
LAB_0c27d11c:
  FUN_0ca3dfe4(0x2cbe5d14,0x356,0);
LAB_0c27d128:
  uVar3 = FUN_0ca3dfe4(0x2cbe5d14,0x2bf);
LAB_0c27d132:
  iVar18 = *piVar13;
  piVar13[5] = uVar3;
  iVar1 = piVar13[-1];
  *(int *)piVar13[1] = iVar18;
  *(int *)(iVar18 + 4) = piVar13[1];
  if (piVar13[5] == 0) {
    if ((int *)piVar13[3] != piVar13 + 6) {
      FUN_0c27ae14();
    }
    piVar13[3] = 0;
  }
  *piVar13 = iVar1 + 0x78;
  puVar10 = *(uint **)(iVar1 + 0x7c);
  piVar13[1] = (int)puVar10;
  *puVar10 = (uint)piVar13;
  *(int **)(iVar1 + 0x7c) = piVar13;
  FUN_0c2791a8(*(undefined4 *)(iVar1 + 4),iVar1 + 0x48);
  piVar13 = (int *)0x4;
  uVar20 = CONCAT44(iVar4 + 0x48,*(undefined4 *)(iVar4 + 4));
FUN_0c279000:
  puVar12 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
  iVar4 = (int)uVar20;
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(int **)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar11 = (undefined4 *)((uint)piVar13 & 0xffffffe8);
  if (puVar11 == (undefined4 *)0x0) {
    if (piVar13 != (int *)0x0) {
      uVar3 = puVar12[9];
      unaff_r5 = uVar3 + 1;
      if (unaff_r5 == 0) {
        return;
      }
      if (-1 < (int)uVar3) {
        if (*(uint *)(iVar4 + 0x3c) <= uVar3) {
          return;
        }
        uVar3 = puVar12[7];
        puVar11 = (undefined4 *)puVar12[3];
        puVar12[7] = uVar3 & ~(uint)piVar13;
        if ((uVar3 & ~(uint)piVar13) != 0) {
          if (puVar11 != puVar12 + 3) {
            return;
          }
          puVar12[3] = iVar4 + 0x30;
          puVar7 = *(undefined4 **)(iVar4 + 0x34);
          puVar12[4] = puVar7;
          *puVar7 = puVar11;
          *(undefined4 **)(iVar4 + 0x34) = puVar11;
          return;
        }
        *(undefined4 **)puVar12[4] = puVar11;
        unaff_r5 = puVar12[4];
        puVar11[1] = unaff_r5;
        puVar12[3] = puVar12 + 3;
        puVar12[4] = puVar12 + 3;
        puVar12[8] = 0;
        iVar17 = puVar12[9];
        iVar18 = *(int *)(iVar4 + 0x38);
        iVar1 = iVar17 << 3;
        puVar7 = *(undefined4 **)(iVar18 + iVar17 * 8);
        puVar9 = (undefined4 *)*puVar7;
        if ((undefined4 *)(iVar18 + iVar17 * 8) == puVar7) {
          return;
        }
        do {
          if (puVar12 == puVar7 + -5) {
            puVar11 = (undefined4 *)puVar7[1];
            *puVar11 = puVar9;
            puVar9[1] = puVar7[1];
            if (*(int *)(iVar4 + 0x40) == 0) goto LAB_0c2790bc;
            *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + -1;
            iVar18 = *(int *)(iVar4 + 0x38);
            iVar1 = puVar12[9] * 8;
            puVar11 = (undefined4 *)(iVar18 + iVar1);
          }
          else {
            puVar11 = (undefined4 *)(iVar18 + iVar1);
          }
          if (puVar9 == puVar11) {
            return;
          }
          puVar7 = puVar9;
          puVar9 = (undefined4 *)*puVar9;
        } while( true );
      }
      goto LAB_0c2790c6;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x3bb,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x3bc);
LAB_0c2790bc:
  FUN_0ca3dfe4(0x2cbe4fbc,0x3d5);
LAB_0c2790c6:
  uVar19 = 0xc2790d3;
  uVar20 = FUN_0ca3dfe4(0x2cbe4fbc,0x3c1,puVar11);
  puVar12 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
  iVar4 = (int)uVar20;
  *(undefined4 *)((int)register0x00000054 + -0x14) = uVar19;
  *(undefined4 *)((int)register0x00000054 + -0x18) = 0xf110fc63;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x20) = puVar11;
  uVar3 = puVar12[9];
  if (uVar3 != 0xffffffff) {
    if ((int)uVar3 < 0) {
LAB_0c279196:
      uVar20 = FUN_0ca3dfe4(0x2cbe4fbc,0x3c1,0);
      iVar18 = (int)((ulonglong)uVar20 >> 0x20);
      iVar4 = (int)uVar20;
      *(undefined4 *)((int)register0x00000054 + -0x24) = 0x636cfcd7;
      iVar1 = iVar18 + 4;
      if (iVar1 != *(int *)(iVar18 + 4)) {
        return;
      }
      *(int *)(iVar18 + 4) = iVar4 + 0x28;
      piVar13 = *(int **)(iVar4 + 0x2c);
      *(int **)(iVar18 + 8) = piVar13;
      *piVar13 = iVar1;
      *(int *)(iVar4 + 0x2c) = iVar1;
      return;
    }
    if (uVar3 < *(uint *)(iVar4 + 0x3c)) {
      uVar3 = puVar12[7];
      puVar11 = (undefined4 *)puVar12[3];
      puVar12[7] = uVar3 & 0xffffffe8;
      if ((uVar3 & 0xffffffe8) == 0) {
        *(undefined4 **)puVar12[4] = puVar11;
        puVar11[1] = puVar12[4];
        puVar12[3] = puVar12 + 3;
        puVar12[4] = puVar12 + 3;
        puVar12[8] = 0;
        iVar17 = puVar12[9];
        iVar18 = *(int *)(iVar4 + 0x38);
        iVar1 = iVar17 << 3;
        puVar11 = *(undefined4 **)(iVar18 + iVar17 * 8);
        puVar7 = (undefined4 *)*puVar11;
        if ((undefined4 *)(iVar18 + iVar17 * 8) != puVar11) {
          while( true ) {
            if (puVar12 == puVar11 + -5) {
              *(undefined4 **)puVar11[1] = puVar7;
              puVar7[1] = puVar11[1];
              if (*(int *)(iVar4 + 0x40) == 0) {
                FUN_0ca3dfe4(0x2cbe4fbc,0x3d5);
                goto LAB_0c279196;
              }
              *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + -1;
              iVar18 = *(int *)(iVar4 + 0x38);
              iVar1 = puVar12[9] * 8;
              puVar11 = (undefined4 *)(iVar18 + iVar1);
            }
            else {
              puVar11 = (undefined4 *)(iVar18 + iVar1);
            }
            if (puVar7 == puVar11) break;
            puVar11 = puVar7;
            puVar7 = (undefined4 *)*puVar7;
          }
        }
      }
      else if (puVar11 == puVar12 + 3) {
        puVar12[3] = iVar4 + 0x30;
        piVar13 = *(int **)(iVar4 + 0x34);
        puVar12[4] = piVar13;
        *piVar13 = (int)puVar11;
        *(undefined4 **)(iVar4 + 0x34) = puVar11;
      }
    }
  }
  iVar18 = puVar12[1];
  *(int *)puVar12[2] = iVar18;
  *(undefined4 *)(iVar18 + 4) = puVar12[2];
  uVar3 = puVar12[9];
  if (uVar3 == 0xffffffff) {
    return;
  }
  uVar19 = *(undefined4 *)((int)register0x00000054 + -0x20);
  iVar18 = *(int *)((int)register0x00000054 + -0x1c);
  uVar16 = *(undefined4 *)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x14);
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x28) = uVar16;
  *(int *)((int)register0x00000054 + -0x2c) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x30) = iVar18;
  *(undefined4 *)((int)register0x00000054 + -0x34) = uVar19;
  iVar18 = *(int *)(iVar4 + 0x14);
  puVar12 = *(undefined4 **)(iVar18 + 0x11c);
  *(uint *)((int)register0x00000054 + -0x4c) = uVar3;
  if (puVar12 == (undefined4 *)0x0) {
    uVar8 = *(uint *)(iVar4 + 0x3c);
    *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
    if (uVar3 < uVar8) {
      piVar13 = (int *)(*(int *)(iVar4 + 0x38) + uVar3 * 8);
      piVar15 = *(int **)(*(int *)(iVar4 + 0x38) + uVar3 * 8);
      uVar3 = 0;
      if (piVar13 != piVar15) {
        do {
          uVar3 = uVar3 | piVar15[2];
          *(uint *)((int)register0x00000054 + -0x48) = uVar3;
          piVar15 = (int *)*piVar15;
        } while (piVar13 != piVar15);
        iVar4 = *(int *)(iVar4 + 0x24);
        if (iVar4 < 0) {
          return;
        }
        *(undefined4 *)((int)register0x00000054 + -0x40) =
             *(undefined4 *)((int)register0x00000054 + -0x4c);
        FUN_0ca27048(iVar4,3,*(undefined4 *)((int)register0x00000054 + -0x4c),
                     (undefined1 *)((int)register0x00000054 + -0x48));
        return;
      }
    }
    FUN_0ca27048(*(undefined4 *)(iVar4 + 0x24),2,*(undefined4 *)((int)register0x00000054 + -0x4c),
                 (undefined1 *)((int)register0x00000054 + -0x48));
    return;
  }
  iVar1 = puVar12[2];
  if (0 < iVar1) {
    iVar17 = 0;
    iVar2 = uVar3 * 8;
    do {
      while( true ) {
        iVar6 = iVar17 * 0x10;
        if (*(int *)(puVar12[1] + iVar17 * 0x10 + 8) != *(int *)((int)register0x00000054 + -0x4c))
        break;
        *(undefined4 *)(puVar12[1] + iVar6) = 0;
        piVar13 = *(int **)(*(int *)(iVar4 + 0x38) + iVar2);
        if ((int *)(*(int *)(iVar4 + 0x38) + iVar2) != piVar13) {
          do {
            *(uint *)(puVar12[1] + iVar6) = *(uint *)(puVar12[1] + iVar6) | piVar13[2];
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)(*(int *)(iVar4 + 0x38) + iVar2));
        }
        iVar1 = *(int *)(puVar12[1] + iVar6);
        if (iVar1 != 0) {
          iVar4 = *(int *)(iVar4 + 0x24);
          if (iVar4 < 0) {
            return;
          }
          *(int *)((int)register0x00000054 + -0x48) = iVar1;
          *(undefined4 *)((int)register0x00000054 + -0x40) =
               *(undefined4 *)((int)register0x00000054 + -0x4c);
          FUN_0ca27048(iVar4,3,*(undefined4 *)((int)register0x00000054 + -0x4c),
                       (undefined1 *)((int)register0x00000054 + -0x48));
          return;
        }
        *(undefined4 *)(puVar12[1] + iVar6 + 8) = 0xffffffff;
        iVar1 = puVar12[2];
        iVar17 = iVar17 + 1;
        if (iVar1 <= iVar17) goto LAB_0c27a35c;
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < iVar1);
  }
LAB_0c27a35c:
  *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
  uVar16 = *puVar12;
  uVar19 = *(undefined4 *)(iVar4 + 0x24);
  *(undefined1 **)((int)register0x00000054 + -0x54) =
       (undefined1 *)((int)register0x00000054 + -0x48);
  uVar3 = *(uint *)((int)register0x00000054 + -0x4c);
  *(uint *)((int)register0x00000054 + -0x58) = uVar3;
  FUN_0c27a114(uVar19,iVar18 + 0x8c,uVar16,2);
  if (uVar3 < *(uint *)(iVar4 + 0x3c)) {
    iVar18 = *(int *)((int)register0x00000054 + -0x4c);
    piVar13 = *(int **)(*(int *)(iVar4 + 0x38) + iVar18 * 8);
    if ((int *)(*(int *)(iVar4 + 0x38) + iVar18 * 8) != piVar13) {
      do {
        piVar13[3] = 0;
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)(*(int *)(iVar4 + 0x38) + iVar18 * 8));
    }
  }
  return;
}


