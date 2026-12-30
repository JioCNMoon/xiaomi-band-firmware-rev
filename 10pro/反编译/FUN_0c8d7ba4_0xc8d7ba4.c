// FUN_0c8d7ba4 @ 0xc8d7ba4  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d7ba4(int param_1,char *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  int *piVar18;
  undefined1 uVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int *piVar27;
  undefined4 *puVar28;
  int *piVar29;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  ushort *puVar30;
  ushort *unaff_r9;
  int unaff_r11;
  char *pcVar31;
  int *in_lr;
  char in_CY;
  char cVar32;
  bool bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
  if (in_CY == '\0') goto LAB_0c8d7b78;
  piVar7 = (int *)0x13;
  unaff_r6 = in_lr;
LAB_0c8d7ba8:
  if (*(int *)(*unaff_r4 + (int)param_4 * 4) == 0) {
    *(int **)(*unaff_r4 + (int)param_4 * 4) = param_3;
    goto LAB_0c8d7bda;
  }
  *param_3 = *piVar7;
  *piVar7 = **(int **)(*unaff_r4 + (int)param_4 * 4);
  **(int **)(*unaff_r4 + (int)param_4 * 4) = (int)piVar7;
  piVar18 = (int *)*param_3;
joined_r0x0c8d7bcc:
  piVar7 = piVar18;
  if (piVar7 == (int *)0x0) {
LAB_0c8d6906:
    piVar7 = (int *)unaff_r4[1];
LAB_0c8d6908:
    pcVar31 = (char *)((int)piVar7 + -1);
    uVar26 = (uint)pcVar31 & (uint)piVar7;
    piVar18 = (int *)unaff_r8[1];
    iVar6 = *unaff_r4;
    unaff_r7[0xb] = uVar26;
LAB_0c8d6918:
    if (uVar26 == 0) goto LAB_0c8d722c;
    if (piVar7 <= piVar18) {
      piVar18 = (int *)((int)piVar18 - (int)piVar7 * ((uint)piVar18 / (uint)piVar7));
    }
    piVar27 = *(int **)(iVar6 + (int)piVar18 * 4);
joined_r0x0c8d6930:
    if (piVar27 == (int *)0x0) {
      *unaff_r8 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r4 + (int)piVar18 * 4) = 0x2013d3e8;
      if (*unaff_r8 != 0) {
        piVar18 = *(int **)(*unaff_r8 + 4);
        if (unaff_r7[0xb] == 0) {
          piVar18 = (int *)((uint)piVar18 & (uint)pcVar31);
        }
        else if (piVar7 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)piVar7 * ((uint)piVar18 / (uint)piVar7));
        }
        *(int **)(*unaff_r4 + (int)piVar18 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *piVar27;
      *piVar27 = (int)unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar30 = unaff_r9;
LAB_0c8d4098:
    unaff_r8 = unaff_r6;
    if (unaff_r8 != (int *)0x0) {
      unaff_r9 = puVar30 + 4;
      if (unaff_r9 == (ushort *)(unaff_r7 + 0x296)) goto LAB_0c8d40a6;
      uVar2 = *puVar30;
      iVar6 = *(int *)(puVar30 + 2);
      *(ushort *)(unaff_r8 + 2) = uVar2;
      unaff_r8[3] = iVar6;
      piVar18 = (int *)(uint)uVar2;
      unaff_r6 = (int *)*unaff_r8;
      unaff_r8[1] = (int)piVar18;
      piVar7 = (int *)unaff_r4[1];
      unaff_r7[10] = unaff_r9;
      if (piVar7 != (int *)0x0) {
        pcVar31 = (char *)((int)piVar7 + -1);
        unaff_r7[0xb] = (uint)piVar7 & (uint)pcVar31;
        if (((uint)piVar7 & (uint)pcVar31) == 0) {
          iVar6 = *unaff_r4;
          piVar27 = (int *)((uint)piVar18 & (uint)pcVar31);
          puVar28 = *(undefined4 **)(iVar6 + (int)piVar27 * 4);
        }
        else {
          piVar27 = piVar18;
          if (piVar7 <= piVar18) {
            piVar27 = (int *)((int)piVar18 - (int)piVar7 * ((uint)piVar18 / (uint)piVar7));
          }
          iVar6 = *unaff_r4;
          puVar28 = *(undefined4 **)(iVar6 + (int)piVar27 * 4);
        }
        if ((puVar28 != (undefined4 *)0x0) && (piVar29 = (int *)*puVar28, piVar29 != (int *)0x0)) {
          puVar30 = unaff_r9;
          if (unaff_r7[0xb] != 0) {
            do {
              piVar20 = (int *)piVar29[1];
              if (piVar18 == piVar20) {
                if ((short)unaff_r8[2] == (short)piVar29[2]) goto LAB_0c8d4098;
              }
              else {
                if (piVar7 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar7 * ((uint)piVar20 / (uint)piVar7));
                }
                if (piVar27 != piVar20) goto LAB_0c8d67a2;
              }
              piVar29 = (int *)*piVar29;
              if (piVar29 == (int *)0x0) goto LAB_0c8d67a2;
            } while( true );
          }
          do {
            if (piVar18 == (int *)piVar29[1]) {
              if ((short)piVar29[2] == (short)unaff_r8[2]) goto LAB_0c8d4098;
              piVar29 = (int *)*piVar29;
            }
            else {
              if (piVar27 != (int *)((uint)pcVar31 & (uint)piVar29[1])) goto LAB_0c8d67a2;
              piVar29 = (int *)*piVar29;
            }
            if (piVar29 == (int *)0x0) goto LAB_0c8d67a2;
          } while( true );
        }
        fVar35 = (float)unaff_r4[4];
        fVar36 = (float)(unaff_r4[3] + 1);
        if ((int)((uint)((float)piVar7 * fVar35 < fVar36) << 0x1f) < 0) goto LAB_0c8d67ca;
        uVar26 = unaff_r7[0xb];
        goto LAB_0c8d6918;
      }
      fVar35 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
      piVar29 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (piVar29 < (int *)0x2) {
        puVar28 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r4;
        *unaff_r4 = (int)puVar28;
        if (iVar6 != 0) {
          piVar29 = (int *)0x2;
          goto LAB_0c8d6db2;
        }
        *puVar28 = 0;
        piVar29 = (int *)0x2;
        unaff_r4[1] = 2;
        goto LAB_0c8d6dcc;
      }
      if (piVar29 == (int *)0x0) {
        piVar29 = (int *)0x1;
      }
      piVar20 = (int *)((int)piVar29 + -1);
      uVar26 = (uint)piVar20 & (uint)piVar29;
      goto joined_r0x0c8d779a;
    }
    goto LAB_0c8d40b4;
  }
  param_4 = (int *)(piVar7[1] & (uint)param_2);
  if (unaff_r5 == param_4) {
LAB_0c8d7bda:
    piVar18 = (int *)*piVar7;
    param_3 = piVar7;
    unaff_r5 = param_4;
    goto joined_r0x0c8d7bcc;
  }
  goto LAB_0c8d7ba8;
LAB_0c8d40a6:
  do {
    piVar7 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar7;
  } while (piVar7 != (int *)0x0);
LAB_0c8d40b4:
  unaff_r7[6] = unaff_r7 + 0x294;
  if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) {
    iVar6 = unaff_r7[10] + 8;
LAB_0c8d42d4:
    do {
      piVar18 = (int *)unaff_r4[1];
      piVar7 = (int *)(uint)*(ushort *)(iVar6 + -8);
      unaff_r7[0xb] = iVar6;
      if (piVar18 == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        pcVar31 = (char *)((int)piVar18 + -1);
        if (((uint)piVar18 & (uint)pcVar31) == 0) {
          piVar27 = (int *)((uint)piVar7 & (uint)pcVar31);
        }
        else {
          piVar27 = piVar7;
          if (piVar18 <= piVar7) {
            piVar27 = (int *)((int)piVar7 - (int)piVar18 * ((uint)piVar7 / (uint)piVar18));
          }
        }
        iVar5 = (int)piVar27 << 2;
        piVar29 = *(int **)(*unaff_r4 + (int)piVar27 * 4);
        if ((piVar29 != (int *)0x0) && (piVar29 = (int *)*piVar29, piVar29 != (int *)0x0)) {
          if (((uint)piVar18 & (uint)pcVar31) == 0) {
            do {
              while (piVar7 != (int *)piVar29[1]) {
                if ((piVar27 != (int *)((uint)pcVar31 & (uint)piVar29[1])) ||
                   (piVar29 = (int *)*piVar29, piVar29 == (int *)0x0)) goto LAB_0c8d4b9c;
              }
              if ((int *)(uint)*(ushort *)(piVar29 + 2) == piVar7) goto LAB_0c8d433a;
              piVar29 = (int *)*piVar29;
            } while (piVar29 != (int *)0x0);
          }
          else {
            do {
              piVar20 = (int *)piVar29[1];
              if (piVar7 == piVar20) {
                if ((int *)(uint)*(ushort *)(piVar29 + 2) == piVar7) goto LAB_0c8d433a;
              }
              else {
                if (piVar18 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar18 * ((uint)piVar20 / (uint)piVar18));
                }
                if (piVar27 != piVar20) break;
              }
              piVar29 = (int *)*piVar29;
            } while (piVar29 != (int *)0x0);
          }
        }
      }
LAB_0c8d4b9c:
      unaff_r7[10] = piVar18;
      piVar27 = (int *)FUN_0c689664(0x10);
      piVar20 = (int *)unaff_r7[10];
      if (piVar27 + 2 != (int *)0x0) {
        iVar12 = *(int *)(iVar6 + -4);
        piVar27[2] = *(int *)(iVar6 + -8);
        piVar27[3] = iVar12;
      }
      fVar35 = (float)unaff_r4[4];
      piVar18 = (int *)(unaff_r4[3] + 1);
      fVar36 = (float)piVar18;
      fVar34 = (float)piVar20 * fVar35;
      *piVar27 = 0;
      piVar27[1] = (int)piVar7;
      if (fVar36 == fVar34 || fVar36 < fVar34 != (NAN(fVar36) || NAN(fVar34))) {
        if (piVar20 == (int *)0x0) {
          piVar29 = (int *)0x1;
          goto LAB_0c8d5746;
        }
        iVar12 = *unaff_r4;
LAB_0c8d4bea:
        piVar7 = *(int **)(iVar12 + iVar5);
        if (piVar7 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
        iVar17 = unaff_r4[2];
        unaff_r4[2] = (int)piVar27;
        *piVar27 = iVar17;
        *(undefined4 *)(iVar12 + iVar5) = 0x2013d3e8;
        if (*piVar27 != 0) {
          piVar7 = *(int **)(*piVar27 + 4);
          if (((uint)piVar20 & (uint)((int)piVar20 + -1)) == 0) {
            piVar7 = (int *)((uint)piVar7 & (uint)((int)piVar20 + -1));
          }
          else if (piVar20 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar20 * ((uint)piVar7 / (uint)piVar20));
          }
          *(int **)(*unaff_r4 + (int)piVar7 * 4) = piVar27;
        }
      }
      else {
        piVar29 = (int *)((int)piVar20 * 2);
        if (piVar20 < (int *)0x3) {
          piVar29 = (int *)((int)piVar29 + 1);
        }
        else {
          piVar18 = (int *)((int)piVar20 + -1);
          if (((uint)piVar20 & (uint)piVar18) != 0) {
            piVar29 = (int *)((int)piVar29 + 1);
          }
        }
LAB_0c8d5746:
        fVar35 = (float)FPRoundInt(fVar36 / fVar35,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
        if (piVar22 < piVar29) {
          piVar22 = piVar29;
        }
        if (piVar22 == (int *)0x1) {
          piVar20 = (int *)unaff_r4[1];
          if ((int *)0x1 < piVar20) {
            piVar22 = (int *)0x2;
            goto LAB_0c8d5cd0;
          }
          puVar28 = (undefined4 *)FUN_0c689664(8);
          iVar5 = *unaff_r4;
          *unaff_r4 = (int)puVar28;
          if (iVar5 != 0) {
            piVar22 = (int *)0x2;
            goto LAB_0c8d578a;
          }
          piVar22 = (int *)0x2;
          *puVar28 = 0;
          unaff_r4[1] = 2;
LAB_0c8d57a0:
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (int)piVar22 * 4);
          piVar18 = (int *)unaff_r4[2];
          if (piVar18 != (int *)0x0) {
            pcVar31 = (char *)((int)piVar22 + -1);
            piVar29 = (int *)piVar18[1];
            if (((uint)pcVar31 & (uint)piVar22) != 0) {
              if (piVar22 <= piVar29) {
                piVar29 = (int *)((int)piVar29 - (int)piVar22 * ((uint)piVar29 / (uint)piVar22));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar29 * 4) = 0x2013d3e8;
              piVar20 = (int *)*piVar18;
joined_r0x0c8d57d4:
              if (piVar20 != (int *)0x0) {
                do {
                  piVar21 = piVar20;
                  piVar23 = (int *)piVar21[1];
                  if (piVar22 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar22 * ((uint)piVar23 / (uint)piVar22))
                    ;
                  }
                  if (piVar23 != piVar29) {
                    if (*(int *)(*unaff_r4 + (int)piVar23 * 4) != 0) goto code_r0x0c8d57e4;
                    *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar18;
                  }
                  piVar20 = (int *)*piVar21;
                  piVar18 = piVar21;
                  piVar29 = piVar23;
                  if ((int *)*piVar21 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d581c;
            }
LAB_0c8d63be:
            *(undefined4 *)(*unaff_r4 + ((uint)pcVar31 & (uint)piVar29) * 4) = 0x2013d3e8;
            uVar26 = (uint)pcVar31 & (uint)piVar29;
            piVar29 = (int *)*piVar18;
            while (piVar20 = piVar29, piVar20 != (int *)0x0) {
              uVar25 = piVar20[1] & (uint)pcVar31;
              if (uVar26 != uVar25) {
                if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar25 * 4) = piVar18;
                }
                else {
                  *piVar18 = *piVar20;
                  *piVar20 = **(int **)(*unaff_r4 + uVar25 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar20;
                  piVar20 = piVar18;
                  uVar25 = uVar26;
                }
              }
              uVar26 = uVar25;
              piVar18 = piVar20;
              piVar29 = (int *)*piVar20;
            }
          }
LAB_0c8d581c:
          piVar20 = (int *)unaff_r4[1];
        }
        else {
          if (((uint)((int)piVar22 + -1) & (uint)piVar22) != 0) {
            piVar22 = (int *)FUN_0c14b6ec(piVar22);
          }
          piVar20 = (int *)unaff_r4[1];
          if (piVar20 < piVar22) {
            cVar32 = (int)(piVar22 + -0x10000000) < 0;
            if (piVar22 < (int *)0x40000000) {
              puVar28 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
              iVar5 = *unaff_r4;
              *unaff_r4 = (int)puVar28;
              if (iVar5 != 0) {
LAB_0c8d578a:
                FUN_0c688864(iVar5,unaff_r4[1] << 2);
                puVar28 = (undefined4 *)*unaff_r4;
              }
              unaff_r4[1] = (int)piVar22;
              *puVar28 = 0;
              if (piVar22 != (int *)0x1) goto LAB_0c8d57a0;
              piVar18 = (int *)unaff_r4[2];
              if (piVar18 != (int *)0x0) {
                pcVar31 = (char *)0x0;
                piVar29 = (int *)piVar18[1];
                goto LAB_0c8d63be;
              }
              goto LAB_0c8d581c;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d5cd0:
          piVar18 = piVar22;
          if (piVar18 < piVar20) {
            fVar35 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            piVar29 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
            if ((piVar20 < (int *)0x3) || (((uint)((int)piVar20 + -1) & (uint)piVar20) != 0)) {
              unaff_r7[10] = piVar20;
              piVar29 = (int *)FUN_0c14b6ec();
              piVar20 = (int *)unaff_r7[10];
              if (piVar18 < piVar29) {
LAB_0c8d5de6:
                piVar18 = piVar29;
                if (piVar20 <= piVar29) goto LAB_0c8d581c;
              }
              else {
LAB_0c8d6704:
                if (piVar18 == (int *)0x0) {
                  iVar5 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar5 == 0) {
                    unaff_r4[1] = 0;
                    iVar12 = 0;
                  }
                  else {
                    FUN_0c688864(iVar5,unaff_r4[1] << 2);
                    iVar12 = *unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  piVar20 = (int *)0x0;
                  iVar5 = (int)piVar7 << 2;
                  goto LAB_0c8d4bea;
                }
              }
LAB_0c8d5d16:
              cVar32 = (int)(piVar18 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar18) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar29) {
                piVar29 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar29 + -1)) & 0xff));
                if (piVar18 < piVar29) goto LAB_0c8d5de6;
                goto LAB_0c8d5d16;
              }
              if (piVar29 < piVar18 || (int)piVar29 - (int)piVar18 == 0) goto LAB_0c8d6704;
              piVar18 = (int *)0x1;
            }
            unaff_r7[10] = piVar18;
            puVar28 = (undefined4 *)FUN_0c689664((int)piVar18 * 4);
            iVar5 = *unaff_r4;
            uVar26 = unaff_r7[10];
            *unaff_r4 = (int)puVar28;
            if (iVar5 == 0) {
              unaff_r4[1] = uVar26;
            }
            else {
              iVar12 = unaff_r4[1];
              unaff_r7[10] = uVar26;
              FUN_0c688864(iVar5,iVar12 << 2);
              uVar26 = unaff_r7[10];
              puVar28 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = uVar26;
            }
            *puVar28 = 0;
            if (uVar26 == 1) {
              iVar5 = unaff_r4[2];
              unaff_r7[10] = iVar5;
              if (iVar5 != 0) {
                uVar24 = 0;
                uVar25 = *(uint *)(iVar5 + 4);
LAB_0c8d87c0:
                *(undefined4 *)(*unaff_r4 + (uVar24 & uVar25) * 4) = 0x2013d3e8;
                piVar18 = *(int **)unaff_r7[10];
                if (piVar18 != (int *)0x0) {
                  uVar26 = uVar24 & uVar25;
                  piVar29 = (int *)unaff_r7[10];
                  do {
                    uVar25 = uVar24 & piVar18[1];
                    piVar20 = piVar18;
                    if (uVar25 != uVar26) {
                      if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar25 * 4) = piVar29;
                      }
                      else {
                        *piVar29 = *piVar18;
                        *piVar18 = **(int **)(*unaff_r4 + uVar25 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar18;
                        uVar25 = uVar26;
                        piVar20 = piVar29;
                      }
                    }
                    piVar18 = (int *)*piVar20;
                    uVar26 = uVar25;
                    piVar29 = piVar20;
                  } while (piVar18 != (int *)0x0);
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)piVar18 * 4 - iVar5 != 0);
              iVar5 = unaff_r4[2];
              unaff_r7[10] = iVar5;
              if (iVar5 != 0) {
                uVar24 = uVar26 - 1;
                uVar25 = *(uint *)(iVar5 + 4);
                if ((uVar24 & uVar26) == 0) goto LAB_0c8d87c0;
                if (uVar26 <= uVar25) {
                  uVar25 = uVar25 - uVar26 * (uVar25 / uVar26);
                }
                *(undefined4 *)(*unaff_r4 + uVar25 * 4) = 0x2013d3e8;
                piVar18 = (int *)unaff_r7[10];
                while (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0) {
                  while( true ) {
                    uVar24 = piVar18[1];
                    if (uVar26 <= uVar24) {
                      uVar24 = uVar24 - uVar26 * (uVar24 / uVar26);
                    }
                    if (uVar24 == uVar25) goto LAB_0c8d8648;
                    if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) break;
                    piVar29 = (int *)unaff_r7[10];
                    *piVar29 = *piVar18;
                    *piVar18 = **(int **)(*unaff_r4 + uVar24 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar24 * 4) = piVar18;
                    piVar18 = (int *)*piVar29;
                    if (piVar18 == (int *)0x0) goto LAB_0c8d581c;
                  }
                  *(undefined4 *)(*unaff_r4 + uVar24 * 4) = unaff_r7[10];
LAB_0c8d8648:
                  unaff_r7[10] = piVar18;
                  uVar25 = uVar24;
                }
              }
            }
            goto LAB_0c8d581c;
          }
        }
        iVar12 = *unaff_r4;
        if (((uint)((int)piVar20 + -1) & (uint)piVar20) == 0) {
          piVar7 = (int *)((uint)piVar7 & (uint)((int)piVar20 + -1));
LAB_0c8d5a48:
          iVar5 = (int)piVar7 << 2;
          goto LAB_0c8d4bea;
        }
        if (piVar7 < piVar20) goto LAB_0c8d5a48;
        iVar5 = ((int)piVar7 - (int)piVar20 * ((uint)piVar7 / (uint)piVar20)) * 4;
        piVar7 = *(int **)(iVar12 + iVar5);
        if (piVar7 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
        *piVar27 = *piVar7;
        *piVar7 = (int)piVar27;
      }
      puVar28 = (undefined4 *)unaff_r7[0xb];
      unaff_r4[3] = unaff_r4[3] + 1;
      iVar6 = iVar6 + 8;
    } while (puVar28 != unaff_r7 + 0x294);
    goto LAB_0c8d4348;
  }
