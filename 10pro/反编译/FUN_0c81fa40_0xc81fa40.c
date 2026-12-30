// FUN_0c81fa40 @ 0xc81fa40  (thumb)

void FUN_0c81fa40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int *piVar19;
  undefined4 uVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  int iStack_4c;
  uint uStack_40;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (*(char *)(param_1 + 0x48) == '\x06') {
    return;
  }
  uVar2 = func_0x0c4c85b0(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar5 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c81fbf8;
  }
  else {
    uVar21 = uVar2 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar21);
    uStack_34 = uVar21 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar5;
LAB_0c81fbf8:
    iVar5 = func_0x0c4c8db0(iVar5,param_2,uVar2);
  }
  uVar21 = uStack_34;
  piVar4 = (int *)(param_1 + 0x28);
  piVar16 = (int *)*piVar4;
  *(undefined1 *)(iVar5 + uVar2) = 0;
  iVar5 = iStack_2c;
  if (piVar16 != (int *)0x0) {
    uVar11 = uStack_34 & 1;
    bVar22 = (uStack_34 & 1) != 0;
    uStack_40 = uStack_30;
    uVar2 = uStack_34 >> 1 & 0x7f;
    if (bVar22) {
      uVar2 = uStack_30;
    }
    iVar6 = iStack_2c;
    if (!bVar22) {
      iVar6 = (int)&uStack_34 + 1;
    }
    iStack_4c = iStack_2c;
    piVar19 = piVar4;
    do {
      while( true ) {
        piVar9 = piVar16;
        if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
          uVar14 = piVar9[5];
          iVar3 = piVar9[6];
        }
        else {
          uVar14 = (uint)(*(byte *)(piVar9 + 4) >> 1);
          iVar3 = (int)piVar9 + 0x11;
        }
        uVar10 = uVar2;
        if (uVar14 <= uVar2) {
          uVar10 = uVar14;
        }
        iVar3 = FUN_0c130b48(iVar3,iVar6,uVar10);
        if (iVar3 != 0) break;
        if (uVar14 < uVar2) goto LAB_0c81fc0a;
LAB_0c81fadc:
        piVar16 = (int *)*piVar9;
        piVar19 = piVar9;
        if (piVar16 == (int *)0x0) goto LAB_0c81fae4;
      }
      if (-1 < iVar3) goto LAB_0c81fadc;
LAB_0c81fc0a:
      piVar16 = (int *)piVar9[1];
    } while (piVar16 != (int *)0x0);
