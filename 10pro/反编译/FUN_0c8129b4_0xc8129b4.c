// FUN_0c8129b4 @ 0xc8129b4  (thumb)

uint * FUN_0c8129b4(uint *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint *unaff_r4;
  int *piVar14;
  undefined1 *puVar15;
  uint *unaff_r5;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint *puVar19;
  byte *pbVar20;
  uint uVar21;
  uint *unaff_r9;
  uint *unaff_r10;
  uint uVar22;
  byte *unaff_r11;
  uint uVar23;
  char in_CY;
  bool bVar24;
  undefined8 uVar25;
  undefined4 *puStack_74;
  int *piStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined1 *puStack_4c;
  undefined1 auStack_44 [4];
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  int *piStack_20;
  uint *puStack_1c;
  int *piStack_18;
  
  do {
    if (in_CY != '\0') {
      param_3 = unaff_r4;
    }
    iVar2 = FUN_0c130b48(param_1,param_2);
    param_1 = unaff_r9;
    if (iVar2 == 0) {
      if (unaff_r5 <= unaff_r4) {
LAB_0c8129c8:
        if ((int)((uint)*unaff_r11 << 0x1f) < 0) {
          puVar16 = *(uint **)(unaff_r11 + 4);
          pbVar3 = *(byte **)(unaff_r11 + 8);
        }
        else {
          puVar16 = (uint *)(uint)(*unaff_r11 >> 1);
          pbVar3 = unaff_r11 + 1;
        }
        param_3 = puVar16;
        if (unaff_r4 <= puVar16) {
          param_3 = unaff_r4;
        }
        iVar2 = FUN_0c130b48(pbVar3,unaff_r9);
        if (iVar2 == 0) {
          if (unaff_r4 <= puVar16) goto LAB_0c8129f0;
        }
        else if (-1 < iVar2) goto LAB_0c8129f0;
        piVar14 = (int *)unaff_r6[1];
        if (piVar14 == (int *)0x0) {
LAB_0c812ebc:
          unaff_r8 = unaff_r6 + 1;
LAB_0c812ec0:
          piVar14 = (int *)FUN_0c689664(0x24);
          puVar16 = (uint *)(piVar14 + 4);
          if (puVar16 != (uint *)0x0) {
            piVar12 = (int *)(uint)*(byte *)((int)unaff_r10 + -1);
            if ((int)piVar12 << 0x1f < 0) {
              uVar17 = *(uint *)((int)unaff_r10 + 3);
              uVar5 = *(undefined4 *)((int)unaff_r10 + 7);
              if (uVar17 < 0xb) {
                *(char *)puVar16 = (char)(uVar17 << 1);
                iVar2 = (int)piVar14 + 0x11;
              }
              else {
                if (0xffffffef < uVar17) goto LAB_0c8133ba;
                uVar22 = uVar17 + 0x10 & 0xfffffff0;
                *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
                iVar2 = FUN_0c689664(uVar22);
                *puVar16 = uVar22 | 1;
                piVar14[5] = uVar17;
                uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
                piVar14[6] = iVar2;
              }
              func_0x0c4c7d80(iVar2,uVar5,uVar17 + 1);
            }
            else {
              puVar19 = *(uint **)(unaff_r7 + 0x24);
              uVar17 = puVar19[1];
              uVar22 = puVar19[2];
              *puVar16 = *puVar19;
              piVar14[5] = uVar17;
              piVar14[6] = uVar22;
            }
            piVar14[7] = 0;
            piVar14[8] = 0;
          }
          iVar2 = *(int *)(unaff_r7 + 0x1c);
          *piVar14 = 0;
          piVar14[1] = 0;
          piVar14[2] = (int)unaff_r6;
          *unaff_r8 = (int)piVar14;
          iVar7 = **(int **)(iVar2 + 4);
          if (iVar7 != 0) {
            *(int *)(iVar2 + 4) = iVar7;
            piVar14 = (int *)*unaff_r8;
          }
          iVar2 = *(int *)(unaff_r7 + 0x1c);
          piVar12 = *(int **)(iVar2 + 8);
          bVar24 = piVar12 == piVar14;
          if (bVar24) {
            iVar2 = 1;
          }
          uVar10 = (undefined1)iVar2;
          if (!bVar24) {
            uVar10 = 0;
          }
          *(undefined1 *)(piVar14 + 3) = uVar10;
          if (!bVar24) {
            do {
              piVar4 = (int *)piVar14[2];
              if ((char)piVar4[3] != '\0') break;
              piVar11 = (int *)piVar4[2];
              piVar13 = (int *)*piVar11;
              if (piVar4 == piVar13) {
                piVar13 = (int *)piVar11[1];
                if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                  if ((int *)*piVar4 != piVar14) {
                    piVar14 = (int *)piVar4[1];
                    iVar2 = *piVar14;
                    piVar4[1] = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar4;
                      piVar11 = (int *)piVar4[2];
                    }
                    piVar14[2] = (int)piVar11;
                    piVar12 = (int *)*piVar11;
                    if (piVar4 == piVar12) {
                      *piVar11 = (int)piVar14;
                    }
                    if (piVar4 != piVar12) {
                      piVar11[1] = (int)piVar14;
                    }
                    *piVar14 = (int)piVar4;
                    piVar4[2] = (int)piVar14;
                    piVar11 = (int *)piVar14[2];
                    piVar4 = piVar14;
                  }
                  *(undefined1 *)(piVar4 + 3) = 1;
                  *(undefined1 *)(piVar11 + 3) = 0;
                  iVar7 = *piVar11;
                  iVar2 = *(int *)(iVar7 + 4);
                  *piVar11 = iVar2;
                  if (iVar2 != 0) {
                    *(int **)(iVar2 + 8) = piVar11;
                  }
                  piVar14 = (int *)piVar11[2];
                  *(int **)(iVar7 + 8) = piVar14;
                  piVar12 = (int *)*piVar14;
                  if (piVar12 == piVar11) {
                    *piVar14 = iVar7;
                  }
                  if (piVar12 != piVar11) {
                    piVar14[1] = iVar7;
                  }
                  *(int **)(iVar7 + 4) = piVar11;
                  piVar11[2] = iVar7;
                  break;
                }
              }
              else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                if ((int *)*piVar4 == piVar14) {
                  iVar2 = piVar14[1];
                  *piVar4 = iVar2;
                  if (iVar2 != 0) {
                    *(int **)(iVar2 + 8) = piVar4;
                    piVar11 = (int *)piVar4[2];
                  }
                  piVar14[2] = (int)piVar11;
                  piVar12 = (int *)*piVar11;
                  if (piVar4 == piVar12) {
                    *piVar11 = (int)piVar14;
                  }
                  if (piVar4 != piVar12) {
                    piVar11[1] = (int)piVar14;
                  }
                  piVar14[1] = (int)piVar4;
                  piVar4[2] = (int)piVar14;
                  piVar11 = (int *)piVar14[2];
                  piVar4 = piVar14;
                }
                *(undefined1 *)(piVar4 + 3) = 1;
                *(undefined1 *)(piVar11 + 3) = 0;
                piVar14 = (int *)piVar11[1];
                iVar2 = *piVar14;
                piVar11[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar11;
                }
                puVar8 = (undefined4 *)piVar11[2];
                piVar14[2] = (int)puVar8;
                piVar12 = (int *)*puVar8;
                if (piVar12 == piVar11) {
                  *puVar8 = piVar14;
                }
                if (piVar12 != piVar11) {
                  puVar8[1] = piVar14;
                }
                *piVar14 = (int)piVar11;
                piVar11[2] = (int)piVar14;
                break;
              }
              *(undefined1 *)(piVar4 + 3) = 1;
              *(bool *)(piVar11 + 3) = piVar12 == piVar11;
              *(undefined1 *)(piVar13 + 3) = 1;
              piVar14 = piVar11;
            } while (piVar12 != piVar11);
          }
          *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c8129fe:
          puVar19 = unaff_r10;
          if (puVar16[3] == 0) {
LAB_0c812cea:
            unaff_r10 = puVar19 + 3;
            if (*(int *)(unaff_r7 + 4) != (int)puVar19 + 0xb) {
              puVar18 = *(uint **)(*(int *)(unaff_r7 + 0x1c) + 8);
              *(int *)(unaff_r7 + 0x24) = (int)puVar19 + 0xb;
              if (puVar18 != (uint *)0x0) {
                bVar1 = *(byte *)((int)puVar19 + 0xb);
                *(uint **)(unaff_r7 + 0x20) = puVar18;
                puVar16 = puVar18;
                do {
                  while( true ) {
                    if ((int)((uint)(byte)puVar16[4] << 0x1f) < 0) {
                      puVar18 = (uint *)puVar16[5];
                      uVar17 = puVar16[6];
                    }
                    else {
                      puVar18 = (uint *)(uint)(byte)((byte)puVar16[4] >> 1);
                      uVar17 = (int)puVar16 + 0x11;
                    }
                    if ((bVar1 & 1) == 0) {
                      unaff_r4 = (uint *)(uint)(**(byte **)(unaff_r7 + 0x24) >> 1);
                      param_1 = unaff_r10;
                    }
                    else {
                      unaff_r4 = *(uint **)((int)puVar19 + 0xf);
                      param_1 = *(uint **)((int)puVar19 + 0x13);
                    }
                    puVar6 = puVar18;
                    if (unaff_r4 <= puVar18) {
                      puVar6 = unaff_r4;
                    }
                    iVar2 = FUN_0c130b48(param_1,uVar17,puVar6);
                    if (iVar2 != 0) break;
                    if (puVar18 <= unaff_r4) goto LAB_0c81295a;
LAB_0c812d16:
                    puVar16 = (uint *)*puVar16;
                    if (puVar16 == (uint *)0x0) {
                      puVar16 = (uint *)0x0;
                      goto LAB_0c812ba4;
                    }
                  }
                  if (iVar2 < 0) goto LAB_0c812d16;
LAB_0c81295a:
                  if ((int)((uint)(byte)puVar16[4] << 0x1f) < 0) {
                    puVar18 = (uint *)puVar16[5];
                    uVar17 = puVar16[6];
                  }
                  else {
                    puVar18 = (uint *)(uint)(byte)((byte)puVar16[4] >> 1);
                    uVar17 = (int)puVar16 + 0x11;
                  }
                  puVar6 = unaff_r4;
                  if (puVar18 <= unaff_r4) {
                    puVar6 = puVar18;
                  }
                  iVar2 = FUN_0c130b48(uVar17,param_1,puVar6);
                  if (iVar2 == 0) {
                    if (unaff_r4 <= puVar18) {
LAB_0c812986:
                      unaff_r8 = *(int **)(unaff_r7 + 0x14);
                      piVar14 = *(int **)(unaff_r7 + 0x20);
                      *(int **)(unaff_r7 + 0x20) = unaff_r8;
                      if ((bVar1 & 1) == 0) goto LAB_0c81299a;
                      goto LAB_0c812b3e;
                    }
                  }
                  else if (-1 < iVar2) goto LAB_0c812986;
                  puVar16 = (uint *)puVar16[1];
                } while (puVar16 != (uint *)0x0);
              }
LAB_0c812ba4:
              FUN_0c8123d8(unaff_r7 + 0x28,*(undefined4 *)(unaff_r7 + 0x1c),
                           *(undefined4 *)(unaff_r7 + 0x24));
              *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x28);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x2c);
              *(undefined4 *)(unaff_r7 + 0x28) = 0;
              *(undefined4 *)(unaff_r7 + 0x2c) = 0;
              *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
              if (*(int *)(unaff_r7 + 0x18) != 0) {
                piVar14 = (int *)(*(int *)(unaff_r7 + 0x18) + 4);
                iVar2 = *piVar14;
                *piVar14 = iVar2 + -1;
                if (iVar2 == 0) {
                  piVar14 = *(int **)(unaff_r7 + 0x18);
                  (**(code **)(*piVar14 + 8))(piVar14);
                  FUN_0c15ca60(piVar14);
                }
                piVar14 = *(int **)(unaff_r7 + 0x2c);
                if ((piVar14 != (int *)0x0) &&
                   (iVar2 = piVar14[1], piVar14[1] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)(*piVar14 + 8))(piVar14);
                  FUN_0c15ca60(piVar14);
                }
              }
              FUN_0c85475c(1,0x2cc9b910,0x2cc9b8f8,0x1a2);
              piVar14 = *(int **)(unaff_r7 + 0x14);
              piVar12 = *(int **)(*(int *)(unaff_r7 + 0x1c) + 8);
              piVar4 = piVar14;
              if (piVar12 != (int *)0x0) {
                *(uint *)(unaff_r7 + 0x20) = *(byte *)((int)puVar19 + 0xb) & 1;
                do {
                  piVar14 = piVar12;
                  if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
                    uVar17 = piVar14[5];
                    iVar2 = piVar14[6];
                  }
                  else {
                    uVar17 = (uint)(*(byte *)(piVar14 + 4) >> 1);
                    iVar2 = (int)piVar14 + 0x11;
                  }
                  if (*(int *)(unaff_r7 + 0x20) == 0) {
                    uVar22 = (uint)(**(byte **)(unaff_r7 + 0x24) >> 1);
                    puVar16 = unaff_r10;
                  }
                  else {
                    uVar22 = *(uint *)((int)puVar19 + 0xf);
                    puVar16 = *(uint **)((int)puVar19 + 0x13);
                  }
                  uVar23 = uVar17;
                  if (uVar22 <= uVar17) {
                    uVar23 = uVar22;
                  }
                  iVar2 = FUN_0c130b48(puVar16,iVar2,uVar23);
                  if (iVar2 == 0) {
                    if (uVar17 <= uVar22) goto LAB_0c812c6c;
LAB_0c812da6:
                    piVar12 = (int *)*piVar14;
                    piVar4 = piVar14;
                  }
                  else {
                    if (iVar2 < 0) goto LAB_0c812da6;
LAB_0c812c6c:
                    if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
                      uVar17 = piVar14[5];
                      iVar2 = piVar14[6];
                    }
                    else {
                      uVar17 = (uint)(*(byte *)(piVar14 + 4) >> 1);
                      iVar2 = (int)piVar14 + 0x11;
                    }
                    uVar23 = uVar22;
                    if (uVar17 <= uVar22) {
                      uVar23 = uVar17;
                    }
                    iVar2 = FUN_0c130b48(iVar2,puVar16,uVar23);
                    if (iVar2 == 0) {
                      if (uVar22 <= uVar17) {
LAB_0c812c94:
                        if (*piVar4 != 0) {
                          puVar18 = (uint *)(*piVar4 + 0x10);
                          goto LAB_0c812ca2;
                        }
                        break;
                      }
                    }
                    else if (-1 < iVar2) goto LAB_0c812c94;
                    piVar12 = (int *)piVar14[1];
                    piVar4 = piVar14 + 1;
                  }
                } while (piVar12 != (int *)0x0);
              }
              unaff_r6 = (int *)FUN_0c689664(0x24);
              puVar18 = (uint *)(unaff_r6 + 4);
              if (puVar18 != (uint *)0x0) {
                piVar12 = (int *)((uint)*(byte *)((int)puVar19 + 0xb) << 0x1f);
                if ((int)piVar12 < 0) {
                  param_3 = *(uint **)((int)puVar19 + 0xf);
                  uVar5 = *(undefined4 *)((int)puVar19 + 0x13);
                  if (param_3 < (uint *)0xb) {
                    *(char *)puVar18 = (char)((int)param_3 << 1);
                    iVar2 = (int)unaff_r6 + 0x11;
                  }
                  else {
                    *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
                    if ((uint *)0xffffffef < param_3) goto LAB_0c8133ba;
                    *(uint **)(unaff_r7 + 0x20) = param_3;
                    *(uint *)(unaff_r7 + 0x24) = (uint)(param_3 + 4) & 0xfffffff0;
                    iVar2 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
                    uVar17 = *(uint *)(unaff_r7 + 0x24);
                    param_3 = *(uint **)(unaff_r7 + 0x20);
                    unaff_r6[5] = (int)param_3;
                    unaff_r6[6] = iVar2;
                    uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
                    *puVar18 = uVar17 | 1;
                  }
                  func_0x0c4c7d80(iVar2,uVar5,(byte *)((int)param_3 + 1));
                }
                else {
                  puVar19 = *(uint **)(unaff_r7 + 0x24);
                  uVar17 = puVar19[1];
                  uVar22 = puVar19[2];
                  *puVar18 = *puVar19;
                  unaff_r6[5] = uVar17;
                  unaff_r6[6] = uVar22;
                }
                unaff_r6[7] = 0;
                unaff_r6[8] = 0;
              }
              iVar2 = *(int *)(unaff_r7 + 0x1c);
              *unaff_r6 = 0;
              unaff_r6[1] = 0;
              unaff_r6[2] = (int)piVar14;
              *piVar4 = (int)unaff_r6;
              iVar7 = **(int **)(iVar2 + 4);
              if (iVar7 != 0) {
                *(int *)(iVar2 + 4) = iVar7;
                unaff_r6 = (int *)*piVar4;
              }
              iVar2 = *(int *)(unaff_r7 + 0x1c);
              piVar14 = *(int **)(iVar2 + 8);
              bVar24 = unaff_r6 == piVar14;
              if (bVar24) {
                iVar2 = 1;
              }
              uVar10 = (undefined1)iVar2;
              if (!bVar24) {
                uVar10 = 0;
              }
              *(undefined1 *)(unaff_r6 + 3) = uVar10;
              if (!bVar24) {
                do {
                  piVar12 = (int *)unaff_r6[2];
                  if ((char)piVar12[3] != '\0') break;
                  piVar13 = (int *)piVar12[2];
                  piVar4 = (int *)*piVar13;
                  if (piVar12 == piVar4) {
                    piVar4 = (int *)piVar13[1];
                    if ((piVar4 == (int *)0x0) ||
                       (puVar16 = (uint *)(uint)*(byte *)(piVar4 + 3), puVar16 != (uint *)0x0)) {
                      if ((int *)*piVar12 != unaff_r6) {
                        piVar14 = (int *)piVar12[1];
                        iVar2 = *piVar14;
                        piVar12[1] = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar12;
                          piVar13 = (int *)piVar12[2];
                        }
                        piVar14[2] = (int)piVar13;
                        piVar4 = (int *)*piVar13;
                        if (piVar12 == piVar4) {
                          *piVar13 = (int)piVar14;
                        }
                        if (piVar12 != piVar4) {
                          piVar13[1] = (int)piVar14;
                        }
                        *piVar14 = (int)piVar12;
                        piVar12[2] = (int)piVar14;
                        piVar12 = piVar14;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      piVar14 = (int *)piVar12[2];
                      *(undefined1 *)(piVar14 + 3) = 0;
                      iVar7 = *piVar14;
                      iVar2 = *(int *)(iVar7 + 4);
                      *piVar14 = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar14;
                      }
                      piVar12 = (int *)piVar14[2];
                      *(int **)(iVar7 + 8) = piVar12;
                      piVar4 = (int *)*piVar12;
                      if (piVar14 == piVar4) {
                        *piVar12 = iVar7;
                      }
                      if (piVar14 != piVar4) {
                        piVar12[1] = iVar7;
                      }
                      *(int **)(iVar7 + 4) = piVar14;
                      piVar14[2] = iVar7;
                      break;
                    }
                  }
                  else if ((piVar4 == (int *)0x0) ||
                          (puVar16 = (uint *)(uint)*(byte *)(piVar4 + 3), puVar16 != (uint *)0x0)) {
                    if ((int *)*piVar12 == unaff_r6) {
                      iVar2 = unaff_r6[1];
                      *piVar12 = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar12;
                        piVar13 = (int *)piVar12[2];
                      }
                      unaff_r6[2] = (int)piVar13;
                      piVar14 = (int *)*piVar13;
                      if (piVar12 == piVar14) {
                        *piVar13 = (int)unaff_r6;
                      }
                      if (piVar12 != piVar14) {
                        piVar13[1] = (int)unaff_r6;
                      }
                      unaff_r6[1] = (int)piVar12;
                      piVar12[2] = (int)unaff_r6;
                      piVar13 = (int *)unaff_r6[2];
                      piVar12 = unaff_r6;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    *(undefined1 *)(piVar13 + 3) = 0;
                    piVar14 = (int *)piVar13[1];
                    iVar2 = *piVar14;
                    piVar13[1] = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar13;
                    }
                    puVar8 = (undefined4 *)piVar13[2];
                    piVar14[2] = (int)puVar8;
                    piVar12 = (int *)*puVar8;
                    if (piVar12 == piVar13) {
                      *puVar8 = piVar14;
                    }
                    if (piVar12 != piVar13) {
                      puVar8[1] = piVar14;
                    }
                    *piVar14 = (int)piVar13;
                    piVar13[2] = (int)piVar14;
                    break;
                  }
                  *(undefined1 *)(piVar12 + 3) = 1;
                  *(bool *)(piVar13 + 3) = piVar14 == piVar13;
                  *(undefined1 *)(piVar4 + 3) = 1;
                  unaff_r6 = piVar13;
                } while (piVar14 != piVar13);
              }
              *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) =
                   *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c812ca2:
              if (*(int *)(unaff_r7 + 0xc) != 0) {
                piVar14 = (int *)(*(int *)(unaff_r7 + 0xc) + 4);
                do {
                  ExclusiveAccess(piVar14);
                  bVar24 = (bool)hasExclusiveAccess(piVar14);
                } while (!bVar24);
                *piVar14 = *piVar14 + 1;
              }
              piVar14 = (int *)puVar18[4];
              puVar18[3] = *(uint *)(unaff_r7 + 0x10);
              puVar18[4] = *(uint *)(unaff_r7 + 0xc);
              if ((piVar14 != (int *)0x0) &&
                 (iVar2 = piVar14[1], piVar14[1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)(*piVar14 + 8))(piVar14);
                FUN_0c15ca60(piVar14);
              }
              if (*(int *)(unaff_r7 + 0x10) == 0) goto code_r0x0c812ce6;
              puVar19 = *(uint **)(unaff_r7 + 8);
              iVar2 = *(int *)(unaff_r7 + 0xc);
              if (iVar2 == 0) {
                iVar2 = *(int *)(unaff_r7 + 0x1c);
                piVar12 = *(int **)(iVar2 + 0x2c);
                *(int *)(iVar2 + 0x28) = *(int *)(unaff_r7 + 0x10);
                *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(unaff_r7 + 0xc);
                if (piVar12 == (int *)0x0) {
                  *puVar19 = *(uint *)(unaff_r7 + 0x10);
                  puVar19[1] = *(uint *)(unaff_r7 + 0xc);
                  return puVar19;
                }
              }
              else {
                piVar14 = (int *)(iVar2 + 4);
                do {
                  ExclusiveAccess(piVar14);
                  bVar24 = (bool)hasExclusiveAccess(piVar14);
                } while (!bVar24);
                *piVar14 = *piVar14 + 1;
                iVar7 = *(int *)(unaff_r7 + 0x1c);
                piVar12 = *(int **)(iVar7 + 0x2c);
                *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x10);
                *(int *)(iVar7 + 0x2c) = iVar2;
                if (piVar12 == (int *)0x0) {
                  uVar17 = *(uint *)(unaff_r7 + 0xc);
                  *puVar19 = *(uint *)(unaff_r7 + 0x10);
                  puVar19[1] = uVar17;
                  do {
                    ExclusiveAccess(piVar14);
                    bVar24 = (bool)hasExclusiveAccess(piVar14);
                  } while (!bVar24);
                  *piVar14 = *piVar14 + 1;
                  *(uint *)(unaff_r7 + 0x18) = uVar17;
                  goto LAB_0c812b02;
                }
              }
              iVar2 = piVar12[1];
              piVar12[1] = iVar2 + -1;
              if (iVar2 == 0) {
                (**(code **)(*piVar12 + 8))(piVar12);
                FUN_0c15ca60(piVar12);
              }
              uVar17 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x2c);
              *puVar19 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x28);
              puVar19[1] = uVar17;
              if (uVar17 != 0) {
                piVar14 = (int *)(uVar17 + 4);
                do {
                  ExclusiveAccess(piVar14);
                  bVar24 = (bool)hasExclusiveAccess(piVar14);
                } while (!bVar24);
                *piVar14 = *piVar14 + 1;
              }
              *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
              goto LAB_0c812afa;
            }
            puVar19 = *(uint **)(unaff_r7 + 8);
            *puVar19 = 0;
            puVar19[1] = 0;
            goto LAB_0c812afa;
          }
          puVar19 = *(uint **)(unaff_r7 + 8);
          piVar14 = *(int **)(*(int *)(unaff_r7 + 0x1c) + 8);
          if (piVar14 != (int *)0x0) {
            pbVar3 = *(byte **)(unaff_r7 + 0x24);
            bVar1 = *pbVar3;
            *(uint **)(unaff_r7 + 0x10) = puVar19;
            *(uint *)(unaff_r7 + 0x14) = ((uint)bVar1 << 0x18) >> 0x19;
            goto LAB_0c812a28;
          }
          piVar14 = *(int **)(unaff_r7 + 0x14);
          goto FUN_0c812fb2;
        }
        unaff_r8 = unaff_r6 + 1;
        goto LAB_0c81299a;
      }
    }
    else if (-1 < iVar2) goto LAB_0c8129c8;
    piVar14 = (int *)*unaff_r6;
    unaff_r8 = unaff_r6;
    if (piVar14 == (int *)0x0) goto LAB_0c812ec0;