LAB_0c8d434a:
  uVar8 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar18 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar19 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar19;
  *(undefined1 *)((int)unaff_r7 + 0x2b5) = 0;
  unaff_r7[0x2ab] = &UNK_0c98455d;
  *(undefined4 *)((int)unaff_r7 + 0x2b1) = uVar8;
  unaff_r7[0x2b0] = &UNK_0c988289;
  unaff_r7[0xb] = unaff_r7 + 0xb5;
  *(undefined1 *)(unaff_r7 + 0x2ac) = 2;
  unaff_r7[0x2a8] = unaff_r7[0xac];
  unaff_r7[0x2a9] = unaff_r7[0xad];
  unaff_r7[0x2aa] = unaff_r7[0xae];
  uVar8 = uRam2cbdf0f0;
  *(undefined1 *)((int)unaff_r7 + 0x2c3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2bd) = uVar8;
  *(undefined1 *)(unaff_r7 + 0x2b1) = 2;
  unaff_r7[0x2ad] = unaff_r7[0xaf];
  unaff_r7[0x2ae] = unaff_r7[0xb0];
  unaff_r7[0x2af] = unaff_r7[0xb1];
  uVar8 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2ce) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2c9) = uVar8;
  unaff_r7[0x2b2] = unaff_r7[0xb2];
  unaff_r7[0x2b3] = unaff_r7[0xb3];
  unaff_r7[0x2b4] = unaff_r7[0xb4];
  puVar28 = (undefined4 *)unaff_r7[0xb];
  *puVar28 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar28 + 7) = 0;
  unaff_r7[0x2b5] = &UNK_0c988295;
  *(undefined1 *)(unaff_r7 + 699) = 2;
  unaff_r7[0x2ba] = &UNK_0c9882a1;
  uVar3 = uRam2cbb9ca8;
  *(undefined4 *)((int)unaff_r7 + 0x2d5) = uRam2cbb9ca4;
  *(undefined2 *)((int)unaff_r7 + 0x2d9) = uVar3;
  *(undefined2 *)((int)unaff_r7 + 0x2e5) = uRam2cca6214;
  uVar19 = uRam2cca6216;
  *(undefined1 *)(unaff_r7 + 0xba) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x2e7) = uVar19;
  uVar8 = puVar28[1];
  uVar13 = puVar28[2];
  unaff_r7[0x2b7] = *puVar28;
  unaff_r7[0x2b8] = uVar8;
  unaff_r7[0x2b9] = uVar13;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar7 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar7 != (int *)0x0) {
    do {
      piRam2013d3cc[(int)piVar18] = 0;
      piVar27 = piRam2013d3d4;
      piVar18 = (int *)((int)piVar18 + 1);
    } while (piVar7 != piVar18);
    uRam2013d3d8 = 0;
    piRam2013d3d4 = (int *)0x0;
    if (piVar27 != (int *)0x0) {
      unaff_r7[10] = unaff_r7 + 0x2a8;
      unaff_r7[9] = piVar27;
      do {
        puVar28 = (undefined4 *)unaff_r7[9];
        iVar6 = unaff_r7[10];
        pbVar15 = (byte *)(puVar28 + 2);
        FUN_0c15daf8(pbVar15,iVar6);
        uVar8 = *puVar28;
        puVar28[5] = *(undefined4 *)(iVar6 + 0xc);
        uVar19 = *(undefined1 *)(iVar6 + 0x10);
        unaff_r7[0xb] = puVar28;
        *(undefined1 *)(puVar28 + 6) = uVar19;
        bVar1 = *pbVar15;
        unaff_r7[9] = uVar8;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          piVar18 = (int *)puVar28[3];
          pbVar9 = (byte *)puVar28[4];
        }
        else {
          piVar18 = (int *)(uint)(bVar1 >> 1);
          pbVar9 = (byte *)((int)puVar28 + 9);
        }
        piVar7 = piVar18;
        if ((int *)0x3 < piVar18) {
          pbVar16 = pbVar9;
          piVar27 = piVar18;
          do {
            pbVar10 = pbVar16 + 4;
            piVar27 = (int *)((int)piVar27 * 0x5bd1e995 ^
                             (*(int *)pbVar16 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar16 = pbVar10;
          } while (pbVar10 != pbVar9 + ((uint)(piVar18 + -1) & 0xfffffffc) + 4);
          piVar7 = (int *)((uint)piVar18 & 3);
          pbVar9 = pbVar9 + ((uint)(piVar18 + -1) & 0xfffffffc) + 4;
          piVar18 = piVar27;
        }
        if (piVar7 == (int *)0x2) {
LAB_0c8d7134:
          piVar18 = (int *)((uint)piVar18 ^ (uint)pbVar9[1] << 8);
LAB_0c8d4510:
          piVar18 = (int *)(((uint)piVar18 ^ (uint)*pbVar9) * 0x5bd1e995);
        }
        else {
          if (piVar7 == (int *)0x3) {
            piVar18 = (int *)((uint)piVar18 ^ (uint)pbVar9[2] << 0x10);
            goto LAB_0c8d7134;
          }
          if (piVar7 == (int *)0x1) goto LAB_0c8d4510;
        }
        uVar26 = ((uint)piVar18 ^ (uint)piVar18 >> 0xd) * 0x5bd1e995;
        piVar20 = (int *)unaff_r7[0xb];
        piVar29 = (int *)(uVar26 ^ uVar26 >> 0xf);
        piVar20[1] = (int)piVar29;
        piVar27 = piRam2013d3d0;
        if (piRam2013d3d0 == (int *)0x0) {
          fVar35 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (unaff_r4 < (int *)0x2) {
            piVar7 = (int *)FUN_0c689664(8);
            if (piRam2013d3cc != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar18 = piRam2013d3cc;
              piRam2013d3cc = piVar7;
              goto LAB_0c8d6c56;
            }
            unaff_r4 = (int *)0x2;
            piRam2013d3cc = piVar7;
            *piVar7 = 0;
            piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
            iVar6 = 4;
            do {
              pcVar31 = (char *)((int)piRam2013d3cc + iVar6);
              pcVar31[0] = '\0';
              piVar7 = piRam2013d3d4;
              pcVar31[1] = '\0';
              pcVar31[2] = '\0';
              pcVar31[3] = '\0';
              iVar6 = iVar6 + 4;
            } while ((int)unaff_r4 * 4 - iVar6 != 0);
            piVar27 = piRam2013d3d0;
            if (piRam2013d3d4 != (int *)0x0) {
              pcVar31 = (char *)((int)unaff_r4 + -1);
              piVar18 = (int *)piRam2013d3d4[1];
              if (((uint)pcVar31 & (uint)unaff_r4) == 0) goto LAB_0c8d7aa6;
              if (unaff_r4 <= piVar18) {
                piVar18 = (int *)((int)piVar18 - (int)unaff_r4 * ((uint)piVar18 / (uint)unaff_r4));
              }
              piRam2013d3cc[(int)piVar18] = 0x2013d3d4;
LAB_0c8d6cac:
              piVar20 = piVar18;
              piVar29 = piVar7;
              piVar7 = (int *)*piVar29;
              piVar27 = piRam2013d3d0;
              if (piVar7 != (int *)0x0) {
                while( true ) {
                  piVar18 = (int *)piVar7[1];
                  if (unaff_r4 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 -
                                     (int)unaff_r4 * ((uint)piVar18 / (uint)unaff_r4));
                  }
                  if (piVar18 == piVar20) goto LAB_0c8d6cac;
                  if (piRam2013d3cc[(int)piVar18] == 0) break;
                  *piVar29 = *piVar7;
                  *piVar7 = *(int *)piRam2013d3cc[(int)piVar18];
                  *(int **)piRam2013d3cc[(int)piVar18] = piVar7;
                  piVar7 = (int *)*piVar29;
                  piVar27 = piRam2013d3d0;
                  if (piVar7 == (int *)0x0) goto LAB_0c8d6cf6;
                }
                piRam2013d3cc[(int)piVar18] = (int)piVar29;
                goto LAB_0c8d6cac;
              }
            }
          }
          else {
            if (unaff_r4 == (int *)0x0) {
              unaff_r4 = (int *)0x1;
            }
            piVar18 = (int *)((int)unaff_r4 + -1);
            if (((uint)piVar18 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
LAB_0c8d6c3c:
            cVar32 = (int)(unaff_r4 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
            piVar7 = (int *)FUN_0c689664((int)unaff_r4 << 2);
            bVar33 = piRam2013d3cc != (int *)0x0;
            piVar18 = piRam2013d3cc;
            piRam2013d3cc = piVar7;
            if (bVar33) {
LAB_0c8d6c56:
              FUN_0c688864(piVar18,(int)piRam2013d3d0 << 2);
            }
            pcVar31 = (char *)0x0;
            piRam2013d3d0 = unaff_r4;
            *piRam2013d3cc = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d6c72;
            piVar27 = piRam2013d3d0;
            if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar18 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
            piVar7 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar18 & (uint)pcVar31] = 0x2013d3d4;
            uVar26 = (uint)piVar18 & (uint)pcVar31;
            piVar18 = (int *)*piVar7;
            while (piVar29 = piVar18, piVar27 = piRam2013d3d0, piVar29 != (int *)0x0) {
              uVar25 = piVar29[1] & (uint)pcVar31;
              if (uVar25 != uVar26) {
                if (piRam2013d3cc[uVar25] == 0) {
                  piRam2013d3cc[uVar25] = (int)piVar7;
                }
                else {
                  *piVar7 = *piVar29;
                  *piVar29 = *(int *)piRam2013d3cc[uVar25];
                  *(int **)piRam2013d3cc[uVar25] = piVar29;
                  piVar29 = piVar7;
                  uVar25 = uVar26;
                }
              }
              uVar26 = uVar25;
              piVar7 = piVar29;
              piVar18 = (int *)*piVar29;
            }
          }
LAB_0c8d6cf6:
          piVar18 = (int *)((int)piVar27 + -1);
          uVar26 = (uint)piVar27 & (uint)piVar18;
          piVar29 = *(int **)(unaff_r7[0xb] + 4);
          piVar20 = piRam2013d3cc;
          if (uVar26 != 0) goto LAB_0c8d45fc;
LAB_0c8d6d0c:
          piVar29 = (int *)((uint)piVar29 & (uint)piVar18);
LAB_0c8d6d12:
          uVar26 = 0;
          puVar28 = (undefined4 *)piVar20[(int)piVar29];
          if (puVar28 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
          puVar11 = (undefined4 *)unaff_r7[0xb];
          *puVar11 = *puVar28;
          *puVar28 = puVar11;
        }
        else {
          piVar18 = (int *)((int)piRam2013d3d0 + -1);
          uVar26 = (uint)piRam2013d3d0 & (uint)piVar18;
          unaff_r7[5] = piVar18;
          piVar20 = piRam2013d3cc;
          if (uVar26 != 0) {
            if (piVar29 < piVar27) {
              unaff_r7[8] = piVar29;
              piVar20 = piVar29;
              goto LAB_0c8d4544;
            }
            iVar6 = (int)piVar29 - (int)piVar27 * ((uint)piVar29 / (uint)piVar27);
            unaff_r7[8] = iVar6;
            puVar11 = (undefined4 *)piVar20[iVar6];
            if (puVar11 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
            fVar35 = (float)(uRam2013d3d8 + 1);
            if (-1 < (int)((uint)((float)piVar27 * fRam2013d3dc < fVar35) << 0x1f))
            goto LAB_0c8d45f4;
LAB_0c8d7556:
            unaff_r4 = (int *)((int)piVar27 * 2);
            if (piVar27 < (int *)0x3) {
              fVar35 = (float)FPRoundInt(fVar35 / fRam2013d3dc,0x20,1,0);
              piVar20 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
              if (piVar20 < (int *)((int)unaff_r4 + 1)) {
                piVar20 = (int *)((int)unaff_r4 + 1);
              }
              piVar18 = (int *)((int)piVar20 + -1);
              unaff_r4 = piVar20;
              if (((uint)piVar18 & (uint)piVar20) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              piVar27 = piRam2013d3d0;
LAB_0c8d758c:
              if (piVar27 < unaff_r4) goto LAB_0c8d6c3c;
              if (unaff_r4 < piVar27) goto LAB_0c8d7596;
              goto LAB_0c8d6cf6;
            }
            fVar35 = (float)FPRoundInt(fVar35 / fRam2013d3dc,0x20,1,0);
            piVar20 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
            if (uVar26 != 0) {
              unaff_r4 = (int *)((int)unaff_r4 + 1);
            }
            if (unaff_r4 < piVar20) {
              unaff_r4 = piVar20;
            }
            if (unaff_r4 != (int *)0x1) {
              piVar18 = (int *)((int)unaff_r4 + -1);
              if (((uint)piVar18 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
              goto LAB_0c8d758c;
            }
            unaff_r4 = (int *)0x2;
LAB_0c8d7596:
            fVar35 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar29 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
            piVar7 = unaff_r4;
            if ((piVar27 < (int *)0x3) ||
               (piVar18 = (int *)((int)piVar27 + -1), ((uint)piVar18 & (uint)piVar27) != 0)) {
              piVar29 = (int *)FUN_0c14b6ec();
              if (unaff_r4 < piVar29) {
LAB_0c8d792e:
                bVar33 = piVar29 < piVar27;
                piVar7 = piVar29;
                piVar27 = piRam2013d3d0;
                if (bVar33) goto LAB_0c8d75dc;
                goto LAB_0c8d6cf6;
              }
LAB_0c8d7dfa:
              piVar27 = piRam2013d3cc;
              if (unaff_r4 != (int *)0x0) goto LAB_0c8d75dc;
              if (piRam2013d3cc == (int *)0x0) {
                piVar20 = (int *)0x0;
                piRam2013d3cc = unaff_r4;
              }
              else {
                piRam2013d3cc = unaff_r4;
                FUN_0c688864(piVar27,(int)piRam2013d3d0 << 2);
                piVar20 = piRam2013d3cc;
              }
              piVar18 = (int *)0xffffffff;
              piVar27 = (int *)0x0;
              piVar29 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3d0 = unaff_r4;
              goto LAB_0c8d6d12;
            }
            if (piVar29 < (int *)0x2) {
              if (piVar29 < unaff_r4 || (int)piVar29 - (int)unaff_r4 == 0) goto LAB_0c8d7dfa;
              piVar7 = (int *)0x1;
            }
            else {
              piVar18 = (int *)(0x20 - LZCOUNT((char *)((int)piVar29 + -1)));
              piVar29 = (int *)(1 << ((uint)piVar18 & 0xff));
              if (unaff_r4 < piVar29) goto LAB_0c8d792e;
LAB_0c8d75dc:
              cVar32 = (int)(piVar7 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar7) goto LAB_0c8d8c1a;
            }
            piVar27 = (int *)FUN_0c689664((int)piVar7 * 4);
            piVar18 = piRam2013d3cc;
            bVar33 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar27;
            if (bVar33) {
              FUN_0c688864(piVar18,(int)piRam2013d3d0 << 2);
            }
            pcVar31 = (char *)0x0;
            piRam2013d3d0 = piVar7;
            *piRam2013d3cc = 0;
            if (piVar7 == (int *)0x1) {
              piVar27 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                piVar18 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
                piVar7 = piRam2013d3d4;
                piRam2013d3cc[(uint)piVar18 & (uint)pcVar31] = 0x2013d3d4;
                uVar26 = (uint)piVar18 & (uint)pcVar31;
                piVar18 = (int *)*piVar7;
                while (piVar29 = piVar18, piVar27 = piRam2013d3d0, piVar29 != (int *)0x0) {
                  uVar25 = piVar29[1] & (uint)pcVar31;
                  if (uVar26 != uVar25) {
                    if (piRam2013d3cc[uVar25] == 0) {
                      piRam2013d3cc[uVar25] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar29;
                      *piVar29 = *(int *)piRam2013d3cc[uVar25];
                      *(int **)piRam2013d3cc[uVar25] = piVar29;
                      piVar29 = piVar7;
                      uVar25 = uVar26;
                    }
                  }
                  uVar26 = uVar25;
                  piVar7 = piVar29;
                  piVar18 = (int *)*piVar29;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pcVar31 = (char *)((int)piRam2013d3cc + iVar6);
                pcVar31[0] = '\0';
                piVar29 = piRam2013d3d4;
                pcVar31[1] = '\0';
                pcVar31[2] = '\0';
                pcVar31[3] = '\0';
                iVar6 = iVar6 + 4;
              } while ((int)piVar7 * 4 - iVar6 != 0);
              piVar27 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar31 = (char *)((int)piVar7 + -1);
                piVar18 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar31 & (uint)piVar7) == 0) goto LAB_0c8d8a7c;
                if (piVar7 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar7 * ((uint)piVar18 / (uint)piVar7));
                }
                piRam2013d3cc[(int)piVar18] = 0x2013d3d4;
LAB_0c8d764a:
                piVar22 = piVar18;
                piVar20 = piVar29;
                piVar29 = (int *)*piVar20;
                piVar27 = piRam2013d3d0;
                if (piVar29 != (int *)0x0) {
                  while( true ) {
                    piVar18 = (int *)piVar29[1];
                    if (piVar7 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 - (int)piVar7 * ((uint)piVar18 / (uint)piVar7))
                      ;
                    }
                    if (piVar18 == piVar22) goto LAB_0c8d764a;
                    if (piRam2013d3cc[(int)piVar18] == 0) break;
                    *piVar20 = *piVar29;
                    *piVar29 = *(int *)piRam2013d3cc[(int)piVar18];
                    *(int **)piRam2013d3cc[(int)piVar18] = piVar29;
                    piVar29 = (int *)*piVar20;
                    piVar27 = piRam2013d3d0;
                    if (piVar29 == (int *)0x0) goto LAB_0c8d6cf6;
                  }
                  piRam2013d3cc[(int)piVar18] = (int)piVar20;
                  goto LAB_0c8d764a;
                }
              }
            }
            goto LAB_0c8d6cf6;
          }
          unaff_r7[8] = (int *)((uint)piVar18 & (uint)piVar29);
          piVar20 = (int *)((uint)piVar18 & (uint)piVar29);
LAB_0c8d4544:
          puVar11 = (undefined4 *)piRam2013d3cc[(int)piVar20];
          piVar20 = piRam2013d3cc;
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
          piVar7 = (int *)*puVar11;
          if (piVar7 == (int *)0x0) goto LAB_0c8d752c;
          unaff_r7[7] = uVar26;
          do {
            piVar18 = (int *)piVar7[1];
            if (piVar29 != piVar18) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((unaff_r7[8] != ((uint)piVar18 & unaff_r7[5])) ||
                     (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar18 = (int *)piVar7[1];
                } while (piVar29 != piVar18);
              }
              else {
                do {
                  if (piVar27 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 - (int)piVar27 * ((uint)piVar18 / (uint)piVar27))
                    ;
                  }
                  if (((int *)unaff_r7[8] != piVar18) ||
                     (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar18 = (int *)piVar7[1];
                } while (piVar29 != piVar18);
              }
            }
            bVar1 = *(byte *)(piVar7 + 2);
            if ((bVar1 & 1) == 0) {
              uVar26 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8d6b74;
              if (uVar26 != *pbVar15 >> 1) goto LAB_0c8d45b6;
              iVar6 = (int)puVar28 + 9;
LAB_0c8d6b48:
              if (uVar26 == 0) goto LAB_0c8d4624;
              pcVar31 = (char *)(iVar6 + -1);
              piVar18 = piVar7 + 2;
              while( true ) {
                piVar18 = (int *)((int)piVar18 + 1);
                pcVar31 = pcVar31 + 1;
                if (*(char *)piVar18 != *pcVar31) break;
                if ((char *)((int)piVar7 + (uVar26 - (int)piVar18) + 8) == (char *)0x0)
                goto LAB_0c8d4624;
              }
            }
            else {
              uVar26 = piVar7[3];
              if ((int)((uint)*pbVar15 << 0x1f) < 0) {
LAB_0c8d6b74:
                if (uVar26 == puVar28[3]) {
                  iVar6 = puVar28[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
                  iVar5 = piVar7[4];
                  goto LAB_0c8d45ae;
                }
              }
              else if (uVar26 == *pbVar15 >> 1) {
                iVar5 = piVar7[4];
                iVar6 = (int)puVar28 + 9;
LAB_0c8d45ae:
                iVar6 = FUN_0c130b48(iVar5,iVar6);
                if (iVar6 == 0) goto LAB_0c8d4624;
              }
            }
LAB_0c8d45b6:
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
LAB_0c8d45bc:
          piVar18 = (int *)(uRam2013d3d8 + 1);
          fVar35 = (float)piVar18;
          fVar34 = (float)piVar27 * fRam2013d3dc;
          uVar26 = unaff_r7[7];
          if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34)))
          goto LAB_0c8d7556;
          piVar18 = (int *)unaff_r7[5];
          uVar26 = (uint)piVar27 & (uint)piVar18;
          piVar20 = piRam2013d3cc;
LAB_0c8d45f4:
          if (uVar26 == 0) goto LAB_0c8d6d0c;
LAB_0c8d45fc:
          if (piVar27 <= piVar29) {
            piVar29 = (int *)((int)piVar29 - (int)piVar27 * ((uint)piVar29 / (uint)piVar27));
          }
          puVar28 = (undefined4 *)piVar20[(int)piVar29];
          if (puVar28 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
          piVar7 = (int *)unaff_r7[0xb];
          *piVar7 = (int)piRam2013d3d4;
          piRam2013d3d4 = piVar7;
          piRam2013d3cc[(int)piVar29] = 0x2013d3d4;
          if (*piVar7 != 0) {
            piVar7 = *(int **)(*piVar7 + 4);
            if (uVar26 == 0) {
              piVar7 = (int *)((uint)piVar7 & (uint)piVar18);
            }
            else if (piVar27 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar27 * ((uint)piVar7 / (uint)piVar27));
            }
            piRam2013d3cc[(int)piVar7] = unaff_r7[0xb];
          }
        }
        uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
        puVar28 = (undefined4 *)(unaff_r7[10] + 0x14);
        unaff_r7[10] = puVar28;
        if (unaff_r7[9] == 0) {
          if (puVar28 == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
          goto LAB_0c8d4c22;
        }
      } while (puVar28 != unaff_r7 + 0x2c1);
      piVar7 = (int *)unaff_r7[9];
      bVar1 = *(byte *)(piVar7 + 2);
      piVar18 = (int *)*piVar7;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar7[4],piVar7[2] & 0xfffffffe);
          FUN_0c688864(piVar7,0x1c);
        }
        else {
          FUN_0c688864(piVar7,0x1c);
        }
        if (piVar18 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar18 + 2);
        piVar7 = piVar18;
        piVar18 = (int *)*piVar18;
      }
LAB_0c8d46b6:
      if ((int)((uint)*(byte *)(unaff_r7 + 700) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2be],unaff_r7[700] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2b7) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2b9],unaff_r7[0x2b7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2b2) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2b4],unaff_r7[0x2b2] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2ad) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2af],unaff_r7[0x2ad] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2a8) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2aa],unaff_r7[0x2a8] & 0xfffffffe);
      }
      puVar28 = (undefined4 *)FUN_0c689664(0x20);
      piVar18 = (int *)0x0;
      *(undefined1 *)((int)puVar28 + 0x15) = 0;
      uVar4 = uRam2cc99238;
      uVar13 = uRam2cc99234;
      uVar8 = uRam2cc99230;
      *puVar28 = uRam2cc9922c;
      puVar28[3] = uVar4;
      uVar19 = uRam2cc99240;
      uVar4 = uRam2cc9923c;
      puVar28[1] = uVar8;
      puVar28[2] = uVar13;
      puVar28[4] = uVar4;
      *(undefined1 *)(puVar28 + 5) = uVar19;
      puVar11 = (undefined4 *)FUN_0c689664(0x20);
      puVar14 = (undefined4 *)unaff_r7[6];
      *puVar14 = 0x21;
      puVar14[1] = 0x15;
      puVar14[2] = puVar11;
      uVar8 = *puVar28;
      *(undefined1 *)(puVar14 + 4) = 0;
      *puVar11 = uVar8;
      puVar11[1] = puVar28[1];
      puVar11[2] = puVar28[2];
      puVar11[3] = puVar28[3];
      puVar11[4] = puVar28[4];
      *(undefined2 *)(puVar11 + 5) = *(undefined2 *)(puVar28 + 5);
      puVar14[3] = &UNK_0c986aa9;
      puVar11 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)((int)puVar11 + 0xd) = 0;
      uVar19 = uRam2cc99228;
      uVar13 = uRam2cc99224;
      uVar8 = uRam2cc99220;
      *puVar11 = uRam2cc9921c;
      puVar11[1] = uVar8;
      puVar11[2] = uVar13;
      *(undefined1 *)(puVar11 + 3) = uVar19;
      unaff_r7[3] = puVar11;
      puVar11 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
      unaff_r7[0xbb] = 10;
      iVar5 = unaff_r7[6];
      *puVar11 = *(undefined4 *)unaff_r7[3];
      *(undefined4 *)(iVar5 + 0x14) = 0x11;
      iVar6 = unaff_r7[6];
      *(undefined1 *)(iVar5 + 0x24) = 0;
      *(undefined4 **)(iVar6 + 0x1c) = puVar11;
      uVar19 = uRam2cb9ec50;
      *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
      iVar6 = unaff_r7[3];
      *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar19;
      uVar8 = *(undefined4 *)(iVar6 + 4);
      *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
      puVar11[1] = uVar8;
      puVar11[2] = *(undefined4 *)(iVar6 + 8);
      *(undefined2 *)(puVar11 + 3) = *(undefined2 *)(iVar6 + 0xc);
      *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
      unaff_r7[0x29e] = unaff_r7[0xbb];
      unaff_r7[0x29f] = unaff_r7[0xbc];
      unaff_r7[0x2a0] = unaff_r7[0xbd];
      iVar6 = unaff_r7[6];
      *(undefined **)(iVar6 + 0x34) = &UNK_0c9878d1;
      *(undefined1 *)(iVar6 + 0x38) = 0;
      puVar11 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)(puVar11 + 3) = 0;
      uVar13 = uRam2cc99274;
      uVar8 = uRam2cc99270;
      *puVar11 = uRam2cc9926c;
      puVar11[1] = uVar8;
      puVar11[2] = uVar13;
      unaff_r7[2] = puVar11;
      puVar11 = (undefined4 *)FUN_0c689664(0x10,uVar8,uVar13,0x2cc99278);
      iVar6 = unaff_r7[6];
      puVar14 = (undefined4 *)unaff_r7[2];
      *(undefined4 *)(iVar6 + 0x40) = 0xc;
      *(undefined4 **)(iVar6 + 0x44) = puVar11;
      uVar8 = *puVar14;
      *(undefined4 *)(iVar6 + 0x3c) = 0x11;
      *puVar11 = uVar8;
      uVar8 = puVar14[1];
      *(undefined1 *)(iVar6 + 0x4c) = 0;
      puVar11[1] = uVar8;
      puVar11[2] = puVar14[2];
      *(undefined1 *)(puVar11 + 3) = *(undefined1 *)(puVar14 + 3);
      *(undefined **)(iVar6 + 0x48) = &UNK_0c9878b1;
      piVar7 = piRam2013d3bc;
      if (piRam2013d3bc != (int *)0x0) {
        do {
          piRam2013d3b8[(int)piVar18] = 0;
          piVar27 = piRam2013d3c0;
          piVar18 = (int *)((int)piVar18 + 1);
        } while (piVar7 != piVar18);
        uRam2013d3c4 = 0;
        piRam2013d3c0 = (int *)0x0;
        if (piVar27 != (int *)0x0) {
          unaff_r7[10] = unaff_r7[6];
          *unaff_r7 = puVar28;
LAB_0c8d4846:
          iVar6 = unaff_r7[10];
          pbVar15 = (byte *)(piVar27 + 2);
          unaff_r7[0xb] = piVar27;
          FUN_0c15daf8(pbVar15,iVar6);
          puVar28 = (undefined4 *)unaff_r7[0xb];
          puVar28[5] = *(undefined4 *)(iVar6 + 0xc);
          *(undefined1 *)(puVar28 + 6) = *(undefined1 *)(iVar6 + 0x10);
          piVar18 = (int *)*puVar28;
          if ((int)((uint)*pbVar15 << 0x1f) < 0) {
            piVar29 = (int *)piVar27[3];
            pbVar9 = (byte *)piVar27[4];
          }
          else {
            piVar29 = (int *)(uint)(*pbVar15 >> 1);
            pbVar9 = (byte *)((int)piVar27 + 9);
          }
          piVar7 = piVar29;
          if ((int *)0x3 < piVar29) {
            pbVar16 = pbVar9;
            piVar20 = piVar29;
            do {
              pbVar10 = pbVar16 + 4;
              piVar20 = (int *)((int)piVar20 * 0x5bd1e995 ^
                               (*(int *)pbVar16 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar16 = pbVar10;
            } while (pbVar10 != pbVar9 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4);
            piVar7 = (int *)((uint)piVar29 & 3);
            pbVar9 = pbVar9 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4;
            piVar29 = piVar20;
          }
          if (piVar7 == (int *)0x2) {
LAB_0c8d7124:
            piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar9[1] << 8);
LAB_0c8d48b6:
            piVar29 = (int *)(((uint)piVar29 ^ (uint)*pbVar9) * 0x5bd1e995);
          }
          else {
            if (piVar7 == (int *)0x3) {
              piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar9[2] << 0x10);
              goto LAB_0c8d7124;
            }
            if (piVar7 == (int *)0x1) goto LAB_0c8d48b6;
          }
          uVar26 = ((uint)piVar29 ^ (uint)piVar29 >> 0xd) * 0x5bd1e995;
          piVar20 = (int *)(uVar26 ^ uVar26 >> 0xf);
          *(int **)(unaff_r7[0xb] + 4) = piVar20;
          piVar29 = piRam2013d3bc;
          if (piRam2013d3bc != (int *)0x0) {
            pcVar31 = (char *)((int)piRam2013d3bc + -1);
            uVar26 = (uint)piRam2013d3bc & (uint)pcVar31;
            unaff_r7[7] = pcVar31;
            if (uVar26 == 0) {
              unaff_r7[9] = (int *)((uint)pcVar31 & (uint)piVar20);
              piVar22 = (int *)((uint)pcVar31 & (uint)piVar20);
            }
            else if (piVar20 < piVar29) {
              unaff_r7[9] = piVar20;
              piVar22 = piVar20;
            }
            else {
              piVar22 = (int *)((int)piVar20 - (int)piVar29 * ((uint)piVar20 / (uint)piVar29));
              unaff_r7[9] = piVar22;
            }
            piVar21 = piRam2013d3b8;
            if (((undefined4 *)piRam2013d3b8[(int)piVar22] != (undefined4 *)0x0) &&
               (piVar7 = *(int **)piRam2013d3b8[(int)piVar22], piVar7 != (int *)0x0)) {
              unaff_r7[4] = pcVar31;
              unaff_r7[5] = piVar18;
              unaff_r7[1] = piVar21;
              unaff_r7[8] = uVar26;
              do {
                piVar18 = (int *)piVar7[1];
                if (piVar20 != piVar18) {
                  if (unaff_r7[8] == 0) {
                    do {
                      if ((unaff_r7[9] != ((uint)piVar18 & unaff_r7[7])) ||
                         (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c8d4968;
                      piVar18 = (int *)piVar7[1];
                    } while (piVar18 != piVar20);
                  }
                  else {
                    do {
                      if (piVar29 <= piVar18) {
                        piVar18 = (int *)((int)piVar18 -
                                         (int)piVar29 * ((uint)piVar18 / (uint)piVar29));
                      }
                      if (((int *)unaff_r7[9] != piVar18) ||
                         (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c8d4968;
                      piVar18 = (int *)piVar7[1];
                    } while (piVar20 != piVar18);
                  }
                }
                bVar1 = *(byte *)(piVar7 + 2);
                if ((bVar1 & 1) == 0) {
                  uVar26 = (uint)(bVar1 >> 1);
                  if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8d6b90;
                  if (uVar26 != *pbVar15 >> 1) goto LAB_0c8d4962;
                  pcVar31 = (char *)((int)piVar27 + 9);
LAB_0c8d6bc6:
                  if (uVar26 != 0) {
                    pcVar31 = pcVar31 + -1;
                    piVar18 = piVar7 + 2;
                    while( true ) {
                      piVar18 = (int *)((int)piVar18 + 1);
                      pcVar31 = pcVar31 + 1;
                      if (*(char *)piVar18 != *pcVar31) break;
                      if ((char *)((int)piVar7 + (uVar26 - (int)piVar18) + 8) == (char *)0x0)
                      goto LAB_0c8d6be8;
                    }
                    goto LAB_0c8d4962;
                  }
LAB_0c8d6be8:
                  puVar11 = (undefined4 *)(unaff_r7[10] + 0x14);
                  unaff_r7[10] = puVar11;
                  piVar27 = (int *)unaff_r7[5];
                  goto joined_r0x0c8d6bf2;
                }
                uVar26 = piVar7[3];
                if ((int)((uint)*pbVar15 << 0x1f) < 0) {
LAB_0c8d6b90:
                  if (uVar26 == piVar27[3]) {
                    pcVar31 = (char *)piVar27[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
                    iVar6 = piVar7[4];
                    goto LAB_0c8d4958;
                  }
                }
                else if (uVar26 == *pbVar15 >> 1) {
                  iVar6 = piVar7[4];
                  pcVar31 = (char *)((int)piVar27 + 9);
LAB_0c8d4958:
                  iVar6 = FUN_0c130b48(iVar6,pcVar31);
                  if (iVar6 == 0) goto LAB_0c8d6be8;
                }
LAB_0c8d4962:
                piVar7 = (int *)*piVar7;
              } while (piVar7 != (int *)0x0);
LAB_0c8d4968:
              piVar21 = (int *)unaff_r7[1];
              uVar26 = unaff_r7[8];
              pcVar31 = (char *)unaff_r7[4];
              piVar18 = (int *)unaff_r7[5];
            }
            fVar34 = (float)(uRam2013d3c4 + 1);
            fVar35 = (float)piVar29 * fRam2013d3c8;
            if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
LAB_0c8d4ae6:
              if (uVar26 == 0) goto LAB_0c8d71b2;
              if (piVar29 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar29 * ((uint)piVar20 / (uint)piVar29));
              }
              puVar28 = (undefined4 *)piVar21[(int)piVar20];
              if (puVar28 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
              piVar7 = (int *)unaff_r7[0xb];
              *piVar7 = (int)piRam2013d3c0;
              piRam2013d3c0 = piVar7;
              piRam2013d3b8[(int)piVar20] = 0x2013d3c0;
              if (*piVar7 != 0) {
                piVar7 = *(int **)(*piVar7 + 4);
                if (uVar26 == 0) {
                  piVar7 = (int *)((uint)piVar7 & (uint)pcVar31);
                }
                else if (piVar29 <= piVar7) {
                  piVar7 = (int *)((int)piVar7 - (int)piVar29 * ((uint)piVar7 / (uint)piVar29));
                }
                piRam2013d3b8[(int)piVar7] = unaff_r7[0xb];
              }
            }
            else {
              unaff_r4 = (int *)((int)piVar29 * 2);
              if (piVar29 < (int *)0x3) goto LAB_0c8d76e2;
              fVar35 = (float)FPRoundInt(fVar34 / fRam2013d3c8,0x20,1,0);
              piVar20 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
              if ((unaff_r7[7] & (uint)piVar29) != 0) {
                unaff_r4 = (int *)((int)unaff_r4 + 1);
              }
              if (unaff_r4 < piVar20) {
                unaff_r4 = piVar20;
              }
              if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
              unaff_r4 = (int *)0x2;
LAB_0c8d7146:
              fVar35 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
              piVar27 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
              piVar7 = unaff_r4;
              if (((int *)0x2 < piVar29) &&
                 (piVar20 = (int *)((int)piVar29 + -1), ((uint)piVar20 & (uint)piVar29) == 0)) {
                if ((int *)0x1 < piVar27) {
                  piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar27 + -1)));
                  piVar27 = (int *)(1 << ((uint)piVar20 & 0xff));
                  if (unaff_r4 < piVar27) goto LAB_0c8d7852;
                  goto LAB_0c8d7858;
                }
                if (piVar27 < unaff_r4 || (int)piVar27 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
                piVar7 = (int *)0x1;
LAB_0c8d7860:
                unaff_r7[9] = piVar18;
                piVar20 = (int *)FUN_0c689664((int)piVar7 * 4);
                piVar29 = piRam2013d3bc;
                piVar27 = piRam2013d3b8;
                piVar18 = (int *)unaff_r7[9];
                bVar33 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar20;
                if (bVar33) {
                  unaff_r7[9] = piVar18;
                  FUN_0c688864(piVar27,(int)piVar29 << 2);
                  piVar18 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar7;
                *piRam2013d3b8 = 0;
                if (piVar7 == (int *)0x1) {
                  piVar29 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar31 = (char *)0x0;
                    piVar27 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
                    piVar7 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar27 & (uint)pcVar31] = 0x2013d3c0;
                    uVar26 = (uint)piVar27 & (uint)pcVar31;
                    piVar27 = (int *)*piVar7;
                    while (piVar20 = piVar27, piVar29 = piRam2013d3bc, piVar20 != (int *)0x0) {
                      uVar25 = piVar20[1] & (uint)pcVar31;
                      if (uVar25 != uVar26) {
                        if (piRam2013d3b8[uVar25] == 0) {
                          piRam2013d3b8[uVar25] = (int)piVar7;
                        }
                        else {
                          *piVar7 = *piVar20;
                          *piVar20 = *(int *)piRam2013d3b8[uVar25];
                          *(int **)piRam2013d3b8[uVar25] = piVar20;
                          piVar20 = piVar7;
                          uVar25 = uVar26;
                        }
                      }
                      uVar26 = uVar25;
                      piVar7 = piVar20;
                      piVar27 = (int *)*piVar20;
                    }
                  }
                }
                else {
                  iVar6 = 4;
                  do {
                    pcVar31 = (char *)((int)piRam2013d3b8 + iVar6);
                    pcVar31[0] = '\0';
                    piVar20 = piRam2013d3c0;
                    pcVar31[1] = '\0';
                    pcVar31[2] = '\0';
                    pcVar31[3] = '\0';
                    iVar6 = iVar6 + 4;
                  } while ((int)piVar7 * 4 - iVar6 != 0);
                  piVar29 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar31 = (char *)((int)piVar7 + -1);
                    piVar27 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar31 & (uint)piVar7) == 0) goto LAB_0c8d8ae4;
                    if (piVar7 <= piVar27) {
                      piVar27 = (int *)((int)piVar27 - (int)piVar7 * ((uint)piVar27 / (uint)piVar7))
                      ;
                    }
                    piRam2013d3b8[(int)piVar27] = FUN_0c8d7b8c;
LAB_0c8d78d4:
                    piVar21 = piVar27;
                    piVar22 = piVar20;
                    piVar20 = (int *)*piVar22;
                    piVar29 = piRam2013d3bc;
                    if (piVar20 != (int *)0x0) {
                      while( true ) {
                        piVar27 = (int *)piVar20[1];
                        if (piVar7 <= piVar27) {
                          piVar27 = (int *)((int)piVar27 -
                                           (int)piVar7 * ((uint)piVar27 / (uint)piVar7));
                        }
                        if (piVar27 == piVar21) goto LAB_0c8d78d4;
                        if (piRam2013d3b8[(int)piVar27] == 0) break;
                        *piVar22 = *piVar20;
                        *piVar20 = *(int *)piRam2013d3b8[(int)piVar27];
                        *(int **)piRam2013d3b8[(int)piVar27] = piVar20;
                        piVar20 = (int *)*piVar22;
                        piVar29 = piRam2013d3bc;
                        if (piVar20 == (int *)0x0) goto LAB_0c8d4ad8;
                      }
                      piRam2013d3b8[(int)piVar27] = (int)piVar22;
                      goto LAB_0c8d78d4;
                    }
                  }
                }
                goto LAB_0c8d4ad8;
              }
              unaff_r7[9] = piVar18;
              piVar27 = (int *)FUN_0c14b6ec();
              piVar18 = (int *)unaff_r7[9];
              if (unaff_r4 < piVar27) {
LAB_0c8d7852:
                bVar33 = piVar29 <= piVar27;
                piVar7 = piVar27;
                piVar29 = piRam2013d3bc;
                if (bVar33) goto LAB_0c8d4ad8;
LAB_0c8d7858:
                cVar32 = (int)(piVar7 + -0x10000000) < 0;
                if (piVar7 < (int *)0x40000000) goto LAB_0c8d7860;
                goto LAB_0c8d8c1a;
              }
LAB_0c8d717c:
              piVar27 = piRam2013d3b8;
              if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
              if (piRam2013d3b8 == (int *)0x0) {
                piVar21 = (int *)0x0;
                piRam2013d3b8 = unaff_r4;
              }
              else {
                iVar6 = (int)piRam2013d3bc << 2;
                piRam2013d3b8 = unaff_r4;
                unaff_r7[9] = piVar18;
                FUN_0c688864(piVar27,iVar6);
                piVar18 = (int *)unaff_r7[9];
                piVar21 = piRam2013d3b8;
              }
              piVar29 = (int *)0x0;
              pcVar31 = (char *)0xffffffff;
              piVar20 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
              piVar20 = (int *)((uint)piVar20 & (uint)pcVar31);
              puVar28 = (undefined4 *)piVar21[(int)piVar20];
              uVar26 = 0;
              if (puVar28 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
              puVar11 = (undefined4 *)unaff_r7[0xb];
              *puVar11 = *puVar28;
              *puVar28 = puVar11;
            }
            uRam2013d3c4 = uRam2013d3c4 + 1;
            puVar11 = (undefined4 *)(unaff_r7[10] + 0x14);
            unaff_r7[10] = puVar11;
            piVar27 = piVar18;
joined_r0x0c8d6bf2:
            if (piVar27 == (int *)0x0) {
              puVar28 = (undefined4 *)*unaff_r7;
              if (puVar11 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
              goto LAB_0c8d4dea;
            }
            if (puVar11 == unaff_r7 + 0x2a8) goto code_r0x0c8d4b2c;
            goto LAB_0c8d4846;
          }
          fVar35 = fRam2013d3c8 * 0.0;
          fVar34 = (float)(uRam2013d3c4 + 1);
          if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
            piVar27 = (int *)0x1;
          }
          else {
            unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
            piVar27 = (int *)((int)unaff_r4 + 1);
          }
          fVar35 = (float)FPRoundInt(fVar34 / fRam2013d3c8,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (unaff_r4 < piVar27) {
            unaff_r4 = piVar27;
          }
          if (unaff_r4 == (int *)0x1) {
            if ((int *)0x1 < piVar29) {
              unaff_r4 = (int *)0x2;
              piVar20 = (int *)0x1;
              goto LAB_0c8d7140;
            }
            unaff_r7[9] = piVar18;
            piVar7 = (int *)FUN_0c689664(8);
            piVar18 = (int *)unaff_r7[9];
            if (piRam2013d3b8 != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar27 = piRam2013d3b8;
              piRam2013d3b8 = piVar7;
              goto LAB_0c8d4a28;
            }
            unaff_r4 = (int *)0x2;
            piRam2013d3b8 = piVar7;
            *piVar7 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
            iVar6 = 4;
            do {
              pcVar31 = (char *)((int)piRam2013d3b8 + iVar6);
              pcVar31[0] = '\0';
              piVar7 = piRam2013d3c0;
              pcVar31[1] = '\0';
              pcVar31[2] = '\0';
              pcVar31[3] = '\0';
              iVar6 = iVar6 + 4;
            } while ((int)unaff_r4 * 4 - iVar6 != 0);
            piVar29 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar31 = (char *)((int)unaff_r4 + -1);
              piVar27 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar31 & (uint)unaff_r4) != 0) {
                if (unaff_r4 <= piVar27) {
                  piVar27 = (int *)((int)piVar27 - (int)unaff_r4 * ((uint)piVar27 / (uint)unaff_r4))
                  ;
                }
                piRam2013d3b8[(int)piVar27] = 0x2013d3c0;
                piVar20 = (int *)*piVar7;
joined_r0x0c8d4a86:
                piVar29 = piRam2013d3bc;
                if (piVar20 != (int *)0x0) {
                  do {
                    piVar29 = (int *)piVar20[1];
                    if (unaff_r4 <= piVar29) {
                      piVar29 = (int *)((int)piVar29 -
                                       (int)unaff_r4 * ((uint)piVar29 / (uint)unaff_r4));
                    }
                    if (piVar29 != piVar27) {
                      if (piRam2013d3b8[(int)piVar29] != 0) goto code_r0x0c8d4a98;
                      piRam2013d3b8[(int)piVar29] = (int)piVar7;
                    }
                    piVar22 = (int *)*piVar20;
                    piVar7 = piVar20;
                    piVar20 = piVar22;
                    piVar27 = piVar29;
                    piVar29 = piRam2013d3bc;
                    if (piVar22 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d4ad8;
              }
LAB_0c8d7a40:
              piVar7 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar27 & (uint)pcVar31] = FUN_0c8d7b8c;
              uVar26 = (uint)piVar27 & (uint)pcVar31;
              piVar27 = (int *)*piVar7;
              while (piVar20 = piVar27, piVar29 = piRam2013d3bc, piVar20 != (int *)0x0) {
                uVar25 = piVar20[1] & (uint)pcVar31;
                if (uVar25 != uVar26) {
                  if (piRam2013d3b8[uVar25] == 0) {
                    piRam2013d3b8[uVar25] = (int)piVar7;
                  }
                  else {
                    *piVar7 = *piVar20;
                    *piVar20 = *(int *)piRam2013d3b8[uVar25];
                    *(int **)piRam2013d3b8[uVar25] = piVar20;
                    piVar20 = piVar7;
                    uVar25 = uVar26;
                  }
                }
                uVar26 = uVar25;
                piVar7 = piVar20;
                piVar27 = (int *)*piVar20;
              }
            }
          }
          else {
LAB_0c8d49cc:
            piVar20 = (int *)((int)unaff_r4 + -1);
            if (((uint)piVar20 & (uint)unaff_r4) != 0) {
              unaff_r7[9] = piVar18;
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              piVar18 = (int *)unaff_r7[9];
              piVar29 = piRam2013d3bc;
            }
            if (unaff_r4 <= piVar29) {
LAB_0c8d7140:
              if (unaff_r4 < piVar29) goto LAB_0c8d7146;
              goto LAB_0c8d4ad8;
            }
            cVar32 = (int)(unaff_r4 + -0x10000000) < 0;
            unaff_r7[9] = piVar18;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
            piVar7 = (int *)FUN_0c689664((int)unaff_r4 << 2);
            piVar18 = (int *)unaff_r7[9];
            bVar33 = piRam2013d3b8 != (int *)0x0;
            piVar27 = piRam2013d3b8;
            piRam2013d3b8 = piVar7;
            if (bVar33) {
LAB_0c8d4a28:
              piVar7 = piRam2013d3bc;
              unaff_r7[9] = piVar18;
              FUN_0c688864(piVar27,(int)piVar7 << 2);
              piVar18 = (int *)unaff_r7[9];
            }
            pcVar31 = (char *)0x0;
            piRam2013d3bc = unaff_r4;
            *piRam2013d3b8 = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
            piVar29 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              piVar27 = (int *)piRam2013d3c0[1];
              goto LAB_0c8d7a40;
            }
          }
