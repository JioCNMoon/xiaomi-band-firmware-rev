// hal_codec_set_dac_hbf_bypass_cnt_2 @ 0xc3d99d8  (thumb)

uint hal_codec_set_dac_hbf_bypass_cnt_2(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 extraout_r1;
  int *piVar7;
  undefined4 extraout_r1_00;
  byte *pbVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  uint *puVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  bool bVar21;
  undefined8 uVar22;
  int *in_stack_00000000;
  uint *in_stack_00000004;
  byte bStack_54;
  byte bStack_48;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  byte *pbStack_2c;
  
  uVar2 = FUN_0c3a09a0();
  if (uVar2 == 0) {
    FUN_0c3d83e8(3,0x2cc18c64,0x2cc196d4,0x3e1);
LAB_0c3d9a08:
    uVar3 = 0x3ee;
    goto FUN_0c3a0ce0;
  }
  if (*(uint *)(uVar2 + 0x10) == 5) {
LAB_0c3d9c50:
    if (*in_stack_00000004 != 0) {
      uVar22 = FUN_0c3a09f4(param_1);
      uVar3 = (undefined4)uVar22;
      uVar9 = *(undefined4 *)*in_stack_00000004;
      uVar13 = ((undefined4 *)*in_stack_00000004)[1];
      iVar1 = FUN_0c3a0100(uVar3,(int)((ulonglong)uVar22 >> 0x20),uVar9,uVar13);
      FUN_0c3d83c4(1,0x2cc19718,0x2cc19710,0x266,iVar1);
      if (iVar1 == 7) {
        iVar1 = FUN_0c3a01d0(uVar3,extraout_r1_00,uVar9,uVar13);
        if (iVar1 == 0) {
LAB_0c3d9f58:
          FUN_0c3d83e8(3,0x2cc1974c,0x2cc19710,0x26e);
        }
        else {
          uVar4 = func_0x0c5975d8();
          if (uVar4 < 0xb) {
            uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uVar4 << 1));
            uVar6 = (int)&uStack_3c + 1;
            if (uVar4 != 0) goto LAB_0c3d9f08;
          }
          else {
            uVar20 = uVar4 + 0x10 & 0xfffffff0;
            uVar6 = FUN_0c9c1e5c(uVar20);
            uStack_3c = uVar20 | 1;
            uStack_38 = uVar4;
            uStack_34 = uVar6;
LAB_0c3d9f08:
            uVar6 = func_0x0c595c58(uVar6,iVar1,uVar4);
          }
          uVar20 = uStack_3c;
          *(undefined1 *)(uVar6 + uVar4) = 0;
          uVar6 = uStack_34;
          uVar4 = uStack_38;
          piVar16 = &uStack_3c;
          FUN_0c3a0260(uVar3,iVar1);
          bStack_54 = (byte)uVar20;
          if ((int)(uVar20 << 0x1f) < 0) {
            if (uVar4 != 0) goto LAB_0c3d9d18;
            FUN_0c9c1eac(uVar6,uVar20 & 0xfffffffe);
          }
          else if (bStack_54 >> 1 != 0) {
LAB_0c3d9d18:
            in_stack_00000004 = (uint *)FUN_0c9c1e5c(0x18);
            if (in_stack_00000004 == (uint *)0x0) {
              if ((int)(uRam00000000 << 0x1f) < 0) {
                FUN_0c9c1eac(uRam00000008,uRam00000000 & 0xfffffffe);
              }
            }
            else {
              *in_stack_00000004 = 0;
              in_stack_00000004[1] = 0;
              in_stack_00000004[2] = 0;
              in_stack_00000004[3] = 0;
              in_stack_00000004[4] = 0;
              in_stack_00000004[5] = 0;
            }
            *in_stack_00000004 = uVar20;
            in_stack_00000004[1] = uVar4;
            in_stack_00000004[2] = uVar6;
            in_stack_00000004[5] = (uint)in_stack_00000000;
            in_stack_00000004[3] = uVar2;
            piVar18 = (int *)(uVar2 + 0x20);
            piVar19 = (int *)*piVar18;
            piVar15 = piVar18;
            if (piVar19 != (int *)0x0) {
              puVar5 = (uint *)piVar19[4];
              bVar21 = puVar5 <= in_stack_00000004;
              piVar15 = piVar19;
              if (bVar21) goto LAB_0c3d9d6e;
              while (piVar7 = (int *)*piVar19, piVar15 = piVar19, piVar18 = piVar19,
                    piVar7 != (int *)0x0) {
                while( true ) {
                  puVar5 = (uint *)piVar7[4];
                  bVar21 = puVar5 <= in_stack_00000004;
                  piVar19 = piVar7;
                  piVar15 = piVar7;
                  if (!bVar21) break;
LAB_0c3d9d6e:
                  if (!bVar21 || in_stack_00000004 == puVar5) {
                    if (*piVar18 != 0) goto LAB_0c3d9e4c;
                    goto LAB_0c3d9d7c;
                  }
                  piVar7 = (int *)piVar15[1];
                  piVar18 = piVar15 + 1;
                  if (piVar7 == (int *)0x0) goto LAB_0c3d9d7c;
                }
              }
            }
LAB_0c3d9d7c:
            piVar19 = (int *)FUN_0c9c1e5c(0x14);
            *piVar19 = 0;
            piVar19[1] = 0;
            piVar19[2] = (int)piVar15;
            piVar19[4] = (int)in_stack_00000004;
            *piVar18 = (int)piVar19;
            iVar1 = **(int **)(uVar2 + 0x1c);
            if (iVar1 != 0) {
              *(int *)(uVar2 + 0x1c) = iVar1;
              piVar19 = (int *)*piVar18;
            }
            piVar18 = *(int **)(uVar2 + 0x20);
            bVar21 = piVar19 == piVar18;
            if (bVar21) {
              iVar1 = 1;
            }
            uVar12 = (undefined1)iVar1;
            if (!bVar21) {
              uVar12 = 0;
            }
            *(undefined1 *)(piVar19 + 3) = uVar12;
            if (!bVar21) {
              do {
                piVar15 = (int *)piVar19[2];
                if ((char)piVar15[3] != '\0') break;
                piVar17 = (int *)piVar15[2];
                piVar7 = (int *)*piVar17;
                if (piVar15 == piVar7) {
                  piVar7 = (int *)piVar17[1];
                  if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
                    if ((int *)*piVar15 != piVar19) {
                      piVar18 = (int *)piVar15[1];
                      iVar1 = *piVar18;
                      piVar15[1] = iVar1;
                      if (iVar1 != 0) {
                        *(int **)(iVar1 + 8) = piVar15;
                        piVar17 = (int *)piVar15[2];
                      }
                      piVar18[2] = (int)piVar17;
                      piVar19 = (int *)*piVar17;
                      if (piVar15 == piVar19) {
                        *piVar17 = (int)piVar18;
                      }
                      if (piVar15 != piVar19) {
                        piVar17[1] = (int)piVar18;
                      }
                      *piVar18 = (int)piVar15;
                      piVar15[2] = (int)piVar18;
                      piVar15 = piVar18;
                    }
                    piVar18 = (int *)piVar15[2];
                    *(undefined1 *)(piVar15 + 3) = 1;
                    *(undefined1 *)(piVar18 + 3) = 0;
                    iVar10 = *piVar18;
                    iVar1 = *(int *)(iVar10 + 4);
                    *piVar18 = iVar1;
                    if (iVar1 != 0) {
                      *(int **)(iVar1 + 8) = piVar18;
                    }
                    piVar15 = (int *)piVar18[2];
                    *(int **)(iVar10 + 8) = piVar15;
                    piVar19 = (int *)*piVar15;
                    if (piVar18 == piVar19) {
                      *piVar15 = iVar10;
                    }
                    if (piVar18 != piVar19) {
                      piVar15[1] = iVar10;
                    }
                    *(int **)(iVar10 + 4) = piVar18;
                    piVar18[2] = iVar10;
                    break;
                  }
                }
                else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
                  if ((int *)*piVar15 == piVar19) {
                    iVar1 = piVar19[1];
                    *piVar15 = iVar1;
                    if (iVar1 != 0) {
                      *(int **)(iVar1 + 8) = piVar15;
                      piVar17 = (int *)piVar15[2];
                    }
                    piVar19[2] = (int)piVar17;
                    piVar18 = (int *)*piVar17;
                    if (piVar15 == piVar18) {
                      *piVar17 = (int)piVar19;
                    }
                    if (piVar15 != piVar18) {
                      piVar17[1] = (int)piVar19;
                    }
                    piVar19[1] = (int)piVar15;
                    piVar15[2] = (int)piVar19;
                    piVar17 = (int *)piVar19[2];
                    piVar15 = piVar19;
                  }
                  *(undefined1 *)(piVar15 + 3) = 1;
                  piVar18 = (int *)piVar17[1];
                  *(undefined1 *)(piVar17 + 3) = 0;
                  iVar1 = *piVar18;
                  piVar17[1] = iVar1;
                  if (iVar1 != 0) {
                    *(int **)(iVar1 + 8) = piVar17;
                  }
                  puVar11 = (undefined4 *)piVar17[2];
                  piVar18[2] = (int)puVar11;
                  piVar19 = (int *)*puVar11;
                  if (piVar17 == piVar19) {
                    *puVar11 = piVar18;
                  }
                  if (piVar17 != piVar19) {
                    puVar11[1] = piVar18;
                  }
                  *piVar18 = (int)piVar17;
                  piVar17[2] = (int)piVar18;
                  break;
                }
                *(undefined1 *)(piVar15 + 3) = 1;
                *(bool *)(piVar17 + 3) = piVar18 == piVar17;
                *(undefined1 *)(piVar7 + 3) = 1;
                piVar19 = piVar17;
              } while (piVar18 != piVar17);
            }
            while( true ) {
              *(int *)(uVar2 + 0x24) = *(int *)(uVar2 + 0x24) + 1;
LAB_0c3d9e4c:
              if (*(int *)(uVar2 + 0x10) == 5) break;
              FUN_0ca3dfe4(0x2cc18cf0,0x281,0);
LAB_0c3d9f74:
              uVar2 = 0xc3d9f81;
              FUN_0ca3dfe4(0x2cc18cf0,0x2b6);
            }
            if ((int)((uint)(byte)*in_stack_00000004 << 0x1f) < 0) {
              uVar4 = in_stack_00000004[1];
              pbVar8 = (byte *)in_stack_00000004[2];
            }
            else {
              uVar4 = (uint)(byte)((byte)*in_stack_00000004 >> 1);
              pbVar8 = (byte *)((int)in_stack_00000004 + 1);
            }
            FUN_0c3d83c4(1,0x2cc18f60,0x2cc18f58,0x284,uVar4,pbVar8);
            if ((int)((uint)(byte)*in_stack_00000004 << 0x1f) < 0) {
              uStack_38 = in_stack_00000004[1];
              pbStack_2c = (byte *)in_stack_00000004[2];
            }
            else {
              pbStack_2c = (byte *)((int)in_stack_00000004 + 1);
              uStack_38 = (uint)(byte)((byte)*in_stack_00000004 >> 1);
            }
            uStack_3c = CONCAT31(uStack_3c._1_3_,0x83);
            uVar2 = FUN_0c286518(*(undefined4 *)(uVar2 + 0x18),0,piVar16,0xc3d936d,in_stack_00000004
                                );
            return uVar2;
          }
        }
      }
    }
  }
  else {
    if (1 < *(uint *)(uVar2 + 0x10)) goto LAB_0c3d9a08;
    FUN_0c3d83c4(1,0x2cc19790,0x2cc196d4,0x3f7,in_stack_00000004[1]);
    if (*in_stack_00000004 != 0) {
      uVar3 = FUN_0c3a09f4(*(undefined4 *)(uVar2 + 0x30));
      uVar9 = *(undefined4 *)*in_stack_00000004;
      uVar13 = ((undefined4 *)*in_stack_00000004)[1];
      iVar1 = FUN_0c3a0100();
      FUN_0c3d83c4(1,0x2cc19718,0x2cc19710,0x266,iVar1);
      if (iVar1 == 7) {
        iVar1 = FUN_0c3a01d0(uVar3,extraout_r1,uVar9,uVar13);
        if (iVar1 == 0) goto LAB_0c3d9f58;
        uVar4 = func_0x0c5975d8();
        if (uVar4 < 0xb) {
          uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uVar4 << 1));
          uVar6 = (int)&uStack_3c + 1;
          if (uVar4 != 0) goto LAB_0c3d9f34;
        }
        else {
          uVar20 = uVar4 + 0x10 & 0xfffffff0;
          uVar6 = FUN_0c9c1e5c(uVar20);
          uStack_3c = uVar20 | 1;
          uStack_38 = uVar4;
          uStack_34 = uVar6;
LAB_0c3d9f34:
          uVar6 = func_0x0c595c58(uVar6,iVar1,uVar4);
        }
        uVar20 = uStack_3c;
        *(undefined1 *)(uVar6 + uVar4) = 0;
        uVar6 = uStack_34;
        uVar4 = uStack_38;
        piVar16 = &uStack_3c;
        FUN_0c3a0260(uVar3,iVar1);
        bStack_48 = (byte)uVar20;
        if ((int)(uVar20 << 0x1f) < 0) {
          if (uVar4 != 0) goto LAB_0c3d9aba;
          FUN_0c9c1eac(uVar6,uVar20 & 0xfffffffe);
        }
        else if (bStack_48 >> 1 != 0) {
LAB_0c3d9aba:
          uStack_3c = uVar20;
          uStack_38 = uVar4;
          uStack_34 = uVar6;
          puVar5 = (uint *)FUN_0c9c1e5c(0x18);
          if (puVar5 == (uint *)0x0) {
            if ((int)(uRam00000000 << 0x1f) < 0) {
              FUN_0c9c1eac(uRam00000008,uRam00000000 & 0xfffffffe);
            }
          }
          else {
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            puVar5[3] = 0;
            puVar5[4] = 0;
            puVar5[5] = 0;
          }
          puVar5[5] = (uint)in_stack_00000000;
          *puVar5 = uStack_3c;
          puVar5[1] = uStack_38;
          puVar5[2] = uStack_34;
          puVar5[3] = uVar2;
          in_stack_00000000 = (int *)(uVar2 + 0x20);
          piVar18 = (int *)*in_stack_00000000;
          piVar19 = in_stack_00000000;
          if (piVar18 != (int *)0x0) {
            puVar14 = (uint *)piVar18[4];
            bVar21 = puVar14 <= puVar5;
            piVar19 = piVar18;
            if (bVar21) goto LAB_0c3d9b0e;
            while (piVar15 = (int *)*piVar18, piVar19 = piVar18, in_stack_00000000 = piVar18,
                  piVar15 != (int *)0x0) {
              while( true ) {
                puVar14 = (uint *)piVar15[4];
                bVar21 = puVar14 <= puVar5;
                piVar18 = piVar15;
                piVar19 = piVar15;
                if (!bVar21) break;
LAB_0c3d9b0e:
                if (!bVar21 || puVar5 == puVar14) {
                  if (*in_stack_00000000 != 0) goto LAB_0c3d9bee;
                  goto LAB_0c3d9b1c;
                }
                piVar15 = (int *)piVar19[1];
                in_stack_00000000 = piVar19 + 1;
                if (piVar15 == (int *)0x0) goto LAB_0c3d9b1c;
              }
            }
          }
LAB_0c3d9b1c:
          piVar18 = (int *)FUN_0c9c1e5c(0x14);
          *piVar18 = 0;
          piVar18[1] = 0;
          piVar18[2] = (int)piVar19;
          piVar18[4] = (int)puVar5;
          *in_stack_00000000 = (int)piVar18;
          iVar1 = **(int **)(uVar2 + 0x1c);
          if (iVar1 != 0) {
            *(int *)(uVar2 + 0x1c) = iVar1;
            piVar18 = (int *)*in_stack_00000000;
          }
          piVar19 = *(int **)(uVar2 + 0x20);
          bVar21 = piVar19 == piVar18;
          if (bVar21) {
            iVar1 = 1;
          }
          uVar12 = (undefined1)iVar1;
          if (!bVar21) {
            uVar12 = 0;
          }
          *(undefined1 *)(piVar18 + 3) = uVar12;
          if (!bVar21) {
            do {
              piVar15 = (int *)piVar18[2];
              if ((char)piVar15[3] != '\0') break;
              piVar16 = (int *)piVar15[2];
              piVar7 = (int *)*piVar16;
              if (piVar15 == piVar7) {
                piVar7 = (int *)piVar16[1];
                if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
                  if ((int *)*piVar15 != piVar18) {
                    piVar19 = (int *)piVar15[1];
                    iVar1 = *piVar19;
                    piVar15[1] = iVar1;
                    piVar18 = piVar16;
                    if (iVar1 != 0) {
                      *(int **)(iVar1 + 8) = piVar15;
                      piVar18 = (int *)piVar15[2];
                    }
                    piVar19[2] = (int)piVar18;
                    piVar7 = (int *)*piVar18;
                    if (piVar15 == piVar7) {
                      *piVar18 = (int)piVar19;
                    }
                    if (piVar15 != piVar7) {
                      piVar18[1] = (int)piVar19;
                    }
                    *piVar19 = (int)piVar15;
                    piVar15[2] = (int)piVar19;
                    piVar15 = piVar19;
                  }
                  piVar18 = (int *)piVar15[2];
                  *(undefined1 *)(piVar15 + 3) = 1;
                  *(undefined1 *)(piVar18 + 3) = 0;
                  iVar10 = *piVar18;
                  iVar1 = *(int *)(iVar10 + 4);
                  *piVar18 = iVar1;
                  if (iVar1 != 0) {
                    *(int **)(iVar1 + 8) = piVar18;
                  }
                  piVar15 = (int *)piVar18[2];
                  *(int **)(iVar10 + 8) = piVar15;
                  piVar19 = (int *)*piVar15;
                  if (piVar18 == piVar19) {
                    *piVar15 = iVar10;
                  }
                  if (piVar18 != piVar19) {
                    piVar15[1] = iVar10;
                  }
                  *(int **)(iVar10 + 4) = piVar18;
                  piVar18[2] = iVar10;
                  break;
                }
              }
              else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
                if ((int *)*piVar15 == piVar18) {
                  iVar1 = piVar18[1];
                  *piVar15 = iVar1;
                  if (iVar1 != 0) {
                    *(int **)(iVar1 + 8) = piVar15;
                    piVar16 = (int *)piVar15[2];
                  }
                  piVar18[2] = (int)piVar16;
                  piVar19 = (int *)*piVar16;
                  if (piVar15 == piVar19) {
                    *piVar16 = (int)piVar18;
                  }
                  if (piVar15 != piVar19) {
                    piVar16[1] = (int)piVar18;
                  }
                  piVar18[1] = (int)piVar15;
                  piVar15[2] = (int)piVar18;
                  piVar16 = (int *)piVar18[2];
                  piVar15 = piVar18;
                }
                *(undefined1 *)(piVar15 + 3) = 1;
                piVar18 = (int *)piVar16[1];
                *(undefined1 *)(piVar16 + 3) = 0;
                iVar1 = *piVar18;
                piVar16[1] = iVar1;
                if (iVar1 != 0) {
                  *(int **)(iVar1 + 8) = piVar16;
                }
                puVar11 = (undefined4 *)piVar16[2];
                piVar18[2] = (int)puVar11;
                piVar19 = (int *)*puVar11;
                if (piVar16 == piVar19) {
                  *puVar11 = piVar18;
                }
                if (piVar16 != piVar19) {
                  puVar11[1] = piVar18;
                }
                *piVar18 = (int)piVar16;
                piVar16[2] = (int)piVar18;
                break;
              }
              *(undefined1 *)(piVar15 + 3) = 1;
              *(bool *)(piVar16 + 3) = piVar19 == piVar16;
              *(undefined1 *)(piVar7 + 3) = 1;
              piVar18 = piVar16;
            } while (piVar19 != piVar16);
          }
          *(int *)(uVar2 + 0x24) = *(int *)(uVar2 + 0x24) + 1;
LAB_0c3d9bee:
          param_1 = (int *)ps_record_2(1,0x60);
          FUN_0c3d83c4(1,0x2cc197e8,0x2cc197d8,0x2b1,puVar5,in_stack_00000004[1]);
          *param_1 = (int)puVar5;
          puVar5[4] = (uint)param_1;
          iVar1 = FUN_0c2809d0(*(undefined4 *)(uVar2 + 0xc),param_1);
          if (iVar1 != 0) goto LAB_0c3d9f74;
          iVar1 = FUN_0c280bc0(param_1,0xc3d939d,in_stack_00000004[1],
                               (int)in_stack_00000004[1] >> 0x1f,0,0);
          if (iVar1 == 0) {
            return 0;
          }
          FUN_0ca3dfe4(0x2cc18cf0,0x2b9,0);
          uVar2 = 0;
          goto LAB_0c3d9c50;
        }
      }
    }
  }
  uVar3 = 0xca;
FUN_0c3a0ce0:
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0b018,0x301);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      iVar1 = (**(code **)(*param_1 + 0x20))(param_1,in_stack_00000000,uVar3);
      return (uint)(iVar1 == 0);
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0b018,0x301);
  }
  return 0;
}


