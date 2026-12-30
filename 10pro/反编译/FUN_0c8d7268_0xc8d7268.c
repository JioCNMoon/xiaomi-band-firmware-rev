// FUN_0c8d7268 @ 0xc8d7268  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d7268(void)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  undefined1 uVar17;
  int *piVar18;
  int *piVar19;
  char *pcVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  int *in_r3;
  undefined4 *puVar26;
  uint uVar27;
  int *piVar28;
  int *unaff_r4;
  int iVar29;
  int *piVar30;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  ushort *puVar31;
  ushort *unaff_r9;
  int unaff_r11;
  char cVar32;
  bool bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8d7268:
  *(int **)(*unaff_r4 + (int)in_r3 * 4) = unaff_r8;
LAB_0c8d693e:
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar31 = unaff_r9;
LAB_0c8d4098:
  unaff_r8 = unaff_r6;
  if (unaff_r8 != (int *)0x0) {
    unaff_r9 = puVar31 + 4;
    if (unaff_r9 == (ushort *)(unaff_r7 + 0x296)) goto LAB_0c8d40a6;
    uVar2 = *puVar31;
    iVar29 = *(int *)(puVar31 + 2);
    *(ushort *)(unaff_r8 + 2) = uVar2;
    unaff_r8[3] = iVar29;
    piVar30 = (int *)(uint)uVar2;
    unaff_r6 = (int *)*unaff_r8;
    unaff_r8[1] = (int)piVar30;
    piVar18 = (int *)unaff_r4[1];
    unaff_r7[10] = unaff_r9;
    if (piVar18 != (int *)0x0) {
      pcVar20 = (char *)((int)piVar18 + -1);
      unaff_r7[0xb] = (uint)piVar18 & (uint)pcVar20;
      if (((uint)piVar18 & (uint)pcVar20) == 0) {
        iVar29 = *unaff_r4;
        piVar12 = (int *)((uint)piVar30 & (uint)pcVar20);
        puVar26 = *(undefined4 **)(iVar29 + (int)piVar12 * 4);
      }
      else {
        piVar12 = piVar30;
        if (piVar18 <= piVar30) {
          piVar12 = (int *)((int)piVar30 - (int)piVar18 * ((uint)piVar30 / (uint)piVar18));
        }
        iVar29 = *unaff_r4;
        puVar26 = *(undefined4 **)(iVar29 + (int)piVar12 * 4);
      }
      if ((puVar26 != (undefined4 *)0x0) && (piVar28 = (int *)*puVar26, piVar28 != (int *)0x0)) {
        puVar31 = unaff_r9;
        if (unaff_r7[0xb] != 0) {
          do {
            piVar19 = (int *)piVar28[1];
            if (piVar30 == piVar19) {
              if ((short)unaff_r8[2] == (short)piVar28[2]) goto LAB_0c8d4098;
            }
            else {
              if (piVar18 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)piVar18 * ((uint)piVar19 / (uint)piVar18));
              }
              if (piVar12 != piVar19) goto LAB_0c8d67a2;
            }
            piVar28 = (int *)*piVar28;
            if (piVar28 == (int *)0x0) goto LAB_0c8d67a2;
          } while( true );
        }
        do {
          if (piVar30 == (int *)piVar28[1]) {
            if ((short)piVar28[2] == (short)unaff_r8[2]) goto LAB_0c8d4098;
            piVar28 = (int *)*piVar28;
          }
          else {
            if (piVar12 != (int *)((uint)pcVar20 & (uint)piVar28[1])) goto LAB_0c8d67a2;
            piVar28 = (int *)*piVar28;
          }
          if (piVar28 == (int *)0x0) goto LAB_0c8d67a2;
        } while( true );
      }
      fVar35 = (float)unaff_r4[4];
      fVar36 = (float)(unaff_r4[3] + 1);
      if ((int)((uint)((float)piVar18 * fVar35 < fVar36) << 0x1f) < 0) goto LAB_0c8d67ca;
      uVar27 = unaff_r7[0xb];
      goto LAB_0c8d6918;
    }
    fVar35 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    piVar28 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
    if (piVar28 < (int *)0x2) {
      puVar26 = (undefined4 *)FUN_0c689664(8);
      iVar29 = *unaff_r4;
      *unaff_r4 = (int)puVar26;
      if (iVar29 == 0) {
        *puVar26 = 0;
        piVar28 = (int *)0x2;
        unaff_r4[1] = 2;
        goto LAB_0c8d6dcc;
      }
      piVar28 = (int *)0x2;
      goto LAB_0c8d6db2;
    }
    if (piVar28 == (int *)0x0) {
      piVar28 = (int *)0x1;
    }
    piVar19 = (int *)((int)piVar28 + -1);
    uVar27 = (uint)piVar19 & (uint)piVar28;
    goto joined_r0x0c8d779a;
  }
  goto LAB_0c8d40b4;
LAB_0c8d40a6:
  do {
    piVar30 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar30;
  } while (piVar30 != (int *)0x0);
LAB_0c8d40b4:
  unaff_r7[6] = unaff_r7 + 0x294;
  if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) {
    iVar29 = unaff_r7[10] + 8;
LAB_0c8d42d4:
    do {
      piVar30 = (int *)unaff_r4[1];
      piVar18 = (int *)(uint)*(ushort *)(iVar29 + -8);
      unaff_r7[0xb] = iVar29;
      if (piVar30 == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        pcVar20 = (char *)((int)piVar30 + -1);
        if (((uint)piVar30 & (uint)pcVar20) == 0) {
          piVar12 = (int *)((uint)piVar18 & (uint)pcVar20);
        }
        else {
          piVar12 = piVar18;
          if (piVar30 <= piVar18) {
            piVar12 = (int *)((int)piVar18 - (int)piVar30 * ((uint)piVar18 / (uint)piVar30));
          }
        }
        iVar5 = (int)piVar12 << 2;
        piVar28 = *(int **)(*unaff_r4 + (int)piVar12 * 4);
        if ((piVar28 != (int *)0x0) && (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0)) {
          if (((uint)piVar30 & (uint)pcVar20) == 0) {
            do {
              while (piVar18 != (int *)piVar28[1]) {
                if ((piVar12 != (int *)((uint)pcVar20 & (uint)piVar28[1])) ||
                   (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8d4b9c;
              }
              if ((int *)(uint)*(ushort *)(piVar28 + 2) == piVar18) goto LAB_0c8d433a;
              piVar28 = (int *)*piVar28;
            } while (piVar28 != (int *)0x0);
          }
          else {
            do {
              piVar19 = (int *)piVar28[1];
              if (piVar18 == piVar19) {
                if ((int *)(uint)*(ushort *)(piVar28 + 2) == piVar18) goto LAB_0c8d433a;
              }
              else {
                if (piVar30 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar30 * ((uint)piVar19 / (uint)piVar30));
                }
                if (piVar12 != piVar19) break;
              }
              piVar28 = (int *)*piVar28;
            } while (piVar28 != (int *)0x0);
          }
        }
      }
LAB_0c8d4b9c:
      unaff_r7[10] = piVar30;
      piVar12 = (int *)FUN_0c689664(0x10);
      piVar19 = (int *)unaff_r7[10];
      if (piVar12 + 2 != (int *)0x0) {
        iVar10 = *(int *)(iVar29 + -4);
        piVar12[2] = *(int *)(iVar29 + -8);
        piVar12[3] = iVar10;
      }
      fVar35 = (float)unaff_r4[4];
      piVar30 = (int *)(unaff_r4[3] + 1);
      fVar36 = (float)piVar30;
      fVar34 = (float)piVar19 * fVar35;
      *piVar12 = 0;
      piVar12[1] = (int)piVar18;
      if (fVar36 == fVar34 || fVar36 < fVar34 != (NAN(fVar36) || NAN(fVar34))) {
        if (piVar19 == (int *)0x0) {
          piVar28 = (int *)0x1;
          goto LAB_0c8d5746;
        }
        iVar10 = *unaff_r4;
LAB_0c8d4bea:
        piVar30 = *(int **)(iVar10 + iVar5);
        if (piVar30 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
        *piVar12 = *piVar30;
        *piVar30 = (int)piVar12;
      }
      else {
        piVar28 = (int *)((int)piVar19 * 2);
        if (piVar19 < (int *)0x3) {
          piVar28 = (int *)((int)piVar28 + 1);
        }
        else {
          piVar30 = (int *)((int)piVar19 + -1);
          if (((uint)piVar19 & (uint)piVar30) != 0) {
            piVar28 = (int *)((int)piVar28 + 1);
          }
        }
LAB_0c8d5746:
        fVar35 = (float)FPRoundInt(fVar36 / fVar35,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
        if (piVar22 < piVar28) {
          piVar22 = piVar28;
        }
        if (piVar22 == (int *)0x1) {
          piVar19 = (int *)unaff_r4[1];
          if ((int *)0x1 < piVar19) {
            piVar22 = (int *)0x2;
            goto LAB_0c8d5cd0;
          }
          puVar26 = (undefined4 *)FUN_0c689664(8);
          iVar5 = *unaff_r4;
          *unaff_r4 = (int)puVar26;
          if (iVar5 != 0) {
            piVar22 = (int *)0x2;
            goto LAB_0c8d578a;
          }
          piVar22 = (int *)0x2;
          *puVar26 = 0;
          unaff_r4[1] = 2;
LAB_0c8d57a0:
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (int)piVar22 * 4);
          piVar30 = (int *)unaff_r4[2];
          if (piVar30 != (int *)0x0) {
            pcVar20 = (char *)((int)piVar22 + -1);
            piVar28 = (int *)piVar30[1];
            if (((uint)pcVar20 & (uint)piVar22) != 0) {
              if (piVar22 <= piVar28) {
                piVar28 = (int *)((int)piVar28 - (int)piVar22 * ((uint)piVar28 / (uint)piVar22));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar28 * 4) = 0x2013d3e8;
              piVar19 = (int *)*piVar30;
joined_r0x0c8d57d4:
              if (piVar19 != (int *)0x0) {
                do {
                  piVar21 = piVar19;
                  piVar23 = (int *)piVar21[1];
                  if (piVar22 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar22 * ((uint)piVar23 / (uint)piVar22))
                    ;
                  }
                  if (piVar23 != piVar28) {
                    if (*(int *)(*unaff_r4 + (int)piVar23 * 4) != 0) goto code_r0x0c8d57e4;
                    *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar30;
                  }
                  piVar19 = (int *)*piVar21;
                  piVar30 = piVar21;
                  piVar28 = piVar23;
                  if ((int *)*piVar21 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d581c;
            }
LAB_0c8d63be:
            *(undefined4 *)(*unaff_r4 + ((uint)pcVar20 & (uint)piVar28) * 4) = 0x2013d3e8;
            uVar27 = (uint)pcVar20 & (uint)piVar28;
            piVar28 = (int *)*piVar30;
            while (piVar19 = piVar28, piVar19 != (int *)0x0) {
              uVar25 = piVar19[1] & (uint)pcVar20;
              if (uVar27 != uVar25) {
                if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar25 * 4) = piVar30;
                }
                else {
                  *piVar30 = *piVar19;
                  *piVar19 = **(int **)(*unaff_r4 + uVar25 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar19;
                  piVar19 = piVar30;
                  uVar25 = uVar27;
                }
              }
              uVar27 = uVar25;
              piVar30 = piVar19;
              piVar28 = (int *)*piVar19;
            }
          }
LAB_0c8d581c:
          piVar19 = (int *)unaff_r4[1];
        }
        else {
          if (((uint)((int)piVar22 + -1) & (uint)piVar22) != 0) {
            piVar22 = (int *)FUN_0c14b6ec(piVar22);
          }
          piVar19 = (int *)unaff_r4[1];
          if (piVar19 < piVar22) {
            cVar32 = (int)(piVar22 + -0x10000000) < 0;
            if (piVar22 < (int *)0x40000000) {
              puVar26 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
              iVar5 = *unaff_r4;
              *unaff_r4 = (int)puVar26;
              if (iVar5 != 0) {
LAB_0c8d578a:
                FUN_0c688864(iVar5,unaff_r4[1] << 2);
                puVar26 = (undefined4 *)*unaff_r4;
              }
              unaff_r4[1] = (int)piVar22;
              *puVar26 = 0;
              if (piVar22 != (int *)0x1) goto LAB_0c8d57a0;
              piVar30 = (int *)unaff_r4[2];
              if (piVar30 != (int *)0x0) {
                pcVar20 = (char *)0x0;
                piVar28 = (int *)piVar30[1];
                goto LAB_0c8d63be;
              }
              goto LAB_0c8d581c;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d5cd0:
          piVar30 = piVar22;
          if (piVar30 < piVar19) {
            fVar35 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            piVar28 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
            if ((piVar19 < (int *)0x3) || (((uint)((int)piVar19 + -1) & (uint)piVar19) != 0)) {
              unaff_r7[10] = piVar19;
              piVar28 = (int *)FUN_0c14b6ec();
              piVar19 = (int *)unaff_r7[10];
              if (piVar30 < piVar28) {
LAB_0c8d5de6:
                piVar30 = piVar28;
                if (piVar19 <= piVar28) goto LAB_0c8d581c;
              }
              else {
LAB_0c8d6704:
                if (piVar30 == (int *)0x0) {
                  iVar5 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar5 == 0) {
                    unaff_r4[1] = 0;
                    iVar10 = 0;
                  }
                  else {
                    FUN_0c688864(iVar5,unaff_r4[1] << 2);
                    iVar10 = *unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  piVar19 = (int *)0x0;
                  iVar5 = (int)piVar18 << 2;
                  goto LAB_0c8d4bea;
                }
              }
LAB_0c8d5d16:
              cVar32 = (int)(piVar30 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar30) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar28) {
                piVar28 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar28 + -1)) & 0xff));
                if (piVar30 < piVar28) goto LAB_0c8d5de6;
                goto LAB_0c8d5d16;
              }
              if (piVar28 < piVar30 || (int)piVar28 - (int)piVar30 == 0) goto LAB_0c8d6704;
              piVar30 = (int *)0x1;
            }
            unaff_r7[10] = piVar30;
            puVar26 = (undefined4 *)FUN_0c689664((int)piVar30 * 4);
            iVar5 = *unaff_r4;
            uVar27 = unaff_r7[10];
            *unaff_r4 = (int)puVar26;
            if (iVar5 == 0) {
              unaff_r4[1] = uVar27;
            }
            else {
              iVar10 = unaff_r4[1];
              unaff_r7[10] = uVar27;
              FUN_0c688864(iVar5,iVar10 << 2);
              uVar27 = unaff_r7[10];
              puVar26 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = uVar27;
            }
            *puVar26 = 0;
            if (uVar27 == 1) {
              iVar5 = unaff_r4[2];
              unaff_r7[10] = iVar5;
              if (iVar5 != 0) {
                uVar24 = 0;
                uVar25 = *(uint *)(iVar5 + 4);
LAB_0c8d87c0:
                *(undefined4 *)(*unaff_r4 + (uVar24 & uVar25) * 4) = 0x2013d3e8;
                piVar30 = *(int **)unaff_r7[10];
                if (piVar30 != (int *)0x0) {
                  uVar27 = uVar24 & uVar25;
                  piVar28 = (int *)unaff_r7[10];
                  do {
                    uVar25 = uVar24 & piVar30[1];
                    piVar19 = piVar30;
                    if (uVar25 != uVar27) {
                      if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar25 * 4) = piVar28;
                      }
                      else {
                        *piVar28 = *piVar30;
                        *piVar30 = **(int **)(*unaff_r4 + uVar25 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar30;
                        uVar25 = uVar27;
                        piVar19 = piVar28;
                      }
                    }
                    piVar30 = (int *)*piVar19;
                    uVar27 = uVar25;
                    piVar28 = piVar19;
                  } while (piVar30 != (int *)0x0);
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)piVar30 * 4 - iVar5 != 0);
              iVar5 = unaff_r4[2];
              unaff_r7[10] = iVar5;
              if (iVar5 != 0) {
                uVar24 = uVar27 - 1;
                uVar25 = *(uint *)(iVar5 + 4);
                if ((uVar24 & uVar27) == 0) goto LAB_0c8d87c0;
                if (uVar27 <= uVar25) {
                  uVar25 = uVar25 - uVar27 * (uVar25 / uVar27);
                }
                *(undefined4 *)(*unaff_r4 + uVar25 * 4) = 0x2013d3e8;
                piVar30 = (int *)unaff_r7[10];
                while (piVar30 = (int *)*piVar30, piVar30 != (int *)0x0) {
                  while( true ) {
                    uVar24 = piVar30[1];
                    if (uVar27 <= uVar24) {
                      uVar24 = uVar24 - uVar27 * (uVar24 / uVar27);
                    }
                    if (uVar24 == uVar25) goto LAB_0c8d8648;
                    if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) break;
                    piVar28 = (int *)unaff_r7[10];
                    *piVar28 = *piVar30;
                    *piVar30 = **(int **)(*unaff_r4 + uVar24 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar24 * 4) = piVar30;
                    piVar30 = (int *)*piVar28;
                    if (piVar30 == (int *)0x0) goto LAB_0c8d581c;
                  }
                  *(undefined4 *)(*unaff_r4 + uVar24 * 4) = unaff_r7[10];
LAB_0c8d8648:
                  unaff_r7[10] = piVar30;
                  uVar25 = uVar24;
                }
              }
            }
            goto LAB_0c8d581c;
          }
        }
        iVar10 = *unaff_r4;
        if (((uint)((int)piVar19 + -1) & (uint)piVar19) == 0) {
          piVar18 = (int *)((uint)piVar18 & (uint)((int)piVar19 + -1));
LAB_0c8d5a48:
          iVar5 = (int)piVar18 << 2;
          goto LAB_0c8d4bea;
        }
        if (piVar18 < piVar19) goto LAB_0c8d5a48;
        iVar5 = ((int)piVar18 - (int)piVar19 * ((uint)piVar18 / (uint)piVar19)) * 4;
        piVar30 = *(int **)(iVar10 + iVar5);
        if (piVar30 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
        iVar16 = unaff_r4[2];
        unaff_r4[2] = (int)piVar12;
        *piVar12 = iVar16;
        *(undefined4 *)(iVar10 + iVar5) = 0x2013d3e8;
        if (*piVar12 != 0) {
          piVar30 = *(int **)(*piVar12 + 4);
          if (((uint)piVar19 & (uint)((int)piVar19 + -1)) == 0) {
            piVar30 = (int *)((uint)piVar30 & (uint)((int)piVar19 + -1));
          }
          else if (piVar19 <= piVar30) {
            piVar30 = (int *)((int)piVar30 - (int)piVar19 * ((uint)piVar30 / (uint)piVar19));
          }
          *(int **)(*unaff_r4 + (int)piVar30 * 4) = piVar12;
        }
      }
      puVar26 = (undefined4 *)unaff_r7[0xb];
      unaff_r4[3] = unaff_r4[3] + 1;
      iVar29 = iVar29 + 8;
    } while (puVar26 != unaff_r7 + 0x294);
    goto LAB_0c8d4348;
  }