LAB_0c8d4ad8:
          pcVar31 = (char *)((int)piVar29 + -1);
          piVar20 = *(int **)(unaff_r7[0xb] + 4);
          uVar26 = (uint)pcVar31 & (uint)piVar29;
          piVar21 = piRam2013d3b8;
          goto LAB_0c8d4ae6;
        }
      }
      unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
      unaff_r7[0xb] = unaff_r7[10] + 1;
      unaff_r7[1] = puVar28;
      do {
        piVar7 = piRam2013d3bc;
        pbVar15 = (byte *)unaff_r7[0xb];
        if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
          piVar27 = *(int **)(pbVar15 + 3);
          pbVar15 = *(byte **)(pbVar15 + 7);
        }
        else {
          piVar27 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
        }
        pbVar9 = pbVar15;
        piVar18 = piVar27;
        piVar29 = piVar27;
        if ((int *)0x3 < piVar27) {
          do {
            pbVar16 = pbVar9 + 4;
            piVar29 = (int *)((int)piVar29 * 0x5bd1e995 ^
                             (*(int *)pbVar9 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar9 = pbVar16;
          } while (pbVar16 != pbVar15 + ((uint)(piVar27 + -1) & 0xfffffffc) + 4);
          pbVar9 = pbVar15 + ((uint)(piVar27 + -1) & 0xfffffffc) + 4;
          piVar18 = (int *)((uint)piVar27 & 3);
        }
        if (piVar18 == (int *)0x2) {
LAB_0c8d52fe:
          piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar9[1] << 8);
LAB_0c8d4e4e:
          piVar18 = (int *)(uint)*pbVar9;
          piVar29 = (int *)(((uint)piVar29 ^ (uint)piVar18) * 0x5bd1e995);
        }
        else {
          if (piVar18 == (int *)0x3) {
            piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar9[2] << 0x10);
            goto LAB_0c8d52fe;
          }
          if (piVar18 == (int *)0x1) goto LAB_0c8d4e4e;
        }
        uVar26 = ((uint)piVar29 ^ (uint)piVar29 >> 0xd) * 0x5bd1e995;
        piVar29 = (int *)(uVar26 ^ uVar26 >> 0xf);
        if (piRam2013d3bc == (int *)0x0) {
          unaff_r7[8] = 0;
        }
        else {
          pcVar31 = (char *)((int)piRam2013d3bc + -1);
          uVar26 = (uint)piRam2013d3bc & (uint)pcVar31;
          unaff_r7[4] = pcVar31;
          unaff_r7[7] = uVar26;
          if (uVar26 == 0) {
            piVar20 = (int *)((uint)piVar29 & (uint)pcVar31);
          }
          else {
            piVar20 = piVar29;
            if (piVar7 <= piVar29) {
              piVar20 = (int *)((int)piVar29 - (int)piVar7 * ((uint)piVar29 / (uint)piVar7));
            }
          }
          piVar18 = (int *)((int)piVar20 << 2);
          piVar22 = (int *)piRam2013d3b8[(int)piVar20];
          unaff_r7[8] = piVar18;
          if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
            unaff_r7[9] = piVar27;
            unaff_r7[5] = pbVar15;
            do {
              piVar27 = (int *)piVar22[1];
              if (piVar29 != piVar27) {
                piVar18 = (int *)unaff_r7[7];
                if (piVar18 == (int *)0x0) {
                  piVar18 = (int *)unaff_r7[4];
                  do {
                    if ((piVar20 != (int *)((uint)piVar27 & (uint)piVar18)) ||
                       (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar27 = (int *)piVar22[1];
                  } while (piVar29 != piVar27);
                }
                else {
                  do {
                    while (piVar27 < piVar7) {
                      if ((piVar20 != piVar27) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)
                         ) goto LAB_0c8d4ee4;
                      piVar27 = (int *)piVar22[1];
                      if (piVar29 == piVar27) goto LAB_0c8d4eba;
                    }
                    piVar18 = (int *)((uint)piVar27 / (uint)piVar7);
                    if ((piVar20 != (int *)((int)piVar27 - (int)piVar7 * (int)piVar18)) ||
                       (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar27 = (int *)piVar22[1];
                  } while (piVar27 != piVar29);
                }
              }
LAB_0c8d4eba:
              bVar1 = *(byte *)(piVar22 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                piVar18 = (int *)unaff_r7[9];
                if (((int *)piVar22[3] == piVar18) &&
                   (iVar6 = FUN_0c130b48(piVar22[4],unaff_r7[5]), iVar6 == 0)) goto LAB_0c8d4f6c;
              }
              else {
                piVar18 = (int *)unaff_r7[9];
                if (piVar18 == (int *)(uint)(bVar1 >> 1)) {
                  if (piVar18 == (int *)0x0) goto LAB_0c8d4f6c;
                  piVar18 = (int *)(unaff_r7[5] + -1);
                  piVar27 = piVar22 + 2;
                  while( true ) {
                    piVar27 = (int *)((int)piVar27 + 1);
                    piVar18 = (int *)((int)piVar18 + 1);
                    if (*(char *)piVar27 != *(char *)piVar18) break;
                    if ((char *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)piVar27)) ==
                        (char *)0x0) goto LAB_0c8d4f6c;
                  }
                }
              }
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
          }
        }
LAB_0c8d4ee4:
        unaff_r4 = (int *)FUN_0c689664(0x1c);
        if (unaff_r4 + 2 != (int *)0x0) {
          piVar20 = (int *)unaff_r7[0xb];
          if ((int)((uint)*(byte *)((int)piVar20 + -1) << 0x1f) < 0) {
            piVar18 = *(int **)((int)piVar20 + 3);
            uVar8 = *(undefined4 *)((int)piVar20 + 7);
            if (piVar18 < (int *)0xb) {
              *(char *)(unaff_r4 + 2) = (char)((int)piVar18 << 1);
              pcVar31 = (char *)((int)unaff_r4 + 9);
            }
            else {
              cVar32 = (int)((int)piVar18 + 0x11) < 0;
              unaff_r7[5] = uVar8;
              if ((int *)0xffffffef < piVar18) {
LAB_0c8d8c1a:
                uVar37 = heapcheck();
                if (cVar32 == '\0') {
                  uVar37 = CONCAT44(uRam00000023,0x13);
                  piStack_c = piVar7;
                  piStack_10 = unaff_r4;
                  unaff_r7 = auStack_28;
                  piVar20 = (int *)0x0;
                  piVar18 = (int *)0x3f800000;
                  piVar7 = piRam00000013;
                }
                piVar27 = (int *)uVar37;
                unaff_r7[5] = (int)((ulonglong)uVar37 >> 0x20);
                iVar6 = piVar27[3];
                piVar27[4] = (int)piVar18;
                *piVar27 = (int)piVar20;
                uVar26 = piVar27[1];
                piVar18 = (int *)piVar27[2];
                piVar27[3] = (int)piVar20;
                unaff_r7[1] = piVar7;
                unaff_r7[2] = uVar26;
                piVar27[1] = (int)piVar20;
                unaff_r7[3] = piVar18;
                piVar27[2] = (int)piVar20;
                unaff_r7[4] = iVar6;
                if (iVar6 != 0) {
                  uVar25 = piVar18[1];
                  if ((uVar26 & uVar26 - 1) == 0) {
                    uVar25 = uVar25 & uVar26 - 1;
                  }
                  else if (uVar26 <= uVar25) {
                    uVar25 = uVar25 - uVar26 * (uVar25 / uVar26);
                  }
                  piVar7[uVar25] = (int)(unaff_r7 + 3);
                  if (piVar27[3] != 0) {
                    uVar26 = piVar27[1];
                    uVar25 = *(uint *)(piVar27[2] + 4);
                    if ((uVar26 & uVar26 - 1) == 0) {
                      uVar25 = uVar25 & uVar26 - 1;
                    }
                    else if (uVar26 <= uVar25) {
                      uVar25 = uVar25 - uVar26 * (uVar25 / uVar26);
                    }
                    *(int **)(*piVar27 + uVar25 * 4) = piVar27 + 2;
                  }
                  piVar18 = (int *)unaff_r7[3];
                }
                if (piVar18 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar18 + 5);
                  piVar7 = (int *)*piVar18;
                  while( true ) {
                    piVar27 = piVar7;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar18[7],piVar18[5] & 0xfffffffe);
                      FUN_0c688864(piVar18,0x24);
                    }
                    else {
                      FUN_0c688864(piVar18,0x24);
                    }
                    if (piVar27 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar27 + 5);
                    piVar7 = (int *)*piVar27;
                    piVar18 = piVar27;
                  }
                }
                iVar6 = unaff_r7[1];
                unaff_r7[1] = 0;
                if (iVar6 != 0) {
                  FUN_0c688864(iVar6,unaff_r7[2] << 2);
                }
                return;
              }
              unaff_r7[7] = piVar18;
              unaff_r7[9] = (uint)(piVar18 + 4) & 0xfffffff0;
              pcVar31 = (char *)FUN_0c689664((uint)(piVar18 + 4) & 0xfffffff0);
              uVar26 = unaff_r7[9];
              piVar18 = (int *)unaff_r7[7];
              unaff_r4[4] = (int)pcVar31;
              uVar8 = unaff_r7[5];
              unaff_r4[2] = uVar26 | 1;
              unaff_r4[3] = (int)piVar18;
            }
            piVar18 = (int *)((int)piVar18 + 1);
            func_0x0ca00680(pcVar31,uVar8);
          }
          else {
            iVar6 = *(int *)((int)piVar20 + 3);
            piVar18 = *(int **)((int)piVar20 + 7);
            unaff_r4[2] = *(int *)((int)piVar20 + -1);
            unaff_r4[3] = iVar6;
            unaff_r4[4] = (int)piVar18;
          }
          iVar6 = *(int *)(unaff_r7[0xb] + 0xf);
          unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
          unaff_r4[6] = iVar6;
        }
        fVar35 = fRam2013d3c8;
        fVar36 = (float)(uRam2013d3c4 + 1);
        fVar34 = (float)piVar7 * fRam2013d3c8;
        unaff_r4[1] = (int)piVar29;
        *unaff_r4 = 0;
        if (fVar36 == fVar34 || fVar36 < fVar34 != (NAN(fVar36) || NAN(fVar34))) {
          if (piVar7 == (int *)0x0) {
            piVar27 = (int *)0x1;
            goto LAB_0c8d5480;
          }
          iVar6 = unaff_r7[8];
          piVar27 = piRam2013d3b8;
LAB_0c8d4f54:
          piVar18 = *(int **)((int)piVar27 + iVar6);
          if (piVar18 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
          *unaff_r4 = (int)piRam2013d3c0;
          pcVar31 = (char *)((int)piVar27 + unaff_r7[8]);
          piRam2013d3c0 = unaff_r4;
          pcVar31[0] = -0x40;
          pcVar31[1] = -0x2d;
          pcVar31[2] = '\x13';
          pcVar31[3] = ' ';
          if (*unaff_r4 != 0) {
            piVar18 = *(int **)(*unaff_r4 + 4);
            if (((uint)piVar7 & (uint)((int)piVar7 + -1)) == 0) {
              piVar18 = (int *)((uint)piVar18 & (uint)((int)piVar7 + -1));
            }
            else if (piVar7 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar7 * ((uint)piVar18 / (uint)piVar7));
            }
            piRam2013d3b8[(int)piVar18] = (int)unaff_r4;
          }
        }
        else {
          piVar27 = (int *)((int)piVar7 * 2);
          if (piVar7 < (int *)0x3) {
            piVar27 = (int *)((int)piVar27 + 1);
          }
          else if (((uint)((int)piVar7 + -1) & (uint)piVar7) != 0) {
            piVar27 = (int *)((int)piVar27 + 1);
          }
LAB_0c8d5480:
          fVar35 = (float)FPRoundInt(fVar36 / fVar35,0x20,1,0);
          piVar22 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (piVar22 < piVar27) {
            piVar22 = piVar27;
          }
          if (piVar22 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3bc) {
              piVar20 = (int *)0x1;
              piVar22 = (int *)0x2;
              goto LAB_0c8d5a5a;
            }
            piVar7 = (int *)FUN_0c689664(8);
            if (piRam2013d3b8 != (int *)0x0) {
              piVar22 = (int *)0x2;
              piVar18 = piRam2013d3b8;
              piRam2013d3b8 = piVar7;
              goto LAB_0c8d54ca;
            }
            piVar22 = (int *)0x2;
            piRam2013d3b8 = piVar7;
            *piVar7 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
            iVar6 = 4;
            do {
              pcVar31 = (char *)((int)piRam2013d3b8 + iVar6);
              pcVar31[0] = '\0';
              piVar7 = piRam2013d3c0;
              pcVar31[1] = '\0';
              pcVar31[2] = '\0';
              pcVar31[3] = '\0';
              iVar6 = iVar6 + 4;
            } while (iVar6 != (int)piVar22 * 4);
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar31 = (char *)((int)piVar22 + -1);
              piVar18 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar31 & (uint)piVar22) != 0) {
                if (piVar22 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar22 * ((uint)piVar18 / (uint)piVar22));
                }
                piRam2013d3b8[(int)piVar18] = 0x2013d3c0;
                piVar27 = (int *)*piVar7;