LAB_0c81fae4:
    if (piVar4 != piVar19) {
      bVar1 = *(byte *)(piVar19 + 4);
      bVar22 = (bVar1 & 1) == 0;
      if (bVar22) {
        bVar1 = bVar1 >> 1;
      }
      uVar21 = (uint)bVar1;
      if (bVar22) {
        iVar6 = (int)piVar19 + 0x11;
      }
      else {
        uVar21 = piVar19[5];
        iVar6 = piVar19[6];
      }
      iVar3 = iVar5;
      if (uVar11 == 0) {
        iVar3 = (int)&uStack_34 + 1;
        uStack_40 = uVar2;
      }
      uVar2 = uStack_40;
      if (uVar21 <= uStack_40) {
        uVar2 = uVar21;
      }
      iVar6 = FUN_0c130b48(iVar3,iVar6,uVar2);
      if (iVar6 == 0) {
        if (uVar21 <= uStack_40) {
LAB_0c81fb36:
          if (uVar11 != 0) {
            FUN_0c688864(iVar5,uStack_34 & 0xfffffffe);
          }
          uVar23 = FUN_0c7d62a8(param_3,param_4);
          uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
          if ((int)uVar23 == 0) {
            puVar17 = (undefined4 *)piVar19[7];
            puVar12 = (undefined4 *)piVar19[8];
            if (puVar12 == puVar17) {
              return;
            }
            do {
              uVar18 = *puVar17;
              uVar20 = puVar17[1];
              puVar13 = puVar17 + 2;
              uVar23 = app_flashlight_turn_on_blink
                                 (*(undefined4 *)(param_1 + 0x10),uVar7,param_3,param_4,uVar18,
                                  uVar20);
              uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
              if ((int)uVar23 != 0) {
                FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),uVar7,uVar18,uVar20);
                uVar7 = extraout_r1;
                if (puVar12 != puVar17) goto joined_r0x0c81fb8e;
                break;
              }
              puVar17 = puVar13;
            } while (puVar12 != puVar13);
            puVar13 = (undefined4 *)piVar19[8];
LAB_0c81fbce:
            if (puVar12 == puVar13) {
              return;
            }
            piVar19[8] = (int)puVar12;
            return;
          }
          puVar17 = (undefined4 *)piVar19[7];
          if ((undefined4 *)piVar19[7] != (undefined4 *)piVar19[8]) {
            do {
              puVar12 = puVar17 + 2;
              FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),uVar7,*puVar17,puVar17[1]);
              uVar7 = extraout_r1_01;
              puVar17 = puVar12;
            } while (puVar12 != (undefined4 *)piVar19[8]);
          }
          piVar4 = piVar19;
          piVar9 = (int *)piVar19[1];
          if ((int *)piVar19[1] == (int *)0x0) {
            do {
              piVar8 = (int *)piVar4[2];
              bVar22 = piVar4 != (int *)*piVar8;
              piVar4 = piVar8;
            } while (bVar22);
          }
          else {
            do {
              piVar8 = piVar9;
              piVar9 = (int *)*piVar8;
            } while ((int *)*piVar8 != (int *)0x0);
          }
          piVar4 = *(int **)(param_1 + 0x28);
          if (*(int **)(param_1 + 0x24) == piVar19) {
            *(int **)(param_1 + 0x24) = piVar8;
          }
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
          piVar8 = (int *)*piVar19;
          piVar9 = piVar19;
          if (piVar8 == (int *)0x0) {
LAB_0c81fc6e:
            piVar8 = (int *)piVar9[1];
            if (piVar8 != (int *)0x0) goto LAB_0c81fc72;
          }
          else {
            piVar15 = (int *)piVar19[1];
            if ((int *)piVar19[1] != (int *)0x0) {
              do {
                piVar8 = (int *)*piVar15;
                piVar9 = piVar15;
                piVar15 = piVar8;
              } while (piVar8 != (int *)0x0);
              goto LAB_0c81fc6e;
            }
LAB_0c81fc72:
            piVar8[2] = piVar9[2];
          }
          puVar17 = (undefined4 *)piVar9[2];
          if (piVar9 == (int *)*puVar17) {
            *puVar17 = piVar8;
            piVar15 = piVar8;
            if (piVar9 != piVar4) {
              piVar16 = *(int **)(piVar9[2] + 4);
              piVar15 = piVar4;
            }
          }
          else {
            puVar17[1] = piVar8;
            piVar16 = *(int **)piVar9[2];
            piVar15 = piVar4;
          }
          iVar5 = piVar9[3];
          if (piVar9 == piVar19) {
LAB_0c81fcb8:
            if (((char)iVar5 == '\0') || (piVar9 = piVar15, piVar15 == (int *)0x0))
            goto LAB_0c81fcc8;
          }
          else {
            puVar17 = (undefined4 *)piVar19[2];
            piVar9[2] = (int)puVar17;
            piVar4 = (int *)*puVar17;
            if (piVar4 == piVar19) {
              *puVar17 = piVar9;
            }
            if (piVar4 != piVar19) {
              puVar17[1] = piVar9;
            }
            iVar6 = *piVar19;
            *piVar9 = iVar6;
            *(int **)(iVar6 + 8) = piVar9;
            iVar6 = piVar19[1];
            piVar9[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar9;
            }
            *(char *)(piVar9 + 3) = (char)piVar19[3];
            if (piVar15 != piVar19) goto LAB_0c81fcb8;
            if ((char)iVar5 == '\0') goto LAB_0c81fcc8;
          }
          if (piVar8 == (int *)0x0) {
            while( true ) {
              puVar17 = (undefined4 *)piVar16[2];
              if (piVar16 == (int *)*puVar17) break;
              if ((char)piVar16[3] == '\0') {
                *(undefined1 *)(piVar16 + 3) = 1;
                *(undefined1 *)(puVar17 + 3) = 0;
                iVar5 = piVar16[2];
                piVar4 = *(int **)(iVar5 + 4);
                iVar6 = *piVar4;
                *(int *)(iVar5 + 4) = iVar6;
                if (iVar6 != 0) {
                  *(int *)(iVar6 + 8) = iVar5;
                }
                piVar8 = *(int **)(iVar5 + 8);
                piVar4[2] = (int)piVar8;
                iVar6 = *piVar8;
                if (iVar5 == iVar6) {
                  *piVar8 = (int)piVar4;
                }
                if (iVar5 != iVar6) {
                  piVar8[1] = (int)piVar4;
                }
                *piVar4 = iVar5;
                *(int **)(iVar5 + 8) = piVar4;
                if ((int *)*piVar16 == piVar9) {
                  piVar9 = piVar16;
                }
                piVar16 = (int *)((int *)*piVar16)[1];
              }
              iVar5 = *piVar16;
              if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
                iVar6 = piVar16[1];
                if (iVar6 != 0) goto LAB_0c81fe36;
LAB_0c81fe72:
                *(undefined1 *)(iVar5 + 0xc) = 1;
                piVar4 = (int *)*piVar16;
                *(undefined1 *)(piVar16 + 3) = 0;
                iVar5 = piVar4[1];
                *piVar16 = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar16;
                }
                puVar17 = (undefined4 *)piVar16[2];
                piVar4[2] = (int)puVar17;
                piVar9 = (int *)*puVar17;
                if (piVar16 == piVar9) {
                  *puVar17 = piVar4;
                }
                if (piVar16 != piVar9) {
                  puVar17[1] = piVar4;
                }
                piVar4[1] = (int)piVar16;
                piVar16[2] = (int)piVar4;
                piVar16 = piVar4;
LAB_0c81fe3c:
                *(undefined1 *)(piVar16 + 3) = *(undefined1 *)(piVar16[2] + 0xc);
                *(undefined1 *)(piVar16[2] + 0xc) = 1;
                *(undefined1 *)(piVar16[1] + 0xc) = 1;
                iVar6 = piVar16[2];
                piVar4 = *(int **)(iVar6 + 4);
                iVar5 = *piVar4;
                *(int *)(iVar6 + 4) = iVar5;
                if (iVar5 != 0) {
                  *(int *)(iVar5 + 8) = iVar6;
                }
                piVar16 = *(int **)(iVar6 + 8);
                piVar4[2] = (int)piVar16;
                iVar5 = *piVar16;
                if (iVar6 == iVar5) {
                  *piVar16 = (int)piVar4;
                }
                if (iVar6 != iVar5) {
                  piVar16[1] = (int)piVar4;
                }
                *piVar4 = iVar6;
                *(int **)(iVar6 + 8) = piVar4;
                goto LAB_0c81fcc8;
              }
              iVar6 = piVar16[1];
              if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c81fe36:
                if (*(char *)(iVar6 + 0xc) != '\0') goto LAB_0c81fe72;
                goto LAB_0c81fe3c;
              }
              piVar4 = (int *)piVar16[2];
              *(undefined1 *)(piVar16 + 3) = 0;
              if ((piVar4 == piVar9) || ((char)piVar4[3] == '\0')) goto LAB_0c81fe28;
