// FUN_0c4f1a38 @ 0xc4f1a38  (thumb)

void FUN_0c4f1a38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 auVar2 [4];
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  int *piVar20;
  undefined4 uVar21;
  bool bVar22;
  undefined8 uVar23;
  int *piStack_4c;
  uint uStack_40;
  undefined1 auStack_34 [4];
  uint uStack_30;
  int *piStack_2c;
  
  if (*(char *)(param_1 + 0x48) == '\x06') {
    return;
  }
  uVar3 = func_0x0c5975d8(param_2);
  if (uVar3 < 0xb) {
    auStack_34[0] = (char)(uVar3 << 1);
    piVar5 = (int *)(auStack_34 + 1);
    if (uVar3 != 0) goto LAB_0c4f1bf0;
  }
  else {
    uVar10 = uVar3 + 0x10 & 0xfffffff0;
    piVar5 = (int *)FUN_0c9c1e5c(uVar10);
    auStack_34 = (undefined1  [4])(uVar10 | 1);
    uStack_30 = uVar3;
    piStack_2c = piVar5;
LAB_0c4f1bf0:
    piVar5 = (int *)func_0x0c595e30(piVar5,param_2,uVar3);
  }
  auVar2 = auStack_34;
  piVar8 = (int *)(param_1 + 0x28);
  piVar17 = (int *)*piVar8;
  *(undefined1 *)((int)piVar5 + uVar3) = 0;
  piVar5 = piStack_2c;
  if (piVar17 == (int *)0x0) {
LAB_0c4f1d0a:
    if (((uint)auVar2 & 1) == 0) {
      return;
    }
    piStack_4c = piStack_2c;
  }
  else {
    uVar10 = (uint)auStack_34 & 1;
    bVar22 = ((uint)auStack_34 & 1) != 0;
    uStack_40 = uStack_30;
    uVar3 = (uint)auStack_34 >> 1 & 0x7f;
    if (bVar22) {
      uVar3 = uStack_30;
    }
    piVar7 = piStack_2c;
    if (!bVar22) {
      piVar7 = (int *)(auStack_34 + 1);
    }
    piStack_4c = piStack_2c;
    piVar20 = piVar8;
    do {
      while( true ) {
        piVar15 = piVar17;
        if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
          uVar14 = piVar15[5];
          iVar4 = piVar15[6];
        }
        else {
          uVar14 = (uint)(*(byte *)(piVar15 + 4) >> 1);
          iVar4 = (int)piVar15 + 0x11;
        }
        uVar9 = uVar3;
        if (uVar14 <= uVar3) {
          uVar9 = uVar14;
        }
        iVar4 = FUN_0ca4ed90(iVar4,piVar7,uVar9);
        if (iVar4 == 0) break;
        if (iVar4 < 0) goto LAB_0c4f1c02;
LAB_0c4f1ad4:
        piVar17 = (int *)*piVar15;
        piVar20 = piVar15;
        if (piVar17 == (int *)0x0) goto LAB_0c4f1adc;
      }
      if (uVar3 <= uVar14) goto LAB_0c4f1ad4;
LAB_0c4f1c02:
      piVar17 = (int *)piVar15[1];
    } while (piVar17 != (int *)0x0);