joined_r0x0c8d5524:
                if (piVar27 != (int *)0x0) {
                  do {
                    piVar20 = (int *)piVar27[1];
                    if (piVar22 <= piVar20) {
                      piVar20 = (int *)((int)piVar20 -
                                       (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
                    }
                    if (piVar20 != piVar18) {
                      if (piRam2013d3b8[(int)piVar20] != 0) goto code_r0x0c8d5536;
                      piRam2013d3b8[(int)piVar20] = (int)piVar7;
                    }
                    piVar21 = (int *)*piVar27;
                    piVar18 = piVar20;
                    piVar7 = piVar27;
                    piVar27 = piVar21;
                    if (piVar21 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d5576;
              }
LAB_0c8d631c:
              piVar7 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar18 & (uint)pcVar31] = 0x2013d3c0;
              uVar26 = (uint)piVar18 & (uint)pcVar31;
              piVar18 = (int *)*piVar7;
              while (piVar27 = piVar18, piVar27 != (int *)0x0) {
                uVar25 = piVar27[1] & (uint)pcVar31;
                if (uVar25 != uVar26) {
                  if (piRam2013d3b8[uVar25] == 0) {
                    piRam2013d3b8[uVar25] = (int)piVar7;
                  }
                  else {
                    *piVar7 = *piVar27;
                    *piVar27 = *(int *)piRam2013d3b8[uVar25];
                    *(int **)piRam2013d3b8[uVar25] = piVar27;
                    piVar27 = piVar7;
                    uVar25 = uVar26;
                  }
                }
                uVar26 = uVar25;
                piVar7 = piVar27;
                piVar18 = (int *)*piVar27;
              }
            }
          }
          else {
            piVar20 = (int *)((int)piVar22 + -1);
            if (((uint)piVar20 & (uint)piVar22) != 0) {
              piVar22 = (int *)FUN_0c14b6ec(piVar22);
            }
            if (piRam2013d3bc < piVar22) {
              cVar32 = (int)(piVar22 + -0x10000000) < 0;
              piVar7 = piRam2013d3bc;
              if ((int *)0x3fffffff < piVar22) goto LAB_0c8d8c1a;
              piVar7 = (int *)FUN_0c689664((int)piVar22 << 2);
              bVar33 = piRam2013d3b8 != (int *)0x0;
              piVar18 = piRam2013d3b8;
              piRam2013d3b8 = piVar7;
              if (bVar33) {
LAB_0c8d54ca:
                FUN_0c688864(piVar18,(int)piRam2013d3bc << 2);
              }
              pcVar31 = (char *)0x0;
              piRam2013d3bc = piVar22;
              *piRam2013d3b8 = 0;
              if (piVar22 != (int *)0x1) goto LAB_0c8d54e6;
              if (piRam2013d3c0 != (int *)0x0) {
                piVar18 = (int *)piRam2013d3c0[1];
                goto LAB_0c8d631c;
              }
            }
            else {
LAB_0c8d5a5a:
              piVar18 = piVar22;
              piVar7 = piRam2013d3bc;
              if (piVar18 < piRam2013d3bc) {
                fVar35 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
                piVar27 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
                if ((piRam2013d3bc < (int *)0x3) ||
                   (piVar20 = (int *)((int)piRam2013d3bc + -1),
                   ((uint)piVar20 & (uint)piRam2013d3bc) != 0)) {
                  piVar27 = (int *)FUN_0c14b6ec();
                  if (piVar18 < piVar27) {
LAB_0c8d5b88:
                    piVar18 = piVar27;
                    if (piVar7 <= piVar27) goto LAB_0c8d5576;
                  }
                  else {
LAB_0c8d6670:
                    piVar27 = piRam2013d3b8;
                    if (piVar18 == (int *)0x0) {
                      if (piRam2013d3b8 == (int *)0x0) {
                        piVar27 = (int *)0x0;
                        piRam2013d3b8 = piVar18;
                      }
                      else {
                        piRam2013d3b8 = piVar18;
                        FUN_0c688864(piVar27,(int)piRam2013d3bc << 2);
                        piVar27 = piRam2013d3b8;
                      }
                      iVar6 = (int)piVar29 << 2;
                      piVar7 = (int *)0x0;
                      piRam2013d3bc = piVar18;
                      unaff_r7[8] = iVar6;
                      goto LAB_0c8d4f54;
                    }
                  }
LAB_0c8d5aa0:
                  cVar32 = (int)(piVar18 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar18) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar27) {
                    piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar27 + -1)));
                    piVar27 = (int *)(1 << ((uint)piVar20 & 0xff));
                    if (piVar18 < piVar27) goto LAB_0c8d5b88;
                    goto LAB_0c8d5aa0;
                  }
                  if (piVar27 < piVar18 || (int)piVar27 - (int)piVar18 == 0) goto LAB_0c8d6670;
                  piVar18 = (int *)0x1;
                }
                unaff_r7[9] = piVar18;
                piVar20 = (int *)FUN_0c689664((int)piVar18 * 4);
                piVar27 = piRam2013d3bc;
                piVar7 = piRam2013d3b8;
                piVar22 = (int *)unaff_r7[9];
                bVar33 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar20;
                if (bVar33) {
                  unaff_r7[9] = piVar22;
                  FUN_0c688864(piVar7,(int)piVar27 << 2);
                  piVar22 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar22;
                *piRam2013d3b8 = 0;
                if (piVar22 == (int *)0x1) {
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar31 = (char *)0x0;
                    piVar7 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                    piVar18 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar7 & (uint)pcVar31] = 0x2013d3c0;
                    uVar26 = (uint)piVar7 & (uint)pcVar31;
                    piVar7 = (int *)*piVar18;
                    while (piVar27 = piVar7, piVar27 != (int *)0x0) {
                      uVar25 = (uint)pcVar31 & piVar27[1];
                      if (uVar25 != uVar26) {
                        if (piRam2013d3b8[uVar25] == 0) {
                          piRam2013d3b8[uVar25] = (int)piVar18;
                        }
                        else {
                          *piVar18 = *piVar27;
                          *piVar27 = *(int *)piRam2013d3b8[uVar25];
                          *(int **)piRam2013d3b8[uVar25] = piVar27;
                          piVar27 = piVar18;
                          uVar25 = uVar26;
                        }
                      }
                      uVar26 = uVar25;
                      piVar18 = piVar27;
                      piVar7 = (int *)*piVar27;
                    }
                  }
                }
                else {
                  iVar6 = 4;
                  do {
                    pcVar31 = (char *)((int)piRam2013d3b8 + iVar6);
                    pcVar31[0] = '\0';
                    piVar27 = piRam2013d3c0;
                    pcVar31[1] = '\0';
                    pcVar31[2] = '\0';
                    pcVar31[3] = '\0';
                    iVar6 = iVar6 + 4;
                  } while ((int)piVar18 * 4 - iVar6 != 0);
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar31 = (char *)((int)piVar22 + -1);
                    piVar7 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar31 & (uint)piVar22) == 0) goto LAB_0c8d8750;
                    if (piVar22 <= piVar7) {
                      piVar7 = (int *)((int)piVar7 - (int)piVar22 * ((uint)piVar7 / (uint)piVar22));
                    }
                    piRam2013d3b8[(int)piVar7] = 0x2013d3c0;
                    piVar18 = (int *)*piVar27;
                    while (piVar20 = piVar18, piVar20 != (int *)0x0) {
                      piVar21 = (int *)piVar20[1];
                      if (piVar22 <= piVar21) {
                        piVar21 = (int *)((int)piVar21 -
                                         (int)piVar22 * ((uint)piVar21 / (uint)piVar22));
                      }
                      if (piVar21 != piVar7) {
                        if (piRam2013d3b8[(int)piVar21] == 0) {
                          piRam2013d3b8[(int)piVar21] = (int)piVar27;
                        }
                        else {
                          *piVar27 = *piVar20;
                          *piVar20 = *(int *)piRam2013d3b8[(int)piVar21];
                          *(int **)piRam2013d3b8[(int)piVar21] = piVar20;
                          piVar20 = piVar27;
                          piVar21 = piVar7;
                        }
                      }
                      piVar7 = piVar21;
                      piVar27 = piVar20;
                      piVar18 = (int *)*piVar20;
                    }
                  }
                }
              }
            }
          }