LAB_0c81fdc8:
              piVar16 = *(int **)piVar4[2];
              if (piVar4 == piVar16) {
                piVar16 = (int *)((undefined4 *)piVar4[2])[1];
              }
            }
            if ((char)piVar16[3] == '\0') {
              *(undefined1 *)(piVar16 + 3) = 1;
              *(undefined1 *)(puVar17 + 3) = 0;
              piVar4 = (int *)piVar16[2];
              iVar6 = *piVar4;
              iVar5 = *(int *)(iVar6 + 4);
              *piVar4 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar4;
              }
              piVar8 = (int *)piVar4[2];
              *(int **)(iVar6 + 8) = piVar8;
              piVar15 = (int *)*piVar8;
              if (piVar4 == piVar15) {
                *piVar8 = iVar6;
              }
              if (piVar4 != piVar15) {
                piVar8[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar4;
              piVar4[2] = iVar6;
              if (piVar9 == (int *)piVar16[1]) {
                piVar9 = piVar16;
              }
              piVar16 = *(int **)piVar16[1];
            }
            iVar5 = *piVar16;
            if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
              iVar6 = piVar16[1];
              if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
                piVar4 = (int *)piVar16[2];
                *(undefined1 *)(piVar16 + 3) = 0;
                if (((char)piVar4[3] != '\0') && (piVar4 != piVar9)) goto LAB_0c81fdc8;
LAB_0c81fe28:
                *(undefined1 *)(piVar4 + 3) = 1;
                goto LAB_0c81fcc8;
              }
              if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
                *(undefined1 *)(iVar6 + 0xc) = 1;
                piVar4 = (int *)piVar16[1];
                *(undefined1 *)(piVar16 + 3) = 0;
                iVar5 = *piVar4;
                piVar16[1] = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar16;
                }
                puVar17 = (undefined4 *)piVar16[2];
                piVar4[2] = (int)puVar17;
                piVar9 = (int *)*puVar17;
                if (piVar16 == piVar9) {
                  *puVar17 = piVar4;
                }
                if (piVar16 != piVar9) {
                  puVar17[1] = piVar4;
                }
                *piVar4 = (int)piVar16;
                piVar16[2] = (int)piVar4;
                piVar16 = piVar4;
              }
            }
            *(undefined1 *)(piVar16 + 3) = *(undefined1 *)(piVar16[2] + 0xc);
            *(undefined1 *)(piVar16[2] + 0xc) = 1;
            *(undefined1 *)(*piVar16 + 0xc) = 1;
            piVar4 = (int *)piVar16[2];
            iVar6 = *piVar4;
            iVar5 = *(int *)(iVar6 + 4);
            *piVar4 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar4;
            }
            piVar9 = (int *)piVar4[2];
            *(int **)(iVar6 + 8) = piVar9;
            piVar16 = (int *)*piVar9;
            if (piVar4 == piVar16) {
              *piVar9 = iVar6;
            }
            if (piVar4 != piVar16) {
              piVar9[1] = iVar6;
            }
            *(int **)(iVar6 + 4) = piVar4;
            piVar4[2] = iVar6;
            goto LAB_0c81fcc8;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