LAB_0c4f1adc:
    if (piVar8 == piVar20) goto LAB_0c4f1d0a;
    bVar1 = *(byte *)(piVar20 + 4);
    bVar22 = (bVar1 & 1) == 0;
    if (bVar22) {
      bVar1 = bVar1 >> 1;
    }
    uVar14 = (uint)bVar1;
    if (bVar22) {
      iVar4 = (int)piVar20 + 0x11;
    }
    else {
      uVar14 = piVar20[5];
      iVar4 = piVar20[6];
    }
    piVar8 = piVar5;
    if (uVar10 == 0) {
      piVar8 = (int *)(auStack_34 + 1);
      uStack_40 = uVar3;
    }
    uVar3 = uStack_40;
    if (uVar14 <= uStack_40) {
      uVar3 = uVar14;
    }
    iVar4 = FUN_0ca4ed90(piVar8,iVar4,uVar3);
    if (iVar4 == 0) {
      if (uVar14 <= uStack_40) {
LAB_0c4f1b2e:
        if (uVar10 != 0) {
          FUN_0c9c1eac(piVar5,(uint)auStack_34 & 0xfffffffe);
        }
        uVar23 = FUN_0c4c0ef4(param_3,param_4);
        uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
        if ((int)uVar23 == 0) {
          puVar18 = (undefined4 *)piVar20[7];
          puVar11 = (undefined4 *)piVar20[8];
          if (puVar11 == puVar18) {
            return;
          }
          do {
            uVar19 = *puVar18;
            uVar21 = puVar18[1];
            puVar12 = puVar18 + 2;
            uVar23 = FUN_0c4c2990(*(undefined4 *)(param_1 + 0x10),uVar6,param_3,param_4,uVar19,
                                  uVar21);
            uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
            if ((int)uVar23 != 0) {
              FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),uVar6,uVar19,uVar21);
              uVar6 = extraout_r1;
              if (puVar11 != puVar18) goto joined_r0x0c4f1b86;
              break;
            }
            puVar18 = puVar12;
          } while (puVar11 != puVar12);
          puVar12 = (undefined4 *)piVar20[8];
LAB_0c4f1bc6:
          if (puVar11 == puVar12) {
            return;
          }
          piVar20[8] = (int)puVar11;
          return;
        }
        puVar18 = (undefined4 *)piVar20[7];
        if ((undefined4 *)piVar20[7] != (undefined4 *)piVar20[8]) {
          do {
            puVar11 = puVar18 + 2;
            FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),uVar6,*puVar18,puVar18[1]);
            uVar6 = extraout_r1_01;
            puVar18 = puVar11;
          } while (puVar11 != (undefined4 *)piVar20[8]);
        }
        piVar5 = piVar20;
        piVar8 = (int *)piVar20[1];
        if ((int *)piVar20[1] == (int *)0x0) {
          do {
            piVar7 = (int *)piVar5[2];
            bVar22 = piVar5 != (int *)*piVar7;
            piVar5 = piVar7;
          } while (bVar22);
        }
        else {
          do {
            piVar7 = piVar8;
            piVar8 = (int *)*piVar7;
          } while ((int *)*piVar7 != (int *)0x0);
        }
        piVar5 = *(int **)(param_1 + 0x28);
        if (*(int **)(param_1 + 0x24) == piVar20) {
          *(int **)(param_1 + 0x24) = piVar7;
        }
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
        piVar7 = (int *)*piVar20;
        piVar8 = piVar20;
        if (piVar7 == (int *)0x0) {
LAB_0c4f1c64:
          piVar7 = (int *)piVar8[1];
          if (piVar7 != (int *)0x0) goto LAB_0c4f1c68;
        }
        else {
          piVar15 = (int *)piVar20[1];
          if ((int *)piVar20[1] != (int *)0x0) {
            do {
              piVar7 = (int *)*piVar15;
              piVar8 = piVar15;
              piVar15 = piVar7;
            } while (piVar7 != (int *)0x0);
            goto LAB_0c4f1c64;
          }
LAB_0c4f1c68:
          piVar7[2] = piVar8[2];
        }
        puVar18 = (undefined4 *)piVar8[2];
        if (piVar8 == (int *)*puVar18) {
          *puVar18 = piVar7;
          piVar15 = piVar7;
          if (piVar8 != piVar5) {
            piVar17 = *(int **)(piVar8[2] + 4);
            piVar15 = piVar5;
          }
        }
        else {
          puVar18[1] = piVar7;
          piVar17 = *(int **)piVar8[2];
          piVar15 = piVar5;
        }
        iVar4 = piVar8[3];
        if (piVar8 == piVar20) {
LAB_0c4f1cae:
          if (((char)iVar4 != '\0') && (piVar15 != (int *)0x0)) {
            piVar8 = piVar15;
            if (piVar7 != (int *)0x0) goto LAB_0c4f1cba;
LAB_0c4f1d5e:
            while( true ) {
              puVar18 = (undefined4 *)piVar17[2];
              if (piVar17 == (int *)*puVar18) break;
              if ((char)piVar17[3] == '\0') {
                *(undefined1 *)(piVar17 + 3) = 1;
                *(undefined1 *)(puVar18 + 3) = 0;
                iVar4 = piVar17[2];
                piVar5 = *(int **)(iVar4 + 4);
                iVar13 = *piVar5;
                *(int *)(iVar4 + 4) = iVar13;
                if (iVar13 != 0) {
                  *(int *)(iVar13 + 8) = iVar4;
                }
                piVar15 = *(int **)(iVar4 + 8);
                piVar5[2] = (int)piVar15;
                iVar13 = *piVar15;
                if (iVar4 == iVar13) {
                  *piVar15 = (int)piVar5;
                }
                if (iVar4 != iVar13) {
                  piVar15[1] = (int)piVar5;
                }
                *piVar5 = iVar4;
                *(int **)(iVar4 + 8) = piVar5;
                if ((int *)*piVar17 == piVar8) {
                  piVar8 = piVar17;
                }
                piVar17 = (int *)((int *)*piVar17)[1];
              }
              iVar4 = *piVar17;
              if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
                iVar13 = piVar17[1];
                if (iVar13 != 0) goto LAB_0c4f1e28;
LAB_0c4f1e64:
                *(undefined1 *)(iVar4 + 0xc) = 1;
                piVar5 = (int *)*piVar17;
                *(undefined1 *)(piVar17 + 3) = 0;
                iVar4 = piVar5[1];
                *piVar17 = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar17;
                }
                puVar18 = (undefined4 *)piVar17[2];
                piVar5[2] = (int)puVar18;
                piVar8 = (int *)*puVar18;
                if (piVar17 == piVar8) {
                  *puVar18 = piVar5;
                }
                if (piVar17 != piVar8) {
                  puVar18[1] = piVar5;
                }
                piVar5[1] = (int)piVar17;
                piVar17[2] = (int)piVar5;
                piVar17 = piVar5;
LAB_0c4f1e2e:
                *(undefined1 *)(piVar17 + 3) = *(undefined1 *)(piVar17[2] + 0xc);
                *(undefined1 *)(piVar17[2] + 0xc) = 1;
                *(undefined1 *)(piVar17[1] + 0xc) = 1;
                iVar13 = piVar17[2];
                piVar5 = *(int **)(iVar13 + 4);
                iVar4 = *piVar5;
                *(int *)(iVar13 + 4) = iVar4;
                if (iVar4 != 0) {
                  *(int *)(iVar4 + 8) = iVar13;
                }
                piVar8 = *(int **)(iVar13 + 8);
                piVar5[2] = (int)piVar8;
                iVar4 = *piVar8;
                if (iVar13 == iVar4) {
                  *piVar8 = (int)piVar5;
                }
                if (iVar13 != iVar4) {
                  piVar8[1] = (int)piVar5;
                }
                *piVar5 = iVar13;
                *(int **)(iVar13 + 8) = piVar5;
                goto LAB_0c4f1cbe;
              }
              iVar13 = piVar17[1];
              if ((iVar13 != 0) && (*(char *)(iVar13 + 0xc) == '\0')) {
LAB_0c4f1e28:
                if (*(char *)(iVar13 + 0xc) != '\0') goto LAB_0c4f1e64;
                goto LAB_0c4f1e2e;
              }
              piVar5 = (int *)piVar17[2];
              *(char *)(piVar17 + 3) = (char)piVar7;
              if ((piVar5 == piVar8) || ((char)piVar5[3] == '\0')) goto LAB_0c4f1e1a;
LAB_0c4f1dba:
              piVar17 = *(int **)piVar5[2];
              if (piVar5 == piVar17) {
                piVar17 = (int *)((undefined4 *)piVar5[2])[1];
              }
            }
            if ((char)piVar17[3] == '\0') {
              *(undefined1 *)(piVar17 + 3) = 1;
              *(undefined1 *)(puVar18 + 3) = 0;
              piVar5 = (int *)piVar17[2];
              iVar13 = *piVar5;
              iVar4 = *(int *)(iVar13 + 4);
              *piVar5 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar5;
              }
              piVar15 = (int *)piVar5[2];
              *(int **)(iVar13 + 8) = piVar15;
              piVar16 = (int *)*piVar15;
              if (piVar5 == piVar16) {
                *piVar15 = iVar13;
              }
              if (piVar5 != piVar16) {
                piVar15[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar5;
              piVar5[2] = iVar13;
              if (piVar8 == (int *)piVar17[1]) {
                piVar8 = piVar17;
              }
              piVar17 = *(int **)piVar17[1];
            }
            iVar4 = *piVar17;
            if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c4f1e8c:
              *(undefined1 *)(piVar17 + 3) = *(undefined1 *)(piVar17[2] + 0xc);
              *(undefined1 *)(piVar17[2] + 0xc) = 1;
              *(undefined1 *)(*piVar17 + 0xc) = 1;
              piVar5 = (int *)piVar17[2];
              iVar13 = *piVar5;
              iVar4 = *(int *)(iVar13 + 4);
              *piVar5 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar5;
              }
              piVar17 = (int *)piVar5[2];
              *(int **)(iVar13 + 8) = piVar17;
              piVar8 = (int *)*piVar17;
              if (piVar5 == piVar8) {
                *piVar17 = iVar13;
              }
              if (piVar5 != piVar8) {
                piVar17[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar5;
              piVar5[2] = iVar13;
              goto LAB_0c4f1cbe;
            }
            iVar13 = piVar17[1];
            if ((iVar13 != 0) && (*(char *)(iVar13 + 0xc) == '\0')) {
              if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
                *(undefined1 *)(iVar13 + 0xc) = 1;
                piVar5 = (int *)piVar17[1];
                *(undefined1 *)(piVar17 + 3) = 0;
                iVar4 = *piVar5;
                piVar17[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar17;
                }
                puVar18 = (undefined4 *)piVar17[2];
                piVar5[2] = (int)puVar18;
                piVar8 = (int *)*puVar18;
                if (piVar17 == piVar8) {
                  *puVar18 = piVar5;
                }
                if (piVar17 != piVar8) {
                  puVar18[1] = piVar5;
                }
                *piVar5 = (int)piVar17;
                piVar17[2] = (int)piVar5;
                piVar17 = piVar5;
              }
              goto LAB_0c4f1e8c;
            }
            piVar5 = (int *)piVar17[2];
            *(char *)(piVar17 + 3) = (char)piVar7;
            if (((char)piVar5[3] != '\0') && (piVar5 != piVar8)) goto LAB_0c4f1dba;