LAB_0c8d5576:
          piVar7 = piRam2013d3bc;
          piVar27 = piRam2013d3b8;
          if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
            piVar29 = (int *)((uint)piVar29 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
            iVar6 = (int)piVar29 << 2;
            unaff_r7[8] = iVar6;
            goto LAB_0c8d4f54;
          }
          if (piVar29 < piRam2013d3bc) goto LAB_0c8d59d0;
          iVar6 = (int)piVar29 - (int)piRam2013d3bc * ((uint)piVar29 / (uint)piRam2013d3bc);
          unaff_r7[8] = iVar6 * 4;
          piVar18 = (int *)piVar27[iVar6];
          if (piVar18 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
          *unaff_r4 = *piVar18;
          *piVar18 = (int)unaff_r4;
        }
        uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
        iVar6 = unaff_r7[10];
        unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
        unaff_r7[10] = (undefined4 *)(iVar6 + 0x14);
      } while ((undefined4 *)(iVar6 + 0x14) != unaff_r7 + 0x2a8);
      puVar28 = (undefined4 *)unaff_r7[1];
LAB_0c8d4f84:
      if ((int)((uint)*(byte *)(unaff_r7[6] + 0x3c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x44),*(uint *)(unaff_r7[6] + 0x3c) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)(unaff_r7[6] + 0x28) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x30),*(uint *)(unaff_r7[6] + 0x28) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)(unaff_r7[6] + 0x14) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x1c),*(uint *)(unaff_r7[6] + 0x14) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)unaff_r7[6] << 0x1f) < 0) {
        FUN_0c688864(((uint *)unaff_r7[6])[2],*(uint *)unaff_r7[6] & 0xfffffffe);
      }
      FUN_0c688864(unaff_r7[2],0x10);
      FUN_0c688864(unaff_r7[3],0x10);
      FUN_0c688864(puVar28,0x20);
      if (piRam2013d410 != (int *)0x0) {
        piVar18 = (int *)0x2013d3b0;
        piVar7 = piRam2013d410;
        do {
          piVar29 = piVar18;
          piVar27 = piVar18;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar6 = piRam2013d3b0[4];
            piVar29 = piRam2013d3b0;
            do {
              if (piVar7[2] < iVar6) {
                piVar20 = (int *)*piVar29;
                piVar27 = piVar29;
              }
              else {
                if (piVar7[2] <= iVar6) {
                  if (*piVar27 != 0) {
                    piVar7 = (int *)*piVar7;
                    goto joined_r0x0c8d6144;
                  }
                  break;
                }
                piVar20 = (int *)piVar29[1];
                piVar27 = piVar29 + 1;
              }
              if (piVar20 == (int *)0x0) break;
              iVar6 = piVar20[4];
              piVar29 = piVar20;
            } while( true );
          }
          piVar20 = (int *)FUN_0c689664(0x14);
          iVar6 = piVar7[2];
          *piVar20 = 0;
          piVar20[1] = 0;
          piVar20[4] = iVar6;
          piVar20[2] = (int)piVar29;
          *piVar27 = (int)piVar20;
          piVar29 = piRam2013d3b0;
          piVar22 = (int *)*piRam2013d3ac;
          if (piVar22 != (int *)0x0) {
            piVar20 = (int *)*piVar27;
            piRam2013d3ac = piVar22;
          }
          bVar33 = piVar20 == piRam2013d3b0;
          if (bVar33) {
            piVar22 = (int *)0x1;
          }
          uVar19 = SUB41(piVar22,0);
          if (!bVar33) {
            uVar19 = 0;
          }
          *(undefined1 *)(piVar20 + 3) = uVar19;
          if (!bVar33) {
            do {
              piVar27 = (int *)piVar20[2];
              if ((char)piVar27[3] != '\0') break;
              piVar21 = (int *)piVar27[2];
              piVar22 = (int *)*piVar21;
              if (piVar27 == piVar22) {
                piVar22 = (int *)piVar21[1];
                if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                  if ((int *)*piVar27 != piVar20) {
                    piVar29 = (int *)piVar27[1];
                    iVar6 = *piVar29;
                    piVar27[1] = iVar6;
                    if (iVar6 != 0) {
                      *(int **)(iVar6 + 8) = piVar27;
                      piVar21 = (int *)piVar27[2];
                    }
                    piVar29[2] = (int)piVar21;
                    piVar20 = (int *)*piVar21;
                    if (piVar27 == piVar20) {
                      *piVar21 = (int)piVar29;
                    }
                    if (piVar27 != piVar20) {
                      piVar21[1] = (int)piVar29;
                    }
                    *piVar29 = (int)piVar27;
                    piVar27[2] = (int)piVar29;
                    piVar21 = (int *)piVar29[2];
                    piVar27 = piVar29;
                  }
                  *(undefined1 *)(piVar27 + 3) = 1;
                  iVar5 = *piVar21;
                  *(undefined1 *)(piVar21 + 3) = 0;
                  iVar6 = *(int *)(iVar5 + 4);
                  *piVar21 = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar21;
                  }
                  piVar29 = (int *)piVar21[2];
                  *(int **)(iVar5 + 8) = piVar29;
                  piVar27 = (int *)*piVar29;
                  if (piVar21 == piVar27) {
                    *piVar29 = iVar5;
                  }
                  if (piVar21 != piVar27) {
                    piVar29[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar21;
                  piVar21[2] = iVar5;
                  break;
                }
              }
              else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                if ((int *)*piVar27 == piVar20) {
                  iVar6 = piVar20[1];
                  *piVar27 = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar27;
                    piVar21 = (int *)piVar27[2];
                  }
                  piVar20[2] = (int)piVar21;
                  piVar29 = (int *)*piVar21;
                  if (piVar27 == piVar29) {
                    *piVar21 = (int)piVar20;
                  }
                  if (piVar27 != piVar29) {
                    piVar21[1] = (int)piVar20;
                  }
                  piVar20[1] = (int)piVar27;
                  piVar27[2] = (int)piVar20;
                  piVar21 = (int *)piVar20[2];
                  piVar27 = piVar20;
                }
                *(undefined1 *)(piVar27 + 3) = 1;
                piVar27 = (int *)piVar21[1];
                *(undefined1 *)(piVar21 + 3) = 0;
                iVar6 = *piVar27;
                piVar21[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar21;
                }
                puVar28 = (undefined4 *)piVar21[2];
                piVar27[2] = (int)puVar28;
                piVar29 = (int *)*puVar28;
                if (piVar21 == piVar29) {
                  *puVar28 = piVar27;
                }
                if (piVar21 != piVar29) {
                  puVar28[1] = piVar27;
                }
                *piVar27 = (int)piVar21;
                piVar21[2] = (int)piVar27;
                break;
              }
              *(undefined1 *)(piVar27 + 3) = 1;
              *(bool *)(piVar21 + 3) = piVar29 == piVar21;
              *(undefined1 *)(piVar22 + 3) = 1;
              piVar20 = piVar21;
            } while (piVar29 != piVar21);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar7 = (int *)*piVar7;