LAB_0c81299a:
    unaff_r11 = (byte *)(piVar14 + 4);
    if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
      param_3 = (uint *)piVar14[5];
      param_2 = piVar14[6];
    }
    else {
      param_3 = (uint *)(uint)(*(byte *)(piVar14 + 4) >> 1);
      param_2 = (int)piVar14 + 0x11;
    }
    in_CY = unaff_r4 <= param_3;
    unaff_r5 = param_3;
    unaff_r6 = piVar14;
    unaff_r9 = param_1;
  } while( true );
LAB_0c812b3e:
  unaff_r6 = piVar14;
  if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
    puVar16 = (uint *)unaff_r6[5];
    iVar2 = unaff_r6[6];
  }
  else {
    puVar16 = (uint *)(uint)(*(byte *)(unaff_r6 + 4) >> 1);
    iVar2 = (int)unaff_r6 + 0x11;
  }
  param_3 = puVar16;
  if (unaff_r4 <= puVar16) {
    param_3 = unaff_r4;
  }
  iVar2 = FUN_0c130b48(param_1,iVar2);
  if (iVar2 != 0) {
    if (iVar2 < 0) goto LAB_0c812d94;
LAB_0c812b6c:
    if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
      puVar16 = (uint *)unaff_r6[5];
      iVar2 = unaff_r6[6];
    }
    else {
      puVar16 = (uint *)(uint)(*(byte *)(unaff_r6 + 4) >> 1);
      iVar2 = (int)unaff_r6 + 0x11;
    }
    param_3 = unaff_r4;
    if (puVar16 <= unaff_r4) {
      param_3 = puVar16;
    }
    iVar2 = FUN_0c130b48(iVar2,param_1);
    if (iVar2 == 0) {
      if (unaff_r4 <= puVar16) goto LAB_0c8129f0;
    }
    else if (-1 < iVar2) goto LAB_0c8129f0;
    if ((int *)unaff_r6[1] == (int *)0x0) goto LAB_0c812ebc;
    piVar14 = (int *)unaff_r6[1];
    unaff_r8 = unaff_r6 + 1;
    goto LAB_0c812b3e;
  }
  if (puVar16 <= unaff_r4) goto LAB_0c812b6c;