LAB_0c4f1e1a:
            *(undefined1 *)(piVar5 + 3) = 1;
          }
        }
        else {
          puVar18 = (undefined4 *)piVar20[2];
          piVar8[2] = (int)puVar18;
          piVar5 = (int *)*puVar18;
          if (piVar5 == piVar20) {
            *puVar18 = piVar8;
          }
          if (piVar5 != piVar20) {
            puVar18[1] = piVar8;
          }
          iVar13 = *piVar20;
          *piVar8 = iVar13;
          *(int **)(iVar13 + 8) = piVar8;
          iVar13 = piVar20[1];
          piVar8[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar8;
          }
          *(char *)(piVar8 + 3) = (char)piVar20[3];
          if (piVar15 != piVar20) goto LAB_0c4f1cae;
          if ((char)iVar4 != '\0') {
            if (piVar7 == (int *)0x0) goto LAB_0c4f1d5e;
LAB_0c4f1cba:
            *(undefined1 *)(piVar7 + 3) = 1;
          }
        }
LAB_0c4f1cbe:
        iVar4 = piVar20[7];
        if (iVar4 != 0) {
          piVar20[8] = iVar4;
          FUN_0c9c1eac(iVar4,piVar20[9] - iVar4);
        }
        if ((int)((uint)(byte)piVar20[4] << 0x1f) < 0) {
          FUN_0c9c1eac(piVar20[6],piVar20[4] & 0xfffffffe);
        }
        uVar3 = 0x28;
        piStack_4c = piVar20;
        goto LAB_0c4f1cd6;
      }
    }
    else if (-1 < iVar4) goto LAB_0c4f1b2e;
    if (uVar10 == 0) {
      return;
    }
  }
  uVar3 = (uint)auStack_34 & 0xfffffffe;
LAB_0c4f1cd6:
  FUN_0c9c1e9c(piStack_4c,uVar3);
  return;
joined_r0x0c4f1b86:
  while (puVar11 != puVar12) {
    uVar19 = *puVar12;
    uVar21 = puVar12[1];
    uVar23 = FUN_0c4c2990(*(undefined4 *)(param_1 + 0x10),uVar6,param_3,param_4,uVar19,uVar21);
    uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
    if ((int)uVar23 == 0) {
      uVar19 = puVar12[1];
      *puVar18 = *puVar12;
      puVar18[1] = uVar19;
      puVar12 = puVar12 + 2;
      puVar18 = puVar18 + 2;
    }
    else {
      FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),uVar6,uVar19,uVar21);
      puVar12 = puVar12 + 2;
      uVar6 = extraout_r1_00;
    }
  }
  puVar12 = (undefined4 *)piVar20[8];
  puVar11 = puVar18;
  goto LAB_0c4f1bc6;
}