LAB_0c8d434a:
  uVar6 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar18 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar17 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar17;
  *(undefined1 *)((int)unaff_r7 + 0x2b5) = 0;
  unaff_r7[0x2ab] = &UNK_0c98455d;
  *(undefined4 *)((int)unaff_r7 + 0x2b1) = uVar6;
  unaff_r7[0x2b0] = &UNK_0c988289;
  unaff_r7[0xb] = unaff_r7 + 0xb5;
  *(undefined1 *)(unaff_r7 + 0x2ac) = 2;
  unaff_r7[0x2a8] = unaff_r7[0xac];
  unaff_r7[0x2a9] = unaff_r7[0xad];
  unaff_r7[0x2aa] = unaff_r7[0xae];
  uVar6 = uRam2cbdf0f0;
  *(undefined1 *)((int)unaff_r7 + 0x2c3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2bd) = uVar6;
  *(undefined1 *)(unaff_r7 + 0x2b1) = 2;
  unaff_r7[0x2ad] = unaff_r7[0xaf];
  unaff_r7[0x2ae] = unaff_r7[0xb0];
  unaff_r7[0x2af] = unaff_r7[0xb1];
  uVar6 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2ce) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2c9) = uVar6;
  unaff_r7[0x2b2] = unaff_r7[0xb2];
  unaff_r7[0x2b3] = unaff_r7[0xb3];
  unaff_r7[0x2b4] = unaff_r7[0xb4];
  puVar26 = (undefined4 *)unaff_r7[0xb];
  *puVar26 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar26 + 7) = 0;
  unaff_r7[0x2b5] = &UNK_0c988295;
  *(undefined1 *)(unaff_r7 + 699) = 2;
  unaff_r7[0x2ba] = &UNK_0c9882a1;
  uVar3 = uRam2cbb9ca8;
  *(undefined4 *)((int)unaff_r7 + 0x2d5) = uRam2cbb9ca4;
  *(undefined2 *)((int)unaff_r7 + 0x2d9) = uVar3;
  *(undefined2 *)((int)unaff_r7 + 0x2e5) = uRam2cca6214;
  uVar17 = uRam2cca6216;
  *(undefined1 *)(unaff_r7 + 0xba) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x2e7) = uVar17;
  uVar6 = puVar26[1];
  uVar11 = puVar26[2];
  unaff_r7[0x2b7] = *puVar26;
  unaff_r7[0x2b8] = uVar6;
  unaff_r7[0x2b9] = uVar11;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar30 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar30 != (int *)0x0) {
    do {
      piRam2013d3cc[(int)piVar18] = 0;
      piVar12 = piRam2013d3d4;
      piVar18 = (int *)((int)piVar18 + 1);
    } while (piVar30 != piVar18);
    uRam2013d3d8 = 0;
    piRam2013d3d4 = (int *)0x0;
    if (piVar12 != (int *)0x0) {
      unaff_r7[10] = unaff_r7 + 0x2a8;
      unaff_r7[9] = piVar12;
      do {
        puVar26 = (undefined4 *)unaff_r7[9];
        iVar29 = unaff_r7[10];
        pbVar14 = (byte *)(puVar26 + 2);
        FUN_0c15daf8(pbVar14,iVar29);
        uVar6 = *puVar26;
        puVar26[5] = *(undefined4 *)(iVar29 + 0xc);
        uVar17 = *(undefined1 *)(iVar29 + 0x10);
        unaff_r7[0xb] = puVar26;
        *(undefined1 *)(puVar26 + 6) = uVar17;
        bVar1 = *pbVar14;
        unaff_r7[9] = uVar6;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          piVar30 = (int *)puVar26[3];
          pbVar7 = (byte *)puVar26[4];
        }
        else {
          piVar30 = (int *)(uint)(bVar1 >> 1);
          pbVar7 = (byte *)((int)puVar26 + 9);
        }
        piVar18 = piVar30;
        if ((int *)0x3 < piVar30) {
          pbVar15 = pbVar7;
          piVar12 = piVar30;
          do {
            pbVar8 = pbVar15 + 4;
            piVar12 = (int *)((int)piVar12 * 0x5bd1e995 ^
                             (*(int *)pbVar15 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar15 = pbVar8;
          } while (pbVar8 != pbVar7 + ((uint)(piVar30 + -1) & 0xfffffffc) + 4);
          piVar18 = (int *)((uint)piVar30 & 3);
          pbVar7 = pbVar7 + ((uint)(piVar30 + -1) & 0xfffffffc) + 4;
          piVar30 = piVar12;
        }
        if (piVar18 == (int *)0x2) {
LAB_0c8d7134:
          piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar7[1] << 8);
LAB_0c8d4510:
          piVar30 = (int *)(((uint)piVar30 ^ (uint)*pbVar7) * 0x5bd1e995);
        }
        else {
          if (piVar18 == (int *)0x3) {
            piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar7[2] << 0x10);
            goto LAB_0c8d7134;
          }
          if (piVar18 == (int *)0x1) goto LAB_0c8d4510;
        }
        uVar27 = ((uint)piVar30 ^ (uint)piVar30 >> 0xd) * 0x5bd1e995;
        piVar19 = (int *)unaff_r7[0xb];
        piVar28 = (int *)(uVar27 ^ uVar27 >> 0xf);
        piVar19[1] = (int)piVar28;
        piVar12 = piRam2013d3d0;
        if (piRam2013d3d0 == (int *)0x0) {
          fVar35 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (unaff_r4 < (int *)0x2) {
            piVar30 = (int *)FUN_0c689664(8);
            if (piRam2013d3cc != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar18 = piRam2013d3cc;
              piRam2013d3cc = piVar30;
              goto LAB_0c8d6c56;
            }
            unaff_r4 = (int *)0x2;
            piRam2013d3cc = piVar30;
            *piVar30 = 0;
            piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
            iVar29 = 4;
            do {
              pcVar20 = (char *)((int)piRam2013d3cc + iVar29);
              pcVar20[0] = '\0';
              piVar30 = piRam2013d3d4;
              pcVar20[1] = '\0';
              pcVar20[2] = '\0';
              pcVar20[3] = '\0';
              iVar29 = iVar29 + 4;
            } while ((int)unaff_r4 * 4 - iVar29 != 0);
            piVar12 = piRam2013d3d0;
            if (piRam2013d3d4 != (int *)0x0) {
              pcVar20 = (char *)((int)unaff_r4 + -1);
              piVar18 = (int *)piRam2013d3d4[1];
              if (((uint)pcVar20 & (uint)unaff_r4) == 0) goto LAB_0c8d7aa6;
              if (unaff_r4 <= piVar18) {
                piVar18 = (int *)((int)piVar18 - (int)unaff_r4 * ((uint)piVar18 / (uint)unaff_r4));
              }
              piRam2013d3cc[(int)piVar18] = 0x2013d3d4;
LAB_0c8d6cac:
              piVar19 = piVar18;
              piVar28 = piVar30;
              piVar30 = (int *)*piVar28;
              piVar12 = piRam2013d3d0;
              if (piVar30 != (int *)0x0) {
                while( true ) {
                  piVar18 = (int *)piVar30[1];
                  if (unaff_r4 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 -
                                     (int)unaff_r4 * ((uint)piVar18 / (uint)unaff_r4));
                  }
                  if (piVar18 == piVar19) goto LAB_0c8d6cac;
                  if (piRam2013d3cc[(int)piVar18] == 0) break;
                  *piVar28 = *piVar30;
                  *piVar30 = *(int *)piRam2013d3cc[(int)piVar18];
                  *(int **)piRam2013d3cc[(int)piVar18] = piVar30;
                  piVar30 = (int *)*piVar28;
                  piVar12 = piRam2013d3d0;
                  if (piVar30 == (int *)0x0) goto LAB_0c8d6cf6;
                }
                piRam2013d3cc[(int)piVar18] = (int)piVar28;
                goto LAB_0c8d6cac;
              }
            }
          }
          else {
            if (unaff_r4 == (int *)0x0) {
              unaff_r4 = (int *)0x1;
            }
            piVar30 = (int *)((int)unaff_r4 + -1);
            if (((uint)piVar30 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
LAB_0c8d6c3c:
            cVar32 = (int)(unaff_r4 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
            piVar30 = (int *)FUN_0c689664((int)unaff_r4 << 2);
            bVar33 = piRam2013d3cc != (int *)0x0;
            piVar18 = piRam2013d3cc;
            piRam2013d3cc = piVar30;
            if (bVar33) {
LAB_0c8d6c56:
              FUN_0c688864(piVar18,(int)piRam2013d3d0 << 2);
            }
            pcVar20 = (char *)0x0;
            piRam2013d3d0 = unaff_r4;
            *piRam2013d3cc = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d6c72;
            piVar12 = piRam2013d3d0;
            if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar18 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
            piVar30 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar18 & (uint)pcVar20] = 0x2013d3d4;
            uVar27 = (uint)piVar18 & (uint)pcVar20;
            piVar18 = (int *)*piVar30;
            while (piVar28 = piVar18, piVar12 = piRam2013d3d0, piVar28 != (int *)0x0) {
              uVar25 = piVar28[1] & (uint)pcVar20;
              if (uVar25 != uVar27) {
                if (piRam2013d3cc[uVar25] == 0) {
                  piRam2013d3cc[uVar25] = (int)piVar30;
                }
                else {
                  *piVar30 = *piVar28;
                  *piVar28 = *(int *)piRam2013d3cc[uVar25];
                  *(int **)piRam2013d3cc[uVar25] = piVar28;
                  piVar28 = piVar30;
                  uVar25 = uVar27;
                }
              }
              uVar27 = uVar25;
              piVar30 = piVar28;
              piVar18 = (int *)*piVar28;
            }
          }
LAB_0c8d6cf6:
          piVar30 = (int *)((int)piVar12 + -1);
          uVar27 = (uint)piVar12 & (uint)piVar30;
          piVar28 = *(int **)(unaff_r7[0xb] + 4);
          piVar19 = piRam2013d3cc;
          if (uVar27 != 0) goto LAB_0c8d45fc;
LAB_0c8d6d0c:
          piVar28 = (int *)((uint)piVar28 & (uint)piVar30);
LAB_0c8d6d12:
          uVar27 = 0;
          puVar26 = (undefined4 *)piVar19[(int)piVar28];
          if (puVar26 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
          piVar18 = (int *)unaff_r7[0xb];
          *piVar18 = (int)piRam2013d3d4;
          piRam2013d3d4 = piVar18;
          piRam2013d3cc[(int)piVar28] = 0x2013d3d4;
          if (*piVar18 != 0) {
            piVar18 = *(int **)(*piVar18 + 4);
            if (uVar27 == 0) {
              piVar18 = (int *)((uint)piVar18 & (uint)piVar30);
            }
            else if (piVar12 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar12 * ((uint)piVar18 / (uint)piVar12));
            }
            piRam2013d3cc[(int)piVar18] = unaff_r7[0xb];
          }
        }
        else {
          piVar30 = (int *)((int)piRam2013d3d0 + -1);
          uVar27 = (uint)piRam2013d3d0 & (uint)piVar30;
          unaff_r7[5] = piVar30;
          piVar19 = piRam2013d3cc;
          if (uVar27 != 0) {
            if (piVar28 < piVar12) {
              unaff_r7[8] = piVar28;
              piVar19 = piVar28;
              goto LAB_0c8d4544;
            }
            iVar29 = (int)piVar28 - (int)piVar12 * ((uint)piVar28 / (uint)piVar12);
            unaff_r7[8] = iVar29;
            puVar9 = (undefined4 *)piVar19[iVar29];
            if (puVar9 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
            fVar35 = (float)(uRam2013d3d8 + 1);
            if (-1 < (int)((uint)((float)piVar12 * fRam2013d3dc < fVar35) << 0x1f))
            goto LAB_0c8d45f4;
LAB_0c8d7556:
            unaff_r4 = (int *)((int)piVar12 * 2);
            if (piVar12 < (int *)0x3) {
              fVar35 = (float)FPRoundInt(fVar35 / fRam2013d3dc,0x20,1,0);
              piVar19 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
              if (piVar19 < (int *)((int)unaff_r4 + 1)) {
                piVar19 = (int *)((int)unaff_r4 + 1);
              }
              piVar30 = (int *)((int)piVar19 + -1);
              unaff_r4 = piVar19;
              if (((uint)piVar30 & (uint)piVar19) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              piVar12 = piRam2013d3d0;
LAB_0c8d758c:
              if (piVar12 < unaff_r4) goto LAB_0c8d6c3c;
              if (unaff_r4 < piVar12) goto LAB_0c8d7596;
              goto LAB_0c8d6cf6;
            }
            fVar35 = (float)FPRoundInt(fVar35 / fRam2013d3dc,0x20,1,0);
            piVar19 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
            if (uVar27 != 0) {
              unaff_r4 = (int *)((int)unaff_r4 + 1);
            }
            if (unaff_r4 < piVar19) {
              unaff_r4 = piVar19;
            }
            if (unaff_r4 != (int *)0x1) {
              piVar30 = (int *)((int)unaff_r4 + -1);
              if (((uint)piVar30 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
              goto LAB_0c8d758c;
            }
            unaff_r4 = (int *)0x2;
LAB_0c8d7596:
            fVar35 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar28 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
            piVar18 = unaff_r4;
            if ((piVar12 < (int *)0x3) ||
               (piVar30 = (int *)((int)piVar12 + -1), ((uint)piVar30 & (uint)piVar12) != 0)) {
              piVar28 = (int *)FUN_0c14b6ec();
              if (unaff_r4 < piVar28) {
LAB_0c8d792e:
                bVar33 = piVar28 < piVar12;
                piVar18 = piVar28;
                piVar12 = piRam2013d3d0;
                if (bVar33) goto LAB_0c8d75dc;
                goto LAB_0c8d6cf6;
              }
LAB_0c8d7dfa:
              piVar12 = piRam2013d3cc;
              if (unaff_r4 != (int *)0x0) goto LAB_0c8d75dc;
              if (piRam2013d3cc == (int *)0x0) {
                piVar19 = (int *)0x0;
                piRam2013d3cc = unaff_r4;
              }
              else {
                piRam2013d3cc = unaff_r4;
                FUN_0c688864(piVar12,(int)piRam2013d3d0 << 2);
                piVar19 = piRam2013d3cc;
              }
              piVar30 = (int *)0xffffffff;
              piVar12 = (int *)0x0;
              piVar28 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3d0 = unaff_r4;
              goto LAB_0c8d6d12;
            }
            if (piVar28 < (int *)0x2) {
              if (piVar28 < unaff_r4 || (int)piVar28 - (int)unaff_r4 == 0) goto LAB_0c8d7dfa;
              piVar18 = (int *)0x1;
            }
            else {
              piVar30 = (int *)(0x20 - LZCOUNT((char *)((int)piVar28 + -1)));
              piVar28 = (int *)(1 << ((uint)piVar30 & 0xff));
              if (unaff_r4 < piVar28) goto LAB_0c8d792e;
LAB_0c8d75dc:
              cVar32 = (int)(piVar18 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar18) goto LAB_0c8d8c1a;
            }
            piVar12 = (int *)FUN_0c689664((int)piVar18 * 4);
            piVar30 = piRam2013d3cc;
            bVar33 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar12;
            if (bVar33) {
              FUN_0c688864(piVar30,(int)piRam2013d3d0 << 2);
            }
            pcVar20 = (char *)0x0;
            piRam2013d3d0 = piVar18;
            *piRam2013d3cc = 0;
            if (piVar18 == (int *)0x1) {
              piVar12 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                piVar30 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
                piVar18 = piRam2013d3d4;
                piRam2013d3cc[(uint)piVar30 & (uint)pcVar20] = 0x2013d3d4;
                uVar27 = (uint)piVar30 & (uint)pcVar20;
                piVar30 = (int *)*piVar18;
                while (piVar28 = piVar30, piVar12 = piRam2013d3d0, piVar28 != (int *)0x0) {
                  uVar25 = piVar28[1] & (uint)pcVar20;
                  if (uVar27 != uVar25) {
                    if (piRam2013d3cc[uVar25] == 0) {
                      piRam2013d3cc[uVar25] = (int)piVar18;
                    }
                    else {
                      *piVar18 = *piVar28;
                      *piVar28 = *(int *)piRam2013d3cc[uVar25];
                      *(int **)piRam2013d3cc[uVar25] = piVar28;
                      piVar28 = piVar18;
                      uVar25 = uVar27;
                    }
                  }
                  uVar27 = uVar25;
                  piVar18 = piVar28;
                  piVar30 = (int *)*piVar28;
                }
              }
            }
            else {
              iVar29 = 4;
              do {
                pcVar20 = (char *)((int)piRam2013d3cc + iVar29);
                pcVar20[0] = '\0';
                piVar28 = piRam2013d3d4;
                pcVar20[1] = '\0';
                pcVar20[2] = '\0';
                pcVar20[3] = '\0';
                iVar29 = iVar29 + 4;
              } while ((int)piVar18 * 4 - iVar29 != 0);
              piVar12 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar20 = (char *)((int)piVar18 + -1);
                piVar30 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar20 & (uint)piVar18) == 0) goto LAB_0c8d8a7c;
                if (piVar18 <= piVar30) {
                  piVar30 = (int *)((int)piVar30 - (int)piVar18 * ((uint)piVar30 / (uint)piVar18));
                }
                piRam2013d3cc[(int)piVar30] = 0x2013d3d4;
LAB_0c8d764a:
                piVar22 = piVar30;
                piVar19 = piVar28;
                piVar28 = (int *)*piVar19;
                piVar12 = piRam2013d3d0;
                if (piVar28 != (int *)0x0) {
                  while( true ) {
                    piVar30 = (int *)piVar28[1];
                    if (piVar18 <= piVar30) {
                      piVar30 = (int *)((int)piVar30 -
                                       (int)piVar18 * ((uint)piVar30 / (uint)piVar18));
                    }
                    if (piVar30 == piVar22) goto LAB_0c8d764a;
                    if (piRam2013d3cc[(int)piVar30] == 0) break;
                    *piVar19 = *piVar28;
                    *piVar28 = *(int *)piRam2013d3cc[(int)piVar30];
                    *(int **)piRam2013d3cc[(int)piVar30] = piVar28;
                    piVar28 = (int *)*piVar19;
                    piVar12 = piRam2013d3d0;
                    if (piVar28 == (int *)0x0) goto LAB_0c8d6cf6;
                  }
                  piRam2013d3cc[(int)piVar30] = (int)piVar19;
                  goto LAB_0c8d764a;
                }
              }
            }
            goto LAB_0c8d6cf6;
          }
          unaff_r7[8] = (int *)((uint)piVar30 & (uint)piVar28);
          piVar19 = (int *)((uint)piVar30 & (uint)piVar28);
LAB_0c8d4544:
          puVar9 = (undefined4 *)piRam2013d3cc[(int)piVar19];
          piVar19 = piRam2013d3cc;
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
          piVar18 = (int *)*puVar9;
          if (piVar18 == (int *)0x0) goto LAB_0c8d752c;
          unaff_r7[7] = uVar27;
          do {
            piVar30 = (int *)piVar18[1];
            if (piVar28 != piVar30) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((unaff_r7[8] != ((uint)piVar30 & unaff_r7[5])) ||
                     (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar30 = (int *)piVar18[1];
                } while (piVar28 != piVar30);
              }
              else {
                do {
                  if (piVar12 <= piVar30) {
                    piVar30 = (int *)((int)piVar30 - (int)piVar12 * ((uint)piVar30 / (uint)piVar12))
                    ;
                  }
                  if (((int *)unaff_r7[8] != piVar30) ||
                     (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar30 = (int *)piVar18[1];
                } while (piVar28 != piVar30);
              }
            }
            bVar1 = *(byte *)(piVar18 + 2);
            if ((bVar1 & 1) == 0) {
              uVar27 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c8d6b74;
              if (uVar27 != *pbVar14 >> 1) goto LAB_0c8d45b6;
              iVar29 = (int)puVar26 + 9;
LAB_0c8d6b48:
              if (uVar27 == 0) goto LAB_0c8d4624;
              pcVar20 = (char *)(iVar29 + -1);
              piVar30 = piVar18 + 2;
              while( true ) {
                piVar30 = (int *)((int)piVar30 + 1);
                pcVar20 = pcVar20 + 1;
                if (*(char *)piVar30 != *pcVar20) break;
                if ((char *)((int)piVar18 + (uVar27 - (int)piVar30) + 8) == (char *)0x0)
                goto LAB_0c8d4624;
              }
            }
            else {
              uVar27 = piVar18[3];
              if ((int)((uint)*pbVar14 << 0x1f) < 0) {
LAB_0c8d6b74:
                if (uVar27 == puVar26[3]) {
                  iVar29 = puVar26[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
                  iVar5 = piVar18[4];
                  goto LAB_0c8d45ae;
                }
              }
              else if (uVar27 == *pbVar14 >> 1) {
                iVar5 = piVar18[4];
                iVar29 = (int)puVar26 + 9;
LAB_0c8d45ae:
                iVar29 = FUN_0c130b48(iVar5,iVar29);
                if (iVar29 == 0) goto LAB_0c8d4624;
              }
            }
LAB_0c8d45b6:
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
LAB_0c8d45bc:
          piVar30 = (int *)(uRam2013d3d8 + 1);
          fVar35 = (float)piVar30;
          fVar34 = (float)piVar12 * fRam2013d3dc;
          uVar27 = unaff_r7[7];
          if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34)))
          goto LAB_0c8d7556;
          piVar30 = (int *)unaff_r7[5];
          uVar27 = (uint)piVar12 & (uint)piVar30;
          piVar19 = piRam2013d3cc;
LAB_0c8d45f4:
          if (uVar27 == 0) goto LAB_0c8d6d0c;
LAB_0c8d45fc:
          if (piVar12 <= piVar28) {
            piVar28 = (int *)((int)piVar28 - (int)piVar12 * ((uint)piVar28 / (uint)piVar12));
          }
          puVar26 = (undefined4 *)piVar19[(int)piVar28];
          if (puVar26 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
          puVar9 = (undefined4 *)unaff_r7[0xb];
          *puVar9 = *puVar26;
          *puVar26 = puVar9;
        }
        uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
        puVar26 = (undefined4 *)(unaff_r7[10] + 0x14);
        unaff_r7[10] = puVar26;
        if (unaff_r7[9] == 0) {
          if (puVar26 != unaff_r7 + 0x2c1) goto LAB_0c8d4c22;
          goto LAB_0c8d46b6;
        }
      } while (puVar26 != unaff_r7 + 0x2c1);
      piVar30 = (int *)unaff_r7[9];
      bVar1 = *(byte *)(piVar30 + 2);
      piVar18 = (int *)*piVar30;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar30[4],piVar30[2] & 0xfffffffe);
          FUN_0c688864(piVar30,0x1c);
        }
        else {
          FUN_0c688864(piVar30,0x1c);
        }
        if (piVar18 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar18 + 2);
        piVar30 = piVar18;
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
      puVar26 = (undefined4 *)FUN_0c689664(0x20);
      piVar18 = (int *)0x0;
      *(undefined1 *)((int)puVar26 + 0x15) = 0;
      uVar4 = uRam2cc99238;
      uVar11 = uRam2cc99234;
      uVar6 = uRam2cc99230;
      *puVar26 = uRam2cc9922c;
      puVar26[3] = uVar4;
      uVar17 = uRam2cc99240;
      uVar4 = uRam2cc9923c;
      puVar26[1] = uVar6;
      puVar26[2] = uVar11;
      puVar26[4] = uVar4;
      *(undefined1 *)(puVar26 + 5) = uVar17;
      puVar9 = (undefined4 *)FUN_0c689664(0x20);
      puVar13 = (undefined4 *)unaff_r7[6];
      *puVar13 = 0x21;
      puVar13[1] = 0x15;
      puVar13[2] = puVar9;
      uVar6 = *puVar26;
      *(undefined1 *)(puVar13 + 4) = 0;
      *puVar9 = uVar6;
      puVar9[1] = puVar26[1];
      puVar9[2] = puVar26[2];
      puVar9[3] = puVar26[3];
      puVar9[4] = puVar26[4];
      *(undefined2 *)(puVar9 + 5) = *(undefined2 *)(puVar26 + 5);
      puVar13[3] = &UNK_0c986aa9;
      puVar9 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)((int)puVar9 + 0xd) = 0;
      uVar17 = uRam2cc99228;
      uVar11 = uRam2cc99224;
      uVar6 = uRam2cc99220;
      *puVar9 = uRam2cc9921c;
      puVar9[1] = uVar6;
      puVar9[2] = uVar11;
      *(undefined1 *)(puVar9 + 3) = uVar17;
      unaff_r7[3] = puVar9;
      puVar9 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
      unaff_r7[0xbb] = 10;
      iVar5 = unaff_r7[6];
      *puVar9 = *(undefined4 *)unaff_r7[3];
      *(undefined4 *)(iVar5 + 0x14) = 0x11;
      iVar29 = unaff_r7[6];
      *(undefined1 *)(iVar5 + 0x24) = 0;
      *(undefined4 **)(iVar29 + 0x1c) = puVar9;
      uVar17 = uRam2cb9ec50;
      *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
      iVar29 = unaff_r7[3];
      *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar17;
      uVar6 = *(undefined4 *)(iVar29 + 4);
      *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
      puVar9[1] = uVar6;
      puVar9[2] = *(undefined4 *)(iVar29 + 8);
      *(undefined2 *)(puVar9 + 3) = *(undefined2 *)(iVar29 + 0xc);
      *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
      unaff_r7[0x29e] = unaff_r7[0xbb];
      unaff_r7[0x29f] = unaff_r7[0xbc];
      unaff_r7[0x2a0] = unaff_r7[0xbd];
      iVar29 = unaff_r7[6];
      *(undefined **)(iVar29 + 0x34) = &UNK_0c9878d1;
      *(undefined1 *)(iVar29 + 0x38) = 0;
      puVar9 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)(puVar9 + 3) = 0;
      uVar11 = uRam2cc99274;
      uVar6 = uRam2cc99270;
      *puVar9 = uRam2cc9926c;
      puVar9[1] = uVar6;
      puVar9[2] = uVar11;
      unaff_r7[2] = puVar9;
      puVar9 = (undefined4 *)FUN_0c689664(0x10,uVar6,uVar11,0x2cc99278);
      iVar29 = unaff_r7[6];
      puVar13 = (undefined4 *)unaff_r7[2];
      *(undefined4 *)(iVar29 + 0x40) = 0xc;
      *(undefined4 **)(iVar29 + 0x44) = puVar9;
      uVar6 = *puVar13;
      *(undefined4 *)(iVar29 + 0x3c) = 0x11;
      *puVar9 = uVar6;
      uVar6 = puVar13[1];
      *(undefined1 *)(iVar29 + 0x4c) = 0;
      puVar9[1] = uVar6;
      puVar9[2] = puVar13[2];
      *(undefined1 *)(puVar9 + 3) = *(undefined1 *)(puVar13 + 3);
      *(undefined **)(iVar29 + 0x48) = &UNK_0c9878b1;
      piVar30 = piRam2013d3bc;
      if (piRam2013d3bc != (int *)0x0) {
        do {
          piRam2013d3b8[(int)piVar18] = 0;
          piVar12 = piRam2013d3c0;
          piVar18 = (int *)((int)piVar18 + 1);
        } while (piVar30 != piVar18);
        uRam2013d3c4 = 0;
        piRam2013d3c0 = (int *)0x0;
        if (piVar12 != (int *)0x0) {
          unaff_r7[10] = unaff_r7[6];
          *unaff_r7 = puVar26;
LAB_0c8d4846:
          iVar29 = unaff_r7[10];
          pbVar14 = (byte *)(piVar12 + 2);
          unaff_r7[0xb] = piVar12;
          FUN_0c15daf8(pbVar14,iVar29);
          puVar26 = (undefined4 *)unaff_r7[0xb];
          puVar26[5] = *(undefined4 *)(iVar29 + 0xc);
          *(undefined1 *)(puVar26 + 6) = *(undefined1 *)(iVar29 + 0x10);
          piVar30 = (int *)*puVar26;
          if ((int)((uint)*pbVar14 << 0x1f) < 0) {
            piVar28 = (int *)piVar12[3];
            pbVar7 = (byte *)piVar12[4];
          }
          else {
            piVar28 = (int *)(uint)(*pbVar14 >> 1);
            pbVar7 = (byte *)((int)piVar12 + 9);
          }
          piVar18 = piVar28;
          if ((int *)0x3 < piVar28) {
            pbVar15 = pbVar7;
            piVar19 = piVar28;
            do {
              pbVar8 = pbVar15 + 4;
              piVar19 = (int *)((int)piVar19 * 0x5bd1e995 ^
                               (*(int *)pbVar15 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar15 = pbVar8;
            } while (pbVar8 != pbVar7 + ((uint)(piVar28 + -1) & 0xfffffffc) + 4);
            piVar18 = (int *)((uint)piVar28 & 3);
            pbVar7 = pbVar7 + ((uint)(piVar28 + -1) & 0xfffffffc) + 4;
            piVar28 = piVar19;
          }
          if (piVar18 == (int *)0x2) {
LAB_0c8d7124:
            piVar28 = (int *)((uint)piVar28 ^ (uint)pbVar7[1] << 8);
LAB_0c8d48b6:
            piVar28 = (int *)(((uint)piVar28 ^ (uint)*pbVar7) * 0x5bd1e995);
          }
          else {
            if (piVar18 == (int *)0x3) {
              piVar28 = (int *)((uint)piVar28 ^ (uint)pbVar7[2] << 0x10);
              goto LAB_0c8d7124;
            }
            if (piVar18 == (int *)0x1) goto LAB_0c8d48b6;
          }
          uVar27 = ((uint)piVar28 ^ (uint)piVar28 >> 0xd) * 0x5bd1e995;
          piVar19 = (int *)(uVar27 ^ uVar27 >> 0xf);
          *(int **)(unaff_r7[0xb] + 4) = piVar19;
          piVar28 = piRam2013d3bc;
          if (piRam2013d3bc == (int *)0x0) {
            fVar35 = fRam2013d3c8 * 0.0;
            fVar34 = (float)(uRam2013d3c4 + 1);
            if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
              piVar12 = (int *)0x1;
            }
            else {
              unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
              piVar12 = (int *)((int)unaff_r4 + 1);
            }
            fVar35 = (float)FPRoundInt(fVar34 / fRam2013d3c8,0x20,1,0);
            unaff_r4 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
            if (unaff_r4 < piVar12) {
              unaff_r4 = piVar12;
            }
            if (unaff_r4 == (int *)0x1) {
              if ((int *)0x1 < piVar28) {
                unaff_r4 = (int *)0x2;
                piVar19 = (int *)0x1;
                goto LAB_0c8d7140;
              }
              unaff_r7[9] = piVar30;
              piVar18 = (int *)FUN_0c689664(8);
              piVar30 = (int *)unaff_r7[9];
              if (piRam2013d3b8 != (int *)0x0) {
                unaff_r4 = (int *)0x2;
                piVar12 = piRam2013d3b8;
                piRam2013d3b8 = piVar18;
                goto LAB_0c8d4a28;
              }
              unaff_r4 = (int *)0x2;
              piRam2013d3b8 = piVar18;
              *piVar18 = 0;
              piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
              iVar29 = 4;
              do {
                pcVar20 = (char *)((int)piRam2013d3b8 + iVar29);
                pcVar20[0] = '\0';
                piVar18 = piRam2013d3c0;
                pcVar20[1] = '\0';
                pcVar20[2] = '\0';
                pcVar20[3] = '\0';
                iVar29 = iVar29 + 4;
              } while ((int)unaff_r4 * 4 - iVar29 != 0);
              piVar28 = piRam2013d3bc;
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar20 = (char *)((int)unaff_r4 + -1);
                piVar12 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar20 & (uint)unaff_r4) != 0) {
                  if (unaff_r4 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 -
                                     (int)unaff_r4 * ((uint)piVar12 / (uint)unaff_r4));
                  }
                  piRam2013d3b8[(int)piVar12] = 0x2013d3c0;
                  piVar19 = (int *)*piVar18;
joined_r0x0c8d4a86:
                  piVar28 = piRam2013d3bc;
                  if (piVar19 != (int *)0x0) {
                    do {
                      piVar28 = (int *)piVar19[1];
                      if (unaff_r4 <= piVar28) {
                        piVar28 = (int *)((int)piVar28 -
                                         (int)unaff_r4 * ((uint)piVar28 / (uint)unaff_r4));
                      }
                      if (piVar28 != piVar12) {
                        if (piRam2013d3b8[(int)piVar28] != 0) goto code_r0x0c8d4a98;
                        piRam2013d3b8[(int)piVar28] = (int)piVar18;
                      }
                      piVar22 = (int *)*piVar19;
                      piVar18 = piVar19;
                      piVar19 = piVar22;
                      piVar12 = piVar28;
                      piVar28 = piRam2013d3bc;
                      if (piVar22 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8d4ad8;
                }
LAB_0c8d7a40:
                piVar18 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar12 & (uint)pcVar20] = 0x2013d3c0;
                uVar27 = (uint)piVar12 & (uint)pcVar20;
                piVar12 = (int *)*piVar18;
                while (piVar19 = piVar12, piVar28 = piRam2013d3bc, piVar19 != (int *)0x0) {
                  uVar25 = piVar19[1] & (uint)pcVar20;
                  if (uVar25 != uVar27) {
                    if (piRam2013d3b8[uVar25] == 0) {
                      piRam2013d3b8[uVar25] = (int)piVar18;
                    }
                    else {
                      *piVar18 = *piVar19;
                      *piVar19 = *(int *)piRam2013d3b8[uVar25];
                      *(int **)piRam2013d3b8[uVar25] = piVar19;
                      piVar19 = piVar18;
                      uVar25 = uVar27;
                    }
                  }
                  uVar27 = uVar25;
                  piVar18 = piVar19;
                  piVar12 = (int *)*piVar19;
                }
              }
            }
            else {
LAB_0c8d49cc:
              piVar19 = (int *)((int)unaff_r4 + -1);
              if (((uint)piVar19 & (uint)unaff_r4) != 0) {
                unaff_r7[9] = piVar30;
                unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
                piVar30 = (int *)unaff_r7[9];
                piVar28 = piRam2013d3bc;
              }
              if (piVar28 < unaff_r4) {
                cVar32 = (int)(unaff_r4 + -0x10000000) < 0;
                unaff_r7[9] = piVar30;
                if (unaff_r4 < (int *)0x40000000) {
                  piVar18 = (int *)FUN_0c689664((int)unaff_r4 << 2);
                  piVar30 = (int *)unaff_r7[9];
                  bVar33 = piRam2013d3b8 != (int *)0x0;
                  piVar12 = piRam2013d3b8;
                  piRam2013d3b8 = piVar18;
                  if (bVar33) {
LAB_0c8d4a28:
                    piVar18 = piRam2013d3bc;
                    unaff_r7[9] = piVar30;
                    FUN_0c688864(piVar12,(int)piVar18 << 2);
                    piVar30 = (int *)unaff_r7[9];
                  }
                  pcVar20 = (char *)0x0;
                  piRam2013d3bc = unaff_r4;
                  *piRam2013d3b8 = 0;
                  if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
                  piVar28 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    piVar12 = (int *)piRam2013d3c0[1];
                    goto LAB_0c8d7a40;
                  }
                  goto LAB_0c8d4ad8;
                }
                goto LAB_0c8d8c1a;
              }
LAB_0c8d7140:
              if (unaff_r4 < piVar28) goto LAB_0c8d7146;
            }
LAB_0c8d4ad8:
            pcVar20 = (char *)((int)piVar28 + -1);
            piVar19 = *(int **)(unaff_r7[0xb] + 4);
            uVar27 = (uint)pcVar20 & (uint)piVar28;
            piVar21 = piRam2013d3b8;
            goto LAB_0c8d4ae6;
          }
          pcVar20 = (char *)((int)piRam2013d3bc + -1);
          uVar27 = (uint)piRam2013d3bc & (uint)pcVar20;
          unaff_r7[7] = pcVar20;
          if (uVar27 == 0) {
            unaff_r7[9] = (int *)((uint)pcVar20 & (uint)piVar19);
            piVar22 = (int *)((uint)pcVar20 & (uint)piVar19);
          }
          else if (piVar19 < piVar28) {
            unaff_r7[9] = piVar19;
            piVar22 = piVar19;
          }
          else {
            piVar22 = (int *)((int)piVar19 - (int)piVar28 * ((uint)piVar19 / (uint)piVar28));
            unaff_r7[9] = piVar22;
          }
          piVar21 = piRam2013d3b8;
          if (((undefined4 *)piRam2013d3b8[(int)piVar22] != (undefined4 *)0x0) &&
             (piVar18 = *(int **)piRam2013d3b8[(int)piVar22], piVar18 != (int *)0x0)) {
            unaff_r7[4] = pcVar20;
            unaff_r7[5] = piVar30;
            unaff_r7[1] = piVar21;
            unaff_r7[8] = uVar27;
            do {
              piVar30 = (int *)piVar18[1];
              if (piVar19 != piVar30) {
                if (unaff_r7[8] == 0) {
                  do {
                    if ((unaff_r7[9] != ((uint)piVar30 & unaff_r7[7])) ||
                       (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8d4968;
                    piVar30 = (int *)piVar18[1];
                  } while (piVar30 != piVar19);
                }
                else {
                  do {
                    if (piVar28 <= piVar30) {
                      piVar30 = (int *)((int)piVar30 -
                                       (int)piVar28 * ((uint)piVar30 / (uint)piVar28));
                    }
                    if (((int *)unaff_r7[9] != piVar30) ||
                       (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8d4968;
                    piVar30 = (int *)piVar18[1];
                  } while (piVar19 != piVar30);
                }
              }
              bVar1 = *(byte *)(piVar18 + 2);
              if ((bVar1 & 1) == 0) {
                uVar27 = (uint)(bVar1 >> 1);
                if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c8d6b90;
                if (uVar27 != *pbVar14 >> 1) goto LAB_0c8d4962;
                pcVar20 = (char *)((int)piVar12 + 9);
LAB_0c8d6bc6:
                if (uVar27 != 0) {
                  pcVar20 = pcVar20 + -1;
                  piVar30 = piVar18 + 2;
                  while( true ) {
                    piVar30 = (int *)((int)piVar30 + 1);
                    pcVar20 = pcVar20 + 1;
                    if (*(char *)piVar30 != *pcVar20) break;
                    if ((char *)((int)piVar18 + (uVar27 - (int)piVar30) + 8) == (char *)0x0)
                    goto LAB_0c8d6be8;
                  }
                  goto LAB_0c8d4962;
                }
LAB_0c8d6be8:
                puVar9 = (undefined4 *)(unaff_r7[10] + 0x14);
                unaff_r7[10] = puVar9;
                piVar12 = (int *)unaff_r7[5];
                goto joined_r0x0c8d6bf2;
              }
              uVar27 = piVar18[3];
              if ((int)((uint)*pbVar14 << 0x1f) < 0) {
LAB_0c8d6b90:
                if (uVar27 == piVar12[3]) {
                  pcVar20 = (char *)piVar12[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
                  iVar29 = piVar18[4];
                  goto LAB_0c8d4958;
                }
              }
              else if (uVar27 == *pbVar14 >> 1) {
                iVar29 = piVar18[4];
                pcVar20 = (char *)((int)piVar12 + 9);
LAB_0c8d4958:
                iVar29 = FUN_0c130b48(iVar29,pcVar20);
                if (iVar29 == 0) goto LAB_0c8d6be8;
              }
LAB_0c8d4962:
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
LAB_0c8d4968:
            piVar21 = (int *)unaff_r7[1];
            uVar27 = unaff_r7[8];
            pcVar20 = (char *)unaff_r7[4];
            piVar30 = (int *)unaff_r7[5];
          }
          fVar34 = (float)(uRam2013d3c4 + 1);
          fVar35 = (float)piVar28 * fRam2013d3c8;
          if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
LAB_0c8d4ae6:
            if (uVar27 == 0) goto LAB_0c8d71b2;
            if (piVar28 <= piVar19) {
              piVar19 = (int *)((int)piVar19 - (int)piVar28 * ((uint)piVar19 / (uint)piVar28));
            }
            puVar26 = (undefined4 *)piVar21[(int)piVar19];
            if (puVar26 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
            puVar9 = (undefined4 *)unaff_r7[0xb];
            *puVar9 = *puVar26;
            *puVar26 = puVar9;
          }
          else {
            unaff_r4 = (int *)((int)piVar28 * 2);
            if (piVar28 < (int *)0x3) goto LAB_0c8d76e2;
            fVar35 = (float)FPRoundInt(fVar34 / fRam2013d3c8,0x20,1,0);
            piVar19 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
            if ((unaff_r7[7] & (uint)piVar28) != 0) {
              unaff_r4 = (int *)((int)unaff_r4 + 1);
            }
            if (unaff_r4 < piVar19) {
              unaff_r4 = piVar19;
            }
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
            unaff_r4 = (int *)0x2;
LAB_0c8d7146:
            fVar35 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar12 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
            piVar18 = unaff_r4;
            if (((int *)0x2 < piVar28) &&
               (piVar19 = (int *)((int)piVar28 + -1), ((uint)piVar19 & (uint)piVar28) == 0)) {
              if ((int *)0x1 < piVar12) {
                piVar19 = (int *)(0x20 - LZCOUNT((char *)((int)piVar12 + -1)));
                piVar12 = (int *)(1 << ((uint)piVar19 & 0xff));
                if (unaff_r4 < piVar12) goto LAB_0c8d7852;
                goto LAB_0c8d7858;
              }
              if (piVar12 < unaff_r4 || (int)piVar12 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
              piVar18 = (int *)0x1;
LAB_0c8d7860:
              unaff_r7[9] = piVar30;
              piVar19 = (int *)FUN_0c689664((int)piVar18 * 4);
              piVar28 = piRam2013d3bc;
              piVar12 = piRam2013d3b8;
              piVar30 = (int *)unaff_r7[9];
              bVar33 = piRam2013d3b8 != (int *)0x0;
              piRam2013d3b8 = piVar19;
              if (bVar33) {
                unaff_r7[9] = piVar30;
                FUN_0c688864(piVar12,(int)piVar28 << 2);
                piVar30 = (int *)unaff_r7[9];
              }
              piRam2013d3bc = piVar18;
              *piRam2013d3b8 = 0;
              if (piVar18 == (int *)0x1) {
                piVar28 = piRam2013d3bc;
                if (piRam2013d3c0 != (int *)0x0) {
                  pcVar20 = (char *)0x0;
                  piVar12 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
                  piVar18 = piRam2013d3c0;
                  piRam2013d3b8[(uint)piVar12 & (uint)pcVar20] = 0x2013d3c0;
                  uVar27 = (uint)piVar12 & (uint)pcVar20;
                  piVar12 = (int *)*piVar18;
                  while (piVar19 = piVar12, piVar28 = piRam2013d3bc, piVar19 != (int *)0x0) {
                    uVar25 = piVar19[1] & (uint)pcVar20;
                    if (uVar25 != uVar27) {
                      if (piRam2013d3b8[uVar25] == 0) {
                        piRam2013d3b8[uVar25] = (int)piVar18;
                      }
                      else {
                        *piVar18 = *piVar19;
                        *piVar19 = *(int *)piRam2013d3b8[uVar25];
                        *(int **)piRam2013d3b8[uVar25] = piVar19;
                        piVar19 = piVar18;
                        uVar25 = uVar27;
                      }
                    }
                    uVar27 = uVar25;
                    piVar18 = piVar19;
                    piVar12 = (int *)*piVar19;
                  }
                }
              }
              else {
                iVar29 = 4;
                do {
                  pcVar20 = (char *)((int)piRam2013d3b8 + iVar29);
                  pcVar20[0] = '\0';
                  piVar19 = piRam2013d3c0;
                  pcVar20[1] = '\0';
                  pcVar20[2] = '\0';
                  pcVar20[3] = '\0';
                  iVar29 = iVar29 + 4;
                } while ((int)piVar18 * 4 - iVar29 != 0);
                piVar28 = piRam2013d3bc;
                if (piRam2013d3c0 != (int *)0x0) {
                  pcVar20 = (char *)((int)piVar18 + -1);
                  piVar12 = (int *)piRam2013d3c0[1];
                  if (((uint)pcVar20 & (uint)piVar18) == 0) goto LAB_0c8d8ae4;
                  if (piVar18 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 - (int)piVar18 * ((uint)piVar12 / (uint)piVar18))
                    ;
                  }
                  piRam2013d3b8[(int)piVar12] = 0x2013d3c0;
LAB_0c8d78d4:
                  piVar21 = piVar12;
                  piVar22 = piVar19;
                  piVar19 = (int *)*piVar22;
                  piVar28 = piRam2013d3bc;
                  if (piVar19 != (int *)0x0) {
                    while( true ) {
                      piVar12 = (int *)piVar19[1];
                      if (piVar18 <= piVar12) {
                        piVar12 = (int *)((int)piVar12 -
                                         (int)piVar18 * ((uint)piVar12 / (uint)piVar18));
                      }
                      if (piVar12 == piVar21) goto LAB_0c8d78d4;
                      if (piRam2013d3b8[(int)piVar12] == 0) break;
                      *piVar22 = *piVar19;
                      *piVar19 = *(int *)piRam2013d3b8[(int)piVar12];
                      *(int **)piRam2013d3b8[(int)piVar12] = piVar19;
                      piVar19 = (int *)*piVar22;
                      piVar28 = piRam2013d3bc;
                      if (piVar19 == (int *)0x0) goto LAB_0c8d4ad8;
                    }
                    piRam2013d3b8[(int)piVar12] = (int)piVar22;
                    goto LAB_0c8d78d4;
                  }
                }
              }
              goto LAB_0c8d4ad8;
            }
            unaff_r7[9] = piVar30;
            piVar12 = (int *)FUN_0c14b6ec();
            piVar30 = (int *)unaff_r7[9];
            if (unaff_r4 < piVar12) {
LAB_0c8d7852:
              bVar33 = piVar28 <= piVar12;
              piVar18 = piVar12;
              piVar28 = piRam2013d3bc;
              if (bVar33) goto LAB_0c8d4ad8;
LAB_0c8d7858:
              cVar32 = (int)(piVar18 + -0x10000000) < 0;
              if (piVar18 < (int *)0x40000000) goto LAB_0c8d7860;
              goto LAB_0c8d8c1a;
            }
LAB_0c8d717c:
            piVar12 = piRam2013d3b8;
            if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
            if (piRam2013d3b8 == (int *)0x0) {
              piVar21 = (int *)0x0;
              piRam2013d3b8 = unaff_r4;
            }
            else {
              iVar29 = (int)piRam2013d3bc << 2;
              piRam2013d3b8 = unaff_r4;
              unaff_r7[9] = piVar30;
              FUN_0c688864(piVar12,iVar29);
              piVar30 = (int *)unaff_r7[9];
              piVar21 = piRam2013d3b8;
            }
            piVar28 = (int *)0x0;
            pcVar20 = (char *)0xffffffff;
            piVar19 = *(int **)(unaff_r7[0xb] + 4);
            piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
            piVar19 = (int *)((uint)piVar19 & (uint)pcVar20);
            puVar26 = (undefined4 *)piVar21[(int)piVar19];
            uVar27 = 0;
            if (puVar26 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
            piVar18 = (int *)unaff_r7[0xb];
            *piVar18 = (int)piRam2013d3c0;
            piRam2013d3c0 = piVar18;
            piRam2013d3b8[(int)piVar19] = 0x2013d3c0;
            if (*piVar18 != 0) {
              piVar18 = *(int **)(*piVar18 + 4);
              if (uVar27 == 0) {
                piVar18 = (int *)((uint)piVar18 & (uint)pcVar20);
              }
              else if (piVar28 <= piVar18) {
                piVar18 = (int *)((int)piVar18 - (int)piVar28 * ((uint)piVar18 / (uint)piVar28));
              }
              piRam2013d3b8[(int)piVar18] = unaff_r7[0xb];
            }
          }
          uRam2013d3c4 = uRam2013d3c4 + 1;
          puVar9 = (undefined4 *)(unaff_r7[10] + 0x14);
          unaff_r7[10] = puVar9;
          piVar12 = piVar30;
joined_r0x0c8d6bf2:
          if (piVar12 == (int *)0x0) {
            puVar26 = (undefined4 *)*unaff_r7;
            if (puVar9 != unaff_r7 + 0x2a8) goto LAB_0c8d4dea;
            goto LAB_0c8d4f84;
          }
          if (puVar9 == unaff_r7 + 0x2a8) goto code_r0x0c8d4b2c;
          goto LAB_0c8d4846;
        }
      }
      unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
      unaff_r7[0xb] = unaff_r7[10] + 1;
      unaff_r7[1] = puVar26;
      do {
        piVar18 = piRam2013d3bc;
        pbVar14 = (byte *)unaff_r7[0xb];
        if ((int)((uint)pbVar14[-1] << 0x1f) < 0) {
          piVar12 = *(int **)(pbVar14 + 3);
          pbVar14 = *(byte **)(pbVar14 + 7);
        }
        else {
          piVar12 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
        }
        pbVar7 = pbVar14;
        piVar30 = piVar12;
        piVar28 = piVar12;
        if ((int *)0x3 < piVar12) {
          do {
            pbVar15 = pbVar7 + 4;
            piVar28 = (int *)((int)piVar28 * 0x5bd1e995 ^
                             (*(int *)pbVar7 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar7 = pbVar15;
          } while (pbVar15 != pbVar14 + ((uint)(piVar12 + -1) & 0xfffffffc) + 4);
          pbVar7 = pbVar14 + ((uint)(piVar12 + -1) & 0xfffffffc) + 4;
          piVar30 = (int *)((uint)piVar12 & 3);
        }
        if (piVar30 == (int *)0x2) {
LAB_0c8d52fe:
          piVar28 = (int *)((uint)piVar28 ^ (uint)pbVar7[1] << 8);
LAB_0c8d4e4e:
          piVar30 = (int *)(uint)*pbVar7;
          piVar28 = (int *)(((uint)piVar28 ^ (uint)piVar30) * 0x5bd1e995);
        }
        else {
          if (piVar30 == (int *)0x3) {
            piVar28 = (int *)((uint)piVar28 ^ (uint)pbVar7[2] << 0x10);
            goto LAB_0c8d52fe;
          }
          if (piVar30 == (int *)0x1) goto LAB_0c8d4e4e;
        }
        uVar27 = ((uint)piVar28 ^ (uint)piVar28 >> 0xd) * 0x5bd1e995;
        piVar28 = (int *)(uVar27 ^ uVar27 >> 0xf);
        if (piRam2013d3bc == (int *)0x0) {
          unaff_r7[8] = 0;
        }
        else {
          pcVar20 = (char *)((int)piRam2013d3bc + -1);
          uVar27 = (uint)piRam2013d3bc & (uint)pcVar20;
          unaff_r7[4] = pcVar20;
          unaff_r7[7] = uVar27;
          if (uVar27 == 0) {
            piVar19 = (int *)((uint)piVar28 & (uint)pcVar20);
          }
          else {
            piVar19 = piVar28;
            if (piVar18 <= piVar28) {
              piVar19 = (int *)((int)piVar28 - (int)piVar18 * ((uint)piVar28 / (uint)piVar18));
            }
          }
          piVar30 = (int *)((int)piVar19 << 2);
          piVar22 = (int *)piRam2013d3b8[(int)piVar19];
          unaff_r7[8] = piVar30;
          if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
            unaff_r7[9] = piVar12;
            unaff_r7[5] = pbVar14;
            do {
              piVar12 = (int *)piVar22[1];
              if (piVar28 != piVar12) {
                piVar30 = (int *)unaff_r7[7];
                if (piVar30 == (int *)0x0) {
                  piVar30 = (int *)unaff_r7[4];
                  do {
                    if ((piVar19 != (int *)((uint)piVar12 & (uint)piVar30)) ||
                       (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar12 = (int *)piVar22[1];
                  } while (piVar28 != piVar12);
                }
                else {
                  do {
                    while (piVar18 <= piVar12) {
                      piVar30 = (int *)((uint)piVar12 / (uint)piVar18);
                      if ((piVar19 != (int *)((int)piVar12 - (int)piVar18 * (int)piVar30)) ||
                         (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8d4ee4;
                      piVar12 = (int *)piVar22[1];
                      if (piVar12 == piVar28) goto LAB_0c8d4eba;
                    }
                    if ((piVar19 != piVar12) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                    goto LAB_0c8d4ee4;
                    piVar12 = (int *)piVar22[1];
                  } while (piVar28 != piVar12);
                }
              }
LAB_0c8d4eba:
              bVar1 = *(byte *)(piVar22 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                piVar30 = (int *)unaff_r7[9];
                if (((int *)piVar22[3] == piVar30) &&
                   (iVar29 = FUN_0c130b48(piVar22[4],unaff_r7[5]), iVar29 == 0)) goto LAB_0c8d4f6c;
              }
              else {
                piVar30 = (int *)unaff_r7[9];
                if (piVar30 == (int *)(uint)(bVar1 >> 1)) {
                  if (piVar30 == (int *)0x0) goto LAB_0c8d4f6c;
                  piVar30 = (int *)(unaff_r7[5] + -1);
                  piVar12 = piVar22 + 2;
                  while( true ) {
                    piVar12 = (int *)((int)piVar12 + 1);
                    piVar30 = (int *)((int)piVar30 + 1);
                    if (*(char *)piVar12 != *(char *)piVar30) break;
                    if ((char *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)piVar12)) ==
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
          piVar19 = (int *)unaff_r7[0xb];
          if ((int)((uint)*(byte *)((int)piVar19 + -1) << 0x1f) < 0) {
            piVar30 = *(int **)((int)piVar19 + 3);
            uVar6 = *(undefined4 *)((int)piVar19 + 7);
            if (piVar30 < (int *)0xb) {
              *(char *)(unaff_r4 + 2) = (char)((int)piVar30 << 1);
              pcVar20 = (char *)((int)unaff_r4 + 9);
            }
            else {
              cVar32 = (int)((int)piVar30 + 0x11) < 0;
              unaff_r7[5] = uVar6;
              if ((int *)0xffffffef < piVar30) {
LAB_0c8d8c1a:
                uVar37 = heapcheck();
                if (cVar32 == '\0') {
                  uVar37 = CONCAT44(uRam00000023,0x13);
                  piStack_c = piVar18;
                  piStack_10 = unaff_r4;
                  unaff_r7 = auStack_28;
                  piVar19 = (int *)0x0;
                  piVar30 = (int *)0x3f800000;
                  piVar18 = piRam00000013;
                }
                piVar12 = (int *)uVar37;
                unaff_r7[5] = (int)((ulonglong)uVar37 >> 0x20);
                iVar29 = piVar12[3];
                piVar12[4] = (int)piVar30;
                *piVar12 = (int)piVar19;
                uVar27 = piVar12[1];
                piVar30 = (int *)piVar12[2];
                piVar12[3] = (int)piVar19;
                unaff_r7[1] = piVar18;
                unaff_r7[2] = uVar27;
                piVar12[1] = (int)piVar19;
                unaff_r7[3] = piVar30;
                piVar12[2] = (int)piVar19;
                unaff_r7[4] = iVar29;
                if (iVar29 != 0) {
                  uVar25 = piVar30[1];
                  if ((uVar27 & uVar27 - 1) == 0) {
                    uVar25 = uVar25 & uVar27 - 1;
                  }
                  else if (uVar27 <= uVar25) {
                    uVar25 = uVar25 - uVar27 * (uVar25 / uVar27);
                  }
                  piVar18[uVar25] = (int)(unaff_r7 + 3);
                  if (piVar12[3] != 0) {
                    uVar27 = piVar12[1];
                    uVar25 = *(uint *)(piVar12[2] + 4);
                    if ((uVar27 & uVar27 - 1) == 0) {
                      uVar25 = uVar25 & uVar27 - 1;
                    }
                    else if (uVar27 <= uVar25) {
                      uVar25 = uVar25 - uVar27 * (uVar25 / uVar27);
                    }
                    *(int **)(*piVar12 + uVar25 * 4) = piVar12 + 2;
                  }
                  piVar30 = (int *)unaff_r7[3];
                }
                if (piVar30 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar30 + 5);
                  piVar18 = (int *)*piVar30;
                  while( true ) {
                    piVar12 = piVar18;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar30[7],piVar30[5] & 0xfffffffe);
                      FUN_0c688864(piVar30,0x24);
                    }
                    else {
                      FUN_0c688864(piVar30,0x24);
                    }
                    if (piVar12 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar12 + 5);
                    piVar18 = (int *)*piVar12;
                    piVar30 = piVar12;
                  }
                }
                iVar29 = unaff_r7[1];
                unaff_r7[1] = 0;
                if (iVar29 != 0) {
                  FUN_0c688864(iVar29,unaff_r7[2] << 2);
                }
                return;
              }
              unaff_r7[7] = piVar30;
              unaff_r7[9] = (uint)(piVar30 + 4) & 0xfffffff0;
              pcVar20 = (char *)FUN_0c689664((uint)(piVar30 + 4) & 0xfffffff0);
              uVar27 = unaff_r7[9];
              piVar30 = (int *)unaff_r7[7];
              unaff_r4[4] = (int)pcVar20;
              uVar6 = unaff_r7[5];
              unaff_r4[2] = uVar27 | 1;
              unaff_r4[3] = (int)piVar30;
            }
            piVar30 = (int *)((int)piVar30 + 1);
            func_0x0ca00680(pcVar20,uVar6);
          }
          else {
            iVar29 = *(int *)((int)piVar19 + 3);
            piVar30 = *(int **)((int)piVar19 + 7);
            unaff_r4[2] = *(int *)((int)piVar19 + -1);
            unaff_r4[3] = iVar29;
            unaff_r4[4] = (int)piVar30;
          }
          iVar29 = *(int *)(unaff_r7[0xb] + 0xf);
          unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
          unaff_r4[6] = iVar29;
        }
        fVar35 = fRam2013d3c8;
        fVar36 = (float)(uRam2013d3c4 + 1);
        fVar34 = (float)piVar18 * fRam2013d3c8;
        unaff_r4[1] = (int)piVar28;
        *unaff_r4 = 0;
        if (fVar36 == fVar34 || fVar36 < fVar34 != (NAN(fVar36) || NAN(fVar34))) {
          if (piVar18 == (int *)0x0) {
            piVar12 = (int *)0x1;
            goto LAB_0c8d5480;
          }
          iVar29 = unaff_r7[8];
          piVar12 = piRam2013d3b8;
LAB_0c8d4f54:
          piVar30 = *(int **)((int)piVar12 + iVar29);
          if (piVar30 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
          *unaff_r4 = *piVar30;
          *piVar30 = (int)unaff_r4;
        }
        else {
          piVar12 = (int *)((int)piVar18 * 2);
          if (piVar18 < (int *)0x3) {
            piVar12 = (int *)((int)piVar12 + 1);
          }
          else if (((uint)((int)piVar18 + -1) & (uint)piVar18) != 0) {
            piVar12 = (int *)((int)piVar12 + 1);
          }
LAB_0c8d5480:
          fVar35 = (float)FPRoundInt(fVar36 / fVar35,0x20,1,0);
          piVar22 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (piVar22 < piVar12) {
            piVar22 = piVar12;
          }
          if (piVar22 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3bc) {
              piVar19 = (int *)0x1;
              piVar22 = (int *)0x2;
              goto LAB_0c8d5a5a;
            }
            piVar30 = (int *)FUN_0c689664(8);
            if (piRam2013d3b8 != (int *)0x0) {
              piVar22 = (int *)0x2;
              piVar18 = piRam2013d3b8;
              piRam2013d3b8 = piVar30;
              goto LAB_0c8d54ca;
            }
            piVar22 = (int *)0x2;
            piRam2013d3b8 = piVar30;
            *piVar30 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
            iVar29 = 4;
            do {
              pcVar20 = (char *)((int)piRam2013d3b8 + iVar29);
              pcVar20[0] = '\0';
              piVar30 = piRam2013d3c0;
              pcVar20[1] = '\0';
              pcVar20[2] = '\0';
              pcVar20[3] = '\0';
              iVar29 = iVar29 + 4;
            } while (iVar29 != (int)piVar22 * 4);
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar20 = (char *)((int)piVar22 + -1);
              piVar18 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar20 & (uint)piVar22) != 0) {
                if (piVar22 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar22 * ((uint)piVar18 / (uint)piVar22));
                }
                piRam2013d3b8[(int)piVar18] = 0x2013d3c0;
                piVar12 = (int *)*piVar30;
joined_r0x0c8d5524:
                if (piVar12 != (int *)0x0) {
                  do {
                    piVar19 = (int *)piVar12[1];
                    if (piVar22 <= piVar19) {
                      piVar19 = (int *)((int)piVar19 -
                                       (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
                    }
                    if (piVar19 != piVar18) {
                      if (piRam2013d3b8[(int)piVar19] != 0) goto code_r0x0c8d5536;
                      piRam2013d3b8[(int)piVar19] = (int)piVar30;
                    }
                    piVar21 = (int *)*piVar12;
                    piVar18 = piVar19;
                    piVar30 = piVar12;
                    piVar12 = piVar21;
                    if (piVar21 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d5576;
              }
LAB_0c8d631c:
              piVar30 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar18 & (uint)pcVar20] = 0x2013d3c0;
              uVar27 = (uint)piVar18 & (uint)pcVar20;
              piVar18 = (int *)*piVar30;
              while (piVar12 = piVar18, piVar12 != (int *)0x0) {
                uVar25 = piVar12[1] & (uint)pcVar20;
                if (uVar25 != uVar27) {
                  if (piRam2013d3b8[uVar25] == 0) {
                    piRam2013d3b8[uVar25] = (int)piVar30;
                  }
                  else {
                    *piVar30 = *piVar12;
                    *piVar12 = *(int *)piRam2013d3b8[uVar25];
                    *(int **)piRam2013d3b8[uVar25] = piVar12;
                    piVar12 = piVar30;
                    uVar25 = uVar27;
                  }
                }
                uVar27 = uVar25;
                piVar30 = piVar12;
                piVar18 = (int *)*piVar12;
              }
            }
          }
          else {
            piVar19 = (int *)((int)piVar22 + -1);
            if (((uint)piVar19 & (uint)piVar22) != 0) {
              piVar22 = (int *)FUN_0c14b6ec(piVar22);
            }
            if (piRam2013d3bc < piVar22) {
              cVar32 = (int)(piVar22 + -0x10000000) < 0;
              piVar18 = piRam2013d3bc;
              if ((int *)0x3fffffff < piVar22) goto LAB_0c8d8c1a;
              piVar30 = (int *)FUN_0c689664((int)piVar22 << 2);
              bVar33 = piRam2013d3b8 != (int *)0x0;
              piVar18 = piRam2013d3b8;
              piRam2013d3b8 = piVar30;
              if (bVar33) {
LAB_0c8d54ca:
                FUN_0c688864(piVar18,(int)piRam2013d3bc << 2);
              }
              pcVar20 = (char *)0x0;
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
              piVar30 = piVar22;
              piVar18 = piRam2013d3bc;
              if (piVar30 < piRam2013d3bc) {
                fVar35 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
                piVar12 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
                if ((piRam2013d3bc < (int *)0x3) ||
                   (piVar19 = (int *)((int)piRam2013d3bc + -1),
                   ((uint)piVar19 & (uint)piRam2013d3bc) != 0)) {
                  piVar12 = (int *)FUN_0c14b6ec();
                  if (piVar30 < piVar12) {
LAB_0c8d5b88:
                    piVar30 = piVar12;
                    if (piVar18 <= piVar12) goto LAB_0c8d5576;
                  }
                  else {
LAB_0c8d6670:
                    piVar12 = piRam2013d3b8;
                    if (piVar30 == (int *)0x0) {
                      if (piRam2013d3b8 == (int *)0x0) {
                        piVar12 = (int *)0x0;
                        piRam2013d3b8 = piVar30;
                      }
                      else {
                        piRam2013d3b8 = piVar30;
                        FUN_0c688864(piVar12,(int)piRam2013d3bc << 2);
                        piVar12 = piRam2013d3b8;
                      }
                      iVar29 = (int)piVar28 << 2;
                      piVar18 = (int *)0x0;
                      piRam2013d3bc = piVar30;
                      unaff_r7[8] = iVar29;
                      goto LAB_0c8d4f54;
                    }
                  }
LAB_0c8d5aa0:
                  cVar32 = (int)(piVar30 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar30) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar12) {
                    piVar19 = (int *)(0x20 - LZCOUNT((char *)((int)piVar12 + -1)));
                    piVar12 = (int *)(1 << ((uint)piVar19 & 0xff));
                    if (piVar30 < piVar12) goto LAB_0c8d5b88;
                    goto LAB_0c8d5aa0;
                  }
                  if (piVar12 < piVar30 || (int)piVar12 - (int)piVar30 == 0) goto LAB_0c8d6670;
                  piVar30 = (int *)0x1;
                }
                unaff_r7[9] = piVar30;
                piVar19 = (int *)FUN_0c689664((int)piVar30 * 4);
                piVar12 = piRam2013d3bc;
                piVar18 = piRam2013d3b8;
                piVar22 = (int *)unaff_r7[9];
                bVar33 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar19;
                if (bVar33) {
                  unaff_r7[9] = piVar22;
                  FUN_0c688864(piVar18,(int)piVar12 << 2);
                  piVar22 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar22;
                *piRam2013d3b8 = 0;
                if (piVar22 == (int *)0x1) {
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar20 = (char *)0x0;
                    piVar30 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                    piVar18 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar30 & (uint)pcVar20] = 0x2013d3c0;
                    uVar27 = (uint)piVar30 & (uint)pcVar20;
                    piVar30 = (int *)*piVar18;
                    while (piVar12 = piVar30, piVar12 != (int *)0x0) {
                      uVar25 = (uint)pcVar20 & piVar12[1];
                      if (uVar25 != uVar27) {
                        if (piRam2013d3b8[uVar25] == 0) {
                          piRam2013d3b8[uVar25] = (int)piVar18;
                        }
                        else {
                          *piVar18 = *piVar12;
                          *piVar12 = *(int *)piRam2013d3b8[uVar25];
                          *(int **)piRam2013d3b8[uVar25] = piVar12;
                          piVar12 = piVar18;
                          uVar25 = uVar27;
                        }
                      }
                      uVar27 = uVar25;
                      piVar18 = piVar12;
                      piVar30 = (int *)*piVar12;
                    }
                  }
                }
                else {
                  iVar29 = 4;
                  do {
                    pcVar20 = (char *)((int)piRam2013d3b8 + iVar29);
                    pcVar20[0] = '\0';
                    piVar18 = piRam2013d3c0;
                    pcVar20[1] = '\0';
                    pcVar20[2] = '\0';
                    pcVar20[3] = '\0';
                    iVar29 = iVar29 + 4;
                  } while ((int)piVar30 * 4 - iVar29 != 0);
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar20 = (char *)((int)piVar22 + -1);
                    piVar30 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar20 & (uint)piVar22) == 0) goto LAB_0c8d8750;
                    if (piVar22 <= piVar30) {
                      piVar30 = (int *)((int)piVar30 -
                                       (int)piVar22 * ((uint)piVar30 / (uint)piVar22));
                    }
                    piRam2013d3b8[(int)piVar30] = 0x2013d3c0;
                    piVar12 = (int *)*piVar18;
                    while (piVar19 = piVar12, piVar19 != (int *)0x0) {
                      piVar21 = (int *)piVar19[1];
                      if (piVar22 <= piVar21) {
                        piVar21 = (int *)((int)piVar21 -
                                         (int)piVar22 * ((uint)piVar21 / (uint)piVar22));
                      }
                      if (piVar21 != piVar30) {
                        if (piRam2013d3b8[(int)piVar21] == 0) {
                          piRam2013d3b8[(int)piVar21] = (int)piVar18;
                        }
                        else {
                          *piVar18 = *piVar19;
                          *piVar19 = *(int *)piRam2013d3b8[(int)piVar21];
                          *(int **)piRam2013d3b8[(int)piVar21] = piVar19;
                          piVar19 = piVar18;
                          piVar21 = piVar30;
                        }
                      }
                      piVar30 = piVar21;
                      piVar18 = piVar19;
                      piVar12 = (int *)*piVar19;
                    }
                  }
                }
              }
            }
          }
LAB_0c8d5576:
          piVar18 = piRam2013d3bc;
          piVar12 = piRam2013d3b8;
          if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
            piVar28 = (int *)((uint)piVar28 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
            iVar29 = (int)piVar28 << 2;
            unaff_r7[8] = iVar29;
            goto LAB_0c8d4f54;
          }
          if (piVar28 < piRam2013d3bc) goto LAB_0c8d59d0;
          iVar29 = (int)piVar28 - (int)piRam2013d3bc * ((uint)piVar28 / (uint)piRam2013d3bc);
          unaff_r7[8] = iVar29 * 4;
          piVar30 = (int *)piVar12[iVar29];
          if (piVar30 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
          *unaff_r4 = (int)piRam2013d3c0;
          pcVar20 = (char *)((int)piVar12 + unaff_r7[8]);
          piRam2013d3c0 = unaff_r4;
          pcVar20[0] = -0x40;
          pcVar20[1] = -0x2d;
          pcVar20[2] = '\x13';
          pcVar20[3] = ' ';
          if (*unaff_r4 != 0) {
            piVar30 = *(int **)(*unaff_r4 + 4);
            if (((uint)piVar18 & (uint)((int)piVar18 + -1)) == 0) {
              piVar30 = (int *)((uint)piVar30 & (uint)((int)piVar18 + -1));
            }
            else if (piVar18 <= piVar30) {
              piVar30 = (int *)((int)piVar30 - (int)piVar18 * ((uint)piVar30 / (uint)piVar18));
            }
            piRam2013d3b8[(int)piVar30] = (int)unaff_r4;
          }
        }
        uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
        iVar29 = unaff_r7[10];
        unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
        unaff_r7[10] = (undefined4 *)(iVar29 + 0x14);
      } while ((undefined4 *)(iVar29 + 0x14) != unaff_r7 + 0x2a8);
      puVar26 = (undefined4 *)unaff_r7[1];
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
      FUN_0c688864(puVar26,0x20);
      if (piRam2013d410 != (int *)0x0) {
        piVar18 = (int *)0x2013d3b0;
        piVar30 = piRam2013d410;
        do {
          piVar28 = piVar18;
          piVar12 = piVar18;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar29 = piRam2013d3b0[4];
            piVar28 = piRam2013d3b0;
            do {
              if (piVar30[2] < iVar29) {
                piVar19 = (int *)*piVar28;
                piVar12 = piVar28;
              }
              else {
                if (piVar30[2] <= iVar29) {
                  if (*piVar12 != 0) {
                    piVar30 = (int *)*piVar30;
                    goto joined_r0x0c8d6144;
                  }
                  break;
                }
                piVar19 = (int *)piVar28[1];
                piVar12 = piVar28 + 1;
              }
              if (piVar19 == (int *)0x0) break;
              iVar29 = piVar19[4];
              piVar28 = piVar19;
            } while( true );
          }
          piVar19 = (int *)FUN_0c689664(0x14);
          iVar29 = piVar30[2];
          *piVar19 = 0;
          piVar19[1] = 0;
          piVar19[4] = iVar29;
          piVar19[2] = (int)piVar28;
          *piVar12 = (int)piVar19;
          piVar28 = piRam2013d3b0;
          piVar22 = (int *)*piRam2013d3ac;
          if (piVar22 != (int *)0x0) {
            piVar19 = (int *)*piVar12;
            piRam2013d3ac = piVar22;
          }
          bVar33 = piVar19 == piRam2013d3b0;
          if (bVar33) {
            piVar22 = (int *)0x1;
          }
          uVar17 = SUB41(piVar22,0);
          if (!bVar33) {
            uVar17 = 0;
          }
          *(undefined1 *)(piVar19 + 3) = uVar17;
          if (!bVar33) {
            do {
              piVar12 = (int *)piVar19[2];
              if ((char)piVar12[3] != '\0') break;
              piVar21 = (int *)piVar12[2];
              piVar22 = (int *)*piVar21;
              if (piVar12 == piVar22) {
                piVar22 = (int *)piVar21[1];
                if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                  if ((int *)*piVar12 != piVar19) {
                    piVar28 = (int *)piVar12[1];
                    iVar29 = *piVar28;
                    piVar12[1] = iVar29;
                    if (iVar29 != 0) {
                      *(int **)(iVar29 + 8) = piVar12;
                      piVar21 = (int *)piVar12[2];
                    }
                    piVar28[2] = (int)piVar21;
                    piVar19 = (int *)*piVar21;
                    if (piVar12 == piVar19) {
                      *piVar21 = (int)piVar28;
                    }
                    if (piVar12 != piVar19) {
                      piVar21[1] = (int)piVar28;
                    }
                    *piVar28 = (int)piVar12;
                    piVar12[2] = (int)piVar28;
                    piVar21 = (int *)piVar28[2];
                    piVar12 = piVar28;
                  }
                  *(undefined1 *)(piVar12 + 3) = 1;
                  iVar5 = *piVar21;
                  *(undefined1 *)(piVar21 + 3) = 0;
                  iVar29 = *(int *)(iVar5 + 4);
                  *piVar21 = iVar29;
                  if (iVar29 != 0) {
                    *(int **)(iVar29 + 8) = piVar21;
                  }
                  piVar28 = (int *)piVar21[2];
                  *(int **)(iVar5 + 8) = piVar28;
                  piVar12 = (int *)*piVar28;
                  if (piVar21 == piVar12) {
                    *piVar28 = iVar5;
                  }
                  if (piVar21 != piVar12) {
                    piVar28[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar21;
                  piVar21[2] = iVar5;
                  break;
                }
              }
              else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                if ((int *)*piVar12 == piVar19) {
                  iVar29 = piVar19[1];
                  *piVar12 = iVar29;
                  if (iVar29 != 0) {
                    *(int **)(iVar29 + 8) = piVar12;
                    piVar21 = (int *)piVar12[2];
                  }
                  piVar19[2] = (int)piVar21;
                  piVar28 = (int *)*piVar21;
                  if (piVar12 == piVar28) {
                    *piVar21 = (int)piVar19;
                  }
                  if (piVar12 != piVar28) {
                    piVar21[1] = (int)piVar19;
                  }
                  piVar19[1] = (int)piVar12;
                  piVar12[2] = (int)piVar19;
                  piVar21 = (int *)piVar19[2];
                  piVar12 = piVar19;
                }
                *(undefined1 *)(piVar12 + 3) = 1;
                piVar12 = (int *)piVar21[1];
                *(undefined1 *)(piVar21 + 3) = 0;
                iVar29 = *piVar12;
                piVar21[1] = iVar29;
                if (iVar29 != 0) {
                  *(int **)(iVar29 + 8) = piVar21;
                }
                puVar26 = (undefined4 *)piVar21[2];
                piVar12[2] = (int)puVar26;
                piVar28 = (int *)*puVar26;
                if (piVar21 == piVar28) {
                  *puVar26 = piVar12;
                }
                if (piVar21 != piVar28) {
                  puVar26[1] = piVar12;
                }
                *piVar12 = (int)piVar21;
                piVar21[2] = (int)piVar12;
                break;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              *(bool *)(piVar21 + 3) = piVar28 == piVar21;
              *(undefined1 *)(piVar22 + 3) = 1;
              piVar19 = piVar21;
            } while (piVar28 != piVar21);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar30 = (int *)*piVar30;
joined_r0x0c8d6144:
        } while (piVar30 != (int *)0x0);
      }
      piVar30 = *(int **)(unaff_r11 + 8);
      if (piVar30 != (int *)0x0) {
        piVar18 = (int *)0x2013d3b0;
        do {
          piVar28 = piVar18;
          piVar12 = piVar18;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar29 = piRam2013d3b0[4];
            piVar28 = piRam2013d3b0;
            do {
              if (piVar30[2] < iVar29) {
                piVar19 = (int *)*piVar28;
                piVar12 = piVar28;
              }
              else {
                if (piVar30[2] <= iVar29) {
                  if (*piVar12 != 0) {
                    piVar30 = (int *)*piVar30;
                    goto joined_r0x0c8d6160;
                  }
                  break;
                }
                piVar19 = (int *)piVar28[1];
                piVar12 = piVar28 + 1;
              }
              if (piVar19 == (int *)0x0) break;
              iVar29 = piVar19[4];
              piVar28 = piVar19;
            } while( true );
          }
          piVar19 = (int *)FUN_0c689664(0x14);
          iVar29 = piVar30[2];
          *piVar19 = 0;
          piVar19[1] = 0;
          piVar19[4] = iVar29;
          piVar19[2] = (int)piVar28;
          *piVar12 = (int)piVar19;
          piVar28 = piRam2013d3b0;
          piVar22 = (int *)*piRam2013d3ac;
          if (piVar22 != (int *)0x0) {
            piVar19 = (int *)*piVar12;
            piRam2013d3ac = piVar22;
          }
          bVar33 = piVar19 == piRam2013d3b0;
          if (bVar33) {
            piVar22 = (int *)0x1;
          }
          uVar17 = SUB41(piVar22,0);
          if (!bVar33) {
            uVar17 = 0;
          }
          *(undefined1 *)(piVar19 + 3) = uVar17;
          if (!bVar33) {
            do {
              piVar12 = (int *)piVar19[2];
              if ((char)piVar12[3] != '\0') break;
              piVar21 = (int *)piVar12[2];
              piVar22 = (int *)*piVar21;
              if (piVar12 == piVar22) {
                piVar22 = (int *)piVar21[1];
                if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                  if (piVar19 != (int *)*piVar12) {
                    piVar28 = (int *)piVar12[1];
                    iVar29 = *piVar28;
                    piVar12[1] = iVar29;
                    if (iVar29 != 0) {
                      *(int **)(iVar29 + 8) = piVar12;
                      piVar21 = (int *)piVar12[2];
                    }
                    piVar28[2] = (int)piVar21;
                    piVar19 = (int *)*piVar21;
                    if (piVar12 == piVar19) {
                      *piVar21 = (int)piVar28;
                    }
                    if (piVar12 != piVar19) {
                      piVar21[1] = (int)piVar28;
                    }
                    *piVar28 = (int)piVar12;
                    piVar12[2] = (int)piVar28;
                    piVar21 = (int *)piVar28[2];
                    piVar12 = piVar28;
                  }
                  *(undefined1 *)(piVar12 + 3) = 1;
                  iVar5 = *piVar21;
                  *(undefined1 *)(piVar21 + 3) = 0;
                  iVar29 = *(int *)(iVar5 + 4);
                  *piVar21 = iVar29;
                  if (iVar29 != 0) {
                    *(int **)(iVar29 + 8) = piVar21;
                  }
                  piVar28 = (int *)piVar21[2];
                  *(int **)(iVar5 + 8) = piVar28;
                  piVar12 = (int *)*piVar28;
                  if (piVar21 == piVar12) {
                    *piVar28 = iVar5;
                  }
                  if (piVar21 != piVar12) {
                    piVar28[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar21;
                  piVar21[2] = iVar5;
                  break;
                }
              }
              else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                piVar28 = (int *)*piVar12;
                if (piVar19 == piVar28) {
                  iVar29 = piVar28[1];
                  *piVar12 = iVar29;
                  if (iVar29 != 0) {
                    *(int **)(iVar29 + 8) = piVar12;
                    piVar21 = (int *)piVar12[2];
                  }
                  piVar28[2] = (int)piVar21;
                  piVar19 = (int *)*piVar21;
                  if (piVar12 == piVar19) {
                    *piVar21 = (int)piVar28;
                  }
                  if (piVar12 != piVar19) {
                    piVar21[1] = (int)piVar28;
                  }
                  piVar28[1] = (int)piVar12;
                  piVar12[2] = (int)piVar28;
                  piVar21 = (int *)piVar28[2];
                  piVar12 = piVar28;
                }
                *(undefined1 *)(piVar12 + 3) = 1;
                piVar12 = (int *)piVar21[1];
                *(undefined1 *)(piVar21 + 3) = 0;
                iVar29 = *piVar12;
                piVar21[1] = iVar29;
                if (iVar29 != 0) {
                  *(int **)(iVar29 + 8) = piVar21;
                }
                puVar26 = (undefined4 *)piVar21[2];
                piVar12[2] = (int)puVar26;
                piVar28 = (int *)*puVar26;
                if (piVar21 == piVar28) {
                  *puVar26 = piVar12;
                }
                if (piVar21 != piVar28) {
                  puVar26[1] = piVar12;
                }
                *piVar12 = (int)piVar21;
                piVar21[2] = (int)piVar12;
                break;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              *(bool *)(piVar21 + 3) = piVar28 == piVar21;
              *(undefined1 *)(piVar22 + 3) = 1;
              piVar19 = piVar21;
            } while (piVar28 != piVar21);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar30 = (int *)*piVar30;
joined_r0x0c8d6160:
        } while (piVar30 != (int *)0x0);
      }
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  pbVar14 = (byte *)unaff_r7[0xb];
  if (-1 < (int)((uint)pbVar14[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
  piVar12 = *(int **)(pbVar14 + 3);
  pbVar14 = *(byte **)(pbVar14 + 7);
  piVar30 = piVar12;
  if (piVar12 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar7 = pbVar14 + ((uint)(piVar12 + -1) & 0xfffffffc) + 4;
  pbVar15 = pbVar14;
  piVar28 = piVar12;
  do {
    pbVar8 = pbVar15 + 4;
    piVar28 = (int *)((int)piVar28 * 0x5bd1e995 ^
                     (*(int *)pbVar15 * 0x5bd1e995 ^ (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
    pbVar15 = pbVar8;
  } while (pbVar8 != pbVar7);
  piVar30 = (int *)((uint)piVar12 & 3);
  if (piVar30 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (piVar30 == (int *)0x3) {
    piVar28 = (int *)((uint)piVar28 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8);
  }
  else if (piVar30 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    piVar30 = (int *)(uint)*pbVar7;
    piVar28 = (int *)(((uint)piVar28 ^ (uint)piVar30) * 0x5bd1e995);
LAB_0c8d4c8c:
    piVar18 = piRam2013d3d0;
    uVar27 = ((uint)piVar28 ^ (uint)piVar28 >> 0xd) * 0x5bd1e995;
    piVar28 = (int *)(uVar27 ^ uVar27 >> 0xf);
    if (piRam2013d3d0 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar20 = (char *)((int)piRam2013d3d0 + -1);
      uVar27 = (uint)piRam2013d3d0 & (uint)pcVar20;
      unaff_r7[4] = pcVar20;
      unaff_r7[7] = uVar27;
      if (uVar27 == 0) {
        piVar19 = (int *)((uint)piVar28 & (uint)pcVar20);
      }
      else {
        piVar19 = piVar28;
        if (piVar18 <= piVar28) {
          piVar19 = (int *)((int)piVar28 - (int)piVar18 * ((uint)piVar28 / (uint)piVar18));
        }
      }
      piVar30 = (int *)((int)piVar19 << 2);
      piVar22 = (int *)piRam2013d3cc[(int)piVar19];
      unaff_r7[8] = piVar30;
      if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
        unaff_r7[9] = piVar12;
        unaff_r7[5] = pbVar14;
        do {
          piVar12 = (int *)piVar22[1];
          if (piVar28 != piVar12) {
            piVar30 = (int *)unaff_r7[7];
            if (piVar30 == (int *)0x0) {
              piVar30 = (int *)unaff_r7[4];
              do {
                if ((piVar19 != (int *)((uint)piVar12 & (uint)piVar30)) ||
                   (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar12 = (int *)piVar22[1];
              } while (piVar28 != piVar12);
            }
            else {
              do {
                if (piVar18 <= piVar12) {
                  piVar30 = (int *)((uint)piVar12 / (uint)piVar18);
                  piVar12 = (int *)((int)piVar12 - (int)piVar18 * (int)piVar30);
                }
                if ((piVar19 != piVar12) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar12 = (int *)piVar22[1];
              } while (piVar28 != piVar12);
            }
          }
          bVar1 = *(byte *)(piVar22 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            piVar30 = (int *)unaff_r7[9];
            if (((int *)piVar22[3] == piVar30) &&
               (iVar29 = FUN_0c130b48(piVar22[4],unaff_r7[5]), iVar29 == 0)) goto LAB_0c8d4da2;
          }
          else {
            piVar30 = (int *)unaff_r7[9];
            if (piVar30 == (int *)(uint)(bVar1 >> 1)) {
              if (piVar30 == (int *)0x0) goto LAB_0c8d4da2;
              piVar30 = (int *)(unaff_r7[5] + -1);
              piVar12 = piVar22 + 2;
              while( true ) {
                piVar12 = (int *)((int)piVar12 + 1);
                piVar30 = (int *)((int)piVar30 + 1);
                if (*(char *)piVar12 != *(char *)piVar30) break;
                if ((char *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)piVar12)) ==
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
      piVar19 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar19 + -1) << 0x1f) < 0) {
        piVar30 = *(int **)((int)piVar19 + 3);
        uVar6 = *(undefined4 *)((int)piVar19 + 7);
        if (piVar30 < (int *)0xb) {
          *(char *)(unaff_r4 + 2) = (char)((int)piVar30 << 1);
          pcVar20 = (char *)((int)unaff_r4 + 9);
        }
        else {
          cVar32 = (int)((int)piVar30 + 0x11) < 0;
          unaff_r7[5] = uVar6;
          if ((int *)0xffffffef < piVar30) goto LAB_0c8d8c1a;
          unaff_r7[7] = piVar30;
          unaff_r7[9] = (uint)(piVar30 + 4) & 0xfffffff0;
          pcVar20 = (char *)FUN_0c689664((uint)(piVar30 + 4) & 0xfffffff0);
          uVar27 = unaff_r7[9];
          piVar30 = (int *)unaff_r7[7];
          unaff_r4[4] = (int)pcVar20;
          uVar6 = unaff_r7[5];
          unaff_r4[2] = uVar27 | 1;
          unaff_r4[3] = (int)piVar30;
        }
        piVar30 = (int *)((int)piVar30 + 1);
        func_0x0ca00680(pcVar20,uVar6);
      }
      else {
        iVar29 = *(int *)((int)piVar19 + 3);
        piVar30 = *(int **)((int)piVar19 + 7);
        unaff_r4[2] = *(int *)((int)piVar19 + -1);
        unaff_r4[3] = iVar29;
        unaff_r4[4] = (int)piVar30;
      }
      iVar29 = *(int *)(unaff_r7[0xb] + 0xf);
      unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
      unaff_r4[6] = iVar29;
    }
    fVar35 = fRam2013d3dc;
    fVar36 = (float)(uRam2013d3d8 + 1);
    fVar34 = (float)piVar18 * fRam2013d3dc;
    unaff_r4[1] = (int)piVar28;
    *unaff_r4 = 0;
    if (fVar36 == fVar34 || fVar36 < fVar34 != (NAN(fVar36) || NAN(fVar34))) {
      piVar12 = piRam2013d3cc;
      if (piVar18 == (int *)0x0) {
        piVar12 = (int *)0x1;
        goto LAB_0c8d5328;
      }
LAB_0c8d4d88:
      piVar30 = *(int **)((int)piVar12 + unaff_r7[8]);
      if (piVar30 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *unaff_r4 = *piVar30;
      *piVar30 = (int)unaff_r4;
    }
    else {
      piVar12 = (int *)((int)piVar18 * 2);
      if (piVar18 < (int *)0x3) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
      else if (((uint)((int)piVar18 + -1) & (uint)piVar18) != 0) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
LAB_0c8d5328:
      fVar35 = (float)FPRoundInt(fVar36 / fVar35,0x20,1,0);
      piVar22 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (piVar22 < piVar12) {
        piVar22 = piVar12;
      }
      if (piVar22 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3d0) {
          piVar19 = (int *)0x1;
          piVar22 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        piVar30 = (int *)FUN_0c689664(8);
        if (piRam2013d3cc != (int *)0x0) {
          piVar22 = (int *)0x2;
          piVar18 = piRam2013d3cc;
          piRam2013d3cc = piVar30;
          goto LAB_0c8d5372;
        }
        piVar22 = (int *)0x2;
        piRam2013d3cc = piVar30;
        *piVar30 = 0;
        piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
        iVar29 = 4;
        do {
          pcVar20 = (char *)((int)piRam2013d3cc + iVar29);
          pcVar20[0] = '\0';
          piVar30 = piRam2013d3d4;
          pcVar20[1] = '\0';
          pcVar20[2] = '\0';
          pcVar20[3] = '\0';
          iVar29 = iVar29 + 4;
        } while ((int)piVar22 * 4 - iVar29 != 0);
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar20 = (char *)((int)piVar22 + -1);
          piVar18 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar20 & (uint)piVar22) != 0) {
            if (piVar22 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar22 * ((uint)piVar18 / (uint)piVar22));
            }
            piRam2013d3cc[(int)piVar18] = 0x2013d3d4;
            piVar12 = (int *)*piVar30;
joined_r0x0c8d53cc:
            if (piVar12 != (int *)0x0) {
              do {
                piVar19 = (int *)piVar12[1];
                if (piVar22 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
                }
                if (piVar19 != piVar18) {
                  if (piRam2013d3cc[(int)piVar19] != 0) goto code_r0x0c8d53de;
                  piRam2013d3cc[(int)piVar19] = (int)piVar30;
                }
                piVar21 = (int *)*piVar12;
                piVar18 = piVar19;
                piVar30 = piVar12;
                piVar12 = piVar21;
                if (piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d62b4:
          piVar30 = piRam2013d3d4;
          piRam2013d3cc[(uint)piVar18 & (uint)pcVar20] = 0x2013d3d4;
          uVar27 = (uint)piVar18 & (uint)pcVar20;
          piVar18 = (int *)*piVar30;
          while (piVar12 = piVar18, piVar12 != (int *)0x0) {
            uVar25 = piVar12[1] & (uint)pcVar20;
            if (uVar25 != uVar27) {
              if (piRam2013d3cc[uVar25] == 0) {
                piRam2013d3cc[uVar25] = (int)piVar30;
              }
              else {
                *piVar30 = *piVar12;
                *piVar12 = *(int *)piRam2013d3cc[uVar25];
                *(int **)piRam2013d3cc[uVar25] = piVar12;
                piVar12 = piVar30;
                uVar25 = uVar27;
              }
            }
            uVar27 = uVar25;
            piVar30 = piVar12;
            piVar18 = (int *)*piVar12;
          }
        }
      }
      else {
        piVar19 = (int *)((int)piVar22 + -1);
        if (((uint)piVar19 & (uint)piVar22) != 0) {
          piVar22 = (int *)FUN_0c14b6ec(piVar22);
        }
        if (piRam2013d3d0 < piVar22) {
          cVar32 = (int)(piVar22 + -0x10000000) < 0;
          piVar18 = piRam2013d3d0;
          if ((int *)0x3fffffff < piVar22) goto LAB_0c8d8c1a;
          piVar30 = (int *)FUN_0c689664((int)piVar22 << 2);
          bVar33 = piRam2013d3cc != (int *)0x0;
          piVar18 = piRam2013d3cc;
          piRam2013d3cc = piVar30;
          if (bVar33) {
LAB_0c8d5372:
            FUN_0c688864(piVar18,(int)piRam2013d3d0 << 2);
          }
          pcVar20 = (char *)0x0;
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
          piVar30 = piVar22;
          piVar18 = piRam2013d3d0;
          if (piVar30 < piRam2013d3d0) {
            fVar35 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar12 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar19 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar19 & (uint)piRam2013d3d0) != 0)) {
              piVar12 = (int *)FUN_0c14b6ec();
              if (piVar30 < piVar12) {
LAB_0c8d5cbe:
                piVar30 = piVar12;
                if (piVar18 <= piVar12) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar12 = piRam2013d3cc;
                if (piVar30 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar12 = (int *)0x0;
                    piRam2013d3cc = piVar30;
                  }
                  else {
                    piRam2013d3cc = piVar30;
                    FUN_0c688864(piVar12,(int)piRam2013d3d0 << 2);
                    piVar12 = piRam2013d3cc;
                  }
                  piVar18 = (int *)0x0;
                  piRam2013d3d0 = piVar30;
                  unaff_r7[8] = (int)piVar28 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar32 = (int)(piVar30 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar30) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar12) {
                piVar19 = (int *)(0x20 - LZCOUNT((char *)((int)piVar12 + -1)));
                piVar12 = (int *)(1 << ((uint)piVar19 & 0xff));
                if (piVar30 < piVar12) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar12 < piVar30 || (int)piVar12 - (int)piVar30 == 0) goto LAB_0c8d66a2;
              piVar30 = (int *)0x1;
            }
            unaff_r7[9] = piVar30;
            piVar19 = (int *)FUN_0c689664((int)piVar30 * 4);
            piVar12 = piRam2013d3d0;
            piVar18 = piRam2013d3cc;
            piVar22 = (int *)unaff_r7[9];
            bVar33 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar19;
            if (bVar33) {
              unaff_r7[9] = piVar22;
              FUN_0c688864(piVar18,(int)piVar12 << 2);
              piVar22 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar22;
            *piRam2013d3cc = 0;
            if (piVar22 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar20 = (char *)0x0;
                piVar30 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar18 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar20 & (uint)piVar30] = 0x2013d3d4;
                uVar27 = (uint)pcVar20 & (uint)piVar30;
                piVar30 = (int *)*piVar18;
                while (piVar12 = piVar30, piVar12 != (int *)0x0) {
                  uVar25 = (uint)pcVar20 & piVar12[1];
                  if (uVar27 != uVar25) {
                    if (piRam2013d3cc[uVar25] == 0) {
                      piRam2013d3cc[uVar25] = (int)piVar18;
                    }
                    else {
                      *piVar18 = *piVar12;
                      *piVar12 = *(int *)piRam2013d3cc[uVar25];
                      *(int **)piRam2013d3cc[uVar25] = piVar12;
                      piVar12 = piVar18;
                      uVar25 = uVar27;
                    }
                  }
                  uVar27 = uVar25;
                  piVar18 = piVar12;
                  piVar30 = (int *)*piVar12;
                }
              }
            }
            else {
              iVar29 = 4;
              do {
                pcVar20 = (char *)((int)piRam2013d3cc + iVar29);
                pcVar20[0] = '\0';
                piVar18 = piRam2013d3d4;
                pcVar20[1] = '\0';
                pcVar20[2] = '\0';
                pcVar20[3] = '\0';
                iVar29 = iVar29 + 4;
              } while ((int)piVar30 * 4 - iVar29 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar20 = (char *)((int)piVar22 + -1);
                piVar30 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar20 & (uint)piVar22) == 0) goto FUN_0c8d882c;
                if (piVar22 <= piVar30) {
                  piVar30 = (int *)((int)piVar30 - (int)piVar22 * ((uint)piVar30 / (uint)piVar22));
                }
                piRam2013d3cc[(int)piVar30] = 0x2013d3d4;
                piVar12 = (int *)*piVar18;
                while (piVar19 = piVar12, piVar19 != (int *)0x0) {
                  piVar21 = (int *)piVar19[1];
                  if (piVar22 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 - (int)piVar22 * ((uint)piVar21 / (uint)piVar22))
                    ;
                  }
                  if (piVar21 != piVar30) {
                    if (piRam2013d3cc[(int)piVar21] == 0) {
                      piRam2013d3cc[(int)piVar21] = (int)piVar18;
                    }
                    else {
                      *piVar18 = *piVar19;
                      *piVar19 = *(int *)piRam2013d3cc[(int)piVar21];
                      *(int **)piRam2013d3cc[(int)piVar21] = piVar19;
                      piVar19 = piVar18;
                      piVar21 = piVar30;
                    }
                  }
                  piVar30 = piVar21;
                  piVar18 = piVar19;
                  piVar12 = (int *)*piVar19;
                }
              }
            }
          }
        }
      }
LAB_0c8d541e:
      piVar18 = piRam2013d3d0;
      piVar12 = piRam2013d3cc;
      if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
        piVar28 = (int *)((uint)piVar28 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar28 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar28 < piRam2013d3d0) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar28 - (int)piRam2013d3d0 * ((uint)piVar28 / (uint)piRam2013d3d0)) * 4;
      piVar30 = *(int **)((int)piVar12 + unaff_r7[8]);
      if (piVar30 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *unaff_r4 = (int)piRam2013d3d4;
      pcVar20 = (char *)((int)piVar12 + unaff_r7[8]);
      piRam2013d3d4 = unaff_r4;
      pcVar20[0] = -0x2c;
      pcVar20[1] = -0x2d;
      pcVar20[2] = '\x13';
      pcVar20[3] = ' ';
      if (*unaff_r4 != 0) {
        piVar30 = *(int **)(*unaff_r4 + 4);
        if (((uint)piVar18 & (uint)((int)piVar18 + -1)) == 0) {
          piVar30 = (int *)((uint)piVar30 & (uint)((int)piVar18 + -1));
        }
        else if (piVar18 <= piVar30) {
          piVar30 = (int *)((int)piVar30 - (int)piVar18 * ((uint)piVar30 / (uint)piVar18));
        }
        piRam2013d3cc[(int)piVar30] = (int)unaff_r4;
      }
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
    iVar29 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar29 + 0x14);
    if ((undefined4 *)(iVar29 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
    pbVar14 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar14[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar12 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    piVar30 = piVar12;
    if ((int *)0x3 < piVar12) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar7 = pbVar14;
    piVar28 = piVar30;
    piVar12 = piVar30;
    if (piVar30 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar28 = (int *)((uint)piVar28 ^ (uint)pbVar7[1] << 8);
  } while( true );
LAB_0c8d67a2:
  fVar35 = (float)unaff_r4[4];
  fVar36 = (float)(unaff_r4[3] + 1);
  fVar34 = (float)piVar18 * fVar35;
  if (fVar36 == fVar34 || fVar36 < fVar34 != (NAN(fVar36) || NAN(fVar34))) {
    uVar27 = (uint)piVar18 & (uint)pcVar20;
    iVar29 = *unaff_r4;
    unaff_r7[0xb] = uVar27;
LAB_0c8d6918:
    if (uVar27 != 0) {
      if (piVar18 <= piVar30) {
        piVar30 = (int *)((int)piVar30 - (int)piVar18 * ((uint)piVar30 / (uint)piVar18));
      }
      piVar12 = *(int **)(iVar29 + (int)piVar30 * 4);
      goto joined_r0x0c8d6930;
    }
  }
  else {
LAB_0c8d67ca:
    piVar12 = (int *)((int)piVar18 * 2);
    if (piVar18 < (int *)0x3) {
      fVar35 = (float)FPRoundInt(fVar36 / fVar35,0x20,1,0);
      piVar28 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (piVar28 < (int *)((int)piVar12 + 1)) {
        piVar28 = (int *)((int)piVar12 + 1);
      }
      piVar19 = (int *)((int)piVar28 + -1);
      uVar27 = (uint)piVar19 & (uint)piVar28;
joined_r0x0c8d779a:
      if (uVar27 != 0) {
LAB_0c8d779e:
        piVar28 = (int *)FUN_0c14b6ec(piVar28);
        piVar18 = (int *)unaff_r4[1];
        goto LAB_0c8d6808;
      }
LAB_0c8d6d9a:
      cVar32 = (int)(piVar28 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
      puVar26 = (undefined4 *)FUN_0c689664((int)piVar28 << 2);
      iVar29 = *unaff_r4;
      *unaff_r4 = (int)puVar26;
      if (iVar29 != 0) {
LAB_0c8d6db2:
        FUN_0c688864(iVar29,unaff_r4[1] << 2);
        puVar26 = (undefined4 *)*unaff_r4;
      }
      unaff_r4[1] = (int)piVar28;
      *puVar26 = 0;
      if (piVar28 == (int *)0x1) {
        piVar30 = (int *)unaff_r4[2];
        if (piVar30 != (int *)0x0) {
          pcVar20 = (char *)0x0;
          piVar18 = (int *)piVar30[1];
          goto LAB_0c8d7b74;
        }
      }
      else {
LAB_0c8d6dcc:
        iVar29 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar29) = 0;
          iVar29 = iVar29 + 4;
        } while (iVar29 != (int)piVar28 * 4);
        piVar30 = (int *)unaff_r4[2];
        if (piVar30 != (int *)0x0) {
          pcVar20 = (char *)((int)piVar28 + -1);
          piVar18 = (int *)piVar30[1];
          if (((uint)pcVar20 & (uint)piVar28) != 0) {
            if (piVar28 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar28 * ((uint)piVar18 / (uint)piVar28));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar18 * 4) = 0x2013d3e8;
            piVar12 = (int *)*piVar30;
joined_r0x0c8d6e0c:
            if (piVar12 != (int *)0x0) {
              do {
                piVar19 = piVar12;
                piVar22 = (int *)piVar19[1];
                if (piVar28 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar28 * ((uint)piVar22 / (uint)piVar28));
                }
                if (piVar22 != piVar18) {
                  if (*(int *)(*unaff_r4 + (int)piVar22 * 4) != 0) goto code_r0x0c8d6e1c;
                  *(int **)(*unaff_r4 + (int)piVar22 * 4) = piVar30;
                }
                piVar12 = (int *)*piVar19;
                piVar30 = piVar19;
                piVar18 = piVar22;
                if ((int *)*piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d6906;
          }
LAB_0c8d7b74:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar18 & (uint)pcVar20) * 4) = _FUN_0c8d7ba4;
          uVar27 = (uint)piVar18 & (uint)pcVar20;
          piVar18 = (int *)*piVar30;
          while (piVar12 = piVar18, piVar12 != (int *)0x0) {
            while (uVar25 = piVar12[1] & (uint)pcVar20, uVar27 != uVar25) {
              if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar25 * 4) = piVar30;
                break;
              }
              *piVar30 = *piVar12;
              *piVar12 = **(int **)(*unaff_r4 + uVar25 * 4);
              **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar12;
              piVar12 = (int *)*piVar30;
              if (piVar12 == (int *)0x0) goto LAB_0c8d6906;
            }
            uVar27 = uVar25;
            piVar30 = piVar12;
            piVar18 = (int *)*piVar12;
          }
        }
      }
      goto LAB_0c8d6906;
    }
    fVar35 = (float)FPRoundInt(fVar36 / fVar35,0x20,1,0);
    piVar19 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
    if (unaff_r7[0xb] != 0) {
      piVar12 = (int *)((int)piVar12 + 1);
    }
    piVar28 = piVar12;
    if (piVar12 < piVar19) {
      piVar28 = piVar19;
    }
    if (piVar28 != (int *)0x1) {
      piVar19 = (int *)((int)piVar28 + -1);
      if (((uint)piVar19 & (uint)piVar28) != 0) goto LAB_0c8d779e;
LAB_0c8d6808:
      if (piVar18 < piVar28) goto LAB_0c8d6d9a;
      piVar30 = piVar28;
      if (piVar28 < piVar18) goto LAB_0c8d6810;
LAB_0c8d6908:
      pcVar20 = (char *)((int)piVar18 + -1);
      uVar27 = (uint)pcVar20 & (uint)piVar18;
      piVar30 = (int *)unaff_r8[1];
      iVar29 = *unaff_r4;
      unaff_r7[0xb] = uVar27;
      goto LAB_0c8d6918;
    }
    piVar30 = (int *)0x2;
LAB_0c8d6810:
    fVar35 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar12 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
    if (((int *)0x2 < piVar18) &&
       (piVar19 = (int *)((int)piVar18 + -1), ((uint)piVar19 & (uint)piVar18) == 0)) {
      if ((int *)0x1 < piVar12) {
        piVar19 = (int *)(0x20 - LZCOUNT((char *)((int)piVar12 + -1)));
        piVar12 = (int *)(1 << ((uint)piVar19 & 0xff));
        if (piVar30 < piVar12) goto LAB_0c8d7a14;
        goto LAB_0c8d6856;
      }
      if (piVar12 <= piVar30) goto LAB_0c8d7200;
      piVar30 = (int *)0x1;
LAB_0c8d685e:
      unaff_r7[0xb] = piVar30;
      puVar26 = (undefined4 *)FUN_0c689664((int)piVar30 * 4);
      iVar29 = *unaff_r4;
      uVar27 = unaff_r7[0xb];
      *unaff_r4 = (int)puVar26;
      if (iVar29 == 0) {
        unaff_r4[1] = uVar27;
      }
      else {
        iVar5 = unaff_r4[1];
        unaff_r7[0xb] = uVar27;
        FUN_0c688864(iVar29,iVar5 << 2);
        uVar27 = unaff_r7[0xb];
        puVar26 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = uVar27;
      }
      uVar25 = 0;
      *puVar26 = 0;
      if (uVar27 == 1) {
        piVar30 = (int *)unaff_r4[2];
        if (piVar30 != (int *)0x0) {
          uVar24 = piVar30[1];
LAB_0c8d8a18:
          *(undefined4 *)(*unaff_r4 + (uVar24 & uVar25) * 4) = 0x2013d3e8;
          uVar27 = uVar24 & uVar25;
          piVar18 = (int *)*piVar30;
          while (piVar12 = piVar18, piVar12 != (int *)0x0) {
            uVar24 = piVar12[1] & uVar25;
            if (uVar27 != uVar24) {
              if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar24 * 4) = piVar30;
              }
              else {
                *piVar30 = *piVar12;
                *piVar12 = **(undefined4 **)(*unaff_r4 + uVar24 * 4);
                **(int **)(*unaff_r4 + uVar24 * 4) = (int)piVar12;
                piVar12 = piVar30;
                uVar24 = uVar27;
              }
            }
            uVar27 = uVar24;
            piVar30 = piVar12;
            piVar18 = (int *)*piVar12;
          }
        }
      }
      else {
        iVar29 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar29) = 0;
          iVar29 = iVar29 + 4;
        } while ((int)piVar30 * 4 - iVar29 != 0);
        piVar30 = (int *)unaff_r4[2];
        if (piVar30 != (int *)0x0) {
          uVar25 = uVar27 - 1;
          uVar24 = piVar30[1];
          if ((uVar25 & uVar27) == 0) goto LAB_0c8d8a18;
          if (uVar27 <= uVar24) {
            uVar24 = uVar24 - uVar27 * (uVar24 / uVar27);
          }
          *(undefined4 *)(*unaff_r4 + uVar24 * 4) = 0x2013d3e8;
LAB_0c8d68c0:
          uVar25 = uVar24;
          piVar18 = piVar30;
          piVar30 = (int *)*piVar18;
          if (piVar30 != (int *)0x0) {
            while( true ) {
              uVar24 = piVar30[1];
              if (uVar27 <= uVar24) {
                uVar24 = uVar24 - uVar27 * (uVar24 / uVar27);
              }
              if (uVar24 == uVar25) goto LAB_0c8d68c0;
              if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) break;
              *piVar18 = *piVar30;
              *piVar30 = **(int **)(*unaff_r4 + uVar24 * 4);
              **(undefined4 **)(*unaff_r4 + uVar24 * 4) = piVar30;
              piVar30 = (int *)*piVar18;
              if (piVar30 == (int *)0x0) goto LAB_0c8d6906;
            }
            *(int **)(*unaff_r4 + uVar24 * 4) = piVar18;
            goto LAB_0c8d68c0;
          }
        }
      }
LAB_0c8d6906:
      piVar18 = (int *)unaff_r4[1];
      goto LAB_0c8d6908;
    }
    piVar12 = (int *)FUN_0c14b6ec();
    if (piVar30 < piVar12) {
LAB_0c8d7a14:
      piVar30 = piVar12;
      if (piVar12 < piVar18) goto LAB_0c8d6856;
      goto LAB_0c8d6906;
    }
LAB_0c8d7200:
    if (piVar30 != (int *)0x0) {
LAB_0c8d6856:
      cVar32 = (int)(piVar30 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar30) goto LAB_0c8d8c1a;
      goto LAB_0c8d685e;
    }
    iVar29 = *unaff_r4;
    *unaff_r4 = 0;
    if (iVar29 == 0) {
      unaff_r4[1] = 0;
      iVar29 = 0;
    }
    else {
      FUN_0c688864(iVar29,unaff_r4[1] << 2);
      iVar29 = *unaff_r4;
      unaff_r4[1] = 0;
    }
    piVar18 = (int *)0x0;
    pcVar20 = (char *)0xffffffff;
    piVar30 = (int *)unaff_r8[1];
  }
  piVar30 = (int *)((uint)piVar30 & (uint)pcVar20);
  unaff_r7[0xb] = 0;
  piVar12 = *(int **)(iVar29 + (int)piVar30 * 4);
joined_r0x0c8d6930:
  if (piVar12 != (int *)0x0) {
    *unaff_r8 = *piVar12;
    *piVar12 = (int)unaff_r8;
    goto LAB_0c8d693e;
  }
  *unaff_r8 = unaff_r4[2];
  unaff_r4[2] = (int)unaff_r8;
  *(undefined4 *)(*unaff_r4 + (int)piVar30 * 4) = 0x2013d3e8;
  if (*unaff_r8 != 0) goto code_r0x0c8d725a;
  goto LAB_0c8d693e;
code_r0x0c8d6e1c:
  *piVar30 = *piVar19;
  *piVar19 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar22 * 4) = piVar19;
  piVar12 = (int *)*piVar30;
  goto joined_r0x0c8d6e0c;
code_r0x0c8d725a:
  in_r3 = *(int **)(*unaff_r8 + 4);
  if (unaff_r7[0xb] == 0) {
    in_r3 = (int *)((uint)in_r3 & (uint)pcVar20);
  }
  else if (piVar18 <= in_r3) {
    in_r3 = (int *)((int)in_r3 - (int)piVar18 * ((uint)in_r3 / (uint)piVar18));
  }
  goto code_r0x0c8d7268;
LAB_0c8d433a:
  iVar29 = iVar29 + 8;
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
  goto LAB_0c8d42d4;
code_r0x0c8d57e4:
  *piVar30 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = piVar21;
  piVar19 = (int *)*piVar30;
  goto joined_r0x0c8d57d4;
LAB_0c8d4348:
  unaff_r7[6] = unaff_r7 + 0x294;
  goto LAB_0c8d434a;
code_r0x0c8d53de:
  *piVar30 = *piVar12;
  *piVar12 = *(int *)piRam2013d3cc[(int)piVar19];
  *(int **)piRam2013d3cc[(int)piVar19] = piVar12;
  piVar12 = (int *)*piVar30;
  goto joined_r0x0c8d53cc;
code_r0x0c8d4a98:
  *piVar18 = *piVar19;
  *piVar19 = *(int *)piRam2013d3b8[(int)piVar28];
  *(int **)piRam2013d3b8[(int)piVar28] = piVar19;
  piVar19 = (int *)*piVar18;
  goto joined_r0x0c8d4a86;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar12 + 2);
  puVar26 = (undefined4 *)*unaff_r7;
  piVar30 = (int *)*piVar12;
  while( true ) {
    piVar18 = piVar30;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar12[4],piVar12[2] & 0xfffffffe);
      FUN_0c688864(piVar12,0x1c);
    }
    else {
      FUN_0c688864(piVar12,0x1c);
    }
    if (piVar18 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar18 + 2);
    piVar30 = (int *)*piVar18;
    piVar12 = piVar18;
  }
  goto LAB_0c8d4f84;
code_r0x0c8d5536:
  *piVar30 = *piVar12;
  *piVar12 = *(int *)piRam2013d3b8[(int)piVar19];
  *(int **)piRam2013d3b8[(int)piVar19] = piVar12;
  piVar12 = (int *)*piVar30;
  goto joined_r0x0c8d5524;
}