LAB_0c812d94:
  piVar14 = (int *)*unaff_r6;
  unaff_r8 = unaff_r6;
  if ((int *)*unaff_r6 == (int *)0x0) goto LAB_0c812ec0;
  goto LAB_0c812b3e;
LAB_0c8129f0:
  if (*unaff_r8 == 0) goto LAB_0c812ec0;
  puVar16 = (uint *)(*unaff_r8 + 0x10);
  goto LAB_0c8129fe;
code_r0x0c812ce6:
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
  puVar19 = unaff_r10;
  goto LAB_0c812cea;
LAB_0c812a28:
  if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
    uVar17 = piVar14[5];
    iVar2 = piVar14[6];
  }
  else {
    uVar17 = (uint)(*(byte *)(piVar14 + 4) >> 1);
    iVar2 = (int)piVar14 + 0x11;
  }
  if ((bVar1 & 1) == 0) {
    uVar22 = *(uint *)(unaff_r7 + 0x14);
    pbVar20 = pbVar3 + 1;
  }
  else {
    uVar22 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 4);
    pbVar20 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 8);
  }
  uVar23 = uVar17;
  if (uVar22 <= uVar17) {
    uVar23 = uVar22;
  }
  iVar2 = FUN_0c130b48(pbVar20,iVar2,uVar23);
  if (iVar2 != 0) {
    if (iVar2 < 0) goto LAB_0c812d40;
LAB_0c812a64:
    if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
      uVar17 = piVar14[5];
      iVar2 = piVar14[6];
    }
    else {
      uVar17 = (uint)(*(byte *)(piVar14 + 4) >> 1);
      iVar2 = (int)piVar14 + 0x11;
    }
    uVar23 = uVar22;
    if (uVar17 <= uVar22) {
      uVar23 = uVar17;
    }
    iVar2 = FUN_0c130b48(iVar2,pbVar20,uVar23);
    if (iVar2 == 0) {
      if (uVar22 <= uVar17) {
LAB_0c812a8c:
        puVar19 = *(uint **)(unaff_r7 + 0x10);
        if (**(int **)(unaff_r7 + 0x20) == 0) goto FUN_0c812fb2;
        puVar16 = (uint *)(**(int **)(unaff_r7 + 0x20) + 0x10);
        goto LAB_0c812a9e;
      }
    }
    else if (-1 < iVar2) goto LAB_0c812a8c;
    piVar12 = (int *)piVar14[1];
    if (piVar12 == (int *)0x0) {
      puVar19 = *(uint **)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x20) = piVar14 + 1;
      goto FUN_0c812fb2;
    }
    *(int **)(unaff_r7 + 0x20) = piVar14 + 1;
    piVar14 = piVar12;
    goto LAB_0c812a28;
  }
  if (uVar17 <= uVar22) goto LAB_0c812a64;
