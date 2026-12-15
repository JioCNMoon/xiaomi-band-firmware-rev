// FUN_0c53fd7c @ 0xc53fd7c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

uint FUN_0c53fd7c(undefined4 *param_1,int *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  code *extraout_r1;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined1 uVar14;
  int *piVar15;
  int iVar16;
  int unaff_r4;
  int *piVar17;
  undefined4 *unaff_r6;
  int *piVar18;
  int iVar19;
  int *piVar20;
  undefined4 uVar21;
  int *piVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  bool bVar25;
  undefined8 uVar26;
  int iStack_88;
  char cStack_84;
  undefined4 *puStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined1 *puStack_70;
  int *piStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [4];
  int *piStack_5c;
  int *piStack_58;
  undefined4 *puStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 auStack_44 [5];
  undefined4 uStack_30;
  
  piVar3 = param_1 + 6;
  FUN_0c9c1db4(piVar3);
  piVar17 = (int *)param_1[0x1b];
  piVar18 = (int *)param_1[0x1c];
  piVar20 = (int *)((int)piVar18 - (int)piVar17);
  iVar10 = (int)piVar20 >> 2;
  piVar4 = piVar17;
  if (piVar18 == piVar17) {
    uVar9 = param_1[0x1e];
    iVar11 = param_1[0x1f];
    if (iVar11 + uVar9 == 0) goto LAB_0c53ff1c;
  }
  else {
    uVar9 = param_1[0x1e];
    iVar11 = param_1[0x1f];
    uVar2 = iVar11 + uVar9;
    if (iVar10 * 0xaa - 1U == uVar2) {
LAB_0c53ff1c:
      piVar12 = (int *)param_1[0x1d];
      if (uVar9 < 0xaa) {
        if (piVar20 < (int *)((int)piVar12 - param_1[0x1a])) {
          if (piVar18 == piVar12) {
            piVar4 = (int *)FUN_0c9c1e5c(0xff0);
            puVar5 = (undefined4 *)param_1[0x1b];
            if (puVar5 == (undefined4 *)param_1[0x1a]) {
              uVar9 = param_1[0x1c];
              uVar2 = param_1[0x1d];
              if (uVar9 < uVar2) {
                iVar10 = ((int)(uVar2 - uVar9) >> 2) + 1 >> 1;
                piVar12 = (int *)(uVar9 - (int)puVar5);
                puVar5 = puVar5 + iVar10;
                if (piVar12 != (int *)0x0) {
                  puVar5 = (undefined4 *)func_0x0c595c58(puVar5);
                  uVar9 = param_1[0x1c];
                }
                param_1[0x1b] = puVar5;
                param_1[0x1c] = uVar9 + iVar10 * 4;
              }
              else {
                piVar20 = (int *)((int)(uVar2 - (int)puVar5) >> 2);
                uVar9 = (int)piVar20 * 2;
                if (uVar9 == 0) {
                  uVar9 = 4;
                  iVar10 = 4;
                }
                else {
                  if (0x3fffffff < uVar9) goto LAB_0c5405a2;
                  iVar10 = (int)piVar20 << 3;
                  uVar9 = uVar9 + 3 & 0xfffffffc;
                }
                iVar11 = FUN_0c9c1e5c(iVar10);
                puVar13 = (undefined4 *)param_1[0x1b];
                puVar5 = (undefined4 *)(iVar11 + uVar9);
                puVar23 = (undefined4 *)((int)puVar5 + (param_1[0x1c] - (int)puVar13));
                piVar12 = (int *)(iVar11 + iVar10);
                if (puVar5 != puVar23) {
                  uVar9 = (param_1[0x1c] - (int)puVar13) - 4;
                  if ((uVar9 < 0x19) || (puVar5 == puVar13 + 1)) {
                    puVar13 = puVar13 + -1;
                    puVar7 = puVar5;
                    do {
                      puVar13 = puVar13 + 1;
                      puVar24 = puVar7 + 1;
                      *puVar7 = *puVar13;
                      puVar7 = puVar24;
                    } while (puVar23 != puVar24);
                  }
                  else {
                    uVar9 = (uVar9 >> 2) + 1;
                    puVar7 = puVar5;
                    puVar24 = puVar13;
                    do {
                      piStack_50 = (int *)puVar24[1];
                      puVar8 = puVar7 + 2;
                      uVar21 = *puVar24;
                      puVar24 = puVar24 + 2;
                      *puVar7 = uVar21;
                      puVar7[1] = piStack_50;
                      puVar7 = puVar8;
                    } while (puVar8 != puVar5 + (uVar9 & 0xfffffffe));
                    if ((int)(uVar9 * -0x80000000) < 0) {
                      puVar5[uVar9 & 0xfffffffe] = puVar13[uVar9 & 0xfffffffe];
                    }
                  }
                }
                iVar10 = param_1[0x1a];
                iVar16 = param_1[0x1d];
                param_1[0x1b] = puVar5;
                param_1[0x1c] = puVar23;
                param_1[0x1a] = iVar11;
                param_1[0x1d] = piVar12;
                piStack_4c = piVar12;
                if (iVar10 != 0) {
                  FUN_0c9c1eac(iVar10,iVar16 - iVar10);
                  puVar5 = (undefined4 *)param_1[0x1b];
                }
              }
            }
            puVar5[-1] = piVar4;
            uVar9 = param_1[0x1b];
            piVar18 = (int *)param_1[0x1c];
            param_1[0x1b] = uVar9 - 4;
            piVar20 = *(int **)(uVar9 - 4);
            param_1[0x1b] = uVar9;
            if (piVar18 == (int *)param_1[0x1d]) {
              uVar2 = param_1[0x1a];
              if (uVar9 <= uVar2) {
                piVar4 = (int *)((int)((int)piVar18 - uVar2) >> 2);
                uVar9 = (int)piVar4 << 1;
                if (uVar9 == 0) {
                  iVar10 = 4;
                  uVar9 = 0;
                }
                else {
                  if (0x3fffffff < uVar9) goto LAB_0c5405a2;
                  iVar10 = (int)piVar4 << 3;
                  uVar9 = uVar9 & 0xfffffffc;
                }
                iVar11 = FUN_0c9c1e5c(iVar10);
                piVar4 = (int *)param_1[0x1b];
                piVar12 = (int *)(iVar11 + uVar9);
                piVar18 = (int *)(((int)param_1[0x1c] - (int)piVar4) + (int)piVar12);
                bVar25 = piVar12 != piVar18;
                piVar17 = (int *)param_1[0x1c];
                if (bVar25) {
                  piVar17 = piVar12;
                }
                iVar10 = iVar10 + iVar11;
                while (bVar25) {
                  if (piVar17 != (int *)0x0) {
                    *piVar17 = *piVar4;
                  }
                  piVar17 = piVar17 + 1;
                  bVar25 = piVar17 != piVar18;
                  piVar4 = piVar4 + 1;
                }
                goto LAB_0c5400b2;
              }
              iVar10 = ((int)(uVar9 - uVar2) >> 2) + 1 >> 1;
              iVar11 = (int)piVar18 - uVar9;
              piVar17 = (int *)(uVar9 + iVar10 * -4);
              piVar18 = piVar17;
              if (iVar11 != 0) {
                piVar18 = (int *)func_0x0c595c58(piVar17,uVar9,iVar11);
                piVar17 = (int *)(param_1[0x1b] + iVar10 * -4);
              }
              goto LAB_0c5401ac;
            }
            goto LAB_0c53ff5e;
          }
          piVar4 = (int *)FUN_0c9c1e5c(0xff0);
          piVar18 = (int *)param_1[0x1c];
          if (piVar18 == (int *)param_1[0x1d]) {
            uVar2 = param_1[0x1a];
            uVar9 = param_1[0x1b];
            if (uVar2 < uVar9) {
              iVar16 = ((int)(uVar9 - uVar2) >> 2) + 1 >> 1;
              iVar19 = (int)piVar18 - uVar9;
              iVar11 = uVar9 + iVar16 * -4;
              iVar10 = iVar11;
              if (iVar19 != 0) {
                iVar10 = func_0x0c595c58(iVar11,uVar9,iVar19);
                iVar11 = param_1[0x1b] + iVar16 * -4;
              }
              piVar18 = (int *)(iVar19 + iVar10);
              param_1[0x1b] = iVar11;
              param_1[0x1c] = piVar18;
              goto LAB_0c53ff48;
            }
            piVar20 = (int *)((int)((int)piVar18 - uVar2) >> 2);
            uVar9 = (int)piVar20 << 1;
            if (uVar9 == 0) {
              iVar10 = 4;
              uVar9 = 0;
            }
            else {
              if (0x3fffffff < uVar9) goto LAB_0c5405a2;
              iVar10 = (int)piVar20 << 3;
              uVar9 = uVar9 & 0xfffffffc;
            }
            iVar11 = FUN_0c9c1e5c(iVar10);
            piVar20 = (int *)param_1[0x1b];
            piVar12 = (int *)(iVar11 + uVar9);
            piVar18 = (int *)(((int)param_1[0x1c] - (int)piVar20) + (int)piVar12);
            bVar25 = piVar12 != piVar18;
            piVar17 = (int *)param_1[0x1c];
            if (bVar25) {
              piVar17 = piVar12;
            }
            while (bVar25) {
              if (piVar17 != (int *)0x0) {
                *piVar17 = *piVar20;
              }
              piVar17 = piVar17 + 1;
              bVar25 = piVar17 != piVar18;
              piVar20 = piVar20 + 1;
            }
            param_1[0x1b] = piVar12;
            param_1[0x1c] = piVar18;
            iVar16 = param_1[0x1a];
            iVar19 = param_1[0x1d];
            param_1[0x1a] = iVar11;
            param_1[0x1d] = iVar10 + iVar11;
            if (iVar16 == 0) goto LAB_0c53ff46;
            FUN_0c9c1eac(iVar16,iVar19 - iVar16);
            piVar18 = (int *)param_1[0x1c];
            if (piVar18 != (int *)0x0) goto LAB_0c53ff48;
            piVar18 = (int *)0x0;
          }
          else {
LAB_0c53ff46:
            if (piVar18 != (int *)0x0) {
LAB_0c53ff48:
              *piVar18 = (int)piVar4;
              piVar18 = (int *)param_1[0x1c];
            }
          }
          goto LAB_0c53ff66;
        }
        iVar11 = (int)piVar12 - param_1[0x1a] >> 2;
        piVar12 = (int *)(iVar11 << 1);
        if (piVar12 == (int *)0x0) {
          piVar18 = (int *)0x4;
        }
        else {
          if ((int *)0x3fffffff < piVar12) goto LAB_0c5405a2;
          piVar18 = (int *)(iVar11 << 3);
        }
        piStack_50 = (int *)FUN_0c9c1e5c(piVar18);
        piVar4 = (int *)((int)piStack_50 + (int)piVar20);
        piStack_4c = (int *)((int)piStack_50 + (int)piVar18);
        piVar20 = (int *)FUN_0c9c1e5c(0xff0);
        if (piVar4 == piStack_4c) {
          if (piVar4 <= piStack_50) {
            piVar4 = (int *)((int)piVar18 >> 1);
            if ((int *)0x3fffffff < piVar4) goto LAB_0c5405a2;
            piStack_4c = (int *)(((int)piVar18 >> 2) << 3);
            piVar17 = (int *)FUN_0c9c1e5c(piStack_4c);
            piStack_4c = (int *)((int)piStack_4c + (int)piVar17);
            piVar4 = (int *)(((uint)piVar4 & 0xfffffffc) + (int)piVar17);
            FUN_0c9c1eac(piStack_50,piVar18);
            piStack_50 = piVar17;
            goto LAB_0c54011a;
          }
          piVar4 = piVar4 + -(iVar10 + 1 >> 1);
LAB_0c540120:
          piVar18 = piVar4 + 1;
          *piVar4 = (int)piVar20;
        }
        else {
LAB_0c54011a:
          if (piVar4 != (int *)0x0) goto LAB_0c540120;
          piVar18 = (int *)0x4;
        }
        piVar22 = (int *)param_1[0x1b];
        piVar20 = (int *)param_1[0x1c];
        piVar6 = piStack_50;
        piVar12 = piStack_4c;
        piVar15 = param_2;
        puVar5 = param_1;
        piVar17 = piStack_50;
        if (piVar20 != piVar22) {
          do {
            puStack_54 = puVar5;
            piStack_58 = piVar3;
            piStack_5c = piVar15;
            piVar3 = piVar4;
            piVar17 = piVar6;
            if (piVar4 == piVar6) {
              if (piVar18 < piVar12) {
                iVar10 = ((int)piVar12 - (int)piVar18 >> 2) + 1 >> 1;
                piVar3 = piVar6 + iVar10;
                if (piVar18 != piVar6) {
                  piVar3 = (int *)func_0x0c595c58(piVar3,piVar6);
                }
                piVar18 = piVar18 + iVar10;
              }
              else {
                param_1 = (undefined4 *)((int)piVar12 - (int)piVar4);
                piVar12 = (int *)(((int)param_1 >> 2) * 2);
                if (piVar12 == (int *)0x0) {
                  uVar9 = 4;
                  iVar10 = 4;
                }
                else {
                  piVar3 = piVar6;
                  if ((int *)0x3fffffff < piVar12) goto LAB_0c5405a2;
                  iVar10 = ((int)param_1 >> 2) << 3;
                  uVar9 = (int)piVar12 + 3U & 0xfffffffc;
                }
                piVar17 = (int *)FUN_0c9c1e5c(iVar10);
                iVar11 = (int)piVar18 - (int)piVar4;
                piVar3 = (int *)(uVar9 + (int)piVar17);
                piVar18 = (int *)((int)piVar3 + iVar11);
                piVar12 = (int *)(iVar10 + (int)piVar17);
                if (piVar3 != piVar18) {
                  uVar9 = iVar11 - 4;
                  if ((uVar9 < 0x19) || (piVar3 == piVar4 + 1)) {
                    piVar4 = piVar4 + -1;
                    piVar15 = piVar3;
                    do {
                      piVar4 = piVar4 + 1;
                      piVar22 = piVar15 + 1;
                      *piVar15 = *piVar4;
                      piVar15 = piVar22;
                    } while (piVar18 != piVar22);
                  }
                  else {
                    uVar9 = (uVar9 >> 2) + 1;
                    piVar15 = piVar4;
                    piVar22 = piVar3;
                    do {
                      iVar10 = piVar15[1];
                      *piVar22 = *piVar15;
                      piVar22[1] = iVar10;
                      piVar22 = piVar22 + 2;
                      piVar15 = piVar15 + 2;
                    } while (piVar22 != piVar3 + (uVar9 & 0xfffffffe));
                    piStack_4c = piVar17;
                    if ((uVar9 & 1) != 0) {
                      piVar3[uVar9 & 0xfffffffe] = piVar4[uVar9 & 0xfffffffe];
                    }
                  }
                }
                if (piVar6 == (int *)0x0) {
                  piVar22 = (int *)puStack_54[0x1b];
                }
                else {
                  piStack_4c = piVar17;
                  FUN_0c9c1eac(piVar6,param_1);
                  piVar22 = (int *)puStack_54[0x1b];
                  piVar17 = piStack_4c;
                }
              }
            }
            piVar20 = piVar20 + -1;
            piVar4 = piVar3 + -1;
            *piVar4 = *piVar20;
            param_1 = puStack_54;
            piVar3 = piStack_58;
            piVar6 = piVar17;
            param_2 = piStack_5c;
            piVar15 = piStack_5c;
            puVar5 = puStack_54;
          } while (piVar22 != piVar20);
        }
        piStack_4c = piVar12;
        piStack_50 = piVar17;
        iVar10 = param_1[0x1a];
        param_1[0x1a] = piStack_50;
        iVar11 = param_1[0x1d];
        param_1[0x1b] = piVar4;
        param_1[0x1c] = piVar18;
        param_1[0x1d] = piStack_4c;
        if (iVar10 != 0) {
          FUN_0c9c1eac(iVar10,iVar11 - iVar10);
          piVar4 = (int *)param_1[0x1b];
          piVar18 = (int *)param_1[0x1c];
        }
      }
      else {
        param_1[0x1e] = uVar9 - 0xaa;
        piVar4 = piVar17 + 1;
        piVar20 = (int *)*piVar17;
        param_1[0x1b] = piVar4;
        if (piVar18 == piVar12) {
          piVar17 = (int *)param_1[0x1a];
          if (piVar4 <= piVar17) {
            iVar10 = (int)piVar18 - (int)piVar17 >> 2;
            uVar9 = iVar10 << 1;
            if (uVar9 == 0) {
              iVar10 = 4;
              uVar9 = 0;
            }
            else {
              if (0x3fffffff < uVar9) goto LAB_0c5405a2;
              iVar10 = iVar10 << 3;
              uVar9 = uVar9 & 0xfffffffc;
            }
            iVar11 = FUN_0c9c1e5c(iVar10);
            piVar4 = (int *)param_1[0x1b];
            piVar12 = (int *)(iVar11 + uVar9);
            piVar18 = (int *)(((int)param_1[0x1c] - (int)piVar4) + (int)piVar12);
            bVar25 = piVar12 != piVar18;
            piVar17 = (int *)param_1[0x1c];
            if (bVar25) {
              piVar17 = piVar12;
            }
            iVar10 = iVar10 + iVar11;
            while (bVar25) {
              if (piVar17 != (int *)0x0) {
                *piVar17 = *piVar4;
              }
              piVar17 = piVar17 + 1;
              bVar25 = piVar17 != piVar18;
              piVar4 = piVar4 + 1;
            }
LAB_0c5400b2:
            param_1[0x1b] = piVar12;
            param_1[0x1c] = piVar18;
            iVar16 = param_1[0x1a];
            iVar19 = param_1[0x1d];
            param_1[0x1a] = iVar11;
            param_1[0x1d] = iVar10;
            if (iVar16 != 0) {
              FUN_0c9c1eac(iVar16,iVar19 - iVar16);
              piVar18 = (int *)param_1[0x1c];
            }
            goto LAB_0c53ff5e;
          }
          iVar10 = ((int)piVar4 - (int)piVar17 >> 2) + 1 >> 1;
          iVar11 = (int)piVar18 - (int)piVar4;
          piVar17 = piVar4 + -iVar10;
          piVar18 = piVar17;
          if (iVar11 != 0) {
            piVar18 = (int *)func_0x0c595c58(piVar17,piVar4,iVar11);
            piVar17 = (int *)(param_1[0x1b] + iVar10 * -4);
          }
LAB_0c5401ac:
          piVar18 = (int *)(iVar11 + (int)piVar18);
          param_1[0x1b] = piVar17;
          param_1[0x1c] = piVar18;
        }
        else {
LAB_0c53ff5e:
          if (piVar18 == (int *)0x0) goto LAB_0c53ff66;
        }
        *piVar18 = (int)piVar20;
        piVar18 = (int *)param_1[0x1c];
LAB_0c53ff66:
        piVar18 = piVar18 + 1;
        piVar4 = (int *)param_1[0x1b];
        param_1[0x1c] = piVar18;
      }
      iVar11 = param_1[0x1f];
      piVar17 = piVar4;
      if (piVar4 == piVar18) goto LAB_0c53fdf8;
      uVar2 = param_1[0x1e] + iVar11;
    }
    piVar17 = (int *)0xaa;
    iVar10 = piVar4[uVar2 / 0xaa] + (uVar2 % 0xaa) * 0x18;
    if (iVar10 != 0) {
      piVar20 = (int *)param_2[4];
      if (piVar20 == (int *)0x0) {
        *(undefined4 *)(iVar10 + 0x10) = 0;
        iVar11 = param_1[0x1f];
      }
      else if (piVar20 == param_2) {
        *(int *)(iVar10 + 0x10) = iVar10;
        (**(code **)(*param_2 + 0xc))(param_2);
        iVar11 = param_1[0x1f];
      }
      else {
        *(int **)(iVar10 + 0x10) = piVar20;
        param_2[4] = 0;
        iVar11 = param_1[0x1f];
      }
    }
  }
LAB_0c53fdf8:
  param_1[0x1f] = iVar11 + 1;
  FUN_0c9b1a3c(param_1 + 0x14);
  piVar20 = param_1 + 0xd;
  FUN_0c9c1dcc(piVar3);
  FUN_0c9c1db4(piVar20);
  FUN_0c53faa8(param_1);
  if ((int)param_1[0x22] < (int)param_1[4]) {
    piVar18 = (int *)param_1[2];
    piVar12 = (int *)((int)piVar18 + 1);
    param_1[2] = piVar12;
    piVar3 = (int *)FUN_0c9c1e5c(0xc);
    if (piVar3 != (int *)0x0) {
      uVar21 = *param_1;
      piVar4 = piVar17;
      if ((param_1[1] == 0) || (piVar4 = (int *)FUN_0c9c1c94(), piVar4 == (int *)0x0)) {
LAB_0c5405a2:
        uVar21 = 0xc5405a7;
        uVar26 = FUN_0ca47fd4();
        piVar17 = (int *)((ulonglong)uVar26 >> 0x20);
        iVar10 = (int)uVar26;
        iStack_88 = iVar10 + 0x18;
        cStack_84 = '\x01';
        puStack_7c = param_1;
        piStack_78 = piVar4;
        piStack_74 = piVar18;
        puStack_70 = auStack_60;
        piStack_6c = piVar3;
        piStack_68 = piVar20;
        uStack_64 = uVar21;
        FUN_0c9c1db4();
        uVar9 = (uint)*(byte *)(iVar10 + 0x14);
        if (uVar9 == 0) {
LAB_0c5406ae:
          uVar9 = 0;
LAB_0c5406b2:
          if (cStack_84 != '\0') {
            FUN_0c9c1dcc(iStack_88);
            return uVar9;
          }
          return uVar9;
        }
LAB_0c5405ea:
        if (*(int *)(iVar10 + 0x7c) != 0) {
          piVar20 = (int *)piVar17[4];
          iVar11 = *(int *)(*(int *)(iVar10 + 0x6c) + (*(uint *)(iVar10 + 0x78) / 0xaa) * 4) +
                   (*(uint *)(iVar10 + 0x78) % 0xaa) * 0x18;
          piVar17[4] = 0;
          if (piVar20 == piVar17) {
            (**(code **)(*piVar17 + 0x10))(piVar17);
          }
          else if (piVar20 != (int *)0x0) {
            (**(code **)(*piVar20 + 0x14))();
          }
          iVar16 = *(int *)(iVar11 + 0x10);
          if (iVar16 == 0) {
            piVar17[4] = 0;
          }
          else if (iVar16 == iVar11) {
            piVar17[4] = (int)piVar17;
            (**(code **)(**(int **)(iVar11 + 0x10) + 0xc))(*(int **)(iVar11 + 0x10),piVar17);
          }
          else {
            piVar17[4] = iVar16;
            *(undefined4 *)(iVar11 + 0x10) = 0;
          }
          uVar2 = *(uint *)(iVar10 + 0x78);
          piVar4 = (int *)(*(int *)(*(int *)(iVar10 + 0x6c) + (uVar2 / 0xaa) * 4) +
                          (uVar2 % 0xaa) * 0x18);
          piVar20 = (int *)piVar4[4];
          if (piVar20 == piVar4) {
            (**(code **)(*piVar20 + 0x10))();
            uVar2 = *(uint *)(iVar10 + 0x78);
          }
          else if (piVar20 != (int *)0x0) {
            (**(code **)(*piVar20 + 0x14))();
            uVar2 = *(uint *)(iVar10 + 0x78);
          }
          *(uint *)(iVar10 + 0x78) = uVar2 + 1;
          *(int *)(iVar10 + 0x7c) = *(int *)(iVar10 + 0x7c) + -1;
          if (0x153 < uVar2 + 1) {
            FUN_0c9c1eac(**(undefined4 **)(iVar10 + 0x6c),0xff0);
            *(int *)(iVar10 + 0x6c) = *(int *)(iVar10 + 0x6c) + 4;
            *(int *)(iVar10 + 0x78) = *(int *)(iVar10 + 0x78) + -0xaa;
          }
          goto LAB_0c5406b2;
        }
        if (*(int *)(iVar10 + 0x88) <= *(int *)(iVar10 + 0xc)) goto code_r0x0c5405dc;
        FUN_0c9c1db4(iVar10 + 0x34);
        piVar20 = (int *)(iVar10 + 0x84);
        piVar4 = (int *)*piVar20;
        piVar18 = piVar20;
        if (piVar4 != (int *)0x0) {
          iVar16 = piVar4[4];
          iVar11 = iVar16 - (int)piVar12;
          if (iVar16 <= (int)piVar12) goto LAB_0c5406fa;
          while (piVar17 = (int *)*piVar4, piVar20 = piVar4, piVar18 = piVar4, piVar17 != (int *)0x0
                ) {
            while( true ) {
              iVar16 = piVar17[4];
              iVar11 = iVar16 - (int)piVar12;
              piVar4 = piVar17;
              if ((int)piVar12 < iVar16) break;
LAB_0c5406fa:
              piVar20 = piVar4;
              if (iVar11 < 0 == SBORROW4(iVar16,(int)piVar12)) {
                if (*piVar18 == 0) goto LAB_0c54070a;
                piVar4 = (int *)(*piVar18 + 0x10);
                goto LAB_0c5406a0;
              }
              piVar17 = (int *)piVar4[1];
              piVar18 = piVar4 + 1;
              if (piVar17 == (int *)0x0) {
                piVar18 = piVar4 + 1;
                goto LAB_0c54070a;
              }
            }
          }
        }
LAB_0c54070a:
        piVar17 = (int *)FUN_0c9c1e5c(0x18);
        piVar4 = piVar17 + 4;
        if (piVar4 != (int *)0x0) {
          piVar17[4] = (int)piVar12;
          piVar17[5] = 0;
        }
        piVar17[2] = (int)piVar20;
        *piVar17 = 0;
        piVar17[1] = 0;
        *piVar18 = (int)piVar17;
        iVar11 = **(int **)(iVar10 + 0x80);
        if (iVar11 != 0) {
          *(int *)(iVar10 + 0x80) = iVar11;
          piVar17 = (int *)*piVar18;
        }
        piVar20 = *(int **)(iVar10 + 0x84);
        bVar25 = piVar20 == piVar17;
        if (bVar25) {
          iVar11 = 1;
        }
        uVar14 = (undefined1)iVar11;
        if (!bVar25) {
          uVar14 = 0;
        }
        *(undefined1 *)(piVar17 + 3) = uVar14;
        if (!bVar25) {
          do {
            piVar18 = (int *)piVar17[2];
            if ((char)piVar18[3] != '\0') break;
            piVar12 = (int *)piVar18[2];
            piVar3 = (int *)*piVar12;
            if (piVar18 != piVar3) {
              if ((piVar3 != (int *)0x0) && ((char)piVar3[3] == '\0')) goto LAB_0c54075a;
              if ((int *)*piVar18 == piVar17) {
                iVar11 = piVar17[1];
                *piVar18 = iVar11;
                if (iVar11 != 0) {
                  *(int **)(iVar11 + 8) = piVar18;
                  piVar12 = (int *)piVar18[2];
                }
                piVar17[2] = (int)piVar12;
                piVar20 = (int *)*piVar12;
                if (piVar18 == piVar20) {
                  *piVar12 = (int)piVar17;
                }
                if (piVar18 != piVar20) {
                  piVar12[1] = (int)piVar17;
                }
                piVar17[1] = (int)piVar18;
                piVar18[2] = (int)piVar17;
                piVar12 = (int *)piVar17[2];
                piVar18 = piVar17;
              }
              *(undefined1 *)(piVar18 + 3) = 1;
              piVar20 = (int *)piVar12[1];
              *(undefined1 *)(piVar12 + 3) = 0;
              iVar11 = *piVar20;
              piVar12[1] = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar12;
              }
              puVar5 = (undefined4 *)piVar12[2];
              piVar20[2] = (int)puVar5;
              piVar18 = (int *)*puVar5;
              if (piVar18 == piVar12) {
                *puVar5 = piVar20;
              }
              if (piVar18 != piVar12) {
                puVar5[1] = piVar20;
              }
              *piVar20 = (int)piVar12;
              piVar12[2] = (int)piVar20;
              break;
            }
            piVar3 = (int *)piVar12[1];
            if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
              if ((int *)*piVar18 != piVar17) {
                piVar20 = (int *)piVar18[1];
                iVar11 = *piVar20;
                piVar18[1] = iVar11;
                if (iVar11 != 0) {
                  *(int **)(iVar11 + 8) = piVar18;
                  piVar12 = (int *)piVar18[2];
                }
                piVar20[2] = (int)piVar12;
                piVar17 = (int *)*piVar12;
                if (piVar18 == piVar17) {
                  *piVar12 = (int)piVar20;
                }
                if (piVar18 != piVar17) {
                  piVar12[1] = (int)piVar20;
                }
                *piVar20 = (int)piVar18;
                piVar18[2] = (int)piVar20;
                piVar12 = (int *)piVar20[2];
                piVar18 = piVar20;
              }
              *(undefined1 *)(piVar18 + 3) = 1;
              iVar16 = *piVar12;
              *(undefined1 *)(piVar12 + 3) = 0;
              iVar11 = *(int *)(iVar16 + 4);
              *piVar12 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar12;
              }
              piVar18 = (int *)piVar12[2];
              *(int **)(iVar16 + 8) = piVar18;
              piVar20 = (int *)*piVar18;
              if (piVar20 == piVar12) {
                *piVar18 = iVar16;
              }
              if (piVar20 != piVar12) {
                piVar18[1] = iVar16;
              }
              *(int **)(iVar16 + 4) = piVar12;
              piVar12[2] = iVar16;
              break;
            }
LAB_0c54075a:
            *(undefined1 *)(piVar18 + 3) = 1;
            *(bool *)(piVar12 + 3) = piVar20 == piVar12;
            *(undefined1 *)(piVar3 + 3) = 1;
            piVar17 = piVar12;
          } while (piVar20 != piVar12);
        }
        *(int *)(iVar10 + 0x88) = *(int *)(iVar10 + 0x88) + 1;
LAB_0c5406a0:
        *(undefined1 *)(piVar4[1] + 8) = 0;
        FUN_0c9c1dcc(iVar10 + 0x34);
        goto LAB_0c5406ae;
      }
      piVar3[1] = (int)piVar18;
      *(undefined1 *)(piVar3 + 2) = 1;
      FUN_0ca45004(auStack_44);
      uStack_30 = 0x20000;
      auStack_44[0] = 100;
      puVar5 = (undefined4 *)FUN_0c9c1e5c(0xc);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = uVar21;
        puVar5[1] = piVar4;
        piVar17 = piVar4 + 1;
        do {
          ExclusiveAccess(piVar17);
          bVar25 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar25);
        *piVar17 = *piVar17 + 1;
        puVar5[2] = piVar18;
      }
      FUN_0ca45480(piVar3,auStack_44,&UNK_0c540869);
      iVar10 = piVar4[1];
      piVar4[1] = iVar10 + -1;
      if (iVar10 == 0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        FUN_0c9c1c5c(piVar4);
      }
    }
    piVar4 = param_1 + 0x21;
    piVar12 = (int *)*piVar4;
    piVar17 = piVar4;
    if (piVar12 != (int *)0x0) {
      iVar10 = piVar12[4];
      piVar4 = piVar12;
      do {
        if ((int)piVar18 < iVar10) {
          piVar12 = (int *)*piVar4;
          piVar17 = piVar4;
        }
        else {
          if ((int)piVar18 <= iVar10) {
            if (*piVar17 != 0) {
              piVar12 = (int *)(*piVar17 + 0x10);
              goto LAB_0c53ff00;
            }
            break;
          }
          piVar12 = (int *)piVar4[1];
          piVar17 = piVar4 + 1;
        }
        if (piVar12 == (int *)0x0) break;
        iVar10 = piVar12[4];
        piVar4 = piVar12;
      } while( true );
    }
    piVar6 = (int *)FUN_0c9c1e5c(0x18);
    piVar12 = piVar6 + 4;
    if (piVar12 != (int *)0x0) {
      piVar6[4] = (int)piVar18;
      piVar6[5] = 0;
    }
    piVar6[2] = (int)piVar4;
    *piVar6 = 0;
    piVar6[1] = 0;
    *piVar17 = (int)piVar6;
    iVar10 = *(int *)param_1[0x20];
    if (iVar10 != 0) {
      param_1[0x20] = iVar10;
      piVar6 = (int *)*piVar17;
    }
    piVar4 = (int *)param_1[0x21];
    bVar25 = piVar4 == piVar6;
    if (bVar25) {
      iVar10 = 1;
    }
    uVar14 = (undefined1)iVar10;
    if (!bVar25) {
      uVar14 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar14;
    if (!bVar25) {
      do {
        piVar18 = (int *)piVar6[2];
        if ((char)piVar18[3] != '\0') break;
        piVar15 = (int *)piVar18[2];
        piVar17 = (int *)*piVar15;
        if (piVar18 == piVar17) {
          piVar17 = (int *)piVar15[1];
          if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar18 != piVar6) {
              piVar4 = (int *)piVar18[1];
              iVar10 = *piVar4;
              piVar18[1] = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar18;
                piVar15 = (int *)piVar18[2];
              }
              piVar4[2] = (int)piVar15;
              piVar17 = (int *)*piVar15;
              if (piVar18 == piVar17) {
                *piVar15 = (int)piVar4;
              }
              if (piVar18 != piVar17) {
                piVar15[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar18;
              piVar18[2] = (int)piVar4;
              piVar15 = (int *)piVar4[2];
              piVar18 = piVar4;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            iVar11 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar10 = *(int *)(iVar11 + 4);
            *piVar15 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar15;
            }
            piVar4 = (int *)piVar15[2];
            *(int **)(iVar11 + 8) = piVar4;
            piVar18 = (int *)*piVar4;
            if (piVar18 == piVar15) {
              *piVar4 = iVar11;
            }
            if (piVar18 != piVar15) {
              piVar4[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar15;
            piVar15[2] = iVar11;
            break;
          }
        }
        else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar18 == piVar6) {
            iVar10 = piVar6[1];
            *piVar18 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar18;
              piVar15 = (int *)piVar18[2];
            }
            piVar6[2] = (int)piVar15;
            piVar4 = (int *)*piVar15;
            if (piVar18 == piVar4) {
              *piVar15 = (int)piVar6;
            }
            if (piVar18 != piVar4) {
              piVar15[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar18;
            piVar18[2] = (int)piVar6;
            piVar15 = (int *)piVar6[2];
            piVar18 = piVar6;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar4 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar10 = *piVar4;
          piVar15[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar15;
          }
          puVar5 = (undefined4 *)piVar15[2];
          piVar4[2] = (int)puVar5;
          piVar18 = (int *)*puVar5;
          if (piVar18 == piVar15) {
            *puVar5 = piVar4;
          }
          if (piVar18 != piVar15) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar15;
          piVar15[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar4 == piVar15;
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar6 = piVar15;
      } while (piVar4 != piVar15);
    }
    param_1[0x22] = param_1[0x22] + 1;
LAB_0c53ff00:
    piVar12[1] = (int)piVar3;
  }
  if (piVar20 == (int *)0x0) {
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6);
      if (cRam0000000b == '\0') {
        (*extraout_r1)();
        cRam0000000b = '\x01';
      }
      FUN_0ca458a8(0xf);
    }
    return 0;
  }
  if ((param_1[0xf] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar9 = param_1[0xf] & 0x7fffffff;
  if (uVar9 == 0x7fffffff) {
    uVar9 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar9) {
    return 1;
  }
  if (piVar20 == (int *)0x0) {
    piVar4 = piVar20;
    piVar20 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    piVar4[0x12] = *piVar20;
  }
  else {
    if ((1 < (uint)param_1[0x13]) || (-1 < (int)((uint)*(byte *)(param_1 + 0xe) << 0x1f)))
    goto LAB_0ca456b8;
    piVar4 = *(int **)(iRam200b8060 + 0x74);
    piVar18 = (int *)piVar4[0x12];
    if (piVar18 == (int *)0x0) {
LAB_0ca456a6:
      piVar4 = (int *)0x0;
      piVar20 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (piVar18 == piVar20) goto LAB_0ca456ce;
      do {
        piVar4 = piVar18;
        piVar18 = (int *)*piVar4;
        if (piVar18 == (int *)0x0) goto LAB_0ca456a6;
      } while (piVar20 != piVar18);
    }
    *piVar4 = *piVar20;
  }
  *piVar20 = 0;
LAB_0ca456b8:
  iVar10 = FUN_0ca42720(piVar20 + 2);
  return -iVar10;
code_r0x0c5405dc:
  FUN_0c9b1a5c(iVar10 + 0x50,&iStack_88);
  if (*(char *)(iVar10 + 0x14) == '\0') goto LAB_0c5406ae;
  goto LAB_0c5405ea;
}