joined_r0x0c8d6144:
        } while (piVar7 != (int *)0x0);
      }
      piVar7 = *(int **)(unaff_r11 + 8);
      if (piVar7 != (int *)0x0) {
        piVar18 = (int *)0x2013d3b0;
        do {
          piVar29 = piVar18;
          piVar27 = piVar18;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar6 = piRam2013d3b0[4];
            piVar29 = piRam2013d3b0;
            do {
              if (piVar7[2] < iVar6) {
                piVar20 = (int *)*piVar29;
                piVar27 = piVar29;
              }
              else {
                if (piVar7[2] <= iVar6) {
                  if (*piVar27 != 0) {
                    piVar7 = (int *)*piVar7;
                    goto joined_r0x0c8d6160;
                  }
                  break;
                }
                piVar20 = (int *)piVar29[1];
                piVar27 = piVar29 + 1;
              }
              if (piVar20 == (int *)0x0) break;
              iVar6 = piVar20[4];
              piVar29 = piVar20;
            } while( true );
          }
          piVar20 = (int *)FUN_0c689664(0x14);
          iVar6 = piVar7[2];
          *piVar20 = 0;
          piVar20[1] = 0;
          piVar20[4] = iVar6;
          piVar20[2] = (int)piVar29;
          *piVar27 = (int)piVar20;
          piVar29 = piRam2013d3b0;
          piVar22 = (int *)*piRam2013d3ac;
          if (piVar22 != (int *)0x0) {
            piVar20 = (int *)*piVar27;
            piRam2013d3ac = piVar22;
          }
          bVar33 = piVar20 == piRam2013d3b0;
          if (bVar33) {
            piVar22 = (int *)0x1;
          }
          uVar19 = SUB41(piVar22,0);
          if (!bVar33) {
            uVar19 = 0;
          }
          *(undefined1 *)(piVar20 + 3) = uVar19;
          if (!bVar33) {
            do {
              piVar27 = (int *)piVar20[2];
              if ((char)piVar27[3] != '\0') break;
              piVar21 = (int *)piVar27[2];
              piVar22 = (int *)*piVar21;
              if (piVar27 == piVar22) {
                piVar22 = (int *)piVar21[1];
                if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                  if (piVar20 != (int *)*piVar27) {
                    piVar29 = (int *)piVar27[1];
                    iVar6 = *piVar29;
                    piVar27[1] = iVar6;
                    if (iVar6 != 0) {
                      *(int **)(iVar6 + 8) = piVar27;
                      piVar21 = (int *)piVar27[2];
                    }
                    piVar29[2] = (int)piVar21;
                    piVar20 = (int *)*piVar21;
                    if (piVar27 == piVar20) {
                      *piVar21 = (int)piVar29;
                    }
                    if (piVar27 != piVar20) {
                      piVar21[1] = (int)piVar29;
                    }
                    *piVar29 = (int)piVar27;
                    piVar27[2] = (int)piVar29;
                    piVar21 = (int *)piVar29[2];
                    piVar27 = piVar29;
                  }
                  *(undefined1 *)(piVar27 + 3) = 1;
                  iVar5 = *piVar21;
                  *(undefined1 *)(piVar21 + 3) = 0;
                  iVar6 = *(int *)(iVar5 + 4);
                  *piVar21 = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar21;
                  }
                  piVar29 = (int *)piVar21[2];
                  *(int **)(iVar5 + 8) = piVar29;
                  piVar27 = (int *)*piVar29;
                  if (piVar21 == piVar27) {
                    *piVar29 = iVar5;
                  }
                  if (piVar21 != piVar27) {
                    piVar29[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar21;
                  piVar21[2] = iVar5;
                  break;
                }
              }
              else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                piVar29 = (int *)*piVar27;
                if (piVar20 == piVar29) {
                  iVar6 = piVar29[1];
                  *piVar27 = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar27;
                    piVar21 = (int *)piVar27[2];
                  }
                  piVar29[2] = (int)piVar21;
                  piVar20 = (int *)*piVar21;
                  if (piVar27 == piVar20) {
                    *piVar21 = (int)piVar29;
                  }
                  if (piVar27 != piVar20) {
                    piVar21[1] = (int)piVar29;
                  }
                  piVar29[1] = (int)piVar27;
                  piVar27[2] = (int)piVar29;
                  piVar21 = (int *)piVar29[2];
                  piVar27 = piVar29;
                }
                *(undefined1 *)(piVar27 + 3) = 1;
                piVar27 = (int *)piVar21[1];
                *(undefined1 *)(piVar21 + 3) = 0;
                iVar6 = *piVar27;
                piVar21[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar21;
                }
                puVar28 = (undefined4 *)piVar21[2];
                piVar27[2] = (int)puVar28;
                piVar29 = (int *)*puVar28;
                if (piVar21 == piVar29) {
                  *puVar28 = piVar27;
                }
                if (piVar21 != piVar29) {
                  puVar28[1] = piVar27;
                }
                *piVar27 = (int)piVar21;
                piVar21[2] = (int)piVar27;
                break;
              }
              *(undefined1 *)(piVar27 + 3) = 1;
              *(bool *)(piVar21 + 3) = piVar29 == piVar21;
              *(undefined1 *)(piVar22 + 3) = 1;
              piVar20 = piVar21;
            } while (piVar29 != piVar21);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar7 = (int *)*piVar7;
