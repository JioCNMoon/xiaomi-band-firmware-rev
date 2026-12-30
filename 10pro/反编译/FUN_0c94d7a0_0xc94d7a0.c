// FUN_0c94d7a0 @ 0xc94d7a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c94f12a) */
/* WARNING: Removing unreachable block (ram,0x0c94f376) */
/* WARNING: Removing unreachable block (ram,0x0c94f382) */
/* WARNING: Removing unreachable block (ram,0x0c94f630) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c94d7a0(undefined4 param_1,undefined4 param_2,byte *******param_3)

{
  undefined1 auVar1 [4];
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  int *piVar13;
  byte ***pppbVar14;
  byte ******ppppppbVar15;
  uint *puVar16;
  undefined1 uVar17;
  byte bVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  byte ***pppbVar23;
  byte ****ppppbVar24;
  byte *******pppppppbVar25;
  byte *******pppppppbVar26;
  byte ****ppppbVar27;
  byte ******ppppppbVar28;
  uint *puVar29;
  uint unaff_r4;
  uint uVar30;
  int *piVar31;
  byte *******pppppppbVar32;
  uint *puVar33;
  uint *puVar34;
  uint unaff_r5;
  int *piVar35;
  uint *puVar36;
  uint *puVar37;
  int *unaff_r6;
  byte *******pppppppbVar38;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint uVar39;
  byte ***pppbVar40;
  byte *******pppppppbVar41;
  byte *******unaff_r9;
  int iVar42;
  uint uVar43;
  uint unaff_r10;
  int iVar44;
  uint uVar45;
  byte *******pppppppbVar46;
  int unaff_r11;
  byte *pbVar47;
  uint *puVar48;
  byte *in_r12;
  char in_ZR;
  bool bVar49;
  bool bVar50;
  float fVar51;
  byte ******ppppppbVar52;
  float fVar53;
  float fVar54;
  undefined8 uVar55;
  int *piStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  uint *puStack_d0;
  uint *puStack_cc;
  undefined1 *puStack_c8;
  uint *puStack_c4;
  uint *puStack_c0;
  uint *puStack_bc;
  uint *puStack_b8;
  uint *puStack_b4;
  undefined1 auStack_b0 [4];
  uint *puStack_ac;
  int *piStack_a8;
  undefined1 auStack_a4 [4];
  uint *puStack_a0;
  uint *puStack_9c;
  undefined *puStack_98;
  uint uStack_94;
  byte *******pppppppbStack_8c;
  byte *******pppppppbStack_88;
  byte *******pppppppbStack_84;
  undefined1 *puStack_80;
  byte *******pppppppbStack_7c;
  byte *******pppppppbStack_78;
  byte *******pppppppbStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  byte *******pppppppbStack_68;
  byte *******pppppppbStack_64;
  byte *******pppppppbStack_60;
  byte *******pppppppbStack_5c;
  byte *******pppppppbStack_58;
  byte *******pppppppbStack_54;
  byte *******pppppppbStack_4c;
  byte *******pppppppbStack_48;
  byte ******ppppppbStack_44;
  undefined1 auStack_40 [4];
  byte *******pppppppbStack_3c;
  byte *******pppppppbStack_38;
  byte *******pppppppbStack_34;
  byte *******pppppppbStack_30;
  byte ******ppppppbStack_2c;
  
  do {
    if ((in_ZR != '\0') &&
       (param_3 = unaff_r9, iVar2 = FUN_0c130b48(*(undefined4 *)(in_r12 + 8)), iVar2 == 0)) {
LAB_0c94dcd4:
      piVar35 = (int *)unaff_r7[4];
LAB_0c94d852:
      if (unaff_r7[0xe] != 0) {
        FUN_0c94cfd0();
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
      }
      if (unaff_r7[8] != 0) {
        FUN_0c94cfd0();
      }
      uVar39 = piVar35[1];
      if ((*(byte *)unaff_r7[5] & 1) == 0) {
        pbVar47 = (byte *)unaff_r7[5] + 1;
        uVar43 = (uint)(*(byte *)unaff_r7[5] >> 1);
        uVar6 = uVar43;
        pbVar11 = pbVar47;
        if (3 < uVar43) goto LAB_0c94d88c;
LAB_0c94da88:
        uVar30 = uVar43;
        uVar6 = uVar43;
        pbVar11 = pbVar47;
        if (uVar43 != 2) goto LAB_0c94d8c4;
LAB_0c94da94:
        uVar43 = uVar43 ^ (uint)pbVar47[1] << 8;
LAB_0c94d8ce:
        uVar43 = (*pbVar47 ^ uVar43) * 0x5bd1e995;
      }
      else {
        uVar43 = *(uint *)(unaff_r7[5] + 4);
        pbVar47 = *(byte **)(unaff_r7[5] + 8);
        uVar6 = uVar43;
        pbVar11 = pbVar47;
        if (uVar43 < 4) goto LAB_0c94da88;
LAB_0c94d88c:
        pbVar47 = pbVar11 + (uVar6 - 4 & 0xfffffffc) + 4;
        pbVar7 = pbVar11;
        uVar43 = uVar6;
        do {
          pbVar4 = pbVar7 + 4;
          uVar43 = uVar43 * 0x5bd1e995 ^
                   (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar7 = pbVar4;
        } while (pbVar4 != pbVar47);
        uVar30 = uVar6 & 3;
        if ((uVar6 & 3) == 2) goto LAB_0c94da94;
LAB_0c94d8c4:
        if (uVar30 == 3) {
          uVar43 = uVar43 ^ (uint)pbVar47[2] << 0x10 ^ (uint)pbVar47[1] << 8;
          goto LAB_0c94d8ce;
        }
        if (uVar30 == 1) goto LAB_0c94d8ce;
      }
      if (uVar39 == 0) {
        return;
      }
      uVar30 = (uVar43 ^ uVar43 >> 0xd) * 0x5bd1e995;
      uVar43 = uVar39 - 1;
      uVar30 = uVar30 ^ uVar30 >> 0xf;
      unaff_r7[5] = uVar43 & uVar39;
      if ((uVar43 & uVar39) == 0) {
        uVar45 = uVar30 & uVar43;
      }
      else {
        uVar45 = uVar30;
        if (uVar39 <= uVar30) {
          uVar45 = uVar30 - uVar39 * (uVar30 / uVar39);
        }
      }
      piVar3 = *(int **)(*piVar35 + uVar45 * 4);
      if (piVar3 == (int *)0x0) {
        return;
      }
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) {
        return;
      }
      do {
        uVar20 = piVar3[1];
        if (uVar30 == uVar20) {
LAB_0c94d93a:
          uVar20 = (uint)*(byte *)(piVar3 + 2);
          pbVar47 = (byte *)(piVar3 + 2);
          if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c94d946;
LAB_0c94dac6:
          if (uVar6 == uVar20 >> 1) {
            if (uVar6 == 0) goto LAB_0c94daf2;
            pbVar4 = pbVar11 + -1;
            pbVar7 = pbVar47;
            while( true ) {
              pbVar7 = pbVar7 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar7 != *pbVar4) break;
              if (pbVar47 + ((uVar20 >> 1) - (int)pbVar7) == (byte *)0x0) goto LAB_0c94daf2;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (uVar39 <= uVar20) {
                uVar20 = uVar20 - uVar39 * (uVar20 / uVar39);
              }
              if (uVar45 != uVar20) {
                return;
              }
              piVar3 = (int *)*piVar3;
              if (piVar3 == (int *)0x0) {
                return;
              }
              uVar20 = piVar3[1];
            } while (uVar30 != uVar20);
            goto LAB_0c94d93a;
          }
          do {
            if (uVar45 != (uVar20 & uVar43)) {
              return;
            }
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return;
            }
            uVar20 = piVar3[1];
          } while (uVar20 != uVar30);
          uVar20 = (uint)*(byte *)(piVar3 + 2);
          pbVar47 = (byte *)(piVar3 + 2);
          if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c94dac6;
LAB_0c94d946:
          if (*(uint *)(pbVar47 + 4) == uVar6) {
            uVar5 = *(undefined4 *)(pbVar47 + 8);
            unaff_r7[4] = pbVar11;
            iVar2 = FUN_0c130b48(uVar5,pbVar11,uVar6);
            pbVar11 = (byte *)unaff_r7[4];
            if (iVar2 == 0) {
LAB_0c94daf2:
              piVar35 = *(int **)(unaff_r7[3] + 8);
              if (piVar35 == (int *)0x0) {
                return;
              }
              piVar3 = piVar3 + 6;
              do {
                piVar31 = *(int **)(pbVar47 + 0x10);
                piVar13 = piVar3;
                piVar19 = piVar3;
                if (piVar31 != (int *)0x0) {
                  iVar2 = piVar31[4];
                  do {
                    piVar13 = piVar31;
                    if (piVar35[2] < iVar2) {
                      piVar21 = (int *)*piVar31;
                      piVar19 = piVar31;
                    }
                    else {
                      if (piVar35[2] <= iVar2) {
                        if (*piVar19 != 0) goto LAB_0c94dc10;
                        break;
                      }
                      piVar21 = (int *)piVar31[1];
                      piVar19 = piVar31 + 1;
                    }
                    if (piVar21 == (int *)0x0) break;
                    iVar2 = piVar21[4];
                    piVar31 = piVar21;
                  } while( true );
                }
                piVar31 = (int *)FUN_0c689664(0x14);
                iVar2 = piVar35[2];
                *piVar31 = 0;
                piVar31[1] = 0;
                piVar31[4] = iVar2;
                piVar31[2] = (int)piVar13;
                *piVar19 = (int)piVar31;
                iVar2 = **(int **)(pbVar47 + 0xc);
                if (iVar2 != 0) {
                  *(int *)(pbVar47 + 0xc) = iVar2;
                  piVar31 = (int *)*piVar19;
                }
                piVar19 = *(int **)(pbVar47 + 0x10);
                bVar49 = piVar19 == piVar31;
                if (bVar49) {
                  iVar2 = 1;
                }
                uVar17 = (undefined1)iVar2;
                if (!bVar49) {
                  uVar17 = 0;
                }
                *(undefined1 *)(piVar31 + 3) = uVar17;
                if (!bVar49) {
                  do {
                    piVar13 = (int *)piVar31[2];
                    if ((char)piVar13[3] != '\0') break;
                    piVar22 = (int *)piVar13[2];
                    piVar21 = (int *)*piVar22;
                    if (piVar13 == piVar21) {
                      piVar21 = (int *)piVar22[1];
                      if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
                        if ((int *)*piVar13 != piVar31) {
                          piVar19 = (int *)piVar13[1];
                          iVar2 = *piVar19;
                          piVar13[1] = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piVar13;
                            piVar22 = (int *)piVar13[2];
                          }
                          piVar19[2] = (int)piVar22;
                          piVar31 = (int *)*piVar22;
                          if (piVar13 == piVar31) {
                            *piVar22 = (int)piVar19;
                          }
                          if (piVar13 != piVar31) {
                            piVar22[1] = (int)piVar19;
                          }
                          *piVar19 = (int)piVar13;
                          piVar13[2] = (int)piVar19;
                          piVar22 = (int *)piVar19[2];
                          piVar13 = piVar19;
                        }
                        *(undefined1 *)(piVar13 + 3) = 1;
                        iVar10 = *piVar22;
                        *(undefined1 *)(piVar22 + 3) = 0;
                        iVar2 = *(int *)(iVar10 + 4);
                        *piVar22 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar22;
                        }
                        piVar31 = (int *)piVar22[2];
                        *(int **)(iVar10 + 8) = piVar31;
                        piVar19 = (int *)*piVar31;
                        if (piVar19 == piVar22) {
                          *piVar31 = iVar10;
                        }
                        if (piVar19 != piVar22) {
                          piVar31[1] = iVar10;
                        }
                        *(int **)(iVar10 + 4) = piVar22;
                        piVar22[2] = iVar10;
                        break;
                      }
                    }
                    else if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
                      if ((int *)*piVar13 == piVar31) {
                        iVar2 = piVar31[1];
                        *piVar13 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar13;
                          piVar22 = (int *)piVar13[2];
                        }
                        piVar31[2] = (int)piVar22;
                        piVar19 = (int *)*piVar22;
                        if (piVar13 == piVar19) {
                          *piVar22 = (int)piVar31;
                        }
                        if (piVar13 != piVar19) {
                          piVar22[1] = (int)piVar31;
                        }
                        piVar31[1] = (int)piVar13;
                        piVar13[2] = (int)piVar31;
                        piVar22 = (int *)piVar31[2];
                        piVar13 = piVar31;
                      }
                      *(undefined1 *)(piVar13 + 3) = 1;
                      piVar19 = (int *)piVar22[1];
                      *(undefined1 *)(piVar22 + 3) = 0;
                      iVar2 = *piVar19;
                      piVar22[1] = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar22;
                      }
                      puVar12 = (undefined4 *)piVar22[2];
                      piVar19[2] = (int)puVar12;
                      piVar31 = (int *)*puVar12;
                      if (piVar31 == piVar22) {
                        *puVar12 = piVar19;
                      }
                      if (piVar31 != piVar22) {
                        puVar12[1] = piVar19;
                      }
                      *piVar19 = (int)piVar22;
                      piVar22[2] = (int)piVar19;
                      *(int *)(pbVar47 + 0x14) = *(int *)(pbVar47 + 0x14) + 1;
                      goto LAB_0c94dc10;
                    }
                    *(undefined1 *)(piVar13 + 3) = 1;
                    *(bool *)(piVar22 + 3) = piVar19 == piVar22;
                    *(undefined1 *)(piVar21 + 3) = 1;
                    piVar31 = piVar22;
                  } while (piVar19 != piVar22);
                }
                *(int *)(pbVar47 + 0x14) = *(int *)(pbVar47 + 0x14) + 1;
LAB_0c94dc10:
                piVar35 = (int *)*piVar35;
                if (piVar35 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          return;
        }
      } while( true );
    }
LAB_0c94d7b4:
    unaff_r6 = (int *)*unaff_r6;
    if (unaff_r6 == (int *)0x0) break;
    uVar39 = unaff_r6[1];
    if (unaff_r4 == uVar39) {
LAB_0c94d78e:
      uVar39 = (uint)*(byte *)(unaff_r6 + 2);
      in_r12 = (byte *)(unaff_r6 + 2);
      if ((int)(uVar39 << 0x1f) < 0) goto LAB_0c94d79a;
LAB_0c94dca4:
      if (unaff_r9 == (byte *******)(uVar39 >> 1)) {
        if (unaff_r9 == (byte *******)0x0) goto LAB_0c94dcd4;
        pbVar47 = (byte *)(unaff_r11 + -1);
        pbVar11 = in_r12;
        while( true ) {
          pbVar11 = pbVar11 + 1;
          pbVar47 = pbVar47 + 1;
          param_3 = (byte *******)(uint)*pbVar47;
          if ((byte *******)(uint)*pbVar11 != param_3) break;
          if (in_r12 + ((uVar39 >> 1) - (int)pbVar11) == (byte *)0x0) goto LAB_0c94dcd4;
        }
      }
      goto LAB_0c94d7b4;
    }
    param_3 = (byte *******)unaff_r7[1];
    if (param_3 != (byte *******)0x0) {
      do {
        if (unaff_r8 <= uVar39) {
          param_3 = (byte *******)(uVar39 / unaff_r8);
          uVar39 = uVar39 - unaff_r8 * (int)param_3;
        }
        if ((unaff_r10 != uVar39) || (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0))
        goto LAB_0c94d7ba;
        uVar39 = unaff_r6[1];
      } while (unaff_r4 != uVar39);
      goto LAB_0c94d78e;
    }
    do {
      if ((unaff_r10 != (uVar39 & unaff_r5)) ||
         (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0)) goto LAB_0c94d7ba;
      uVar39 = unaff_r6[1];
    } while (unaff_r4 != uVar39);
    uVar39 = (uint)*(byte *)(unaff_r6 + 2);
    in_r12 = (byte *)(unaff_r6 + 2);
    if (-1 < (int)(uVar39 << 0x1f)) goto LAB_0c94dca4;
LAB_0c94d79a:
    in_ZR = *(byte ********)(in_r12 + 4) == unaff_r9;
  } while( true );
LAB_0c94d7ba:
  piVar35 = (int *)unaff_r7[4];
  piVar3 = (int *)FUN_0c689664(0x20);
  if (piVar3 + 2 != (int *)0x0) {
    iVar44 = unaff_r7[0xe];
    iVar42 = unaff_r7[0xf];
    piVar3[5] = unaff_r7[0xd];
    piVar3[6] = iVar44;
    iVar2 = unaff_r7[10];
    iVar10 = unaff_r7[0xb];
    param_3 = (byte *******)unaff_r7[0xc];
    piVar3[7] = iVar42;
    unaff_r7[10] = 0;
    piVar3[2] = iVar2;
    piVar3[3] = iVar10;
    piVar3[4] = (int)param_3;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar42 == 0) {
      param_3 = (byte *******)(piVar3 + 6);
      piVar3[5] = (int)param_3;
    }
    else {
      *(int **)(iVar44 + 8) = piVar3 + 6;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar51 = (float)piVar35[4];
  fVar54 = (float)(piVar35[3] + 1);
  fVar53 = (float)unaff_r8 * fVar51;
  piVar3[1] = unaff_r4;
  *piVar3 = 0;
  if (fVar54 == fVar53 || fVar54 < fVar53 != (NAN(fVar54) || NAN(fVar53))) {
    if (unaff_r8 != 0) {
      iVar2 = *piVar35;
      iVar10 = unaff_r7[2];
      goto LAB_0c94d83e;
    }
    uVar39 = 1;
  }
  else {
    uVar39 = unaff_r8 * 2;
    if (unaff_r8 < 3) {
      uVar39 = uVar39 + 1;
    }
    else if ((unaff_r8 - 1 & unaff_r8) != 0) {
      uVar39 = uVar39 + 1;
    }
  }
  fVar51 = (float)FPRoundInt(fVar54 / fVar51,0x20,1,0);
  uVar43 = (uint)(0.0 < fVar51) * (int)fVar51;
  if (uVar43 < uVar39) {
    uVar43 = uVar39;
  }
  if (uVar43 == 1) {
    unaff_r8 = piVar35[1];
    if (1 < unaff_r8) {
      uVar43 = 2;
      goto LAB_0c94de6c;
    }
    puVar12 = (undefined4 *)FUN_0c689664(8);
    iVar2 = *piVar35;
    *piVar35 = (int)puVar12;
    if (iVar2 != 0) {
      uVar43 = 2;
LAB_0c94dd84:
      FUN_0c688864(iVar2,piVar35[1] << 2);
      puVar12 = (undefined4 *)*piVar35;
      goto LAB_0c94dd8e;
    }
    uVar43 = 2;
    *puVar12 = 0;
    piVar35[1] = 2;
LAB_0c94dda0:
    iVar2 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar12 + iVar2) = 0;
      iVar2 = iVar2 + 4;
      if (uVar43 * 4 == iVar2) break;
      puVar12 = (undefined4 *)*piVar35;
    }
    piVar19 = (int *)piVar35[2];
    if (piVar19 != (int *)0x0) {
      uVar39 = uVar43 - 1;
      uVar6 = piVar19[1];
      if ((uVar39 & uVar43) == 0) {
LAB_0c94e080:
        *(int **)(*piVar35 + (uVar6 & uVar39) * 4) = piVar35 + 2;
        uVar43 = uVar6 & uVar39;
        piVar31 = (int *)*piVar19;
        while (piVar13 = piVar31, piVar13 != (int *)0x0) {
          uVar6 = piVar13[1] & uVar39;
          if (uVar6 != uVar43) {
            if (*(int *)(*piVar35 + uVar6 * 4) == 0) {
              *(int **)(*piVar35 + uVar6 * 4) = piVar19;
            }
            else {
              *piVar19 = *piVar13;
              *piVar13 = **(int **)(*piVar35 + uVar6 * 4);
              **(undefined4 **)(*piVar35 + uVar6 * 4) = piVar13;
              uVar6 = uVar43;
              piVar13 = piVar19;
            }
          }
          uVar43 = uVar6;
          piVar19 = piVar13;
          piVar31 = (int *)*piVar13;
        }
      }
      else {
        if (uVar43 <= uVar6) {
          uVar6 = uVar6 - uVar43 * (uVar6 / uVar43);
        }
        *(int **)(*piVar35 + uVar6 * 4) = piVar35 + 2;
        for (piVar31 = (int *)*piVar19; piVar31 != (int *)0x0; piVar31 = (int *)*piVar31) {
          uVar39 = piVar31[1];
          if (uVar43 <= uVar39) {
            uVar39 = uVar39 - uVar43 * (uVar39 / uVar43);
          }
          if (uVar39 != uVar6) {
            if (*(int *)(*piVar35 + uVar39 * 4) == 0) {
              *(int **)(*piVar35 + uVar39 * 4) = piVar19;
            }
            else {
              *piVar19 = *piVar31;
              *piVar31 = **(undefined4 **)(*piVar35 + uVar39 * 4);
              **(int **)(*piVar35 + uVar39 * 4) = (int)piVar31;
              uVar39 = uVar6;
              piVar31 = piVar19;
            }
          }
          piVar19 = piVar31;
          uVar6 = uVar39;
        }
      }
    }
  }
  else {
    if ((uVar43 - 1 & uVar43) != 0) {
      uVar43 = FUN_0c14b6ec(uVar43);
    }
    unaff_r8 = piVar35[1];
    if (unaff_r8 < uVar43) {
      if (uVar43 < 0x40000000) {
        puVar12 = (undefined4 *)FUN_0c689664(uVar43 << 2);
        iVar2 = *piVar35;
        *piVar35 = (int)puVar12;
        if (iVar2 != 0) goto LAB_0c94dd84;
LAB_0c94dd8e:
        uVar39 = 0;
        piVar35[1] = uVar43;
        *puVar12 = 0;
        if (uVar43 != 1) {
          puVar12 = (undefined4 *)*piVar35;
          goto LAB_0c94dda0;
        }
        piVar19 = (int *)piVar35[2];
        if (piVar19 == (int *)0x0) goto LAB_0c94de32;
        uVar6 = piVar19[1];
        goto LAB_0c94e080;
      }
LAB_0c94e1bc:
      uVar55 = heapcheck();
      pbVar11 = (byte *)uVar55;
      bVar18 = *pbVar11;
      pppppppbVar46 = (byte *******)(bVar18 & 1);
      if ((bVar18 & 1) == 0) {
        pppbVar40 = (byte ***)(uint)(bVar18 >> 1);
        pbVar11 = pbVar11 + 1;
      }
      else {
        pppbVar40 = *(byte ****)(pbVar11 + 4);
        pbVar11 = *(byte **)(pbVar11 + 8);
      }
      pppbVar14 = pppbVar40;
      pppbVar23 = pppbVar40;
      pbVar47 = pbVar11;
      if ((byte ***)0x3 < pppbVar40) {
        do {
          pbVar7 = pbVar47 + 4;
          pppbVar14 = (byte ***)
                      ((int)pppbVar14 * 0x5bd1e995 ^
                      (*(int *)pbVar47 * 0x5bd1e995 ^ (uint)(*(int *)pbVar47 * 0x5bd1e995) >> 0x18)
                      * 0x5bd1e995);
          pbVar47 = pbVar7;
        } while (pbVar7 != pbVar11 + ((uint)(pppbVar40 + -1) & 0xfffffffc) + 4);
        pppbVar23 = (byte ***)((uint)pppbVar40 & 3);
        pbVar47 = pbVar11 + ((uint)(pppbVar40 + -1) & 0xfffffffc) + 4;
      }
      if (pppbVar23 == (byte ***)0x2) {
LAB_0c94e2e2:
        pppbVar14 = (byte ***)((uint)pppbVar14 ^ (uint)pbVar47[1] << 8);
LAB_0c94e2e8:
        pppppppbVar38 = (byte *******)param_3[1];
        pppbVar14 = (byte ***)(((uint)*pbVar47 ^ (uint)pppbVar14) * 0x5bd1e995);
        if (pppppppbVar38 == (byte *******)0x0) goto LAB_0c94e2f8;
LAB_0c94e230:
        uVar39 = ((uint)pppbVar14 ^ (uint)pppbVar14 >> 0xd) * 0x5bd1e995;
        pbVar47 = (byte *)((int)pppppppbVar38 + -1);
        pppppppbStack_54 = (byte *******)((uint)pppppppbVar38 & (uint)pbVar47);
        pppppppbVar32 = (byte *******)(uVar39 ^ uVar39 >> 0xf);
        if (pppppppbStack_54 == (byte *******)0x0) {
          pppppppbVar26 = (byte *******)((uint)pppppppbVar32 & (uint)pbVar47);
        }
        else {
          pppppppbVar26 = pppppppbVar32;
          if (pppppppbVar38 <= pppppppbVar32) {
            pppppppbVar26 =
                 (byte *******)
                 ((int)pppppppbVar32 -
                 (int)pppppppbVar38 * ((uint)pppppppbVar32 / (uint)pppppppbVar38));
          }
        }
        if ((*param_3)[(int)pppppppbVar26] == (byte *****)0x0) goto LAB_0c94e2f8;
        ppppbVar24 = *(*param_3)[(int)pppppppbVar26];
        do {
          if (ppppbVar24 == (byte ****)0x0) goto LAB_0c94e2f8;
          pppppppbStack_58 = (byte *******)((ulonglong)uVar55 >> 0x20);
          pppppppbStack_60 = (byte *******)uVar55;
          pppppppbVar25 = (byte *******)ppppbVar24[1];
          pppppppbStack_64 = param_3;
          pppppppbStack_5c = pppppppbVar46;
          if (pppppppbVar32 != pppppppbVar25) {
            if (pppppppbStack_54 == (byte *******)0x0) {
              while ((pppppppbVar26 == (byte *******)((uint)pbVar47 & (uint)pppppppbVar25) &&
                     (ppppbVar24 = (byte ****)*ppppbVar24, ppppbVar24 != (byte ****)0x0))) {
                pppppppbVar25 = (byte *******)ppppbVar24[1];
                if (pppppppbVar32 == pppppppbVar25) {
                  bVar18 = *(byte *)(ppppbVar24 + 2);
                  goto joined_r0x0c94e604;
                }
              }
            }
            else {
              while( true ) {
                if (pppppppbVar38 <= pppppppbVar25) {
                  pppppppbVar25 =
                       (byte *******)
                       ((int)pppppppbVar25 -
                       (int)pppppppbVar38 * ((uint)pppppppbVar25 / (uint)pppppppbVar38));
                }
                if ((pppppppbVar26 != pppppppbVar25) ||
                   (ppppbVar24 = (byte ****)*ppppbVar24, ppppbVar24 == (byte ****)0x0)) break;
                pppppppbVar25 = (byte *******)ppppbVar24[1];
                if (pppppppbVar32 == pppppppbVar25) goto LAB_0c94e2a4;
              }
            }
            goto LAB_0c94e2f8;
          }
LAB_0c94e2a4:
          bVar18 = *(byte *)(ppppbVar24 + 2);
joined_r0x0c94e604:
          if (-1 < (int)((uint)bVar18 << 0x1f)) {
            if (pppbVar40 != (byte ***)(uint)(bVar18 >> 1)) goto LAB_0c94e2ca;
            if (pppbVar40 != (byte ***)0x0) {
              pbVar7 = pbVar11 + -1;
              ppppbVar27 = ppppbVar24 + 2;
              do {
                ppppbVar27 = (byte ****)((int)ppppbVar27 + 1);
                pbVar7 = pbVar7 + 1;
                if (*(byte *)ppppbVar27 != *pbVar7) goto LAB_0c94e2ca;
              } while ((byte *)((int)(ppppbVar24 + 2) + ((uint)(bVar18 >> 1) - (int)ppppbVar27)) !=
                       (byte *)0x0);
            }
LAB_0c94e636:
            pppppppbStack_60 = (byte *******)uVar55;
            param_3 = pppppppbStack_64;
            if (pppppppbStack_5c != (byte *******)0x0) goto LAB_0c94e500;
LAB_0c94e644:
            pppppppbStack_5c = (byte *******)((int)pppppppbStack_60 + 1);
            ppppppbVar52 = (byte ******)(uint)(*(byte *)pppppppbStack_60 >> 1);
joined_r0x0c94e652:
            ppppppbVar15 = ppppppbVar52;
            if (ppppppbVar52 < (byte ******)0x4) {
              ppppppbVar28 = ppppppbVar52;
              pbVar11 = (byte *)pppppppbStack_5c;
              if (ppppppbVar52 != (byte ******)0x2) goto LAB_0c94e544;
LAB_0c94e662:
              ppppppbVar15 = (byte ******)((uint)ppppppbVar15 ^ (uint)pbVar11[1] << 8);
LAB_0c94e54e:
              ppppppbVar15 = (byte ******)(((uint)*pbVar11 ^ (uint)ppppppbVar15) * 0x5bd1e995);
            }
            else {
              pbVar11 = (byte *)((int)pppppppbStack_5c +
                                ((uint)(ppppppbVar52 + -1) & 0xfffffffc) + 4);
              pbVar47 = (byte *)pppppppbStack_5c;
              do {
                pbVar7 = pbVar47 + 4;
                ppppppbVar15 = (byte ******)
                               ((int)ppppppbVar15 * 0x5bd1e995 ^
                               (*(int *)pbVar47 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar47 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                pbVar47 = pbVar7;
              } while (pbVar7 != pbVar11);
              ppppppbVar28 = (byte ******)((uint)ppppppbVar52 & 3);
              if ((byte ******)((uint)ppppppbVar52 & 3) == (byte ******)0x2) goto LAB_0c94e662;
LAB_0c94e544:
              if (ppppppbVar28 == (byte ******)0x3) {
                ppppppbVar15 = (byte ******)
                               ((uint)ppppppbVar15 ^ (uint)pbVar11[2] << 0x10 ^
                               (uint)pbVar11[1] << 8);
                goto LAB_0c94e54e;
              }
              if (ppppppbVar28 == (byte ******)0x1) goto LAB_0c94e54e;
            }
            if (pppppppbVar38 == (byte *******)0x0) {
              return;
            }
            uVar39 = ((uint)ppppppbVar15 ^ (uint)ppppppbVar15 >> 0xd) * 0x5bd1e995;
            pbVar11 = (byte *)((int)pppppppbVar38 + -1);
            pppppppbStack_54 = (byte *******)((uint)pbVar11 & (uint)pppppppbVar38);
            pppppppbVar32 = (byte *******)(uVar39 ^ uVar39 >> 0xf);
            if (pppppppbStack_54 == (byte *******)0x0) {
              pppppppbVar26 = (byte *******)((uint)pppppppbVar32 & (uint)pbVar11);
            }
            else {
              pppppppbVar26 = pppppppbVar32;
              if (pppppppbVar38 <= pppppppbVar32) {
                pppppppbVar26 =
                     (byte *******)
                     ((int)pppppppbVar32 -
                     (int)pppppppbVar38 * ((uint)pppppppbVar32 / (uint)pppppppbVar38));
              }
            }
            if ((*param_3)[(int)pppppppbVar26] == (byte *****)0x0) {
              return;
            }
            ppppbVar24 = *(*param_3)[(int)pppppppbVar26];
            do {
              pppppppbStack_58 = (byte *******)((ulonglong)uVar55 >> 0x20);
              pppppppbStack_60 = (byte *******)uVar55;
              if (ppppbVar24 == (byte ****)0x0) {
                return;
              }
              pppppppbVar46 = (byte *******)ppppbVar24[1];
              if (pppppppbVar32 == pppppppbVar46) {
LAB_0c94e5aa:
                uVar39 = (uint)*(byte *)(ppppbVar24 + 2);
                pppppppbVar46 = (byte *******)(ppppbVar24 + 2);
                if (-1 < (int)(uVar39 << 0x1f)) goto LAB_0c94e68e;
LAB_0c94e5bc:
                if (pppppppbVar46[1] == ppppppbVar52) {
                  iVar2 = FUN_0c130b48(pppppppbVar46[2],pppppppbStack_5c,ppppppbVar52);
                  uVar55 = CONCAT44(pppppppbStack_58,pppppppbStack_60);
                  if (iVar2 != 0) goto LAB_0c94e5d6;
                  goto LAB_0c94e6b8;
                }
              }
              else {
                if (pppppppbStack_54 != (byte *******)0x0) {
                  do {
                    while (pppppppbVar38 <= pppppppbVar46) {
                      if (pppppppbVar26 !=
                          (byte *******)
                          ((int)pppppppbVar46 -
                          (int)pppppppbVar38 * ((uint)pppppppbVar46 / (uint)pppppppbVar38))) {
                        return;
                      }
                      ppppbVar24 = (byte ****)*ppppbVar24;
                      if (ppppbVar24 == (byte ****)0x0) {
                        return;
                      }
                      pppppppbVar46 = (byte *******)ppppbVar24[1];
                      if (pppppppbVar46 == pppppppbVar32) goto LAB_0c94e5aa;
                    }
                    if (pppppppbVar46 != pppppppbVar26) {
                      return;
                    }
                    ppppbVar24 = (byte ****)*ppppbVar24;
                    if (ppppbVar24 == (byte ****)0x0) {
                      return;
                    }
                    pppppppbVar46 = (byte *******)ppppbVar24[1];
                  } while (pppppppbVar32 != pppppppbVar46);
                  goto LAB_0c94e5aa;
                }
                do {
                  if (pppppppbVar26 != (byte *******)((uint)pppppppbVar46 & (uint)pbVar11)) {
                    return;
                  }
                  ppppbVar24 = (byte ****)*ppppbVar24;
                  if (ppppbVar24 == (byte ****)0x0) {
                    return;
                  }
                  pppppppbVar46 = (byte *******)ppppbVar24[1];
                } while (pppppppbVar32 != pppppppbVar46);
                uVar39 = (uint)*(byte *)(ppppbVar24 + 2);
                pppppppbVar46 = (byte *******)(ppppbVar24 + 2);
                if ((int)(uVar39 << 0x1f) < 0) goto LAB_0c94e5bc;
LAB_0c94e68e:
                if (ppppppbVar52 == (byte ******)(uVar39 >> 1)) {
                  if (ppppppbVar52 != (byte ******)0x0) {
                    pbVar47 = (byte *)((int)pppppppbStack_5c + -1);
                    pppppppbVar25 = pppppppbVar46;
                    do {
                      pppppppbVar25 = (byte *******)((int)pppppppbVar25 + 1);
                      pbVar47 = pbVar47 + 1;
                      if (*(byte *)pppppppbVar25 != *pbVar47) goto LAB_0c94e5d6;
                    } while ((byte *)((int)pppppppbVar46 + ((uVar39 >> 1) - (int)pppppppbVar25)) !=
                             (byte *)0x0);
                  }
LAB_0c94e6b8:
                  pppppppbVar26 = *(byte ********)((int)pppppppbStack_58 + 8);
                  if (pppppppbVar26 == (byte *******)0x0) {
                    return;
                  }
                  pppppppbStack_5c = (byte *******)(ppppbVar24 + 6);
                  pppppppbStack_58 = pppppppbVar46;
                  pppppppbStack_54 = pppppppbVar26;
                  do {
                    pppppppbVar25 = (byte *******)pppppppbStack_58[4];
                    pppppppbStack_60 = pppppppbStack_54 + 2;
                    pppppppbVar32 = pppppppbStack_5c;
                    pppppppbVar38 = pppppppbStack_5c;
                    if (pppppppbVar25 != (byte *******)0x0) {
                      if ((*(byte *)(pppppppbStack_54 + 2) & 1) == 0) {
                        pppppppbVar41 = (byte *******)(uint)(*(byte *)(pppppppbStack_54 + 2) >> 1);
                        pbVar11 = (byte *)((int)pppppppbStack_54 + 9);
LAB_0c94e764:
                        do {
                          pppppppbVar32 = pppppppbVar25;
                          if ((int)((uint)*(byte *)(pppppppbVar32 + 4) << 0x1f) < 0) {
                            pppppppbVar25 = (byte *******)pppppppbVar32[5];
                            pppppppbVar46 = (byte *******)pppppppbVar32[6];
                          }
                          else {
                            pppppppbVar25 = (byte *******)(uint)(*(byte *)(pppppppbVar32 + 4) >> 1);
                            pppppppbVar46 = (byte *******)((int)pppppppbVar32 + 0x11);
                          }
                          pppppppbVar26 = pppppppbVar41;
                          if (pppppppbVar25 <= pppppppbVar41) {
                            pppppppbVar26 = pppppppbVar25;
                          }
                          iVar2 = FUN_0c130b48(pbVar11,pppppppbVar46,pppppppbVar26);
                          if (iVar2 == 0) {
                            if (pppppppbVar25 <= pppppppbVar41) goto LAB_0c94e78e;
                          }
                          else if (-1 < iVar2) {
LAB_0c94e78e:
                            iVar2 = FUN_0c130b48(pppppppbVar46,pbVar11,pppppppbVar26);
                            if (iVar2 == 0) {
                              if (pppppppbVar41 <= pppppppbVar25) goto LAB_0c94e6e6;
                              pppppppbVar25 = (byte *******)pppppppbVar32[1];
                              if (pppppppbVar25 != (byte *******)0x0) goto LAB_0c94e7a4;
                              goto LAB_0c94e7c0;
                            }
                            if (-1 < iVar2) goto LAB_0c94e6e6;
                            pppppppbVar25 = (byte *******)pppppppbVar32[1];
                            if (pppppppbVar25 == (byte *******)0x0) {
LAB_0c94e7c0:
                              pppppppbVar38 = pppppppbVar32 + 1;
                              goto LAB_0c94e7c6;
                            }
LAB_0c94e7a4:
                            pppppppbVar38 = pppppppbVar32 + 1;
                            goto LAB_0c94e764;
                          }
                          pppppppbVar25 = (byte *******)*pppppppbVar32;
                          pppppppbVar38 = pppppppbVar32;
                          if ((byte *******)*pppppppbVar32 == (byte *******)0x0) goto LAB_0c94e7c6;
                        } while( true );
                      }
                      pppppppbVar41 = (byte *******)pppppppbStack_54[3];
                      ppppppbVar52 = pppppppbStack_54[4];
LAB_0c94e718:
                      while( true ) {
                        pppppppbVar32 = pppppppbVar25;
                        if ((int)((uint)*(byte *)(pppppppbVar32 + 4) << 0x1f) < 0) {
                          pppppppbVar25 = (byte *******)pppppppbVar32[5];
                          pppppppbVar26 = (byte *******)pppppppbVar32[6];
                        }
                        else {
                          pppppppbVar25 = (byte *******)(uint)(*(byte *)(pppppppbVar32 + 4) >> 1);
                          pppppppbVar26 = (byte *******)((int)pppppppbVar32 + 0x11);
                        }
                        pppppppbVar46 = pppppppbVar25;
                        if (pppppppbVar41 <= pppppppbVar25) {
                          pppppppbVar46 = pppppppbVar41;
                        }
                        iVar2 = FUN_0c130b48(ppppppbVar52,pppppppbVar26,pppppppbVar46);
                        if (iVar2 == 0) break;
                        if (-1 < iVar2) goto LAB_0c94e6d4;
LAB_0c94e740:
                        pppppppbVar25 = (byte *******)*pppppppbVar32;
                        pppppppbVar38 = pppppppbVar32;
                        if ((byte *******)*pppppppbVar32 == (byte *******)0x0) goto LAB_0c94e7c6;
                      }
                      if (pppppppbVar41 < pppppppbVar25) goto LAB_0c94e740;
LAB_0c94e6d4:
                      iVar2 = FUN_0c130b48(pppppppbVar26,ppppppbVar52,pppppppbVar46);
                      if (iVar2 == 0) goto code_r0x0c94e6e2;
                      if (iVar2 < 0) goto LAB_0c94e750;
LAB_0c94e6e6:
                      if (*pppppppbVar38 == (byte ******)0x0) goto LAB_0c94e7c6;
                      goto LAB_0c94e6ec;
                    }
LAB_0c94e7c6:
                    param_3 = (byte *******)FUN_0c689664(0x1c);
                    if ((int)((uint)*(byte *)pppppppbStack_60 << 0x1f) < 0) {
                      pppppppbVar25 = (byte *******)pppppppbStack_60[1];
                      ppppppbVar52 = pppppppbStack_60[2];
                      uVar55 = CONCAT44(pppppppbStack_58,ppppppbVar52);
                      if (pppppppbVar25 < (byte *******)0xb) {
                        *(byte *)(param_3 + 4) = (byte)((int)pppppppbVar25 << 1);
                        ppppppbVar15 = (byte ******)((int)param_3 + 0x11);
                      }
                      else {
                        if ((byte *******)0xffffffef < pppppppbVar25) goto LAB_0c94eea6;
                        pppppppbStack_60 = (byte *******)((uint)(pppppppbVar25 + 4) & 0xfffffff0);
                        ppppppbVar15 = (byte ******)FUN_0c689664(pppppppbStack_60);
                        param_3[6] = ppppppbVar15;
                        param_3[4] = (byte ******)((uint)pppppppbStack_60 | 1);
                        param_3[5] = (byte ******)pppppppbVar25;
                      }
                      func_0x0ca00680(ppppppbVar15,ppppppbVar52,(byte *)((int)pppppppbVar25 + 1));
                    }
                    else {
                      ppppppbVar52 = pppppppbStack_60[1];
                      ppppppbVar15 = pppppppbStack_60[2];
                      param_3[4] = *pppppppbStack_60;
                      param_3[5] = ppppppbVar52;
                      param_3[6] = ppppppbVar15;
                    }
                    *param_3 = (byte ******)0x0;
                    param_3[1] = (byte ******)0x0;
                    param_3[2] = (byte ******)pppppppbVar32;
                    *pppppppbVar38 = (byte ******)param_3;
                    if ((byte ******)*pppppppbStack_58[3] != (byte ******)0x0) {
                      pppppppbStack_58[3] = (byte ******)*pppppppbStack_58[3];
                      param_3 = (byte *******)*pppppppbVar38;
                    }
                    pppppppbVar32 = (byte *******)pppppppbStack_58[4];
                    bVar49 = pppppppbVar32 == param_3;
                    pppppppbVar38 = pppppppbStack_58;
                    if (bVar49) {
                      pppppppbVar38 = (byte *******)0x1;
                    }
                    bVar18 = (byte)pppppppbVar38;
                    if (!bVar49) {
                      bVar18 = 0;
                    }
                    *(byte *)(param_3 + 3) = bVar18;
                    if (!bVar49) {
                      while (pppppppbVar38 = (byte *******)param_3[2],
                            *(byte *)(pppppppbVar38 + 3) == 0) {
                        pppppppbVar41 = (byte *******)pppppppbVar38[2];
                        pppppppbVar25 = (byte *******)*pppppppbVar41;
                        if (pppppppbVar38 == pppppppbVar25) {
                          pppppppbVar25 = (byte *******)pppppppbVar41[1];
                          if ((pppppppbVar25 == (byte *******)0x0) ||
                             (*(byte *)(pppppppbVar25 + 3) != 0)) {
                            if ((byte *******)*pppppppbVar38 != param_3) {
                              pppppppbVar32 = (byte *******)pppppppbVar38[1];
                              ppppppbVar52 = *pppppppbVar32;
                              pppppppbVar38[1] = ppppppbVar52;
                              if (ppppppbVar52 != (byte ******)0x0) {
                                ppppppbVar52[2] = (byte *****)pppppppbVar38;
                                pppppppbVar41 = (byte *******)pppppppbVar38[2];
                              }
                              pppppppbVar32[2] = (byte ******)pppppppbVar41;
                              pppppppbVar25 = (byte *******)*pppppppbVar41;
                              if (pppppppbVar38 == pppppppbVar25) {
                                *pppppppbVar41 = (byte ******)pppppppbVar32;
                              }
                              if (pppppppbVar38 != pppppppbVar25) {
                                pppppppbVar41[1] = (byte ******)pppppppbVar32;
                              }
                              *pppppppbVar32 = (byte ******)pppppppbVar38;
                              pppppppbVar38[2] = (byte ******)pppppppbVar32;
                              pppppppbVar41 = (byte *******)pppppppbVar32[2];
                              pppppppbVar38 = pppppppbVar32;
                            }
                            *(byte *)(pppppppbVar38 + 3) = 1;
                            ppppppbVar15 = *pppppppbVar41;
                            *(byte *)(pppppppbVar41 + 3) = 0;
                            ppppppbVar52 = (byte ******)ppppppbVar15[1];
                            *pppppppbVar41 = ppppppbVar52;
                            if (ppppppbVar52 != (byte ******)0x0) {
                              ppppppbVar52[2] = (byte *****)pppppppbVar41;
                            }
                            ppppppbVar52 = pppppppbVar41[2];
                            ppppppbVar15[2] = (byte *****)ppppppbVar52;
                            pppppppbVar38 = (byte *******)*ppppppbVar52;
                            if (pppppppbVar38 == pppppppbVar41) {
                              *ppppppbVar52 = (byte *****)ppppppbVar15;
                            }
                            if (pppppppbVar38 != pppppppbVar41) {
                              ppppppbVar52[1] = (byte *****)ppppppbVar15;
                            }
                            ppppppbVar15[1] = (byte *****)pppppppbVar41;
                            pppppppbVar41[2] = ppppppbVar15;
                            break;
                          }
                        }
                        else if ((pppppppbVar25 == (byte *******)0x0) ||
                                (*(byte *)(pppppppbVar25 + 3) != 0)) {
                          if ((byte *******)*pppppppbVar38 == param_3) {
                            ppppppbVar52 = param_3[1];
                            *pppppppbVar38 = ppppppbVar52;
                            if (ppppppbVar52 != (byte ******)0x0) {
                              ppppppbVar52[2] = (byte *****)pppppppbVar38;
                              pppppppbVar41 = (byte *******)pppppppbVar38[2];
                            }
                            param_3[2] = (byte ******)pppppppbVar41;
                            pppppppbVar32 = (byte *******)*pppppppbVar41;
                            if (pppppppbVar38 == pppppppbVar32) {
                              *pppppppbVar41 = (byte ******)param_3;
                            }
                            if (pppppppbVar38 != pppppppbVar32) {
                              pppppppbVar41[1] = (byte ******)param_3;
                            }
                            param_3[1] = (byte ******)pppppppbVar38;
                            pppppppbVar38[2] = (byte ******)param_3;
                            pppppppbVar41 = (byte *******)param_3[2];
                            pppppppbVar38 = param_3;
                          }
                          *(byte *)(pppppppbVar38 + 3) = 1;
                          ppppppbVar15 = pppppppbVar41[1];
                          *(byte *)(pppppppbVar41 + 3) = 0;
                          ppppppbVar52 = (byte ******)*ppppppbVar15;
                          pppppppbVar41[1] = ppppppbVar52;
                          if (ppppppbVar52 != (byte ******)0x0) {
                            ppppppbVar52[2] = (byte *****)pppppppbVar41;
                          }
                          ppppppbVar52 = pppppppbVar41[2];
                          ppppppbVar15[2] = (byte *****)ppppppbVar52;
                          pppppppbVar38 = (byte *******)*ppppppbVar52;
                          if (pppppppbVar38 == pppppppbVar41) {
                            *ppppppbVar52 = (byte *****)ppppppbVar15;
                          }
                          if (pppppppbVar38 != pppppppbVar41) {
                            ppppppbVar52[1] = (byte *****)ppppppbVar15;
                          }
                          *ppppppbVar15 = (byte *****)pppppppbVar41;
                          pppppppbVar41[2] = ppppppbVar15;
                          pppppppbStack_58[5] = (byte ******)((int)pppppppbStack_58[5] + 1);
                          goto LAB_0c94e6ec;
                        }
                        *(byte *)(pppppppbVar38 + 3) = 1;
                        *(bool *)(pppppppbVar41 + 3) = pppppppbVar32 == pppppppbVar41;
                        *(byte *)(pppppppbVar25 + 3) = 1;
                        param_3 = pppppppbVar41;
                        if (pppppppbVar32 == pppppppbVar41) break;
                      }
                    }
                    pppppppbStack_58[5] = (byte ******)((int)pppppppbStack_58[5] + 1);
LAB_0c94e6ec:
                    pppppppbStack_54 = (byte *******)*pppppppbStack_54;
                    if (pppppppbStack_54 == (byte *******)0x0) {
                      return;
                    }
                  } while( true );
                }
              }
LAB_0c94e5d6:
              ppppbVar24 = (byte ****)*ppppbVar24;
            } while( true );
          }
          if (ppppbVar24[3] == pppbVar40) {
            iVar2 = FUN_0c130b48(ppppbVar24[4],pbVar11,pppbVar40);
            uVar55 = CONCAT44(pppppppbStack_58,pppppppbStack_60);
            if (iVar2 == 0) goto LAB_0c94e636;
          }
LAB_0c94e2ca:
          pppppppbStack_60 = (byte *******)uVar55;
          ppppbVar24 = (byte ****)*ppppbVar24;
          pppppppbVar46 = pppppppbStack_5c;
          param_3 = pppppppbStack_64;
        } while( true );
      }
      if (pppbVar23 == (byte ***)0x3) {
        pppbVar14 = (byte ***)((uint)pppbVar14 ^ (uint)pbVar47[2] << 0x10);
        goto LAB_0c94e2e2;
      }
      if (pppbVar23 == (byte ***)0x1) goto LAB_0c94e2e8;
      pppppppbVar38 = (byte *******)param_3[1];
      if (pppppppbVar38 != (byte *******)0x0) goto LAB_0c94e230;
LAB_0c94e2f8:
      pppppppbStack_58 = (byte *******)((ulonglong)uVar55 >> 0x20);
      pbVar11 = (byte *)uVar55;
      pppppppbVar32 = (byte *******)&pppppppbStack_48;
      pppppppbStack_48 = (byte *******)0x0;
      ppppppbStack_44 = (byte ******)0x0;
      pppppppbStack_4c = pppppppbVar32;
      if (pppppppbVar46 == (byte *******)0x0) {
        auStack_40 = *(undefined1 (*) [4])pbVar11;
        pppppppbStack_3c = *(byte ********)(pbVar11 + 4);
        pppppppbStack_38 = *(byte ********)(pbVar11 + 8);
        pppppppbVar38 = pppppppbVar32;
LAB_0c94e31a:
        ppppppbStack_2c = ppppppbStack_44;
        pppppppbStack_30 = pppppppbStack_48;
        if (ppppppbStack_44 == (byte ******)0x0) {
          pppppppbStack_34 = (byte *******)&pppppppbStack_30;
          if (((uint)auStack_40 & 1) != 0) goto LAB_0c94e346;
LAB_0c94e9c0:
          pppppppbStack_54 = (byte *******)(auStack_40 + 1);
          pppppppbVar38 = (byte *******)((uint)auStack_40 >> 1 & 0x7f);
        }
        else {
          pppppppbStack_48[2] = (byte ******)&pppppppbStack_30;
          pppppppbStack_48 = (byte *******)0x0;
          ppppppbStack_44 = (byte ******)0x0;
          pppppppbStack_4c = pppppppbVar32;
          pppppppbStack_34 = pppppppbVar38;
          if (((uint)auStack_40 & 1) == 0) goto LAB_0c94e9c0;
LAB_0c94e346:
          pppppppbStack_54 = pppppppbStack_38;
          pppppppbVar38 = pppppppbStack_3c;
        }
        pppppppbStack_68 = (byte *******)&pppppppbStack_30;
        pppppppbVar32 = pppppppbVar38;
        pppppppbVar26 = pppppppbVar38;
        pppppppbVar25 = pppppppbStack_54;
        if ((byte *******)0x3 < pppppppbVar38) {
          pppppppbVar25 =
               (byte *******)((int)pppppppbStack_54 + ((uint)(pppppppbVar38 + -1) & 0xfffffffc) + 4)
          ;
          pppppppbVar32 = pppppppbStack_54;
          do {
            pppppppbVar41 = pppppppbVar32 + 1;
            pppppppbVar26 =
                 (byte *******)
                 (((int)*pppppppbVar32 * 0x5bd1e995 ^
                  (uint)((int)*pppppppbVar32 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                 (int)pppppppbVar26 * 0x5bd1e995);
            pppppppbVar32 = pppppppbVar41;
          } while (pppppppbVar41 != pppppppbVar25);
          pppppppbVar32 = (byte *******)((uint)pppppppbVar38 & 3);
        }
        if (pppppppbVar32 == (byte *******)0x2) {
LAB_0c94ea0c:
          pppppppbVar26 =
               (byte *******)((uint)pppppppbVar26 ^ (uint)*(byte *)((int)pppppppbVar25 + 1) << 8);
LAB_0c94e39a:
          pppppppbVar26 =
               (byte *******)(((uint)*(byte *)pppppppbVar25 ^ (uint)pppppppbVar26) * 0x5bd1e995);
        }
        else {
          if (pppppppbVar32 == (byte *******)0x3) {
            pppppppbVar26 =
                 (byte *******)
                 ((uint)pppppppbVar26 ^ (uint)*(byte *)((int)pppppppbVar25 + 2) << 0x10);
            goto LAB_0c94ea0c;
          }
          if (pppppppbVar32 == (byte *******)0x1) goto LAB_0c94e39a;
        }
        pppppppbVar25 = (byte *******)param_3[1];
        uVar39 = ((uint)pppppppbVar26 ^ (uint)pppppppbVar26 >> 0xd) * 0x5bd1e995;
        pppppppbVar32 = (byte *******)(uVar39 ^ uVar39 >> 0xf);
        if (pppppppbVar25 == (byte *******)0x0) {
          pppppppbStack_60 = (byte *******)0x0;
LAB_0c94e43e:
          pppppppbVar38 = (byte *******)FUN_0c689664(0x20);
          auVar1 = auStack_40;
          if (pppppppbVar38 + 2 != (byte *******)0x0) {
            pppppppbVar38[5] = (byte ******)pppppppbStack_34;
            pppppppbVar38[6] = (byte ******)pppppppbStack_30;
            pppppppbVar38[7] = ppppppbStack_2c;
            auStack_40 = (undefined1  [4])0x0;
            pppppppbVar38[2] = (byte ******)auVar1;
            pppppppbVar38[3] = (byte ******)pppppppbStack_3c;
            pppppppbVar38[4] = (byte ******)pppppppbStack_38;
            pppppppbStack_3c = (byte *******)0x0;
            pppppppbStack_38 = (byte *******)0x0;
            pppppppbVar46 = pppppppbStack_30;
            if (ppppppbStack_2c == (byte ******)0x0) {
              pppppppbVar38[5] = (byte ******)(pppppppbVar38 + 6);
            }
            else {
              pppppppbStack_30[2] = (byte ******)(pppppppbVar38 + 6);
              pppppppbStack_34 = pppppppbStack_68;
              ppppppbStack_2c = (byte ******)0x0;
              pppppppbStack_30 = (byte *******)0x0;
            }
          }
          ppppppbVar52 = param_3[4];
          fVar53 = (float)((int)param_3[3] + 1);
          fVar51 = (float)pppppppbVar25 * (float)ppppppbVar52;
          pppppppbVar38[1] = (byte ******)pppppppbVar32;
          *pppppppbVar38 = (byte ******)0x0;
          if (fVar53 == fVar51 || fVar53 < fVar51 != (NAN(fVar53) || NAN(fVar51))) {
            if (pppppppbVar25 == (byte *******)0x0) {
              pppppppbVar41 = (byte *******)0x1;
              goto LAB_0c94ea24;
            }
            ppppppbVar52 = *param_3;
          }
          else {
            pppppppbVar41 = (byte *******)((int)pppppppbVar25 * 2);
            if (pppppppbVar25 < (byte *******)0x3) {
              pppppppbVar41 = (byte *******)((int)pppppppbVar41 + 1);
            }
            else if (((uint)((int)pppppppbVar25 + -1) & (uint)pppppppbVar25) != 0) {
              pppppppbVar41 = (byte *******)((int)pppppppbVar41 + 1);
            }
LAB_0c94ea24:
            fVar51 = (float)FPRoundInt(fVar53 / (float)ppppppbVar52,0x20,1,0);
            pppppppbVar26 = (byte *******)((uint)(0.0 < fVar51) * (int)fVar51);
            if (pppppppbVar26 < pppppppbVar41) {
              pppppppbVar26 = pppppppbVar41;
            }
            if (pppppppbVar26 == (byte *******)0x1) {
              pppppppbVar25 = (byte *******)param_3[1];
              if ((byte *******)0x1 < pppppppbVar25) {
                pppppppbVar26 = (byte *******)0x2;
                goto LAB_0c94eb54;
              }
              ppppppbVar15 = (byte ******)FUN_0c689664(8);
              ppppppbVar52 = *param_3;
              *param_3 = ppppppbVar15;
              if (ppppppbVar52 != (byte ******)0x0) {
                pppppppbVar26 = (byte *******)0x2;
LAB_0c94ea6c:
                FUN_0c688864(ppppppbVar52,(int)param_3[1] << 2);
                ppppppbVar15 = *param_3;
                goto LAB_0c94ea76;
              }
              pppppppbVar26 = (byte *******)0x2;
              *ppppppbVar15 = (byte *****)0x0;
              param_3[1] = (byte ******)0x2;
LAB_0c94ea88:
              iVar2 = 4;
              while( true ) {
                *(undefined4 *)((int)ppppppbVar15 + iVar2) = 0;
                iVar2 = iVar2 + 4;
                if ((int)pppppppbVar26 * 4 == iVar2) break;
                ppppppbVar15 = *param_3;
              }
              ppppppbVar52 = param_3[2];
              if (ppppppbVar52 != (byte ******)0x0) {
                pbVar47 = (byte *)((int)pppppppbVar26 + -1);
                pppppppbVar46 = (byte *******)ppppppbVar52[1];
                if (((uint)pbVar47 & (uint)pppppppbVar26) == 0) goto LAB_0c94ed6c;
                if (pppppppbVar26 <= pppppppbVar46) {
                  pppppppbVar46 =
                       (byte *******)
                       ((int)pppppppbVar46 -
                       (int)pppppppbVar26 * ((uint)pppppppbVar46 / (uint)pppppppbVar26));
                }
                (*param_3)[(int)pppppppbVar46] = (byte *****)(param_3 + 2);
                for (ppppppbVar15 = (byte ******)*ppppppbVar52; ppppppbVar15 != (byte ******)0x0;
                    ppppppbVar15 = (byte ******)*ppppppbVar15) {
                  pppppppbVar25 = (byte *******)ppppppbVar15[1];
                  if (pppppppbVar26 <= pppppppbVar25) {
                    pppppppbVar25 =
                         (byte *******)
                         ((int)pppppppbVar25 -
                         (int)pppppppbVar26 * ((uint)pppppppbVar25 / (uint)pppppppbVar26));
                  }
                  if (pppppppbVar25 != pppppppbVar46) {
                    if ((*param_3)[(int)pppppppbVar25] == (byte *****)0x0) {
                      (*param_3)[(int)pppppppbVar25] = (byte *****)ppppppbVar52;
                    }
                    else {
                      *ppppppbVar52 = *ppppppbVar15;
                      *ppppppbVar15 = (byte *****)*(*param_3)[(int)pppppppbVar25];
                      *(*param_3)[(int)pppppppbVar25] = (byte ****)ppppppbVar15;
                      pppppppbVar25 = pppppppbVar46;
                      ppppppbVar15 = ppppppbVar52;
                    }
                  }
                  ppppppbVar52 = ppppppbVar15;
                  pppppppbVar46 = pppppppbVar25;
                }
              }
LAB_0c94eb1a:
              pppppppbVar25 = (byte *******)param_3[1];
LAB_0c94eb1e:
              ppppppbVar52 = *param_3;
              if (((uint)((int)pppppppbVar25 + -1) & (uint)pppppppbVar25) == 0) {
                pppppppbVar32 =
                     (byte *******)((uint)pppppppbVar32 & (uint)((int)pppppppbVar25 + -1));
              }
              else if (pppppppbVar25 <= pppppppbVar32) {
                pppppppbStack_60 =
                     (byte *******)
                     (((int)pppppppbVar32 -
                      (int)pppppppbVar25 * ((uint)pppppppbVar32 / (uint)pppppppbVar25)) * 4);
                goto LAB_0c94e4c0;
              }
            }
            else {
              if (((uint)((int)pppppppbVar26 + -1) & (uint)pppppppbVar26) != 0) {
                pppppppbVar26 = (byte *******)FUN_0c14b6ec(pppppppbVar26);
              }
              uVar55 = CONCAT44(pppppppbStack_58,pbVar11);
              pppppppbVar25 = (byte *******)param_3[1];
              if (pppppppbVar25 < pppppppbVar26) {
                if ((byte *******)0x3fffffff < pppppppbVar26) goto LAB_0c94eea6;
                ppppppbVar15 = (byte ******)FUN_0c689664((int)pppppppbVar26 << 2);
                ppppppbVar52 = *param_3;
                *param_3 = ppppppbVar15;
                if (ppppppbVar52 != (byte ******)0x0) goto LAB_0c94ea6c;
LAB_0c94ea76:
                pbVar47 = (byte *)0x0;
                param_3[1] = (byte ******)pppppppbVar26;
                *ppppppbVar15 = (byte *****)0x0;
                if (pppppppbVar26 != (byte *******)0x1) {
                  ppppppbVar15 = *param_3;
                  goto LAB_0c94ea88;
                }
                ppppppbVar52 = param_3[2];
                if (ppppppbVar52 != (byte ******)0x0) {
                  pppppppbVar46 = (byte *******)ppppppbVar52[1];
LAB_0c94ed6c:
                  (*param_3)[(uint)pppppppbVar46 & (uint)pbVar47] = (byte *****)(param_3 + 2);
                  uVar39 = (uint)pppppppbVar46 & (uint)pbVar47;
                  ppppppbVar15 = (byte ******)*ppppppbVar52;
                  while (ppppppbVar28 = ppppppbVar15, ppppppbVar28 != (byte ******)0x0) {
                    uVar43 = (uint)ppppppbVar28[1] & (uint)pbVar47;
                    if (uVar43 != uVar39) {
                      if ((*param_3)[uVar43] == (byte *****)0x0) {
                        (*param_3)[uVar43] = (byte *****)ppppppbVar52;
                      }
                      else {
                        *ppppppbVar52 = *ppppppbVar28;
                        *ppppppbVar28 = (byte *****)*(*param_3)[uVar43];
                        *(*param_3)[uVar43] = (byte ****)ppppppbVar28;
                        uVar43 = uVar39;
                        ppppppbVar28 = ppppppbVar52;
                      }
                    }
                    uVar39 = uVar43;
                    ppppppbVar52 = ppppppbVar28;
                    ppppppbVar15 = (byte ******)*ppppppbVar28;
                  }
                }
                goto LAB_0c94eb1a;
              }
LAB_0c94eb54:
              if (pppppppbVar25 <= pppppppbVar26) goto LAB_0c94eb1e;
              fVar51 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
              pppppppbVar41 = (byte *******)((uint)(0.0 < fVar51) * (int)fVar51);
              pppppppbVar46 = pppppppbVar26;
              if (((byte *******)0x2 < pppppppbVar25) &&
                 (((uint)((int)pppppppbVar25 + -1) & (uint)pppppppbVar25) == 0)) {
                if ((byte *******)0x1 < pppppppbVar41) {
                  pppppppbVar41 =
                       (byte *******)
                       (1 << (0x20U - LZCOUNT((byte *)((int)pppppppbVar41 + -1)) & 0xff));
                  if (pppppppbVar26 < pppppppbVar41) goto LAB_0c94eb88;
                  goto LAB_0c94eb8c;
                }
                if (pppppppbVar41 <= pppppppbVar26) goto LAB_0c94edea;
                pppppppbVar46 = (byte *******)0x1;
LAB_0c94eb94:
                ppppppbVar52 = (byte ******)FUN_0c689664((int)pppppppbVar46 * 4);
                ppppppbVar15 = *param_3;
                *param_3 = ppppppbVar52;
                if (ppppppbVar15 == (byte ******)0x0) {
                  param_3[1] = (byte ******)pppppppbVar46;
                }
                else {
                  FUN_0c688864(ppppppbVar15,(int)param_3[1] << 2);
                  ppppppbVar52 = *param_3;
                  param_3[1] = (byte ******)pppppppbVar46;
                }
                *ppppppbVar52 = (byte *****)0x0;
                if (pppppppbVar46 == (byte *******)0x1) {
                  ppppppbVar52 = param_3[2];
                  if (ppppppbVar52 != (byte ******)0x0) {
                    pbVar47 = (byte *)0x0;
                    pppppppbVar26 = (byte *******)ppppppbVar52[1];
LAB_0c94ee42:
                    (*param_3)[(uint)pppppppbVar26 & (uint)pbVar47] = (byte *****)(param_3 + 2);
                    uVar39 = (uint)pppppppbVar26 & (uint)pbVar47;
                    ppppppbVar15 = (byte ******)*ppppppbVar52;
                    while (ppppppbVar28 = ppppppbVar15, ppppppbVar28 != (byte ******)0x0) {
                      uVar43 = (uint)ppppppbVar28[1] & (uint)pbVar47;
                      if (uVar43 != uVar39) {
                        if ((*param_3)[uVar43] == (byte *****)0x0) {
                          (*param_3)[uVar43] = (byte *****)ppppppbVar52;
                        }
                        else {
                          *ppppppbVar52 = *ppppppbVar28;
                          *ppppppbVar28 = (byte *****)*(*param_3)[uVar43];
                          *(*param_3)[uVar43] = (byte ****)ppppppbVar28;
                          uVar43 = uVar39;
                          ppppppbVar28 = ppppppbVar52;
                        }
                      }
                      uVar39 = uVar43;
                      ppppppbVar52 = ppppppbVar28;
                      ppppppbVar15 = (byte ******)*ppppppbVar28;
                    }
                  }
                }
                else {
                  iVar2 = 4;
                  do {
                    *(undefined4 *)((int)*param_3 + iVar2) = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)pppppppbVar46 * 4 != iVar2);
                  ppppppbVar52 = param_3[2];
                  if (ppppppbVar52 != (byte ******)0x0) {
                    pbVar47 = (byte *)((int)pppppppbVar46 + -1);
                    pppppppbVar26 = (byte *******)ppppppbVar52[1];
                    if (((uint)pppppppbVar46 & (uint)pbVar47) == 0) goto LAB_0c94ee42;
                    if (pppppppbVar46 <= pppppppbVar26) {
                      pppppppbVar26 =
                           (byte *******)
                           ((int)pppppppbVar26 -
                           (int)pppppppbVar46 * ((uint)pppppppbVar26 / (uint)pppppppbVar46));
                    }
                    (*param_3)[(int)pppppppbVar26] = (byte *****)(param_3 + 2);
                    for (ppppppbVar15 = (byte ******)*ppppppbVar52; ppppppbVar15 != (byte ******)0x0
                        ; ppppppbVar15 = (byte ******)*ppppppbVar15) {
                      pppppppbVar25 = (byte *******)ppppppbVar15[1];
                      if (pppppppbVar46 <= pppppppbVar25) {
                        pppppppbVar25 =
                             (byte *******)
                             ((int)pppppppbVar25 -
                             (int)pppppppbVar46 * ((uint)pppppppbVar25 / (uint)pppppppbVar46));
                      }
                      if (pppppppbVar25 != pppppppbVar26) {
                        if ((*param_3)[(int)pppppppbVar25] == (byte *****)0x0) {
                          (*param_3)[(int)pppppppbVar25] = (byte *****)ppppppbVar52;
                        }
                        else {
                          *ppppppbVar52 = *ppppppbVar15;
                          *ppppppbVar15 = (byte *****)*(*param_3)[(int)pppppppbVar25];
                          *(*param_3)[(int)pppppppbVar25] = (byte ****)ppppppbVar15;
                          pppppppbVar25 = pppppppbVar26;
                          ppppppbVar15 = ppppppbVar52;
                        }
                      }
                      ppppppbVar52 = ppppppbVar15;
                      pppppppbVar26 = pppppppbVar25;
                    }
                  }
                }
                goto LAB_0c94eb1a;
              }
              pppppppbVar41 = (byte *******)FUN_0c14b6ec();
              if (pppppppbVar26 < pppppppbVar41) {
LAB_0c94eb88:
                pppppppbVar46 = pppppppbVar41;
                if (pppppppbVar25 <= pppppppbVar41) goto LAB_0c94eb1a;
LAB_0c94eb8c:
                uVar55 = CONCAT44(pppppppbStack_58,pbVar11);
                if ((byte *******)0x3fffffff < pppppppbVar46) goto LAB_0c94eea6;
                goto LAB_0c94eb94;
              }
LAB_0c94edea:
              if (pppppppbVar26 != (byte *******)0x0) goto LAB_0c94eb8c;
              ppppppbVar52 = *param_3;
              *param_3 = (byte ******)0x0;
              if (ppppppbVar52 == (byte ******)0x0) {
                param_3[1] = (byte ******)0x0;
                ppppppbVar52 = (byte ******)0x0;
              }
              else {
                FUN_0c688864(ppppppbVar52,(int)param_3[1] << 2);
                ppppppbVar52 = *param_3;
                param_3[1] = (byte ******)0x0;
              }
              pppppppbVar25 = (byte *******)0x0;
            }
            pppppppbStack_60 = (byte *******)((int)pppppppbVar32 << 2);
          }
LAB_0c94e4c0:
          puVar12 = *(undefined4 **)((int)ppppppbVar52 + (int)pppppppbStack_60);
          if (puVar12 == (undefined4 *)0x0) {
            ppppppbVar15 = param_3[2];
            param_3[2] = (byte ******)pppppppbVar38;
            *pppppppbVar38 = ppppppbVar15;
            *(byte ********)((int)ppppppbVar52 + (int)pppppppbStack_60) = param_3 + 2;
            if (*pppppppbVar38 != (byte ******)0x0) {
              pppppppbVar46 = (byte *******)(*pppppppbVar38)[1];
              if (((uint)pppppppbVar25 & (uint)((int)pppppppbVar25 + -1)) == 0) {
                pppppppbVar46 =
                     (byte *******)((uint)pppppppbVar46 & (uint)((int)pppppppbVar25 + -1));
              }
              else if (pppppppbVar25 <= pppppppbVar46) {
                pppppppbVar46 =
                     (byte *******)
                     ((int)pppppppbVar46 -
                     (int)pppppppbVar25 * ((uint)pppppppbVar46 / (uint)pppppppbVar25));
              }
              (*param_3)[(int)pppppppbVar46] = (byte *****)pppppppbVar38;
            }
          }
          else {
            *pppppppbVar38 = (byte ******)*puVar12;
            *puVar12 = pppppppbVar38;
          }
          param_3[3] = (byte ******)((int)param_3[3] + 1);
LAB_0c94e4d4:
          if (pppppppbStack_30 != (byte *******)0x0) {
            FUN_0c94d160();
          }
          if ((int)auStack_40 << 0x1f < 0) {
            FUN_0c688864(pppppppbStack_38,(uint)auStack_40 & 0xfffffffe);
          }
          if (pppppppbStack_48 != (byte *******)0x0) {
            FUN_0c94d160();
          }
          uVar55 = CONCAT44(pppppppbStack_58,pppppppbStack_60);
          pppppppbVar38 = (byte *******)param_3[1];
          pppppppbStack_60 = (byte *******)pbVar11;
          if ((*pbVar11 & 1) == 0) goto LAB_0c94e644;
LAB_0c94e500:
          ppppppbVar52 = *(byte *******)((int)pppppppbStack_60 + 4);
          pppppppbStack_5c = *(byte ********)((int)pppppppbStack_60 + 8);
          goto joined_r0x0c94e652;
        }
        pbVar47 = (byte *)((int)pppppppbVar25 + -1);
        pppppppbStack_64 = (byte *******)((uint)pppppppbVar25 & (uint)pbVar47);
        if (pppppppbStack_64 == (byte *******)0x0) {
          pppppppbVar46 = (byte *******)((uint)pppppppbVar32 & (uint)pbVar47);
        }
        else {
          pppppppbVar46 = pppppppbVar32;
          if (pppppppbVar25 <= pppppppbVar32) {
            pppppppbVar46 =
                 (byte *******)
                 ((int)pppppppbVar32 -
                 (int)pppppppbVar25 * ((uint)pppppppbVar32 / (uint)pppppppbVar25));
          }
        }
        pppppppbStack_60 = (byte *******)((int)pppppppbVar46 << 2);
        if ((*param_3)[(int)pppppppbVar46] == (byte *****)0x0) goto LAB_0c94e43e;
        ppppbVar24 = *(*param_3)[(int)pppppppbVar46];
        do {
          if (ppppbVar24 == (byte ****)0x0) goto LAB_0c94e43e;
          pppppppbVar26 = (byte *******)ppppbVar24[1];
          pppppppbStack_5c = param_3;
          if (pppppppbVar32 == pppppppbVar26) {
LAB_0c94e410:
            bVar18 = *(byte *)(ppppbVar24 + 2);
          }
          else {
            if (pppppppbStack_64 != (byte *******)0x0) {
              do {
                if (pppppppbVar25 <= pppppppbVar26) {
                  pppppppbVar26 =
                       (byte *******)
                       ((int)pppppppbVar26 -
                       (int)pppppppbVar25 * ((uint)pppppppbVar26 / (uint)pppppppbVar25));
                }
                if ((pppppppbVar46 != pppppppbVar26) ||
                   (ppppbVar24 = (byte ****)*ppppbVar24, ppppbVar24 == (byte ****)0x0))
                goto LAB_0c94e43e;
                pppppppbVar26 = (byte *******)ppppbVar24[1];
              } while (pppppppbVar32 != pppppppbVar26);
              goto LAB_0c94e410;
            }
            do {
              if ((pppppppbVar46 != (byte *******)((uint)pppppppbVar26 & (uint)pbVar47)) ||
                 (ppppbVar24 = (byte ****)*ppppbVar24, ppppbVar24 == (byte ****)0x0))
              goto LAB_0c94e43e;
              pppppppbVar26 = (byte *******)ppppbVar24[1];
            } while (pppppppbVar32 != pppppppbVar26);
            bVar18 = *(byte *)(ppppbVar24 + 2);
          }
          if (-1 < (int)((uint)bVar18 << 0x1f)) {
            if (pppppppbVar38 != (byte *******)(uint)(bVar18 >> 1)) goto LAB_0c94e436;
            if (pppppppbVar38 != (byte *******)0x0) {
              pbVar7 = (byte *)((int)pppppppbStack_54 + -1);
              ppppbVar27 = ppppbVar24 + 2;
              do {
                ppppbVar27 = (byte ****)((int)ppppbVar27 + 1);
                pbVar7 = pbVar7 + 1;
                if (*(byte *)ppppbVar27 != *pbVar7) goto LAB_0c94e436;
              } while ((byte *)((int)(ppppbVar24 + 2) + ((uint)(bVar18 >> 1) - (int)ppppbVar27)) !=
                       (byte *)0x0);
            }
            goto LAB_0c94e4d4;
          }
          if (((byte *******)ppppbVar24[3] == pppppppbVar38) &&
             (iVar2 = FUN_0c130b48(ppppbVar24[4],pppppppbStack_54,pppppppbVar38),
             param_3 = pppppppbStack_5c, iVar2 == 0)) goto LAB_0c94e4d4;
LAB_0c94e436:
          ppppbVar24 = (byte ****)*ppppbVar24;
          param_3 = pppppppbStack_5c;
        } while( true );
      }
      pppppppbVar25 = *(byte ********)(pbVar11 + 4);
      pppppppbVar26 = *(byte ********)(pbVar11 + 8);
      if (pppppppbVar25 < (byte *******)0xb) {
        auStack_40[0] = (char)((int)pppppppbVar25 << 1);
        pppppppbVar41 = (byte *******)(auStack_40 + 1);
LAB_0c94e9fa:
        pppppppbVar38 = pppppppbStack_4c;
        func_0x0ca00680(pppppppbVar41,pppppppbVar26,(byte *)((int)pppppppbVar25 + 1));
        goto LAB_0c94e31a;
      }
      if (pppppppbVar25 < (byte *******)0xfffffff0) {
        pppppppbVar41 = (byte *******)FUN_0c689664((uint)(pppppppbVar25 + 4) & 0xfffffff0);
        auStack_40 = (undefined1  [4])((uint)(pppppppbVar25 + 4) & 0xfffffff0 | 1);
        pppppppbStack_3c = pppppppbVar25;
        pppppppbStack_38 = pppppppbVar41;
        goto LAB_0c94e9fa;
      }
LAB_0c94eea6:
      pppppppbStack_58 = (byte *******)((ulonglong)uVar55 >> 0x20);
      uVar5 = 0xc94eeab;
      heapcheck();
      pppppppbStack_8c = pppppppbVar32;
      pppppppbStack_88 = param_3;
      pppppppbStack_84 = pppppppbVar38;
      puStack_80 = (undefined1 *)&pppppppbStack_68;
      pppppppbStack_7c = pppppppbVar25;
      pppppppbStack_78 = pppppppbVar26;
      pppppppbStack_74 = pppppppbVar46;
      uStack_70 = (int)uVar55;
      uStack_6c = uVar5;
      puStack_9c = (uint *)FUN_0c689664(0x20);
      uStack_94 = CONCAT31(uStack_94._1_3_,2);
      piVar3 = (int *)0x2013d9b0;
      *(byte *)((int)puStack_9c + 0x11) = 0;
      uVar6 = uRam2cca79ec;
      uVar43 = uRam2cca79e4;
      uVar39 = uRam2cca79e0;
      puVar34 = puRam2013d9b4;
      auStack_a4 = (undefined1  [4])0x21;
      puStack_a0 = (uint *)0x11;
      puStack_98 = &UNK_0ca0c591;
      puStack_9c[2] = uRam2cca79e8;
      bVar18 = bRam2cca79f0;
      *puStack_9c = uVar39;
      puStack_9c[1] = uVar43;
      puStack_9c[3] = uVar6;
      *(byte *)(puStack_9c + 4) = bVar18;
      if (puVar34 == (uint *)0x0) {
LAB_0c94f118:
        puVar34 = puRam2013d9b4;
        puStack_bc = (uint *)auStack_a4;
        uVar39 = 0x11;
        puVar29 = puStack_9c;
        do {
          puVar9 = puVar29 + 1;
          uVar39 = uVar39 * 0x5bd1e995 ^
                   (*puVar29 * 0x5bd1e995 ^ *puVar29 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          puVar29 = puVar9;
        } while (puVar9 != puStack_9c + 4);
        uVar39 = ((byte)puStack_9c[4] ^ uVar39) * 0x5bd1e995;
        puVar29 = (uint *)0x5bd1e995;
        puVar9 = (uint *)0x11;
        uVar39 = (uVar39 ^ uVar39 >> 0xd) * 0x5bd1e995;
        puVar16 = (uint *)(uVar39 ^ uVar39 >> 0xf);
        puVar37 = puStack_c0;
        if (puRam2013d9b4 == (uint *)0x0) {
          puStack_b4 = puRam2013d9b4;
        }
        else {
          pbVar11 = (byte *)((int)puRam2013d9b4 + -1);
          puStack_b8 = (uint *)((uint)puRam2013d9b4 & (uint)pbVar11);
          if (puStack_b8 == (uint *)0x0) {
            puVar36 = (uint *)((uint)puVar16 & (uint)pbVar11);
          }
          else {
            puVar36 = puVar16;
            if (puRam2013d9b4 <= puVar16) {
              puVar36 = (uint *)((int)puVar16 -
                                (int)puRam2013d9b4 * ((uint)puVar16 / (uint)puRam2013d9b4));
            }
          }
          puStack_b4 = (uint *)((int)puVar36 << 2);
          puVar29 = puStack_b4;
          if ((int *)puRam2013d9b0[(int)puVar36] != (int *)0x0) {
            puStack_c0 = puStack_9c;
            for (piVar35 = *(int **)puRam2013d9b0[(int)puVar36]; piVar35 != (int *)0x0;
                piVar35 = (int *)*piVar35) {
              puVar48 = (uint *)piVar35[1];
              if (puVar16 != puVar48) {
                puVar29 = puStack_b8;
                puVar37 = puStack_c0;
                if (puStack_b8 == (uint *)0x0) {
                  while ((puVar36 == (uint *)((uint)pbVar11 & (uint)puVar48) &&
                         (piVar35 = (int *)*piVar35, piVar35 != (int *)0x0))) {
                    puVar48 = (uint *)piVar35[1];
                    if (puVar16 == puVar48) {
                      bVar18 = *(byte *)(piVar35 + 2);
                      goto joined_r0x0c94f334;
                    }
                  }
                }
                else {
                  while( true ) {
                    if (puVar34 <= puVar48) {
                      puVar29 = (uint *)((uint)puVar48 / (uint)puVar34);
                      puVar48 = (uint *)((int)puVar48 - (int)puVar34 * (int)puVar29);
                    }
                    if ((puVar36 != puVar48) || (piVar35 = (int *)*piVar35, piVar35 == (int *)0x0))
                    break;
                    puVar48 = (uint *)piVar35[1];
                    if (puVar16 == puVar48) goto LAB_0c94f1f0;
                  }
                }
                break;
              }
LAB_0c94f1f0:
              bVar18 = *(byte *)(piVar35 + 2);
joined_r0x0c94f334:
              puVar29 = (uint *)((uint)bVar18 << 0x1f);
              if ((int)puVar29 < 0) {
                if ((piVar35[3] == 0x11) &&
                   (puVar29 = puVar9, iVar2 = FUN_0c130b48(piVar35[4],puStack_c0), iVar2 == 0)) {
LAB_0c94f2a0:
                  do {
                    if ((int)auStack_a4 << 0x1f < 0) {
                      FUN_0c688864(puStack_9c,(uint)auStack_a4 & 0xfffffffe);
                    }
                    piVar35 = piRam2013d9ac;
                    puVar34 = puRam2013d9a8;
                    puVar16 = (uint *)0x2013d9a4;
                    if (-1 < (int)(uRam2013d9a4 & 0xff) << 0x1f) {
                      auStack_b0 = (undefined1  [4])uRam2013d9a4;
                      puStack_ac = puRam2013d9a8;
                      piStack_a8 = piRam2013d9ac;
LAB_0c94f2be:
                      auStack_a4 = (undefined1  [4])0x0;
                      puStack_a0 = (uint *)0x0;
                      puStack_9c = (uint *)0x0;
                      puStack_98 = (undefined *)0x0;
                      uStack_94 = 0x3f800000;
                      uVar5 = FUN_0c8cb898();
                      FUN_0c94d5fc(auStack_b0,puStack_bc,uVar5);
                      if ((int)auStack_b0 << 0x1f < 0) {
                        FUN_0c688864(piStack_a8,(uint)auStack_b0 & 0xfffffffe);
                      }
                      piVar3 = piRam2013d9ac;
                      puVar34 = puRam2013d9a8;
                      puVar29 = (uint *)((int)(uRam2013d9a4 & 0xff) << 0x1f);
                      if (-1 < (int)puVar29) {
                        *puStack_bc = uRam2013d9a4;
                        puStack_bc[1] = (uint)puRam2013d9a8;
                        puStack_bc[2] = (uint)piRam2013d9ac;
                        goto LAB_0c94f2f6;
                      }
                      if (puRam2013d9a8 < (uint *)0xb) {
                        auStack_a4[0] = (char)((int)puRam2013d9a8 << 1);
                        puVar29 = (uint *)(auStack_a4 + 1);
                      }
                      else {
                        bVar50 = (uint *)0xffffffee < puRam2013d9a8;
                        bVar49 = puRam2013d9a8 == (uint *)0xffffffef;
                        puVar36 = (uint *)(uRam2013d9a4 & 0xff);
                        puVar37 = puRam2013d9a8;
                        if ((uint *)0xffffffef < puRam2013d9a8) goto LAB_0c94fd6c;
                        puVar9 = puRam2013d9a8 + 4;
                        puVar29 = (uint *)FUN_0c689664((uint)puVar9 & 0xfffffff0);
                        auStack_a4 = (undefined1  [4])((uint)puVar9 & 0xfffffff0 | 1);
                        puStack_a0 = puVar34;
                        puStack_9c = puVar29;
                      }
                      func_0x0ca00680(puVar29,piVar3,(byte *)((int)puVar34 + 1));
LAB_0c94f2f6:
                      uVar5 = FUN_0c8cb8ac();
                      FUN_0c94e1c0(puStack_bc,0x2013d9b0,uVar5);
                      if ((int)auStack_a4 << 0x1f < 0) {
                        FUN_0c688864(puStack_9c,(uint)auStack_a4 & 0xfffffffe);
                        return;
                      }
                      return;
                    }
                    if (puRam2013d9a8 < (uint *)0xb) {
                      auStack_b0[0] = (char)((int)puRam2013d9a8 << 1);
                      piVar3 = (int *)(auStack_b0 + 1);
LAB_0c94fc1e:
                      func_0x0ca00680(piVar3,piVar35,(byte *)((int)puVar34 + 1));
                      goto LAB_0c94f2be;
                    }
                    bVar50 = (uint *)0xffffffee < puRam2013d9a8;
                    bVar49 = puRam2013d9a8 == (uint *)0xffffffef;
                    puVar36 = (uint *)(uRam2013d9a4 & 0xff);
                    puVar37 = puRam2013d9a8;
                    if (puRam2013d9a8 < (uint *)0xfffffff0) {
                      puVar29 = puRam2013d9a8 + 4;
                      piVar3 = (int *)FUN_0c689664((uint)puVar29 & 0xfffffff0);
                      auStack_b0 = (undefined1  [4])((uint)puVar29 & 0xfffffff0 | 1);
                      puStack_ac = puVar34;
                      piStack_a8 = piVar3;
                      goto LAB_0c94fc1e;
                    }
LAB_0c94fd6c:
                    puVar33 = (uint *)0xc94fd71;
                    heapcheck();
                    uStack_d4 = uRam00000023;
                    iStack_d8 = iRam0000001f;
                    piStack_dc = piRam0000001b;
                    uVar39 = uRam00000017;
                    iVar2 = iRam00000013;
                    if (bVar50 && !bVar49) {
                      uRam00000023 = 0x3f800000;
                      iRam00000013 = 0;
                      iRam0000001f = 0;
                      uRam00000017 = 0;
                      piRam0000001b = (int *)0x0;
                      if (iStack_d8 != 0) {
                        uVar43 = piStack_dc[1];
                        if ((uVar39 & uVar39 - 1) == 0) {
                          uVar43 = uVar43 & uVar39 - 1;
                        }
                        else if (uVar39 <= uVar43) {
                          uVar43 = uVar43 - uVar39 * (uVar43 / uVar39);
                        }
                        *(int ***)(iVar2 + uVar43 * 4) = &piStack_dc;
                        if (iRam0000001f != 0) {
                          uVar43 = *(uint *)((int)piRam0000001b + 4);
                          if ((uRam00000017 & uRam00000017 - 1) == 0) {
                            uVar43 = uVar43 & uRam00000017 - 1;
                          }
                          else if (uRam00000017 <= uVar43) {
                            uVar43 = uVar43 - uRam00000017 * (uVar43 / uRam00000017);
                          }
                          *(undefined4 *)(iRam00000013 + uVar43 * 4) = 0x1b;
                        }
                      }
                      puStack_d0 = puVar16;
                      puStack_cc = puVar37;
                      puStack_c8 = (undefined1 *)&puStack_c0;
                      puStack_c4 = puVar33;
                      if (piStack_dc != (int *)0x0) {
                        bVar18 = *(byte *)(piStack_dc + 2);
                        piVar35 = (int *)*piStack_dc;
                        piVar3 = piStack_dc;
                        puStack_c8 = (undefined1 *)&puStack_c0;
                        while( true ) {
                          piVar19 = piVar35;
                          if ((int)((uint)bVar18 << 0x1f) < 0) {
                            FUN_0c688864(piVar3[4],piVar3[2] & 0xfffffffe);
                            FUN_0c688864(piVar3,0x1c);
                          }
                          else {
                            FUN_0c688864(piVar3,0x1c);
                          }
                          if (piVar19 == (int *)0x0) break;
                          bVar18 = *(byte *)(piVar19 + 2);
                          piVar35 = (int *)*piVar19;
                          piVar3 = piVar19;
                        }
                      }
                      if (iVar2 != 0) {
                        FUN_0c688864(iVar2,uVar39 << 2);
                      }
                      return;
                    }
                    while (puVar16 = puVar33, puVar48 = puVar37, puVar34 = puVar36,
                          puVar37 = (uint *)*puVar48, puVar37 != (uint *)0x0) {
LAB_0c94fcdc:
                      puVar36 = (uint *)(puVar37[1] & (uint)puVar29);
                      puVar33 = puVar16;
                      if (puVar36 != puVar34) {
                        if (*(int *)(*piVar3 + (int)puVar36 * 4) == 0) {
                          *(uint **)(*piVar3 + (int)puVar36 * 4) = puVar48;
                        }
                        else {
                          *puVar48 = *puVar37;
                          *puVar37 = **(uint **)(*piVar3 + (int)puVar36 * 4);
                          **(undefined4 **)(*piVar3 + (int)puVar36 * 4) = puVar37;
                          puVar36 = puVar34;
                          puVar37 = puVar48;
                        }
                      }
                    }
LAB_0c94f48e:
                    puVar34 = (uint *)piVar3[1];
LAB_0c94f492:
                    puVar36 = (uint *)*piVar3;
                    if (((uint)((int)puVar34 + -1) & (uint)puVar34) == 0) {
                      puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar34 + -1));
LAB_0c94f4ea:
                      puStack_b4 = (uint *)((int)puVar16 << 2);
LAB_0c94f288:
                      puVar12 = *(undefined4 **)((int)puVar36 + (int)puStack_b4);
                    }
                    else {
                      if (puVar16 < puVar34) goto LAB_0c94f4ea;
                      iVar2 = (int)puVar16 - (int)puVar34 * ((uint)puVar16 / (uint)puVar34);
                      puStack_b4 = (uint *)(iVar2 * 4);
                      puVar12 = (undefined4 *)puVar36[iVar2];
                    }
                    if (puVar12 == (undefined4 *)0x0) {
                      *puVar9 = piVar3[2];
                      piVar3[2] = (int)puVar9;
                      pbVar11 = (byte *)((int)puVar36 + (int)puStack_b4);
                      pbVar11[0] = 0xb8;
                      pbVar11[1] = 0xd9;
                      pbVar11[2] = 0x13;
                      pbVar11[3] = 0x20;
                      puVar29 = puStack_b4;
                      if (*puVar9 != 0) {
                        puVar37 = *(uint **)(*puVar9 + 4);
                        if (((uint)puVar34 & (uint)((int)puVar34 + -1)) == 0) {
                          puVar37 = (uint *)((uint)puVar37 & (uint)((int)puVar34 + -1));
                        }
                        else if (puVar34 <= puVar37) {
                          puVar37 = (uint *)((int)puVar37 -
                                            (int)puVar34 * ((uint)puVar37 / (uint)puVar34));
                        }
                        puVar29 = (uint *)*piVar3;
                        puVar29[(int)puVar37] = (uint)puVar9;
                      }
                    }
                    else {
                      puVar29 = (uint *)*puVar12;
                      *puVar9 = (uint)puVar29;
                      *puVar12 = puVar9;
                    }
                    piVar3[3] = piVar3[3] + 1;
                  } while( true );
                }
              }
              else if (bVar18 >> 1 == 0x11) {
                pbVar7 = (byte *)((int)puStack_c0 + -1);
                pbVar47 = (byte *)(piVar35 + 2);
                while( true ) {
                  pbVar47 = pbVar47 + 1;
                  pbVar7 = pbVar7 + 1;
                  puVar29 = (uint *)(uint)*pbVar7;
                  if ((uint *)(uint)*pbVar47 != puVar29) break;
                  puVar29 = (uint *)((int)(piVar35 + 2) + -(int)pbVar47);
                  if ((byte *)((int)puVar29 + (uint)(bVar18 >> 1)) == (byte *)0x0)
                  goto LAB_0c94f2a0;
                }
              }
              puVar37 = puStack_c0;
            }
          }
        }
        puStack_c0 = puVar37;
        puVar9 = (uint *)FUN_0c689664(0x1c);
        puVar37 = puVar9 + 2;
        if (puVar37 != (uint *)0x0) {
          if (((uint)auStack_a4 & 1) == 0) {
            uVar39 = puStack_bc[1];
            uVar43 = puStack_bc[2];
            *puVar37 = *puStack_bc;
            puVar9[3] = uVar39;
            puVar9[4] = uVar43;
          }
          else {
            uVar39 = puStack_bc[1];
            uVar43 = puStack_bc[2];
            if (uVar39 < 0xb) {
              *(byte *)(puVar9 + 2) = (byte)(uVar39 << 1);
              pbVar11 = (byte *)((int)puVar9 + 9);
            }
            else {
              bVar50 = 0xffffffee < uVar39;
              bVar49 = uVar39 == 0xffffffef;
              puVar36 = puStack_bc;
              if (0xffffffef < uVar39) goto LAB_0c94fd6c;
              puStack_b8 = (uint *)(uVar39 + 0x10 & 0xfffffff0);
              pbVar11 = (byte *)FUN_0c689664(puStack_b8);
              puVar9[4] = (uint)pbVar11;
              puVar9[2] = (uint)puStack_b8 | 1;
              puVar9[3] = uVar39;
            }
            func_0x0ca00680(pbVar11,uVar43,uVar39 + 1);
          }
          puVar9[5] = (uint)puStack_98;
          puVar9[6] = uStack_94;
        }
        fVar51 = fRam2013d9c0;
        fVar54 = (float)(uRam2013d9bc + 1);
        fVar53 = (float)puVar34 * fRam2013d9c0;
        puVar29 = (uint *)0x0;
        puVar9[1] = (uint)puVar16;
        *puVar9 = 0;
        if (fVar54 == fVar53 || fVar54 < fVar53 != (NAN(fVar54) || NAN(fVar53))) {
          puVar36 = puRam2013d9b0;
          if (puVar34 != (uint *)0x0) goto LAB_0c94f288;
          puVar36 = (uint *)0x1;
        }
        else {
          puVar36 = (uint *)((int)puVar34 * 2);
          if (puVar34 < (uint *)0x3) {
            puVar36 = (uint *)((int)puVar36 + 1);
          }
          else if (((uint)((int)puVar34 + -1) & (uint)puVar34) != 0) {
            puVar36 = (uint *)((int)puVar36 + 1);
          }
        }
        fVar51 = (float)FPRoundInt(fVar54 / fVar51,0x20,1,0);
        puVar37 = (uint *)((uint)(0.0 < fVar51) * (int)fVar51);
        if (puVar37 < puVar36) {
          puVar37 = puVar36;
        }
        if (puVar37 == (uint *)0x1) {
          if ((uint *)0x1 < puRam2013d9b4) {
            puVar37 = (uint *)0x2;
            puVar36 = (uint *)0x1;
            goto LAB_0c94f4fe;
          }
          puVar34 = (uint *)FUN_0c689664(8);
          if (puRam2013d9b0 != (uint *)0x0) {
            puVar37 = (uint *)0x2;
            puVar29 = puRam2013d9b0;
            puRam2013d9b0 = puVar34;
            goto LAB_0c94f3ec;
          }
          puRam2013d9b0 = puVar34;
          *puVar34 = 0;
          puVar37 = (uint *)0x2;
          puRam2013d9b4 = (uint *)0x2;
        }
        else {
          puVar36 = (uint *)((int)puVar37 + -1);
          if (((uint)puVar36 & (uint)puVar37) != 0) {
            puVar37 = (uint *)FUN_0c14b6ec(puVar37);
          }
          if (puVar37 <= puRam2013d9b4) {
LAB_0c94f4fe:
            puVar34 = puRam2013d9b4;
            if (puRam2013d9b4 <= puVar37) goto LAB_0c94f492;
            fVar51 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
            puVar33 = (uint *)((uint)(0.0 < fVar51) * (int)fVar51);
            puVar48 = puVar37;
            if ((puRam2013d9b4 < (uint *)0x3) ||
               (puVar36 = (uint *)((int)puRam2013d9b4 + -1),
               ((uint)puVar36 & (uint)puRam2013d9b4) != 0)) {
              puVar33 = (uint *)FUN_0c14b6ec();
              if (puVar37 < puVar33) {
LAB_0c94f614:
                puVar48 = puVar33;
                if (puVar34 <= puVar33) goto LAB_0c94f48e;
              }
              else {
LAB_0c94f740:
                puVar34 = puRam2013d9b0;
                if (puVar37 == (uint *)0x0) {
                  bVar49 = puRam2013d9b0 != (uint *)0x0;
                  puVar36 = puRam2013d9b0;
                  puRam2013d9b0 = puVar37;
                  if (bVar49) {
                    FUN_0c688864(puVar34,(int)puRam2013d9b4 << 2);
                    puVar36 = puRam2013d9b0;
                  }
                  puStack_b4 = (uint *)((int)puVar16 << 2);
                  puVar34 = (uint *)0x0;
                  puRam2013d9b4 = puVar37;
                  goto LAB_0c94f288;
                }
              }
LAB_0c94f54c:
              bVar50 = (uint *)0x3fffffff < puVar48;
              bVar49 = puVar48 == (uint *)0x40000000;
              if (bVar50) goto LAB_0c94fd6c;
            }
            else {
              if ((uint *)0x1 < puVar33) {
                puVar36 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar33 + -1)));
                puVar33 = (uint *)(1 << ((uint)puVar36 & 0xff));
                if (puVar37 < puVar33) goto LAB_0c94f614;
                goto LAB_0c94f54c;
              }
              if (puVar33 <= puVar37) goto LAB_0c94f740;
              puVar48 = (uint *)0x1;
            }
            puVar29 = (uint *)FUN_0c689664((int)puVar48 * 4);
            puVar34 = puRam2013d9b0;
            bVar49 = puRam2013d9b0 != (uint *)0x0;
            puRam2013d9b0 = puVar29;
            if (bVar49) {
              FUN_0c688864(puVar34,(int)puRam2013d9b4 << 2);
            }
            puVar29 = (uint *)0x0;
            puRam2013d9b4 = puVar48;
            *puRam2013d9b0 = 0;
            if (puVar48 == (uint *)0x1) {
              if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
              puVar34 = (uint *)puRam2013d9b8[1];
            }
            else {
              iVar2 = 4;
              do {
                pbVar11 = (byte *)((int)puRam2013d9b0 + iVar2);
                pbVar11[0] = 0;
                puVar37 = puRam2013d9b8;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                iVar2 = iVar2 + 4;
              } while ((int)puVar48 * 4 != iVar2);
              if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
              puVar29 = (uint *)((int)puVar48 + -1);
              puVar34 = (uint *)puRam2013d9b8[1];
              if (((uint)puVar29 & (uint)puVar48) != 0) {
                if (puVar48 <= puVar34) {
                  puVar34 = (uint *)((int)puVar34 - (int)puVar48 * ((uint)puVar34 / (uint)puVar48));
                }
                puRam2013d9b0[(int)puVar34] = 0x2013d9b8;
                puVar29 = (uint *)*puVar37;
                do {
                  while( true ) {
                    puVar36 = puVar29;
                    if (puVar36 == (uint *)0x0) goto LAB_0c94f48e;
                    puVar33 = (uint *)puVar36[1];
                    if (puVar48 <= puVar33) {
                      puVar33 = (uint *)((int)puVar33 -
                                        (int)puVar48 * ((uint)puVar33 / (uint)puVar48));
                    }
                    if (puVar33 != puVar34) break;
LAB_0c94f5fe:
                    puVar29 = (uint *)*puVar36;
                    puVar34 = puVar33;
                    puVar37 = puVar36;
                  }
                  if (puRam2013d9b0[(int)puVar33] == 0) {
                    puRam2013d9b0[(int)puVar33] = (uint)puVar37;
                    goto LAB_0c94f5fe;
                  }
                  *puVar37 = *puVar36;
                  *puVar36 = *(uint *)puRam2013d9b0[(int)puVar33];
                  *(uint **)puRam2013d9b0[(int)puVar33] = puVar36;
                  puVar29 = (uint *)*puVar37;
                } while( true );
              }
            }
            puVar48 = puRam2013d9b8;
            puVar34 = (uint *)((uint)puVar34 & (uint)puVar29);
            puRam2013d9b0[(int)puVar34] = 0x2013d9b8;
            puVar37 = (uint *)*puVar48;
            if (puVar37 == (uint *)0x0) goto LAB_0c94f48e;
            goto LAB_0c94fcdc;
          }
          bVar50 = (uint *)0x3fffffff < puVar37;
          bVar49 = puVar37 == (uint *)0x40000000;
          if (bVar50) goto LAB_0c94fd6c;
          puVar34 = (uint *)FUN_0c689664((int)puVar37 << 2);
          bVar49 = puRam2013d9b0 != (uint *)0x0;
          puVar29 = puRam2013d9b0;
          puRam2013d9b0 = puVar34;
          if (bVar49) {
LAB_0c94f3ec:
            FUN_0c688864(puVar29,(int)puRam2013d9b4 << 2);
          }
          pbVar11 = (byte *)0x0;
          puRam2013d9b4 = puVar37;
          *puRam2013d9b0 = 0;
          if (puVar37 == (uint *)0x1) {
            if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
            puVar34 = (uint *)puRam2013d9b8[1];
            goto LAB_0c94f68e;
          }
        }
        iVar2 = 4;
        do {
          pbVar11 = (byte *)((int)puRam2013d9b0 + iVar2);
          pbVar11[0] = 0;
          puVar29 = puRam2013d9b8;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar2 = iVar2 + 4;
        } while (iVar2 != (int)puVar37 * 4);
        if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f48e;
        pbVar11 = (byte *)((int)puVar37 + -1);
        puVar34 = (uint *)puRam2013d9b8[1];
        if (((uint)pbVar11 & (uint)puVar37) == 0) {
LAB_0c94f68e:
          puVar29 = puRam2013d9b8;
          puRam2013d9b0[(uint)puVar34 & (uint)pbVar11] = 0x2013d9b8;
          uVar39 = (uint)puVar34 & (uint)pbVar11;
          puVar34 = (uint *)*puVar29;
          do {
            puVar37 = puVar34;
            if (puVar37 == (uint *)0x0) goto LAB_0c94f48e;
            uVar43 = puVar37[1] & (uint)pbVar11;
            if (uVar43 != uVar39) {
              if (puRam2013d9b0[uVar43] == 0) {
                puRam2013d9b0[uVar43] = (uint)puVar29;
              }
              else {
                *puVar29 = *puVar37;
                *puVar37 = *(uint *)puRam2013d9b0[uVar43];
                *(uint **)puRam2013d9b0[uVar43] = puVar37;
                uVar43 = uVar39;
                puVar37 = puVar29;
              }
            }
            uVar39 = uVar43;
            puVar34 = (uint *)*puVar37;
            puVar29 = puVar37;
          } while( true );
        }
        if (puVar37 <= puVar34) {
          puVar34 = (uint *)((int)puVar34 - (int)puVar37 * ((uint)puVar34 / (uint)puVar37));
        }
        puRam2013d9b0[(int)puVar34] = 0x2013d9b8;
        puVar36 = (uint *)*puVar29;
        do {
          while( true ) {
            puVar48 = puVar36;
            if (puVar48 == (uint *)0x0) goto LAB_0c94f48e;
            puVar33 = (uint *)puVar48[1];
            if (puVar37 <= puVar33) {
              puVar33 = (uint *)((int)puVar33 - (int)puVar37 * ((uint)puVar33 / (uint)puVar37));
            }
            if (puVar33 != puVar34) break;
LAB_0c94f486:
            puVar36 = (uint *)*puVar48;
            puVar34 = puVar33;
            puVar29 = puVar48;
          }
          if (puRam2013d9b0[(int)puVar33] == 0) {
            puRam2013d9b0[(int)puVar33] = (uint)puVar29;
            goto LAB_0c94f486;
          }
          *puVar29 = *puVar48;
          *puVar48 = *(uint *)puRam2013d9b0[(int)puVar33];
          *(uint **)puRam2013d9b0[(int)puVar33] = puVar48;
          puVar36 = (uint *)*puVar29;
        } while( true );
      }
      puVar29 = (uint *)0x0;
      do {
        puRam2013d9b0[(int)puVar29] = 0;
        puVar9 = puRam2013d9b8;
        puVar29 = (uint *)((int)puVar29 + 1);
      } while (puVar34 != puVar29);
      puRam2013d9b8 = (uint *)0x0;
      uRam2013d9bc = 0;
      if (puVar9 == (uint *)0x0) goto LAB_0c94f118;
      puStack_bc = (uint *)auStack_a4;
      puVar34 = puVar9 + 2;
      FUN_0c15daf8(puVar34,puStack_bc);
      puVar9[5] = (uint)puStack_98;
      *(byte *)(puVar9 + 6) = (byte)uStack_94;
      if ((int)((uint)(byte)puVar9[2] << 0x1f) < 0) {
        puVar36 = (uint *)puVar9[3];
        puVar16 = (uint *)puVar9[4];
      }
      else {
        puVar36 = (uint *)(uint)(byte)((byte)puVar9[2] >> 1);
        puVar16 = (uint *)((int)puVar9 + 9);
      }
      puVar48 = (uint *)*puVar9;
      puVar29 = puVar16;
      puVar37 = puVar36;
      if ((uint *)0x3 < puVar36) {
        puVar8 = (uint *)(((uint)(puVar36 + -1) & 0xfffffffc) + 4 + (int)puVar16);
        puVar33 = puVar36;
        do {
          puVar29 = puVar16 + 1;
          puVar33 = (uint *)((int)puVar33 * 0x5bd1e995 ^
                            (*puVar16 * 0x5bd1e995 ^ *puVar16 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
          puVar16 = puVar29;
        } while (puVar29 != puVar8);
        puVar37 = (uint *)((uint)puVar36 & 3);
        puVar16 = puVar8;
        puVar36 = puVar33;
      }
      if (puVar37 == (uint *)0x2) {
LAB_0c94f8fe:
        puVar36 = (uint *)((uint)puVar36 ^ (uint)*(byte *)((int)puVar16 + 1) << 8);
LAB_0c94ef92:
        puVar29 = (uint *)0x5bd1e995;
        puVar36 = (uint *)(((uint)(byte)*puVar16 ^ (uint)puVar36) * 0x5bd1e995);
      }
      else {
        if (puVar37 == (uint *)0x3) {
          puVar36 = (uint *)((uint)puVar36 ^ (uint)*(byte *)((int)puVar16 + 2) << 0x10);
          goto LAB_0c94f8fe;
        }
        if (puVar37 == (uint *)0x1) goto LAB_0c94ef92;
      }
      uVar39 = ((uint)puVar36 ^ (uint)puVar36 >> 0xd) * 0x5bd1e995;
      puVar36 = (uint *)(uVar39 ^ uVar39 >> 0xf);
      puVar9[1] = (uint)puVar36;
      puVar33 = puRam2013d9b4;
      if (puRam2013d9b4 == (uint *)0x0) {
        fVar51 = (float)FPRoundInt((float)(uRam2013d9bc + 1) / fRam2013d9c0,0x20,1,0);
        puVar16 = (uint *)((uint)(0.0 < fVar51) * (int)fVar51);
        if (puVar16 < (uint *)0x2) {
          puVar34 = (uint *)FUN_0c689664(8);
          if (puRam2013d9b0 != (uint *)0x0) {
            puVar16 = (uint *)0x2;
            puVar29 = puRam2013d9b0;
            puRam2013d9b0 = puVar34;
            goto LAB_0c94f808;
          }
          puRam2013d9b0 = puVar34;
          *puVar34 = 0;
          puVar16 = (uint *)0x2;
          puRam2013d9b4 = (uint *)0x2;
LAB_0c94f81e:
          iVar2 = 4;
          do {
            pbVar11 = (byte *)((int)puRam2013d9b0 + iVar2);
            pbVar11[0] = 0;
            puVar34 = puRam2013d9b8;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            iVar2 = iVar2 + 4;
          } while (iVar2 != (int)puVar16 * 4);
          puVar33 = puRam2013d9b4;
          if (puRam2013d9b8 != (uint *)0x0) {
            pbVar11 = (byte *)((int)puVar16 + -1);
            puVar29 = (uint *)puRam2013d9b8[1];
            if (((uint)pbVar11 & (uint)puVar16) == 0) goto LAB_0c94faf2;
            if (puVar16 <= puVar29) {
              puVar29 = (uint *)((int)puVar29 - (int)puVar16 * ((uint)puVar29 / (uint)puVar16));
            }
            puRam2013d9b0[(int)puVar29] = 0x2013d9b8;
            puVar37 = (uint *)*puVar34;
            while (puVar36 = puVar37, puVar33 = puRam2013d9b4, puVar36 != (uint *)0x0) {
              while( true ) {
                puVar33 = (uint *)puVar36[1];
                if (puVar16 <= puVar33) {
                  puVar33 = (uint *)((int)puVar33 - (int)puVar16 * ((uint)puVar33 / (uint)puVar16));
                }
                if (puVar33 == puVar29) goto LAB_0c94f896;
                if (puRam2013d9b0[(int)puVar33] == 0) break;
                *puVar34 = *puVar36;
                *puVar36 = *(uint *)puRam2013d9b0[(int)puVar33];
                *(uint **)puRam2013d9b0[(int)puVar33] = puVar36;
                puVar36 = (uint *)*puVar34;
                puVar33 = puRam2013d9b4;
                if (puVar36 == (uint *)0x0) goto LAB_0c94f8a0;
              }
              puRam2013d9b0[(int)puVar33] = (uint)puVar34;
LAB_0c94f896:
              puVar29 = puVar33;
              puVar34 = puVar36;
              puVar37 = (uint *)*puVar36;
            }
          }
        }
        else {
          if (puVar16 == (uint *)0x0) {
            puVar16 = (uint *)0x1;
          }
          puVar36 = (uint *)((int)puVar16 + -1);
          if (((uint)puVar36 & (uint)puVar16) != 0) goto LAB_0c94fac6;
LAB_0c94f7f2:
          bVar50 = (uint *)0x3fffffff < puVar16;
          bVar49 = puVar16 == (uint *)0x40000000;
          if (bVar50) goto LAB_0c94fd6c;
          puVar34 = (uint *)FUN_0c689664((int)puVar16 << 2);
          bVar49 = puRam2013d9b0 != (uint *)0x0;
          puVar29 = puRam2013d9b0;
          puRam2013d9b0 = puVar34;
          if (bVar49) {
LAB_0c94f808:
            FUN_0c688864(puVar29,(int)puRam2013d9b4 << 2);
          }
          pbVar11 = (byte *)0x0;
          puRam2013d9b4 = puVar16;
          *puRam2013d9b0 = 0;
          if (puVar16 != (uint *)0x1) goto LAB_0c94f81e;
          puVar33 = puRam2013d9b4;
          if (puRam2013d9b8 == (uint *)0x0) goto LAB_0c94f8a0;
          puVar29 = (uint *)puRam2013d9b8[1];
LAB_0c94faf2:
          puVar34 = puRam2013d9b8;
          puRam2013d9b0[(uint)puVar29 & (uint)pbVar11] = 0x2013d9b8;
          uVar39 = (uint)puVar29 & (uint)pbVar11;
          puVar29 = (uint *)*puVar34;
          while (puVar37 = puVar29, puVar33 = puRam2013d9b4, puVar37 != (uint *)0x0) {
            uVar43 = puVar37[1] & (uint)pbVar11;
            if (uVar43 != uVar39) {
              if (puRam2013d9b0[uVar43] == 0) {
                puRam2013d9b0[uVar43] = (uint)puVar34;
              }
              else {
                *puVar34 = *puVar37;
                *puVar37 = *(uint *)puRam2013d9b0[uVar43];
                *(uint **)puRam2013d9b0[uVar43] = puVar37;
                uVar43 = uVar39;
                puVar37 = puVar34;
              }
            }
            uVar39 = uVar43;
            puVar34 = puVar37;
            puVar29 = (uint *)*puVar37;
          }
        }
LAB_0c94f8a0:
        uVar39 = (uint)puVar33 & (uint)((int)puVar33 + -1);
        puVar36 = (uint *)puVar9[1];
        puVar34 = puRam2013d9b0;
        puVar29 = (uint *)((int)puVar33 + -1);
joined_r0x0c94f08a:
        puRam2013d9b0 = puVar34;
        if (uVar39 == 0) {
          puVar36 = (uint *)((uint)puVar36 & (uint)puVar29);
LAB_0c94f8bc:
          uVar39 = 0;
          puVar12 = (undefined4 *)puVar34[(int)puVar36];
          if (puVar12 != (undefined4 *)0x0) goto LAB_0c94f0a4;
LAB_0c94f8c6:
          *puVar9 = (uint)puRam2013d9b8;
          puRam2013d9b8 = puVar9;
          puRam2013d9b0[(int)puVar36] = 0x2013d9b8;
          puVar34 = puRam2013d9b0;
          puVar16 = puVar9;
          if (*puVar9 != 0) {
            puVar37 = *(uint **)(*puVar9 + 4);
            if (uVar39 == 0) {
              puVar37 = (uint *)((uint)puVar37 & (uint)puVar29);
            }
            else if (puVar33 <= puVar37) {
              puVar37 = (uint *)((int)puVar37 - (int)puVar33 * ((uint)puVar37 / (uint)puVar33));
            }
            puRam2013d9b0[(int)puVar37] = (uint)puVar9;
            puVar29 = puVar34;
          }
        }
        else {
          if (puVar33 <= puVar36) {
            puVar36 = (uint *)((int)puVar36 - (int)puVar33 * ((uint)puVar36 / (uint)puVar33));
          }
          puVar12 = (undefined4 *)puVar34[(int)puVar36];
          if (puVar12 == (undefined4 *)0x0) goto LAB_0c94f8c6;
LAB_0c94f0a4:
          puVar29 = (uint *)*puVar12;
          *puVar9 = (uint)puVar29;
          *puVar12 = puVar9;
          puVar16 = puVar9;
        }
        uRam2013d9bc = uRam2013d9bc + 1;
LAB_0c94f0b4:
        puVar9 = puVar16;
        if (puVar48 == (uint *)0x0) goto LAB_0c94f2a0;
        puVar29 = (uint *)(uint)(byte)puVar48[2];
        puVar34 = (uint *)*puVar48;
        if ((int)puVar29 << 0x1f < 0) goto LAB_0c94f0e8;
        do {
          FUN_0c688864(puVar48,0x1c);
          puVar48 = puVar34;
          while( true ) {
            if (puVar48 == (uint *)0x0) goto LAB_0c94f2a0;
            puVar29 = (uint *)(uint)(byte)puVar48[2];
            puVar34 = (uint *)*puVar48;
            if (-1 < (int)puVar29 << 0x1f) break;
LAB_0c94f0e8:
            FUN_0c688864(puVar48[4],puVar48[2] & 0xfffffffe);
            FUN_0c688864(puVar48,0x1c);
            puVar48 = puVar34;
          }
        } while( true );
      }
      puVar29 = (uint *)((int)puRam2013d9b4 + -1);
      uVar39 = (uint)puRam2013d9b4 & (uint)puVar29;
      puStack_b4 = puVar29;
      if (uVar39 != 0) {
        puVar16 = puVar36;
        if (puRam2013d9b4 <= puVar36) {
          puVar16 = (uint *)((int)puVar36 -
                            (int)puRam2013d9b4 * ((uint)puVar36 / (uint)puRam2013d9b4));
        }
        puVar12 = (undefined4 *)puRam2013d9b0[(int)puVar16];
        if (puVar12 != (undefined4 *)0x0) goto LAB_0c94efda;
LAB_0c94f946:
        fVar53 = (float)(uRam2013d9bc + 1);
        fVar51 = (float)puRam2013d9b4 * fRam2013d9c0;
        puVar34 = puRam2013d9b0;
        if (fVar53 == fVar51 || fVar53 < fVar51 != (NAN(fVar53) || NAN(fVar51)))
        goto joined_r0x0c94f08a;
LAB_0c94f96e:
        puVar34 = (uint *)((int)puVar33 * 2);
        if (puVar33 < (uint *)0x3) {
          fVar51 = (float)FPRoundInt(fVar53 / fRam2013d9c0,0x20,1,0);
          puVar36 = (uint *)((uint)(0.0 < fVar51) * (int)fVar51);
          puVar16 = (uint *)((int)puVar34 + 1);
          if ((uint *)((int)puVar34 + 1) < puVar36) {
            puVar16 = puVar36;
          }
          puVar36 = (uint *)((int)puVar16 + -1);
          if (((uint)puVar36 & (uint)puVar16) == 0) goto LAB_0c94f7f2;
LAB_0c94fac6:
          puVar16 = (uint *)FUN_0c14b6ec(puVar16);
          puVar33 = puRam2013d9b4;
LAB_0c94f9a6:
          if (puVar33 < puVar16) goto LAB_0c94f7f2;
          if (puVar16 < puVar33) goto LAB_0c94f9b0;
          goto LAB_0c94f8a0;
        }
        fVar51 = (float)FPRoundInt(fVar53 / fRam2013d9c0,0x20,1,0);
        puVar36 = (uint *)((uint)(0.0 < fVar51) * (int)fVar51);
        if (uVar39 != 0) {
          puVar34 = (uint *)((int)puVar34 + 1);
        }
        puVar16 = puVar34;
        if (puVar34 < puVar36) {
          puVar16 = puVar36;
        }
        if (puVar16 != (uint *)0x1) {
          puVar36 = (uint *)((int)puVar16 + -1);
          if (((uint)puVar36 & (uint)puVar16) != 0) goto LAB_0c94fac6;
          goto LAB_0c94f9a6;
        }
        puVar16 = (uint *)0x2;
LAB_0c94f9b0:
        fVar51 = (float)FPRoundInt((float)uRam2013d9bc / fRam2013d9c0,0x20,1,0);
        puVar34 = (uint *)((uint)(0.0 < fVar51) * (int)fVar51);
        puVar37 = puVar16;
        if (((uint *)0x2 < puVar33) &&
           (puVar36 = (uint *)((int)puVar33 + -1), ((uint)puVar36 & (uint)puVar33) == 0)) {
          if ((uint *)0x1 < puVar34) {
            puVar36 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar34 + -1)));
            puVar34 = (uint *)(1 << ((uint)puVar36 & 0xff));
            if (puVar16 < puVar34) goto LAB_0c94fae2;
            goto LAB_0c94f9f8;
          }
          puVar36 = puVar34;
          if (puVar34 <= puVar16) goto LAB_0c94fb82;
          puVar37 = (uint *)0x1;
LAB_0c94fa00:
          puVar29 = (uint *)FUN_0c689664((int)puVar37 * 4);
          puVar34 = puRam2013d9b0;
          bVar49 = puRam2013d9b0 != (uint *)0x0;
          puRam2013d9b0 = puVar29;
          if (bVar49) {
            FUN_0c688864(puVar34,(int)puRam2013d9b4 << 2);
          }
          pbVar11 = (byte *)0x0;
          puRam2013d9b4 = puVar37;
          *puRam2013d9b0 = 0;
          if (puVar37 == (uint *)0x1) {
            puVar33 = puRam2013d9b4;
            if (puRam2013d9b8 != (uint *)0x0) {
              puVar34 = (uint *)puRam2013d9b8[1];
LAB_0c94fd0c:
              puVar29 = puRam2013d9b8;
              puRam2013d9b0[(uint)puVar34 & (uint)pbVar11] = 0x2013d9b8;
              uVar39 = (uint)puVar34 & (uint)pbVar11;
              puVar34 = (uint *)*puVar29;
              while (puVar37 = puVar34, puVar33 = puRam2013d9b4, puVar37 != (uint *)0x0) {
                uVar43 = puVar37[1] & (uint)pbVar11;
                if (uVar43 != uVar39) {
                  if (puRam2013d9b0[uVar43] == 0) {
                    puRam2013d9b0[uVar43] = (uint)puVar29;
                  }
                  else {
                    *puVar29 = *puVar37;
                    *puVar37 = *(uint *)puRam2013d9b0[uVar43];
                    *(uint **)puRam2013d9b0[uVar43] = puVar37;
                    uVar43 = uVar39;
                    puVar37 = puVar29;
                  }
                }
                uVar39 = uVar43;
                puVar29 = puVar37;
                puVar34 = (uint *)*puVar37;
              }
            }
          }
          else {
            iVar2 = 4;
            do {
              pbVar11 = (byte *)((int)puRam2013d9b0 + iVar2);
              pbVar11[0] = 0;
              puVar29 = puRam2013d9b8;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              iVar2 = iVar2 + 4;
            } while ((int)puVar37 * 4 - iVar2 != 0);
            puVar33 = puRam2013d9b4;
            if (puRam2013d9b8 != (uint *)0x0) {
              pbVar11 = (byte *)((int)puVar37 + -1);
              puVar34 = (uint *)puRam2013d9b8[1];
              if (((uint)pbVar11 & (uint)puVar37) == 0) goto LAB_0c94fd0c;
              if (puVar37 <= puVar34) {
                puVar34 = (uint *)((int)puVar34 - (int)puVar37 * ((uint)puVar34 / (uint)puVar37));
              }
              puRam2013d9b0[(int)puVar34] = 0x2013d9b8;
              puVar16 = (uint *)*puVar29;
              while (puVar36 = puVar16, puVar33 = puRam2013d9b4, puVar36 != (uint *)0x0) {
                puVar33 = (uint *)puVar36[1];
                if (puVar37 <= puVar33) {
                  puVar33 = (uint *)((int)puVar33 - (int)puVar37 * ((uint)puVar33 / (uint)puVar37));
                }
                if (puVar33 != puVar34) {
                  if (puRam2013d9b0[(int)puVar33] == 0) {
                    puRam2013d9b0[(int)puVar33] = (uint)puVar29;
                  }
                  else {
                    *puVar29 = *puVar36;
                    *puVar36 = *(uint *)puRam2013d9b0[(int)puVar33];
                    *(uint **)puRam2013d9b0[(int)puVar33] = puVar36;
                    puVar36 = puVar29;
                    puVar33 = puVar34;
                  }
                }
                puVar34 = puVar33;
                puVar29 = puVar36;
                puVar16 = (uint *)*puVar36;
              }
            }
          }
          goto LAB_0c94f8a0;
        }
        puVar34 = (uint *)FUN_0c14b6ec(puVar34);
        if (puVar16 < puVar34) {
LAB_0c94fae2:
          bVar49 = puVar33 <= puVar34;
          puVar37 = puVar34;
          puVar33 = puRam2013d9b4;
          if (bVar49) goto LAB_0c94f8a0;
LAB_0c94f9f8:
          bVar50 = (uint *)0x3fffffff < puVar37;
          bVar49 = puVar37 == (uint *)0x40000000;
          if (bVar50) goto LAB_0c94fd6c;
          goto LAB_0c94fa00;
        }
LAB_0c94fb82:
        puVar34 = puRam2013d9b0;
        if (puVar16 != (uint *)0x0) goto LAB_0c94f9f8;
        bVar49 = puRam2013d9b0 != (uint *)0x0;
        puRam2013d9b0 = puVar16;
        if (bVar49) {
          FUN_0c688864(puVar34,(int)puRam2013d9b4 << 2);
          puVar34 = puRam2013d9b0;
        }
        puVar29 = (uint *)0xffffffff;
        puVar36 = (uint *)puVar9[1];
        puVar33 = (uint *)0x0;
        puRam2013d9b4 = puVar16;
        goto LAB_0c94f8bc;
      }
      puVar16 = (uint *)((uint)puVar29 & (uint)puVar36);
      puVar12 = (undefined4 *)puRam2013d9b0[(int)puVar16];
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c94f946;
LAB_0c94efda:
      puVar37 = (uint *)*puVar12;
      if (puVar37 == (uint *)0x0) goto LAB_0c94f946;
      puStack_c0 = puVar9;
      puStack_b8 = puVar48;
      do {
        puVar48 = (uint *)puVar37[1];
        if (puVar36 != puVar48) {
          if (uVar39 == 0) {
            while ((puVar29 = puStack_b4, puVar16 == (uint *)((uint)puVar48 & (uint)puStack_b4) &&
                   (puVar37 = (uint *)*puVar37, puVar37 != (uint *)0x0))) {
              puVar48 = (uint *)puVar37[1];
              if (puVar36 == puVar48) goto LAB_0c94f016;
            }
          }
          else {
            while( true ) {
              if (puVar33 <= puVar48) {
                puVar29 = (uint *)((uint)puVar48 / (uint)puVar33);
                puVar48 = (uint *)((int)puVar48 - (int)puVar33 * (int)puVar29);
              }
              if ((puVar16 != puVar48) || (puVar37 = (uint *)*puVar37, puVar37 == (uint *)0x0))
              break;
              puVar48 = (uint *)puVar37[1];
              if (puVar36 == puVar48) goto LAB_0c94f016;
            }
          }
LAB_0c94f04c:
          fVar53 = (float)(uRam2013d9bc + 1);
          fVar51 = (float)puVar33 * fRam2013d9c0;
          puVar9 = puStack_c0;
          puVar48 = puStack_b8;
          if (fVar53 != fVar51 && fVar53 < fVar51 == (NAN(fVar53) || NAN(fVar51)))
          goto LAB_0c94f96e;
          uVar39 = (uint)puVar33 & (uint)puStack_b4;
          puVar34 = puRam2013d9b0;
          puVar29 = puStack_b4;
          goto joined_r0x0c94f08a;
        }
LAB_0c94f016:
        bVar18 = (byte)puVar37[2];
        if ((bVar18 & 1) == 0) {
          puVar29 = (uint *)(uint)(bVar18 >> 1);
          if ((int)((uint)(byte)*puVar34 << 0x1f) < 0) goto LAB_0c94f762;
          if (puVar29 != (uint *)(uint)(byte)((byte)*puVar34 >> 1)) goto LAB_0c94f046;
          pbVar11 = (byte *)((int)puVar9 + 9);
LAB_0c94f77a:
          puVar48 = puStack_b8;
          if (puVar29 != (uint *)0x0) {
            pbVar11 = pbVar11 + -1;
            puVar8 = puVar37 + 2;
            do {
              puVar8 = (uint *)((int)puVar8 + 1);
              pbVar11 = pbVar11 + 1;
              if (*(byte *)puVar8 != *pbVar11) goto LAB_0c94f046;
            } while ((byte *)((int)puVar37 + (int)((int)puVar29 + (8 - (int)puVar8))) != (byte *)0x0
                    );
          }
          goto LAB_0c94f0b4;
        }
        puVar29 = (uint *)puVar37[3];
        if ((int)((uint)(byte)*puVar34 << 0x1f) < 0) {
LAB_0c94f762:
          if ((uint *)puVar9[3] == puVar29) {
            pbVar11 = (byte *)puVar9[4];
            if ((bVar18 & 1) == 0) goto LAB_0c94f77a;
            uVar43 = puVar37[4];
            goto LAB_0c94f03c;
          }
        }
        else if (puVar29 == (uint *)(uint)(byte)((byte)*puVar34 >> 1)) {
          uVar43 = puVar37[4];
          pbVar11 = (byte *)((int)puVar9 + 9);
LAB_0c94f03c:
          iVar2 = FUN_0c130b48(uVar43,pbVar11);
          puVar48 = puStack_b8;
          if (iVar2 == 0) goto LAB_0c94f0b4;
        }
LAB_0c94f046:
        puVar37 = (uint *)*puVar37;
        if (puVar37 == (uint *)0x0) goto LAB_0c94f04c;
      } while( true );
    }
LAB_0c94de6c:
    if (unaff_r8 <= uVar43) goto LAB_0c94de36;
    fVar51 = (float)FPRoundInt((float)(uint)piVar35[3] / (float)piVar35[4],0x20,1,0);
    uVar39 = (uint)(0.0 < fVar51) * (int)fVar51;
    if ((unaff_r8 < 3) || ((unaff_r8 - 1 & unaff_r8) != 0)) {
      uVar39 = FUN_0c14b6ec();
      if (uVar43 < uVar39) {
LAB_0c94dea0:
        uVar43 = uVar39;
        if (unaff_r8 <= uVar39) goto LAB_0c94de32;
      }
      else {
LAB_0c94e0fe:
        if (uVar43 == 0) {
          iVar2 = *piVar35;
          *piVar35 = 0;
          if (iVar2 == 0) {
            piVar35[1] = 0;
            iVar2 = 0;
          }
          else {
            FUN_0c688864(iVar2,piVar35[1] << 2);
            iVar2 = *piVar35;
            piVar35[1] = 0;
          }
          unaff_r8 = 0;
          goto LAB_0c94de56;
        }
      }
LAB_0c94dea4:
      if (0x3fffffff < uVar43) goto LAB_0c94e1bc;
    }
    else {
      if (1 < uVar39) {
        uVar39 = 1 << (0x20U - LZCOUNT(uVar39 - 1) & 0xff);
        if (uVar43 < uVar39) goto LAB_0c94dea0;
        goto LAB_0c94dea4;
      }
      if (uVar39 <= uVar43) goto LAB_0c94e0fe;
      uVar43 = 1;
    }
    puVar12 = (undefined4 *)FUN_0c689664(uVar43 * 4);
    iVar2 = *piVar35;
    *piVar35 = (int)puVar12;
    if (iVar2 == 0) {
      piVar35[1] = uVar43;
    }
    else {
      FUN_0c688864(iVar2,piVar35[1] << 2);
      puVar12 = (undefined4 *)*piVar35;
      piVar35[1] = uVar43;
    }
    *puVar12 = 0;
    if (uVar43 == 1) {
      piVar19 = (int *)piVar35[2];
      if (piVar19 == (int *)0x0) goto LAB_0c94de32;
      uVar6 = 0;
      uVar39 = piVar19[1];
      goto LAB_0c94e14c;
    }
    iVar2 = 4;
    do {
      *(undefined4 *)(*piVar35 + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while (uVar43 * 4 != iVar2);
    piVar19 = (int *)piVar35[2];
    if (piVar19 != (int *)0x0) {
      uVar6 = uVar43 - 1;
      uVar39 = piVar19[1];
      if ((uVar6 & uVar43) == 0) {
LAB_0c94e14c:
        *(int **)(*piVar35 + (uVar39 & uVar6) * 4) = piVar35 + 2;
        uVar39 = uVar39 & uVar6;
        piVar31 = (int *)*piVar19;
        while (piVar13 = piVar31, piVar13 != (int *)0x0) {
          uVar43 = piVar13[1] & uVar6;
          if (uVar43 != uVar39) {
            if (*(int *)(*piVar35 + uVar43 * 4) == 0) {
              *(int **)(*piVar35 + uVar43 * 4) = piVar19;
            }
            else {
              *piVar19 = *piVar13;
              *piVar13 = **(int **)(*piVar35 + uVar43 * 4);
              **(undefined4 **)(*piVar35 + uVar43 * 4) = piVar13;
              uVar43 = uVar39;
              piVar13 = piVar19;
            }
          }
          uVar39 = uVar43;
          piVar19 = piVar13;
          piVar31 = (int *)*piVar13;
        }
      }
      else {
        if (uVar43 <= uVar39) {
          uVar39 = uVar39 - uVar43 * (uVar39 / uVar43);
        }
        *(int **)(*piVar35 + uVar39 * 4) = piVar35 + 2;
        for (piVar31 = (int *)*piVar19; piVar31 != (int *)0x0; piVar31 = (int *)*piVar31) {
          uVar6 = piVar31[1];
          if (uVar43 <= uVar6) {
            uVar6 = uVar6 - uVar43 * (uVar6 / uVar43);
          }
          if (uVar6 != uVar39) {
            if (*(int *)(*piVar35 + uVar6 * 4) == 0) {
              *(int **)(*piVar35 + uVar6 * 4) = piVar19;
            }
            else {
              *piVar19 = *piVar31;
              *piVar31 = **(undefined4 **)(*piVar35 + uVar6 * 4);
              **(int **)(*piVar35 + uVar6 * 4) = (int)piVar31;
              uVar6 = uVar39;
              piVar31 = piVar19;
            }
          }
          piVar19 = piVar31;
          uVar39 = uVar6;
        }
      }
    }
  }
LAB_0c94de32:
  unaff_r8 = piVar35[1];
LAB_0c94de36:
  iVar2 = *piVar35;
  if ((unaff_r8 - 1 & unaff_r8) == 0) {
    unaff_r4 = unaff_r4 & unaff_r8 - 1;
LAB_0c94de56:
    iVar10 = unaff_r4 << 2;
    unaff_r7[2] = iVar10;
  }
  else {
    if (unaff_r4 < unaff_r8) goto LAB_0c94de56;
    iVar10 = (unaff_r4 - unaff_r8 * (unaff_r4 / unaff_r8)) * 4;
    unaff_r7[2] = iVar10;
  }
LAB_0c94d83e:
  piVar19 = *(int **)(iVar2 + iVar10);
  if (piVar19 == (int *)0x0) {
    iVar10 = piVar35[2];
    piVar35[2] = (int)piVar3;
    *piVar3 = iVar10;
    *(int **)(iVar2 + unaff_r7[2]) = piVar35 + 2;
    if (*piVar3 != 0) {
      uVar39 = *(uint *)(*piVar3 + 4);
      if ((unaff_r8 & unaff_r8 - 1) == 0) {
        uVar39 = uVar39 & unaff_r8 - 1;
      }
      else if (unaff_r8 <= uVar39) {
        uVar39 = uVar39 - unaff_r8 * (uVar39 / unaff_r8);
      }
      *(int **)(*piVar35 + uVar39 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar19;
    *piVar19 = (int)piVar3;
  }
  piVar35[3] = piVar35[3] + 1;
  goto LAB_0c94d852;
code_r0x0c94e6e2:
  if (pppppppbVar41 <= pppppppbVar25) goto LAB_0c94e6e6;
LAB_0c94e750:
  if ((byte *******)pppppppbVar32[1] == (byte *******)0x0) goto LAB_0c94e7c0;
  pppppppbVar25 = (byte *******)pppppppbVar32[1];
  pppppppbVar38 = pppppppbVar32 + 1;
  goto LAB_0c94e718;
}