LAB_0c81fcc8:
          iVar5 = piVar19[7];
          if (iVar5 != 0) {
            piVar19[8] = iVar5;
            FUN_0c688864(iVar5,piVar19[9] - iVar5);
          }
          if ((int)((uint)(byte)piVar19[4] << 0x1f) < 0) {
            FUN_0c688864(piVar19[6],piVar19[4] & 0xfffffffe);
          }
          FUN_0c688864(piVar19,0x28);
          return;
        }
      }
      else if (-1 < iVar6) goto LAB_0c81fb36;
      if (uVar11 == 0) {
        return;
      }
      goto LAB_0c81fd04;
    }
  }
  if ((uVar21 & 1) == 0) {
    return;
  }
  iStack_4c = iStack_2c;
LAB_0c81fd04:
  FUN_0c688864(iStack_4c,uStack_34 & 0xfffffffe);
  return;
joined_r0x0c81fb8e:
  while (puVar12 != puVar13) {
    uVar18 = *puVar13;
    uVar20 = puVar13[1];
    uVar23 = app_flashlight_turn_on_blink
                       (*(undefined4 *)(param_1 + 0x10),uVar7,param_3,param_4,uVar18,uVar20);
    uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
    if ((int)uVar23 == 0) {
      uVar18 = puVar13[1];
      *puVar17 = *puVar13;
      puVar17[1] = uVar18;
      puVar13 = puVar13 + 2;
      puVar17 = puVar17 + 2;
    }
    else {
      FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),uVar7,uVar18,uVar20);
      puVar13 = puVar13 + 2;
      uVar7 = extraout_r1_00;
    }
  }
  puVar13 = (undefined4 *)piVar19[8];
  puVar12 = puVar17;
  goto LAB_0c81fbce;
}