joined_r0x0c8d6160:
        } while (piVar7 != (int *)0x0);
      }
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  pbVar15 = (byte *)unaff_r7[0xb];
  if (-1 < (int)((uint)pbVar15[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
  piVar27 = *(int **)(pbVar15 + 3);
  pbVar15 = *(byte **)(pbVar15 + 7);
  piVar18 = piVar27;
  if (piVar27 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar9 = pbVar15 + ((uint)(piVar27 + -1) & 0xfffffffc) + 4;
  pbVar16 = pbVar15;
  piVar29 = piVar27;
  do {
    pbVar10 = pbVar16 + 4;
    piVar29 = (int *)((int)piVar29 * 0x5bd1e995 ^
                     (*(int *)pbVar16 * 0x5bd1e995 ^ (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
    pbVar16 = pbVar10;
  } while (pbVar10 != pbVar9);
  piVar18 = (int *)((uint)piVar27 & 3);
  if (piVar18 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (piVar18 == (int *)0x3) {
    piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8);
  }
  else if (piVar18 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    piVar18 = (int *)(uint)*pbVar9;
    piVar29 = (int *)(((uint)piVar29 ^ (uint)piVar18) * 0x5bd1e995);
LAB_0c8d4c8c:
    piVar7 = piRam2013d3d0;
    uVar26 = ((uint)piVar29 ^ (uint)piVar29 >> 0xd) * 0x5bd1e995;
    piVar29 = (int *)(uVar26 ^ uVar26 >> 0xf);
    if (piRam2013d3d0 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar31 = (char *)((int)piRam2013d3d0 + -1);
      uVar26 = (uint)piRam2013d3d0 & (uint)pcVar31;
      unaff_r7[4] = pcVar31;
      unaff_r7[7] = uVar26;
      if (uVar26 == 0) {
        piVar20 = (int *)((uint)piVar29 & (uint)pcVar31);
      }
      else {
        piVar20 = piVar29;
        if (piVar7 <= piVar29) {
          piVar20 = (int *)((int)piVar29 - (int)piVar7 * ((uint)piVar29 / (uint)piVar7));
        }
      }
      piVar18 = (int *)((int)piVar20 << 2);
      piVar22 = (int *)piRam2013d3cc[(int)piVar20];
      unaff_r7[8] = piVar18;
      if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
        unaff_r7[9] = piVar27;
        unaff_r7[5] = pbVar15;
        do {
          piVar27 = (int *)piVar22[1];
          if (piVar29 != piVar27) {
            piVar18 = (int *)unaff_r7[7];
            if (piVar18 == (int *)0x0) {
              piVar18 = (int *)unaff_r7[4];
              do {
                if ((piVar20 != (int *)((uint)piVar27 & (uint)piVar18)) ||
                   (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar27 = (int *)piVar22[1];
              } while (piVar29 != piVar27);
            }
            else {
              do {
                if (piVar7 <= piVar27) {
                  piVar18 = (int *)((uint)piVar27 / (uint)piVar7);
                  piVar27 = (int *)((int)piVar27 - (int)piVar7 * (int)piVar18);
                }
                if ((piVar20 != piVar27) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar27 = (int *)piVar22[1];
              } while (piVar29 != piVar27);
            }
          }
          bVar1 = *(byte *)(piVar22 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            piVar18 = (int *)unaff_r7[9];
            if (((int *)piVar22[3] == piVar18) &&
               (iVar6 = FUN_0c130b48(piVar22[4],unaff_r7[5]), iVar6 == 0)) goto LAB_0c8d4da2;
          }
          else {
            piVar18 = (int *)unaff_r7[9];
            if (piVar18 == (int *)(uint)(bVar1 >> 1)) {
              if (piVar18 == (int *)0x0) goto LAB_0c8d4da2;
              piVar18 = (int *)(unaff_r7[5] + -1);
              piVar27 = piVar22 + 2;
              while( true ) {
                piVar27 = (int *)((int)piVar27 + 1);
                piVar18 = (int *)((int)piVar18 + 1);
                if (*(char *)piVar27 != *(char *)piVar18) break;
                if ((char *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)piVar27)) ==
                    (char *)0x0) goto LAB_0c8d4da2;
              }
            }
          }
          piVar22 = (int *)*piVar22;
        } while (piVar22 != (int *)0x0);
      }
    }
LAB_0c8d4d1a:
    unaff_r4 = (int *)FUN_0c689664(0x1c);
    if (unaff_r4 + 2 != (int *)0x0) {
      piVar20 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar20 + -1) << 0x1f) < 0) {
        piVar18 = *(int **)((int)piVar20 + 3);
        uVar8 = *(undefined4 *)((int)piVar20 + 7);
        if (piVar18 < (int *)0xb) {
          *(char *)(unaff_r4 + 2) = (char)((int)piVar18 << 1);
          pcVar31 = (char *)((int)unaff_r4 + 9);
        }
        else {
          cVar32 = (int)((int)piVar18 + 0x11) < 0;
          unaff_r7[5] = uVar8;
          if ((int *)0xffffffef < piVar18) goto LAB_0c8d8c1a;
          unaff_r7[7] = piVar18;
          unaff_r7[9] = (uint)(piVar18 + 4) & 0xfffffff0;
          pcVar31 = (char *)FUN_0c689664((uint)(piVar18 + 4) & 0xfffffff0);
          uVar26 = unaff_r7[9];
          piVar18 = (int *)unaff_r7[7];
          unaff_r4[4] = (int)pcVar31;
          uVar8 = unaff_r7[5];
          unaff_r4[2] = uVar26 | 1;
          unaff_r4[3] = (int)piVar18;
        }
        piVar18 = (int *)((int)piVar18 + 1);
        func_0x0ca00680(pcVar31,uVar8);
      }
      else {
        iVar6 = *(int *)((int)piVar20 + 3);
        piVar18 = *(int **)((int)piVar20 + 7);
        unaff_r4[2] = *(int *)((int)piVar20 + -1);
        unaff_r4[3] = iVar6;
        unaff_r4[4] = (int)piVar18;
      }
      iVar6 = *(int *)(unaff_r7[0xb] + 0xf);
      unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
      unaff_r4[6] = iVar6;
    }
    fVar35 = fRam2013d3dc;
    fVar36 = (float)(uRam2013d3d8 + 1);
    fVar34 = (float)piVar7 * fRam2013d3dc;
    unaff_r4[1] = (int)piVar29;
    *unaff_r4 = 0;
    if (fVar36 == fVar34 || fVar36 < fVar34 != (NAN(fVar36) || NAN(fVar34))) {
      piVar27 = piRam2013d3cc;
      if (piVar7 == (int *)0x0) {
        piVar27 = (int *)0x1;
        goto LAB_0c8d5328;
      }
LAB_0c8d4d88:
      piVar18 = *(int **)((int)piVar27 + unaff_r7[8]);
      if (piVar18 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *unaff_r4 = (int)piRam2013d3d4;
      pcVar31 = (char *)((int)piVar27 + unaff_r7[8]);
      piRam2013d3d4 = unaff_r4;
      pcVar31[0] = -0x2c;
      pcVar31[1] = -0x2d;
      pcVar31[2] = '\x13';
      pcVar31[3] = ' ';
      if (*unaff_r4 != 0) {
        piVar18 = *(int **)(*unaff_r4 + 4);
        if (((uint)piVar7 & (uint)((int)piVar7 + -1)) == 0) {
          piVar18 = (int *)((uint)piVar18 & (uint)((int)piVar7 + -1));
        }
        else if (piVar7 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)piVar7 * ((uint)piVar18 / (uint)piVar7));
        }
        piRam2013d3cc[(int)piVar18] = (int)unaff_r4;
      }
    }
    else {
      piVar27 = (int *)((int)piVar7 * 2);
      if (piVar7 < (int *)0x3) {
        piVar27 = (int *)((int)piVar27 + 1);
      }
      else if (((uint)((int)piVar7 + -1) & (uint)piVar7) != 0) {
        piVar27 = (int *)((int)piVar27 + 1);
      }
LAB_0c8d5328:
      fVar35 = (float)FPRoundInt(fVar36 / fVar35,0x20,1,0);
      piVar22 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (piVar22 < piVar27) {
        piVar22 = piVar27;
      }
      if (piVar22 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3d0) {
          piVar20 = (int *)0x1;
          piVar22 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        piVar7 = (int *)FUN_0c689664(8);
        if (piRam2013d3cc != (int *)0x0) {
          piVar22 = (int *)0x2;
          piVar18 = piRam2013d3cc;
          piRam2013d3cc = piVar7;
          goto LAB_0c8d5372;
        }
        piVar22 = (int *)0x2;
        piRam2013d3cc = piVar7;
        *piVar7 = 0;
        piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
        iVar6 = 4;
        do {
          pcVar31 = (char *)((int)piRam2013d3cc + iVar6);
          pcVar31[0] = '\0';
          piVar7 = piRam2013d3d4;
          pcVar31[1] = '\0';
          pcVar31[2] = '\0';
          pcVar31[3] = '\0';
          iVar6 = iVar6 + 4;
        } while ((int)piVar22 * 4 - iVar6 != 0);
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar31 = (char *)((int)piVar22 + -1);
          piVar18 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar31 & (uint)piVar22) != 0) {
            if (piVar22 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar22 * ((uint)piVar18 / (uint)piVar22));
            }
            piRam2013d3cc[(int)piVar18] = 0x2013d3d4;
            piVar27 = (int *)*piVar7;
joined_r0x0c8d53cc:
            if (piVar27 != (int *)0x0) {
              do {
                piVar20 = (int *)piVar27[1];
                if (piVar22 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
                }
                if (piVar20 != piVar18) {
                  if (piRam2013d3cc[(int)piVar20] != 0) goto code_r0x0c8d53de;
                  piRam2013d3cc[(int)piVar20] = (int)piVar7;
                }
                piVar21 = (int *)*piVar27;
                piVar18 = piVar20;
                piVar7 = piVar27;
                piVar27 = piVar21;
                if (piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d62b4:
          piVar7 = piRam2013d3d4;
          piRam2013d3cc[(uint)piVar18 & (uint)pcVar31] = 0x2013d3d4;
          uVar26 = (uint)piVar18 & (uint)pcVar31;
          piVar18 = (int *)*piVar7;
          while (piVar27 = piVar18, piVar27 != (int *)0x0) {
            uVar25 = piVar27[1] & (uint)pcVar31;
            if (uVar25 != uVar26) {
              if (piRam2013d3cc[uVar25] == 0) {
                piRam2013d3cc[uVar25] = (int)piVar7;
              }
              else {
                *piVar7 = *piVar27;
                *piVar27 = *(int *)piRam2013d3cc[uVar25];
                *(int **)piRam2013d3cc[uVar25] = piVar27;
                piVar27 = piVar7;
                uVar25 = uVar26;
              }
            }
            uVar26 = uVar25;
            piVar7 = piVar27;
            piVar18 = (int *)*piVar27;
          }
        }
      }
      else {
        piVar20 = (int *)((int)piVar22 + -1);
        if (((uint)piVar20 & (uint)piVar22) != 0) {
          piVar22 = (int *)FUN_0c14b6ec(piVar22);
        }
        if (piRam2013d3d0 < piVar22) {
          cVar32 = (int)(piVar22 + -0x10000000) < 0;
          piVar7 = piRam2013d3d0;
          if ((int *)0x3fffffff < piVar22) goto LAB_0c8d8c1a;
          piVar7 = (int *)FUN_0c689664((int)piVar22 << 2);
          bVar33 = piRam2013d3cc != (int *)0x0;
          piVar18 = piRam2013d3cc;
          piRam2013d3cc = piVar7;
          if (bVar33) {
LAB_0c8d5372:
            FUN_0c688864(piVar18,(int)piRam2013d3d0 << 2);
          }
          pcVar31 = (char *)0x0;
          piRam2013d3d0 = piVar22;
          *piRam2013d3cc = 0;
          if (piVar22 != (int *)0x1) goto LAB_0c8d538e;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar18 = (int *)piRam2013d3d4[1];
            goto LAB_0c8d62b4;
          }
        }
        else {
LAB_0c8d5b9a:
          piVar18 = piVar22;
          piVar7 = piRam2013d3d0;
          if (piVar18 < piRam2013d3d0) {
            fVar35 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar27 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar20 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar20 & (uint)piRam2013d3d0) != 0)) {
              piVar27 = (int *)FUN_0c14b6ec();
              if (piVar18 < piVar27) {
LAB_0c8d5cbe:
                piVar18 = piVar27;
                if (piVar7 <= piVar27) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar27 = piRam2013d3cc;
                if (piVar18 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar27 = (int *)0x0;
                    piRam2013d3cc = piVar18;
                  }
                  else {
                    piRam2013d3cc = piVar18;
                    FUN_0c688864(piVar27,(int)piRam2013d3d0 << 2);
                    piVar27 = piRam2013d3cc;
                  }
                  piVar7 = (int *)0x0;
                  piRam2013d3d0 = piVar18;
                  unaff_r7[8] = (int)piVar29 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar32 = (int)(piVar18 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar18) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar27) {
                piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar27 + -1)));
                piVar27 = (int *)(1 << ((uint)piVar20 & 0xff));
                if (piVar18 < piVar27) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar27 < piVar18 || (int)piVar27 - (int)piVar18 == 0) goto LAB_0c8d66a2;
              piVar18 = (int *)0x1;
            }
            unaff_r7[9] = piVar18;
            piVar20 = (int *)FUN_0c689664((int)piVar18 * 4);
            piVar27 = piRam2013d3d0;
            piVar7 = piRam2013d3cc;
            piVar22 = (int *)unaff_r7[9];
            bVar33 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar20;
            if (bVar33) {
              unaff_r7[9] = piVar22;
              FUN_0c688864(piVar7,(int)piVar27 << 2);
              piVar22 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar22;
            *piRam2013d3cc = 0;
            if (piVar22 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar31 = (char *)0x0;
                piVar7 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar18 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar31 & (uint)piVar7] = 0x2013d3d4;
                uVar26 = (uint)pcVar31 & (uint)piVar7;
                piVar7 = (int *)*piVar18;
                while (piVar27 = piVar7, piVar27 != (int *)0x0) {
                  uVar25 = (uint)pcVar31 & piVar27[1];
                  if (uVar26 != uVar25) {
                    if (piRam2013d3cc[uVar25] == 0) {
                      piRam2013d3cc[uVar25] = (int)piVar18;
                    }
                    else {
                      *piVar18 = *piVar27;
                      *piVar27 = *(int *)piRam2013d3cc[uVar25];
                      *(int **)piRam2013d3cc[uVar25] = piVar27;
                      piVar27 = piVar18;
                      uVar25 = uVar26;
                    }
                  }
                  uVar26 = uVar25;
                  piVar18 = piVar27;
                  piVar7 = (int *)*piVar27;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pcVar31 = (char *)((int)piRam2013d3cc + iVar6);
                pcVar31[0] = '\0';
                piVar27 = piRam2013d3d4;
                pcVar31[1] = '\0';
                pcVar31[2] = '\0';
                pcVar31[3] = '\0';
                iVar6 = iVar6 + 4;
              } while ((int)piVar18 * 4 - iVar6 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar31 = (char *)((int)piVar22 + -1);
                piVar7 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar31 & (uint)piVar22) == 0) goto FUN_0c8d882c;
                if (piVar22 <= piVar7) {
                  piVar7 = (int *)((int)piVar7 - (int)piVar22 * ((uint)piVar7 / (uint)piVar22));
                }
                piRam2013d3cc[(int)piVar7] = 0x2013d3d4;
                piVar18 = (int *)*piVar27;
                while (piVar20 = piVar18, piVar20 != (int *)0x0) {
                  piVar21 = (int *)piVar20[1];
                  if (piVar22 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 - (int)piVar22 * ((uint)piVar21 / (uint)piVar22))
                    ;
                  }
                  if (piVar21 != piVar7) {
                    if (piRam2013d3cc[(int)piVar21] == 0) {
                      piRam2013d3cc[(int)piVar21] = (int)piVar27;
                    }
                    else {
                      *piVar27 = *piVar20;
                      *piVar20 = *(int *)piRam2013d3cc[(int)piVar21];
                      *(int **)piRam2013d3cc[(int)piVar21] = piVar20;
                      piVar20 = piVar27;
                      piVar21 = piVar7;
                    }
                  }
                  piVar7 = piVar21;
                  piVar27 = piVar20;
                  piVar18 = (int *)*piVar20;
                }
              }
            }
          }
        }
      }