LAB_0c812d40:
  piVar12 = (int *)*piVar14;
  if (piVar12 == (int *)0x0) goto LAB_0c8130be;
  *(int **)(unaff_r7 + 0x20) = piVar14;
  piVar14 = piVar12;
  goto LAB_0c812a28;
LAB_0c8130be:
  puVar19 = *(uint **)(unaff_r7 + 0x10);
  *(int **)(unaff_r7 + 0x20) = piVar14;
FUN_0c812fb2:
  unaff_r6 = (int *)FUN_0c689664(0x24);
  puVar16 = (uint *)(unaff_r6 + 4);
  if (puVar16 != (uint *)0x0) {
    param_3 = *(uint **)(unaff_r7 + 0x24);
    piVar12 = (int *)((uint)(byte)*param_3 << 0x1f);
    if ((int)piVar12 < 0) {
      uVar17 = param_3[1];
      uVar22 = param_3[2];
      if (uVar17 < 0xb) {
        *(char *)puVar16 = (char)(uVar17 << 1);
        iVar2 = (int)unaff_r6 + 0x11;
      }
      else {
        if (0xffffffef < uVar17) {
LAB_0c8133ba:
          uVar25 = heapcheck();
          iVar2 = (int)((ulonglong)uVar25 >> 0x20);
          puVar19 = (uint *)uVar25;
          piStack_20 = piVar14;
          puStack_1c = puVar16;
          piStack_18 = unaff_r6;
          FUN_0c843634(&puStack_6c,param_3,0x2e);
          if (piVar12 != (int *)0x0) {
            *(undefined1 *)piVar12 = 0;
          }
          if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
            uVar17 = param_3[1];
          }
          else {
            uVar17 = (uint)(byte)((byte)*param_3 >> 1);
          }
          if (uVar17 == 0) {
            *(undefined2 *)puVar19 = 0;
            goto LAB_0c8133f0;
          }
          FUN_0c8128ac(&puStack_74,iVar2);
          piVar14 = piStack_70;
          if (puStack_74 == (undefined4 *)0x0) {
            if ((int)((uint)*(byte *)(iVar2 + 0x3c) << 0x1f) < 0) {
              uVar17 = *(uint *)(iVar2 + 0x40);
              if (uVar17 != 0) {
                piVar14 = (int *)(uVar17 + 1);
                if (piVar14 < (int *)0xfffffff0) goto LAB_0c8134e8;
                heapcheck();
LAB_0c8136c8:
                FUN_0c124180(0x2cc8eb74,0x89);
              }
LAB_0c8136d0:
              auStack_44 = (undefined1  [4])0x0;
              piStack_40 = (int *)0x0;
              piStack_3c = (int *)0x0;
            }
            else {
              uVar17 = (uint)(*(byte *)(iVar2 + 0x3c) >> 1);
              if (uVar17 == 0) goto LAB_0c8136d0;
              piVar14 = (int *)(uVar17 + 1);
LAB_0c8134e8:
              if (piVar14 < (int *)0xb) {
                auStack_44 = (undefined1  [4])(((uint)piVar14 & 0x7f) << 1);
                piStack_40 = (int *)0x0;
                piStack_3c = (int *)0x0;
              }
              else {
                uVar22 = uVar17 + 0x11 & 0xfffffff0;
                piStack_3c = (int *)FUN_0c689664(uVar22);
                auStack_44 = (undefined1  [4])(uVar22 | 1);
                piStack_40 = piVar14;
              }
              piVar12 = piStack_3c;
              if (-1 < (int)auStack_44 << 0x1f) {
                piVar12 = (int *)(auStack_44 + 1);
              }
              *(undefined1 *)piVar12 = 0x5f;
              if ((int)((uint)*(byte *)(iVar2 + 0x3c) << 0x1f) < 0) {
                iVar2 = *(int *)(iVar2 + 0x44);
              }
              else {
                iVar2 = iVar2 + 0x3d;
              }
              func_0x0c4c7d80((undefined1 *)((int)piVar12 + 1),iVar2,uVar17);
              *(undefined1 *)((int)piVar12 + (int)piVar14) = 0;
            }
            puVar8 = (undefined4 *)FUN_0c15cf50(auStack_44,0);
            auStack_60 = (undefined1  [4])*puVar8;
            piStack_5c = (int *)puVar8[1];
            piStack_58 = (int *)puVar8[2];
            *puVar8 = 0;
            puVar8[1] = 0;
            puVar8[2] = 0;
            if ((int)auStack_44 << 0x1f < 0) {
              FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
            }
            piVar14 = piStack_58;
            if (-1 < (int)auStack_60 << 0x1f) {
              piVar14 = (int *)(auStack_60 + 1);
            }
            FUN_0c85475c(2,0x2cc9b94c,0x2cc9b93c,0x179,piVar14);
            if ((int)auStack_60 << 0x1f < 0) {
              FUN_0c688864(piStack_58,(uint)auStack_60 & 0xfffffffe);
            }
LAB_0c81359e:
            *(undefined2 *)puVar19 = 0;
          }
          else {
            auStack_44 = (undefined1  [4])puStack_74;
            piStack_40 = piStack_70;
            if (piStack_70 == (int *)0x0) {
              uVar17 = FUN_0c80f9c8(auStack_44,&puStack_6c);
            }
            else {
              piVar4 = piStack_70 + 1;
              do {
                ExclusiveAccess(piVar4);
                bVar24 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar24);
              *piVar4 = *piVar4 + 1;
              uVar17 = FUN_0c80f9c8(auStack_44,&puStack_6c);
              if ((piVar14 != (int *)0x0) &&
                 (iVar2 = piVar14[1], piVar14[1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)(*piVar14 + 8))(piVar14);
                FUN_0c15ca60(piVar14);
              }
            }
            if (uVar17 == 0) goto LAB_0c81359e;
            uVar22 = (uint)*(ushort *)(uVar17 + 0xe);
            piVar14 = (int *)(uVar22 & 0x400);
            if ((*(ushort *)(uVar17 + 0xe) & 0x400) == 0) {
              if (uVar22 != 4) goto LAB_0c81359e;
              auStack_44 = (undefined1  [4])auStack_60;
              uStack_24 = 0;
              uStack_2c = 0x100;
              uStack_28 = 0x144;
              puStack_4c = (undefined1 *)0x100;
              auStack_60 = (undefined1  [4])piVar14;
              piStack_5c = piVar14;
              piStack_58 = piVar14;
              piStack_54 = piVar14;
              piStack_50 = piVar14;
              piStack_40 = piVar14;
              piStack_3c = piVar14;
              piStack_38 = piVar14;
              piStack_34 = piVar14;
              piStack_30 = piVar14;
              FUN_0c7ba20c(uVar17,auStack_44);
              piVar14 = (int *)((int)piStack_54 + 1);
              if (piStack_50 < piVar14) {
                piVar14 = piStack_58;
                piVar12 = piStack_54;
                if (piStack_58 == (int *)0x0) goto LAB_0c813778;
                puVar9 = (undefined1 *)
                         ((int)piStack_50 +
                         (((uint)((int)piStack_50 + (1 - (int)piStack_58)) >> 1) - (int)piStack_58))
                ;
LAB_0c81374a:
                piVar12 = (int *)((int)piVar12 - (int)piVar14);
                puVar15 = (undefined1 *)((int)piVar12 + 1);
                if ((undefined1 *)((int)piVar12 + 1) < puVar9) {
                  puVar15 = puVar9;
                }
                if (puVar15 == (undefined1 *)0x0) {
                  aod_alarm_cb();
                  piStack_58 = (int *)0x0;
                  piStack_50 = (int *)0x0;
                }
                else {
                  piStack_58 = (int *)power_event_report_callback(piVar14,puVar15);
                  piStack_54 = (int *)((int)piVar12 + (int)piStack_58);
                  piStack_50 = (int *)(puVar15 + (int)piStack_58);
                  piVar14 = (int *)((int)piStack_54 + 1);
                  piVar12 = piStack_54;
                  if (piVar14 <= piStack_50) goto LAB_0c813614;
                }
                piStack_54 = piVar12;
                piVar14 = (int *)FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c813778:
                puVar9 = puStack_4c;
                if (auStack_60 == (undefined1  [4])0x0) {
                  auStack_60 = (undefined1  [4])FUN_0c689664(1);
                  piVar14 = piStack_58;
                  puVar9 = puStack_4c;
                  piVar12 = piStack_54;
                  piStack_5c = (int *)auStack_60;
                }
                goto LAB_0c81374a;
              }
LAB_0c813614:
              piVar12 = piStack_58;
              *(undefined1 *)piStack_54 = 0;
              piStack_54 = piVar14;
              if (piVar14 == piStack_58) goto LAB_0c8136c8;
              piStack_54 = (int *)((int)piVar14 + -1);
              uVar22 = func_0x0c4c85b0(piStack_58);
              uVar17 = uVar22;
              if (10 < uVar22) goto LAB_0c8136f6;
              uVar23 = (int)puVar19 + 1;
              *(char *)puVar19 = (char)(uVar22 << 1);
              if (uVar22 != 0) goto LAB_0c813710;
LAB_0c81363e:
              *(undefined1 *)(uVar23 + uVar22) = 0;
              aod_alarm_cb(piStack_38);
              if (piStack_3c != (int *)0x0) {
                FUN_0c688864(piStack_3c,1);
              }
              aod_alarm_cb(piStack_58);
              if (piStack_5c != (int *)0x0) {
                FUN_0c688864(piStack_5c,1);
              }
            }
            else {
              if (piVar12 != (int *)0x0) {
                *(undefined1 *)piVar12 = 1;
                uVar22 = (uint)*(ushort *)(uVar17 + 0xe);
                if ((*(ushort *)(uVar17 + 0xe) & 0x400) == 0) {
                  uVar22 = FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c8136f6:
                  uVar22 = uVar22 + 0x10 & 0xfffffff0;
                  uVar23 = FUN_0c689664(uVar22);
                  *puVar19 = uVar22 | 1;
                  puVar19[1] = uVar17;
                  puVar19[2] = uVar23;
                  uVar22 = uVar17;
LAB_0c813710:
                  uVar23 = func_0x0c4c7d80(uVar23,piVar12,uVar22);
                  goto LAB_0c81363e;
                }
              }
              if (-1 < (int)(uVar22 << 0x13)) {
                uVar17 = *(uint *)(uVar17 + 8);
              }
              uVar22 = func_0x0c4c85b0(uVar17);
              if (uVar22 < 0xb) {
                uVar23 = (int)puVar19 + 1;
                *(char *)puVar19 = (char)(uVar22 << 1);
                if (uVar22 != 0) goto LAB_0c813692;
              }
              else {
                uVar21 = uVar22 + 0x10 & 0xfffffff0;
                uVar23 = FUN_0c689664(uVar21);
                *puVar19 = uVar21 | 1;
                puVar19[1] = uVar22;
                puVar19[2] = uVar23;
LAB_0c813692:
                uVar23 = func_0x0c4c7d80(uVar23,uVar17,uVar22);
              }
              *(undefined1 *)(uVar23 + uVar22) = 0;
            }
          }
          if ((piStack_70 != (int *)0x0) &&
             (iVar2 = piStack_70[1], piStack_70[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)(*piStack_70 + 8))(piStack_70);
            FUN_0c15ca60(piStack_70);
          }
LAB_0c8133f0:
          puVar18 = puStack_6c;
          puVar16 = puStack_68;
          if (puStack_6c != (uint *)0x0) {
            while (puVar18 != puStack_68) {
              while (puVar6 = puStack_68 + -3, -1 < (int)((uint)(byte)*puVar6 << 0x1f)) {
                puVar16 = puStack_6c;
                puStack_68 = puVar6;
                if (puVar18 == puVar6) goto LAB_0c813408;
              }
              FUN_0c688864(puStack_68[-1],*puVar6 & 0xfffffffe);
              puStack_68 = puVar6;
              puVar16 = puStack_6c;
            }
LAB_0c813408:
            puStack_68 = puVar18;
            FUN_0c688864(puVar16,iStack_64 - (int)puVar16);
          }
          return puVar19;
        }
        uVar23 = uVar17 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar23);
        *puVar16 = uVar23 | 1;
        unaff_r6[5] = uVar17;
        unaff_r6[6] = iVar2;
      }
      func_0x0c4c7d80(iVar2,uVar22,uVar17 + 1);
    }
    else {
      uVar17 = param_3[1];
      uVar22 = param_3[2];
      *puVar16 = *param_3;
      unaff_r6[5] = uVar17;
      unaff_r6[6] = uVar22;
    }
    unaff_r6[7] = 0;
    unaff_r6[8] = 0;
  }
  puVar8 = *(undefined4 **)(unaff_r7 + 0x20);
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  *unaff_r6 = 0;
  unaff_r6[1] = 0;
  unaff_r6[2] = (int)piVar14;
  *puVar8 = unaff_r6;
  iVar7 = **(int **)(iVar2 + 4);
  if (iVar7 != 0) {
    *(int *)(iVar2 + 4) = iVar7;
    unaff_r6 = (int *)*puVar8;
  }
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  piVar14 = *(int **)(iVar2 + 8);
  bVar24 = unaff_r6 == piVar14;
  if (bVar24) {
    iVar2 = 1;
  }
  uVar10 = (undefined1)iVar2;
  if (!bVar24) {
    uVar10 = 0;
  }
  *(undefined1 *)(unaff_r6 + 3) = uVar10;
  if (!bVar24) {
    do {
      piVar12 = (int *)unaff_r6[2];
      if ((char)piVar12[3] != '\0') break;
      piVar13 = (int *)piVar12[2];
      piVar4 = (int *)*piVar13;
      if (piVar12 == piVar4) {
        piVar4 = (int *)piVar13[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar12 != unaff_r6) {
            piVar14 = (int *)piVar12[1];
            iVar2 = *piVar14;
            piVar12[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar12;
              piVar13 = (int *)piVar12[2];
            }
            piVar14[2] = (int)piVar13;
            piVar4 = (int *)*piVar13;
            if (piVar12 == piVar4) {
              *piVar13 = (int)piVar14;
            }
            if (piVar12 != piVar4) {
              piVar13[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar12;
            piVar12[2] = (int)piVar14;
            piVar13 = (int *)piVar14[2];
            piVar12 = piVar14;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar7 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar2 = *(int *)(iVar7 + 4);
          *piVar13 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar13;
          }
          piVar14 = (int *)piVar13[2];
          *(int **)(iVar7 + 8) = piVar14;
          piVar12 = (int *)*piVar14;
          if (piVar12 == piVar13) {
            *piVar14 = iVar7;
          }
          if (piVar12 != piVar13) {
            piVar14[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar13;
          piVar13[2] = iVar7;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar12 == unaff_r6) {
          iVar2 = unaff_r6[1];
          *piVar12 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar12;
            piVar13 = (int *)piVar12[2];
          }
          unaff_r6[2] = (int)piVar13;
          piVar14 = (int *)*piVar13;
          if (piVar12 == piVar14) {
            *piVar13 = (int)unaff_r6;
          }
          if (piVar12 != piVar14) {
            piVar13[1] = (int)unaff_r6;
          }
          unaff_r6[1] = (int)piVar12;
          piVar12[2] = (int)unaff_r6;
          piVar13 = (int *)unaff_r6[2];
          piVar12 = unaff_r6;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar14 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar2 = *piVar14;
        piVar13[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar13;
        }
        puVar8 = (undefined4 *)piVar13[2];
        piVar14[2] = (int)puVar8;
        piVar12 = (int *)*puVar8;
        if (piVar12 == piVar13) {
          *puVar8 = piVar14;
        }
        if (piVar12 != piVar13) {
          puVar8[1] = piVar14;
        }
        *piVar14 = (int)piVar13;
        piVar13[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar12 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar14 == piVar13;
      *(undefined1 *)(piVar4 + 3) = 1;
      unaff_r6 = piVar13;
    } while (piVar14 != piVar13);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c812a9e:
  uVar17 = puVar16[3];
  uVar22 = puVar16[4];
  if (uVar22 == 0) {
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    piVar14 = *(int **)(iVar2 + 0x2c);
    *(uint *)(iVar2 + 0x28) = uVar17;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    if (piVar14 == (int *)0x0) {
      *puVar19 = uVar17;
      puVar19[1] = 0;
      goto LAB_0c812afa;
    }
LAB_0c812ac6:
    iVar7 = piVar14[1];
    piVar14[1] = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)(*piVar14 + 8))(piVar14);
      FUN_0c15ca60(piVar14);
    }
    uVar22 = *(uint *)(iVar2 + 0x2c);
    *puVar19 = *(uint *)(iVar2 + 0x28);
    puVar19[1] = uVar22;
    if (uVar22 == 0) goto LAB_0c812afa;
  }
  else {
    piVar14 = (int *)(uVar22 + 4);
    do {
      ExclusiveAccess(piVar14);
      bVar24 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar24);
    *piVar14 = *piVar14 + 1;
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    piVar14 = *(int **)(iVar2 + 0x2c);
    *(uint *)(iVar2 + 0x28) = uVar17;
    *(uint *)(iVar2 + 0x2c) = uVar22;
    if (piVar14 != (int *)0x0) goto LAB_0c812ac6;
    *puVar19 = uVar17;
    puVar19[1] = uVar22;
  }
  piVar14 = (int *)(uVar22 + 4);
  do {
    ExclusiveAccess(piVar14);
    bVar24 = (bool)hasExclusiveAccess(piVar14);
  } while (!bVar24);
  *piVar14 = *piVar14 + 1;
LAB_0c812afa:
  if (*(int *)(unaff_r7 + 0x18) != 0) {
LAB_0c812b02:
    piVar14 = (int *)(*(int *)(unaff_r7 + 0x18) + 4);
    iVar2 = *piVar14;
    *piVar14 = iVar2 + -1;
    if (iVar2 == 0) {
      piVar14 = *(int **)(unaff_r7 + 0x18);
      (**(code **)(*piVar14 + 8))(piVar14);
      FUN_0c15ca60(piVar14);
    }
  }
  return puVar19;
}