LAB_0c8d541e:
      piVar7 = piRam2013d3d0;
      piVar27 = piRam2013d3cc;
      if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
        piVar29 = (int *)((uint)piVar29 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar29 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar29 < piRam2013d3d0) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar29 - (int)piRam2013d3d0 * ((uint)piVar29 / (uint)piRam2013d3d0)) * 4;
      piVar18 = *(int **)((int)piVar27 + unaff_r7[8]);
      if (piVar18 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *unaff_r4 = *piVar18;
      *piVar18 = (int)unaff_r4;
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
    iVar6 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar6 + 0x14);
    if ((undefined4 *)(iVar6 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
    pbVar15 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar15[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar27 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    piVar18 = piVar27;
    if ((int *)0x3 < piVar27) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar9 = pbVar15;
    piVar29 = piVar18;
    piVar27 = piVar18;
    if (piVar18 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar9[1] << 8);
  } while( true );
LAB_0c8d67a2:
  fVar35 = (float)unaff_r4[4];
  fVar36 = (float)(unaff_r4[3] + 1);
  fVar34 = (float)piVar7 * fVar35;
  if (fVar36 == fVar34 || fVar36 < fVar34 != (NAN(fVar36) || NAN(fVar34))) goto LAB_0c8d8564;
LAB_0c8d67ca:
  piVar27 = (int *)((int)piVar7 * 2);
  if (piVar7 < (int *)0x3) {
    fVar35 = (float)FPRoundInt(fVar36 / fVar35,0x20,1,0);
    piVar29 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
    if (piVar29 < (int *)((int)piVar27 + 1)) {
      piVar29 = (int *)((int)piVar27 + 1);
    }
    piVar20 = (int *)((int)piVar29 + -1);
    uVar26 = (uint)piVar20 & (uint)piVar29;
joined_r0x0c8d779a:
    if (uVar26 == 0) goto LAB_0c8d6d9a;
LAB_0c8d779e:
    piVar29 = (int *)FUN_0c14b6ec(piVar29);
    piVar7 = (int *)unaff_r4[1];
LAB_0c8d6808:
    if (piVar7 < piVar29) goto LAB_0c8d6d9a;
    piVar18 = piVar29;
    if (piVar7 <= piVar29) goto LAB_0c8d6908;
  }
  else {
    fVar35 = (float)FPRoundInt(fVar36 / fVar35,0x20,1,0);
    piVar20 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
    if (unaff_r7[0xb] != 0) {
      piVar27 = (int *)((int)piVar27 + 1);
    }
    piVar29 = piVar27;
    if (piVar27 < piVar20) {
      piVar29 = piVar20;
    }
    if (piVar29 != (int *)0x1) {
      piVar20 = (int *)((int)piVar29 + -1);
      if (((uint)piVar20 & (uint)piVar29) != 0) goto LAB_0c8d779e;
      goto LAB_0c8d6808;
    }
    piVar18 = (int *)0x2;
  }
  fVar35 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar27 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
  if ((piVar7 < (int *)0x3) ||
     (piVar20 = (int *)((int)piVar7 + -1), ((uint)piVar20 & (uint)piVar7) != 0)) {
    piVar27 = (int *)FUN_0c14b6ec();
    if (piVar27 <= piVar18) goto LAB_0c8d7200;
LAB_0c8d7a14:
    piVar18 = piVar27;
    if (piVar7 <= piVar27) goto LAB_0c8d6906;
  }
  else if (piVar27 < (int *)0x2) {
    if (piVar18 < piVar27) {
      piVar18 = (int *)0x1;
      goto LAB_0c8d685e;
    }
LAB_0c8d7200:
    if (piVar18 == (int *)0x0) {
      iVar6 = *unaff_r4;
      *unaff_r4 = 0;
      if (iVar6 == 0) {
        unaff_r4[1] = 0;
        iVar6 = 0;
      }
      else {
        FUN_0c688864(iVar6,unaff_r4[1] << 2);
        iVar6 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      piVar7 = (int *)0x0;
      pcVar31 = (char *)0xffffffff;
      piVar18 = (int *)unaff_r8[1];
LAB_0c8d722c:
      piVar18 = (int *)((uint)piVar18 & (uint)pcVar31);
      unaff_r7[0xb] = 0;
      piVar27 = *(int **)(iVar6 + (int)piVar18 * 4);
      goto joined_r0x0c8d6930;
    }
  }
  else {
    piVar20 = (int *)(0x20 - LZCOUNT((char *)((int)piVar27 + -1)));
    piVar27 = (int *)(1 << ((uint)piVar20 & 0xff));
    if (piVar18 < piVar27) goto LAB_0c8d7a14;
  }
  cVar32 = (int)(piVar18 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar18) goto LAB_0c8d8c1a;
LAB_0c8d685e:
  unaff_r7[0xb] = piVar18;
  puVar28 = (undefined4 *)FUN_0c689664((int)piVar18 * 4);
  iVar6 = *unaff_r4;
  uVar26 = unaff_r7[0xb];
  *unaff_r4 = (int)puVar28;
  if (iVar6 == 0) {
    unaff_r4[1] = uVar26;
  }
  else {
    iVar5 = unaff_r4[1];
    unaff_r7[0xb] = uVar26;
    FUN_0c688864(iVar6,iVar5 << 2);
    uVar26 = unaff_r7[0xb];
    puVar28 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar26;
  }
  uVar25 = 0;
  *puVar28 = 0;
  if (uVar26 == 1) {
    piVar7 = (int *)unaff_r4[2];
    if (piVar7 == (int *)0x0) goto LAB_0c8d6906;
    uVar24 = piVar7[1];
    goto LAB_0c8d8a18;
  }
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while ((int)piVar18 * 4 - iVar6 != 0);
  piVar7 = (int *)unaff_r4[2];
  if (piVar7 == (int *)0x0) goto LAB_0c8d6906;
  uVar25 = uVar26 - 1;
  uVar24 = piVar7[1];
  if ((uVar25 & uVar26) == 0) goto LAB_0c8d8a18;
  if (uVar26 <= uVar24) {
    uVar24 = uVar24 - uVar26 * (uVar24 / uVar26);
  }
  *(undefined4 *)(*unaff_r4 + uVar24 * 4) = 0x2013d3e8;
LAB_0c8d68c0:
  uVar25 = uVar24;
  piVar18 = piVar7;
  piVar7 = (int *)*piVar18;
  if (piVar7 != (int *)0x0) {
    while( true ) {
      uVar24 = piVar7[1];
      if (uVar26 <= uVar24) {
        uVar24 = uVar24 - uVar26 * (uVar24 / uVar26);
      }
      if (uVar24 == uVar25) goto LAB_0c8d68c0;
      if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) break;
      *piVar18 = *piVar7;
      *piVar7 = **(int **)(*unaff_r4 + uVar24 * 4);
      **(undefined4 **)(*unaff_r4 + uVar24 * 4) = piVar7;
      piVar7 = (int *)*piVar18;
      if (piVar7 == (int *)0x0) goto LAB_0c8d6906;
    }
    *(int **)(*unaff_r4 + uVar24 * 4) = piVar18;
    goto LAB_0c8d68c0;
  }
  goto LAB_0c8d6906;
LAB_0c8d8564:
  uVar26 = (uint)piVar7 & (uint)pcVar31;
  iVar6 = *unaff_r4;
  unaff_r7[0xb] = uVar26;
  goto LAB_0c8d6918;
LAB_0c8d6d9a:
  cVar32 = (int)(piVar29 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar29) goto LAB_0c8d8c1a;
  puVar28 = (undefined4 *)FUN_0c689664((int)piVar29 << 2);
  iVar6 = *unaff_r4;
  *unaff_r4 = (int)puVar28;
  if (iVar6 != 0) {
LAB_0c8d6db2:
    FUN_0c688864(iVar6,unaff_r4[1] << 2);
    puVar28 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar29;
  *puVar28 = 0;
  if (piVar29 == (int *)0x1) {
    param_3 = (int *)unaff_r4[2];
    if (param_3 == (int *)0x0) goto LAB_0c8d6906;
    param_2 = (char *)0x0;
    unaff_r5 = (int *)param_3[1];
    goto LAB_0c8d7b74;
  }
LAB_0c8d6dcc:
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 != (int)piVar29 * 4);
  param_3 = (int *)unaff_r4[2];
  if (param_3 == (int *)0x0) goto LAB_0c8d6906;
  param_2 = (char *)((int)piVar29 + -1);
  unaff_r5 = (int *)param_3[1];
  if (((uint)param_2 & (uint)piVar29) != 0) {
    if (piVar29 <= unaff_r5) {
      unaff_r5 = (int *)((int)unaff_r5 - (int)piVar29 * ((uint)unaff_r5 / (uint)piVar29));
    }
    *(undefined4 *)(*unaff_r4 + (int)unaff_r5 * 4) = 0x2013d3e8;
    piVar7 = (int *)*param_3;
joined_r0x0c8d6e0c:
    if (piVar7 != (int *)0x0) {
      do {
        piVar18 = piVar7;
        piVar27 = (int *)piVar18[1];
        if (piVar29 <= piVar27) {
          piVar27 = (int *)((int)piVar27 - (int)piVar29 * ((uint)piVar27 / (uint)piVar29));
        }
        if (piVar27 != unaff_r5) {
          if (*(int *)(*unaff_r4 + (int)piVar27 * 4) != 0) goto code_r0x0c8d6e1c;
          *(int **)(*unaff_r4 + (int)piVar27 * 4) = param_3;
        }
        piVar7 = (int *)*piVar18;
        param_3 = piVar18;
        unaff_r5 = piVar27;
        if ((int *)*piVar18 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c8d6906;
  }
LAB_0c8d7b74:
  param_4 = (int *)*unaff_r4;
  param_1 = _FUN_0c8d7ba4;
LAB_0c8d7b78:
  param_4[(int)((uint)unaff_r5 & (uint)param_2)] = param_1;
  piVar18 = (int *)*param_3;
  unaff_r5 = (int *)((uint)unaff_r5 & (uint)param_2);
  goto joined_r0x0c8d7bcc;
code_r0x0c8d6e1c:
  *param_3 = *piVar18;
  *piVar18 = **(int **)(*unaff_r4 + (int)piVar27 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar27 * 4) = piVar18;
  piVar7 = (int *)*param_3;
  goto joined_r0x0c8d6e0c;
LAB_0c8d8a18:
  *(undefined4 *)(*unaff_r4 + (uVar24 & uVar25) * 4) = 0x2013d3e8;
  uVar26 = uVar24 & uVar25;
  piVar18 = (int *)*piVar7;
  while (piVar27 = piVar18, piVar27 != (int *)0x0) {
    uVar24 = piVar27[1] & uVar25;
    if (uVar26 != uVar24) {
      if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar24 * 4) = piVar7;
      }
      else {
        *piVar7 = *piVar27;
        *piVar27 = **(undefined4 **)(*unaff_r4 + uVar24 * 4);
        **(int **)(*unaff_r4 + uVar24 * 4) = (int)piVar27;
        piVar27 = piVar7;
        uVar24 = uVar26;
      }
    }
    uVar26 = uVar24;
    piVar7 = piVar27;
    piVar18 = (int *)*piVar27;
  }
  goto LAB_0c8d6906;
LAB_0c8d433a:
  iVar6 = iVar6 + 8;
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
  goto LAB_0c8d42d4;
code_r0x0c8d57e4:
  *piVar18 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = piVar21;
  piVar20 = (int *)*piVar18;
  goto joined_r0x0c8d57d4;
LAB_0c8d4348:
  unaff_r7[6] = unaff_r7 + 0x294;
  goto LAB_0c8d434a;
code_r0x0c8d53de:
  *piVar7 = *piVar27;
  *piVar27 = *(int *)piRam2013d3cc[(int)piVar20];
  *(int **)piRam2013d3cc[(int)piVar20] = piVar27;
  piVar27 = (int *)*piVar7;
  goto joined_r0x0c8d53cc;
code_r0x0c8d4a98:
  *piVar7 = *piVar20;
  *piVar20 = *(int *)piRam2013d3b8[(int)piVar29];
  *(int **)piRam2013d3b8[(int)piVar29] = piVar20;
  piVar20 = (int *)*piVar7;
  goto joined_r0x0c8d4a86;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar27 + 2);
  puVar28 = (undefined4 *)*unaff_r7;
  piVar7 = (int *)*piVar27;
  while( true ) {
    piVar18 = piVar7;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar27[4],piVar27[2] & 0xfffffffe);
      FUN_0c688864(piVar27,0x1c);
    }
    else {
      FUN_0c688864(piVar27,0x1c);
    }
    if (piVar18 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar18 + 2);
    piVar7 = (int *)*piVar18;
    piVar27 = piVar18;
  }
  goto LAB_0c8d4f84;
code_r0x0c8d5536:
  *piVar7 = *piVar27;
  *piVar27 = *(int *)piRam2013d3b8[(int)piVar20];
  *(int **)piRam2013d3b8[(int)piVar20] = piVar27;
  piVar27 = (int *)*piVar7;
  goto joined_r0x0c8d5524;
}


