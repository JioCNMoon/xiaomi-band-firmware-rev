// FUN_0c8d7c74 @ 0xc8d7c74  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d7c74(void)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  int iVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  int *piVar20;
  undefined1 uVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int *piVar29;
  int *unaff_r4;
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
  
code_r0x0c8d7c74:
  puVar7 = (undefined4 *)FUN_0c689664(8);
  iVar8 = *unaff_r4;
  *unaff_r4 = (int)puVar7;
  if (iVar8 == 0) {
    *puVar7 = 0;
    piVar29 = (int *)0x2;
    unaff_r4[1] = 2;
    goto LAB_0c8d6dcc;
  }
  piVar29 = (int *)0x2;
LAB_0c8d6db2:
  FUN_0c688864(iVar8,unaff_r4[1] << 2);
  puVar7 = (undefined4 *)*unaff_r4;
LAB_0c8d6dbc:
  unaff_r4[1] = (int)piVar29;
  *puVar7 = 0;
  if (piVar29 == (int *)0x1) {
    piVar20 = (int *)unaff_r4[2];
    if (piVar20 == (int *)0x0) goto LAB_0c8d6906;
    pcVar14 = (char *)0x0;
    piVar30 = (int *)piVar20[1];
  }
  else {
LAB_0c8d6dcc:
    iVar8 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar8) = 0;
      iVar8 = iVar8 + 4;
    } while (iVar8 != (int)piVar29 * 4);
    piVar20 = (int *)unaff_r4[2];
    if (piVar20 == (int *)0x0) goto LAB_0c8d6906;
    pcVar14 = (char *)((int)piVar29 + -1);
    piVar30 = (int *)piVar20[1];
    if (((uint)pcVar14 & (uint)piVar29) != 0) {
      if (piVar29 <= piVar30) {
        piVar30 = (int *)((int)piVar30 - (int)piVar29 * ((uint)piVar30 / (uint)piVar29));
      }
      *(undefined4 *)(*unaff_r4 + (int)piVar30 * 4) = 0x2013d3e8;
      piVar6 = (int *)*piVar20;
joined_r0x0c8d6e0c:
      if (piVar6 != (int *)0x0) {
        do {
          piVar22 = piVar6;
          piVar24 = (int *)piVar22[1];
          if (piVar29 <= piVar24) {
            piVar24 = (int *)((int)piVar24 - (int)piVar29 * ((uint)piVar24 / (uint)piVar29));
          }
          if (piVar24 != piVar30) {
            if (*(int *)(*unaff_r4 + (int)piVar24 * 4) != 0) goto code_r0x0c8d6e1c;
            *(int **)(*unaff_r4 + (int)piVar24 * 4) = piVar20;
          }
          piVar6 = (int *)*piVar22;
          piVar20 = piVar22;
          piVar30 = piVar24;
          if ((int *)*piVar22 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8d6906;
    }
  }
  *(undefined4 *)(*unaff_r4 + ((uint)piVar30 & (uint)pcVar14) * 4) = _FUN_0c8d7ba4;
  uVar28 = (uint)piVar30 & (uint)pcVar14;
  piVar29 = (int *)*piVar20;
  while (piVar30 = piVar29, piVar30 != (int *)0x0) {
    while (uVar27 = piVar30[1] & (uint)pcVar14, uVar28 != uVar27) {
      if (*(int *)(*unaff_r4 + uVar27 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar27 * 4) = piVar20;
        break;
      }
      *piVar20 = *piVar30;
      *piVar30 = **(int **)(*unaff_r4 + uVar27 * 4);
      **(undefined4 **)(*unaff_r4 + uVar27 * 4) = piVar30;
      piVar30 = (int *)*piVar20;
      if (piVar30 == (int *)0x0) goto LAB_0c8d6906;
    }
    uVar28 = uVar27;
    piVar20 = piVar30;
    piVar29 = (int *)*piVar30;
  }
LAB_0c8d6906:
  piVar20 = (int *)unaff_r4[1];
LAB_0c8d6908:
  pcVar14 = (char *)((int)piVar20 + -1);
  uVar28 = (uint)pcVar14 & (uint)piVar20;
  piVar30 = (int *)unaff_r8[1];
  iVar8 = *unaff_r4;
  unaff_r7[0xb] = uVar28;
LAB_0c8d6918:
  if (uVar28 == 0) goto LAB_0c8d722c;
  if (piVar20 <= piVar30) {
    piVar30 = (int *)((int)piVar30 - (int)piVar20 * ((uint)piVar30 / (uint)piVar20));
  }
  piVar29 = *(int **)(iVar8 + (int)piVar30 * 4);
joined_r0x0c8d6930:
  if (piVar29 == (int *)0x0) {
    *unaff_r8 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *(undefined4 *)(*unaff_r4 + (int)piVar30 * 4) = 0x2013d3e8;
    if (*unaff_r8 != 0) {
      piVar29 = *(int **)(*unaff_r8 + 4);
      if (unaff_r7[0xb] == 0) {
        piVar29 = (int *)((uint)piVar29 & (uint)pcVar14);
      }
      else if (piVar20 <= piVar29) {
        piVar29 = (int *)((int)piVar29 - (int)piVar20 * ((uint)piVar29 / (uint)piVar20));
      }
      *(int **)(*unaff_r4 + (int)piVar29 * 4) = unaff_r8;
    }
  }
  else {
    *unaff_r8 = *piVar29;
    *piVar29 = (int)unaff_r8;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar31 = unaff_r9;
LAB_0c8d4098:
  unaff_r8 = unaff_r6;
  if (unaff_r8 != (int *)0x0) {
    unaff_r9 = puVar31 + 4;
    if (unaff_r9 == (ushort *)(unaff_r7 + 0x296)) goto LAB_0c8d40a6;
    uVar2 = *puVar31;
    iVar8 = *(int *)(puVar31 + 2);
    *(ushort *)(unaff_r8 + 2) = uVar2;
    unaff_r8[3] = iVar8;
    piVar30 = (int *)(uint)uVar2;
    unaff_r6 = (int *)*unaff_r8;
    unaff_r8[1] = (int)piVar30;
    piVar20 = (int *)unaff_r4[1];
    unaff_r7[10] = unaff_r9;
    if (piVar20 != (int *)0x0) {
      pcVar14 = (char *)((int)piVar20 + -1);
      unaff_r7[0xb] = (uint)piVar20 & (uint)pcVar14;
      if (((uint)piVar20 & (uint)pcVar14) == 0) {
        iVar8 = *unaff_r4;
        piVar29 = (int *)((uint)piVar30 & (uint)pcVar14);
        puVar7 = *(undefined4 **)(iVar8 + (int)piVar29 * 4);
      }
      else {
        piVar29 = piVar30;
        if (piVar20 <= piVar30) {
          piVar29 = (int *)((int)piVar30 - (int)piVar20 * ((uint)piVar30 / (uint)piVar20));
        }
        iVar8 = *unaff_r4;
        puVar7 = *(undefined4 **)(iVar8 + (int)piVar29 * 4);
      }
      if ((puVar7 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar7, piVar6 != (int *)0x0)) {
        puVar31 = unaff_r9;
        if (unaff_r7[0xb] != 0) {
          do {
            piVar22 = (int *)piVar6[1];
            if (piVar30 == piVar22) {
              if ((short)unaff_r8[2] == (short)piVar6[2]) goto LAB_0c8d4098;
            }
            else {
              if (piVar20 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
              }
              if (piVar29 != piVar22) goto LAB_0c8d67a2;
            }
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_0c8d67a2;
          } while( true );
        }
        do {
          if (piVar30 == (int *)piVar6[1]) {
            if ((short)piVar6[2] == (short)unaff_r8[2]) goto LAB_0c8d4098;
            piVar6 = (int *)*piVar6;
          }
          else {
            if (piVar29 != (int *)((uint)pcVar14 & (uint)piVar6[1])) goto LAB_0c8d67a2;
            piVar6 = (int *)*piVar6;
          }
          if (piVar6 == (int *)0x0) goto LAB_0c8d67a2;
        } while( true );
      }
      fVar35 = (float)unaff_r4[4];
      fVar36 = (float)(unaff_r4[3] + 1);
      if ((int)((uint)((float)piVar20 * fVar35 < fVar36) << 0x1f) < 0) goto LAB_0c8d67ca;
      uVar28 = unaff_r7[0xb];
      goto LAB_0c8d6918;
    }
    fVar35 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    piVar29 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
    if (piVar29 < (int *)0x2) goto code_r0x0c8d7c74;
    if (piVar29 == (int *)0x0) {
      piVar29 = (int *)0x1;
    }
    piVar22 = (int *)((int)piVar29 + -1);
    uVar28 = (uint)piVar22 & (uint)piVar29;
    goto joined_r0x0c8d779a;
  }
  goto LAB_0c8d40b4;
code_r0x0c8d6e1c:
  *piVar20 = *piVar22;
  *piVar22 = **(int **)(*unaff_r4 + (int)piVar24 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar24 * 4) = piVar22;
  piVar6 = (int *)*piVar20;
  goto joined_r0x0c8d6e0c;
LAB_0c8d40a6:
  do {
    piVar29 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar29;
  } while (piVar29 != (int *)0x0);
LAB_0c8d40b4:
  unaff_r7[6] = unaff_r7 + 0x294;
  if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) {
    iVar8 = unaff_r7[10] + 8;
LAB_0c8d42d4:
    do {
      piVar29 = (int *)unaff_r4[1];
      piVar20 = (int *)(uint)*(ushort *)(iVar8 + -8);
      unaff_r7[0xb] = iVar8;
      if (piVar29 == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        pcVar14 = (char *)((int)piVar29 + -1);
        if (((uint)piVar29 & (uint)pcVar14) == 0) {
          piVar30 = (int *)((uint)piVar20 & (uint)pcVar14);
        }
        else {
          piVar30 = piVar20;
          if (piVar29 <= piVar20) {
            piVar30 = (int *)((int)piVar20 - (int)piVar29 * ((uint)piVar20 / (uint)piVar29));
          }
        }
        iVar5 = (int)piVar30 << 2;
        piVar6 = *(int **)(*unaff_r4 + (int)piVar30 * 4);
        if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
          if (((uint)piVar29 & (uint)pcVar14) == 0) {
            do {
              while (piVar20 != (int *)piVar6[1]) {
                if ((piVar30 != (int *)((uint)pcVar14 & (uint)piVar6[1])) ||
                   (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0)) goto LAB_0c8d4b9c;
              }
              if ((int *)(uint)*(ushort *)(piVar6 + 2) == piVar20) goto LAB_0c8d433a;
              piVar6 = (int *)*piVar6;
            } while (piVar6 != (int *)0x0);
          }
          else {
            do {
              piVar22 = (int *)piVar6[1];
              if (piVar20 == piVar22) {
                if ((int *)(uint)*(ushort *)(piVar6 + 2) == piVar20) goto LAB_0c8d433a;
              }
              else {
                if (piVar29 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar29 * ((uint)piVar22 / (uint)piVar29));
                }
                if (piVar30 != piVar22) break;
              }
              piVar6 = (int *)*piVar6;
            } while (piVar6 != (int *)0x0);
          }
        }
      }
LAB_0c8d4b9c:
      unaff_r7[10] = piVar29;
      piVar29 = (int *)FUN_0c689664(0x10);
      piVar22 = (int *)unaff_r7[10];
      if (piVar29 + 2 != (int *)0x0) {
        iVar13 = *(int *)(iVar8 + -4);
        piVar29[2] = *(int *)(iVar8 + -8);
        piVar29[3] = iVar13;
      }
      fVar35 = (float)unaff_r4[4];
      piVar30 = (int *)(unaff_r4[3] + 1);
      fVar36 = (float)piVar30;
      fVar34 = (float)piVar22 * fVar35;
      *piVar29 = 0;
      piVar29[1] = (int)piVar20;
      if (fVar36 == fVar34 || fVar36 < fVar34 != (NAN(fVar36) || NAN(fVar34))) {
        if (piVar22 == (int *)0x0) {
          piVar6 = (int *)0x1;
          goto LAB_0c8d5746;
        }
        iVar13 = *unaff_r4;
LAB_0c8d4bea:
        piVar20 = *(int **)(iVar13 + iVar5);
        if (piVar20 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
        iVar19 = unaff_r4[2];
        unaff_r4[2] = (int)piVar29;
        *piVar29 = iVar19;
        *(undefined4 *)(iVar13 + iVar5) = 0x2013d3e8;
        if (*piVar29 != 0) {
          piVar20 = *(int **)(*piVar29 + 4);
          if (((uint)piVar22 & (uint)((int)piVar22 + -1)) == 0) {
            piVar20 = (int *)((uint)piVar20 & (uint)((int)piVar22 + -1));
          }
          else if (piVar22 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
          }
          *(int **)(*unaff_r4 + (int)piVar20 * 4) = piVar29;
        }
      }
      else {
        piVar6 = (int *)((int)piVar22 * 2);
        if (piVar22 < (int *)0x3) {
          piVar6 = (int *)((int)piVar6 + 1);
        }
        else {
          piVar30 = (int *)((int)piVar22 + -1);
          if (((uint)piVar22 & (uint)piVar30) != 0) {
            piVar6 = (int *)((int)piVar6 + 1);
          }
        }
LAB_0c8d5746:
        fVar35 = (float)FPRoundInt(fVar36 / fVar35,0x20,1,0);
        piVar24 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
        if (piVar24 < piVar6) {
          piVar24 = piVar6;
        }
        if (piVar24 == (int *)0x1) {
          piVar22 = (int *)unaff_r4[1];
          if ((int *)0x1 < piVar22) {
            piVar24 = (int *)0x2;
            goto LAB_0c8d5cd0;
          }
          puVar7 = (undefined4 *)FUN_0c689664(8);
          iVar5 = *unaff_r4;
          *unaff_r4 = (int)puVar7;
          if (iVar5 != 0) {
            piVar24 = (int *)0x2;
            goto LAB_0c8d578a;
          }
          piVar24 = (int *)0x2;
          *puVar7 = 0;
          unaff_r4[1] = 2;
LAB_0c8d57a0:
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (int)piVar24 * 4);
          piVar30 = (int *)unaff_r4[2];
          if (piVar30 != (int *)0x0) {
            pcVar14 = (char *)((int)piVar24 + -1);
            piVar6 = (int *)piVar30[1];
            if (((uint)pcVar14 & (uint)piVar24) != 0) {
              if (piVar24 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar24 * ((uint)piVar6 / (uint)piVar24));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar6 * 4) = 0x2013d3e8;
              piVar22 = (int *)*piVar30;
joined_r0x0c8d57d4:
              if (piVar22 != (int *)0x0) {
                do {
                  piVar23 = piVar22;
                  piVar25 = (int *)piVar23[1];
                  if (piVar24 <= piVar25) {
                    piVar25 = (int *)((int)piVar25 - (int)piVar24 * ((uint)piVar25 / (uint)piVar24))
                    ;
                  }
                  if (piVar25 != piVar6) {
                    if (*(int *)(*unaff_r4 + (int)piVar25 * 4) != 0) goto code_r0x0c8d57e4;
                    *(int **)(*unaff_r4 + (int)piVar25 * 4) = piVar30;
                  }
                  piVar22 = (int *)*piVar23;
                  piVar30 = piVar23;
                  piVar6 = piVar25;
                  if ((int *)*piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d581c;
            }
LAB_0c8d63be:
            *(undefined4 *)(*unaff_r4 + ((uint)pcVar14 & (uint)piVar6) * 4) = 0x2013d3e8;
            uVar28 = (uint)pcVar14 & (uint)piVar6;
            piVar6 = (int *)*piVar30;
            while (piVar22 = piVar6, piVar22 != (int *)0x0) {
              uVar27 = piVar22[1] & (uint)pcVar14;
              if (uVar28 != uVar27) {
                if (*(int *)(*unaff_r4 + uVar27 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar27 * 4) = piVar30;
                }
                else {
                  *piVar30 = *piVar22;
                  *piVar22 = **(int **)(*unaff_r4 + uVar27 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar27 * 4) = piVar22;
                  piVar22 = piVar30;
                  uVar27 = uVar28;
                }
              }
              uVar28 = uVar27;
              piVar30 = piVar22;
              piVar6 = (int *)*piVar22;
            }
          }
LAB_0c8d581c:
          piVar22 = (int *)unaff_r4[1];
        }
        else {
          if (((uint)((int)piVar24 + -1) & (uint)piVar24) != 0) {
            piVar24 = (int *)FUN_0c14b6ec(piVar24);
          }
          piVar22 = (int *)unaff_r4[1];
          if (piVar22 < piVar24) {
            cVar32 = (int)(piVar24 + -0x10000000) < 0;
            if (piVar24 < (int *)0x40000000) {
              puVar7 = (undefined4 *)FUN_0c689664((int)piVar24 << 2);
              iVar5 = *unaff_r4;
              *unaff_r4 = (int)puVar7;
              if (iVar5 != 0) {
LAB_0c8d578a:
                FUN_0c688864(iVar5,unaff_r4[1] << 2);
                puVar7 = (undefined4 *)*unaff_r4;
              }
              unaff_r4[1] = (int)piVar24;
              *puVar7 = 0;
              if (piVar24 != (int *)0x1) goto LAB_0c8d57a0;
              piVar30 = (int *)unaff_r4[2];
              if (piVar30 != (int *)0x0) {
                pcVar14 = (char *)0x0;
                piVar6 = (int *)piVar30[1];
                goto LAB_0c8d63be;
              }
              goto LAB_0c8d581c;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d5cd0:
          piVar30 = piVar24;
          if (piVar30 < piVar22) {
            fVar35 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            piVar6 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
            if ((piVar22 < (int *)0x3) || (((uint)((int)piVar22 + -1) & (uint)piVar22) != 0)) {
              unaff_r7[10] = piVar22;
              piVar6 = (int *)FUN_0c14b6ec();
              piVar22 = (int *)unaff_r7[10];
              if (piVar30 < piVar6) {
LAB_0c8d5de6:
                piVar30 = piVar6;
                if (piVar22 <= piVar6) goto LAB_0c8d581c;
              }
              else {
LAB_0c8d6704:
                if (piVar30 == (int *)0x0) {
                  iVar5 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar5 == 0) {
                    unaff_r4[1] = 0;
                    iVar13 = 0;
                  }
                  else {
                    FUN_0c688864(iVar5,unaff_r4[1] << 2);
                    iVar13 = *unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  piVar22 = (int *)0x0;
                  iVar5 = (int)piVar20 << 2;
                  goto LAB_0c8d4bea;
                }
              }
LAB_0c8d5d16:
              cVar32 = (int)(piVar30 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar30) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar6) {
                piVar6 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar6 + -1)) & 0xff));
                if (piVar30 < piVar6) goto LAB_0c8d5de6;
                goto LAB_0c8d5d16;
              }
              if (piVar6 < piVar30 || (int)piVar6 - (int)piVar30 == 0) goto LAB_0c8d6704;
              piVar30 = (int *)0x1;
            }
            unaff_r7[10] = piVar30;
            puVar7 = (undefined4 *)FUN_0c689664((int)piVar30 * 4);
            iVar5 = *unaff_r4;
            uVar28 = unaff_r7[10];
            *unaff_r4 = (int)puVar7;
            if (iVar5 == 0) {
              unaff_r4[1] = uVar28;
            }
            else {
              iVar13 = unaff_r4[1];
              unaff_r7[10] = uVar28;
              FUN_0c688864(iVar5,iVar13 << 2);
              uVar28 = unaff_r7[10];
              puVar7 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = uVar28;
            }
            *puVar7 = 0;
            if (uVar28 == 1) {
              iVar5 = unaff_r4[2];
              unaff_r7[10] = iVar5;
              if (iVar5 != 0) {
                uVar26 = 0;
                uVar27 = *(uint *)(iVar5 + 4);
LAB_0c8d87c0:
                *(undefined4 *)(*unaff_r4 + (uVar26 & uVar27) * 4) = 0x2013d3e8;
                piVar30 = *(int **)unaff_r7[10];
                if (piVar30 != (int *)0x0) {
                  uVar28 = uVar26 & uVar27;
                  piVar6 = (int *)unaff_r7[10];
                  do {
                    uVar27 = uVar26 & piVar30[1];
                    piVar22 = piVar30;
                    if (uVar27 != uVar28) {
                      if (*(int *)(*unaff_r4 + uVar27 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar27 * 4) = piVar6;
                      }
                      else {
                        *piVar6 = *piVar30;
                        *piVar30 = **(int **)(*unaff_r4 + uVar27 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar27 * 4) = piVar30;
                        uVar27 = uVar28;
                        piVar22 = piVar6;
                      }
                    }
                    piVar30 = (int *)*piVar22;
                    uVar28 = uVar27;
                    piVar6 = piVar22;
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
                uVar26 = uVar28 - 1;
                uVar27 = *(uint *)(iVar5 + 4);
                if ((uVar26 & uVar28) == 0) goto LAB_0c8d87c0;
                if (uVar28 <= uVar27) {
                  uVar27 = uVar27 - uVar28 * (uVar27 / uVar28);
                }
                *(undefined4 *)(*unaff_r4 + uVar27 * 4) = 0x2013d3e8;
                piVar30 = (int *)unaff_r7[10];
                while (piVar30 = (int *)*piVar30, piVar30 != (int *)0x0) {
                  while( true ) {
                    uVar26 = piVar30[1];
                    if (uVar28 <= uVar26) {
                      uVar26 = uVar26 - uVar28 * (uVar26 / uVar28);
                    }
                    if (uVar26 == uVar27) goto LAB_0c8d8648;
                    if (*(int *)(*unaff_r4 + uVar26 * 4) == 0) break;
                    piVar6 = (int *)unaff_r7[10];
                    *piVar6 = *piVar30;
                    *piVar30 = **(int **)(*unaff_r4 + uVar26 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar26 * 4) = piVar30;
                    piVar30 = (int *)*piVar6;
                    if (piVar30 == (int *)0x0) goto LAB_0c8d581c;
                  }
                  *(undefined4 *)(*unaff_r4 + uVar26 * 4) = unaff_r7[10];
LAB_0c8d8648:
                  unaff_r7[10] = piVar30;
                  uVar27 = uVar26;
                }
              }
            }
            goto LAB_0c8d581c;
          }
        }
        iVar13 = *unaff_r4;
        if (((uint)((int)piVar22 + -1) & (uint)piVar22) == 0) {
          piVar20 = (int *)((uint)piVar20 & (uint)((int)piVar22 + -1));
LAB_0c8d5a48:
          iVar5 = (int)piVar20 << 2;
          goto LAB_0c8d4bea;
        }
        if (piVar20 < piVar22) goto LAB_0c8d5a48;
        iVar5 = ((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22)) * 4;
        piVar20 = *(int **)(iVar13 + iVar5);
        if (piVar20 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
        *piVar29 = *piVar20;
        *piVar20 = (int)piVar29;
      }
      puVar7 = (undefined4 *)unaff_r7[0xb];
      unaff_r4[3] = unaff_r4[3] + 1;
      iVar8 = iVar8 + 8;
    } while (puVar7 != unaff_r7 + 0x294);
    goto LAB_0c8d4348;
  }
LAB_0c8d434a:
  uVar9 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar20 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar21 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar21;
  *(undefined1 *)((int)unaff_r7 + 0x2b5) = 0;
  unaff_r7[0x2ab] = &UNK_0c98455d;
  *(undefined4 *)((int)unaff_r7 + 0x2b1) = uVar9;
  unaff_r7[0x2b0] = &UNK_0c988289;
  unaff_r7[0xb] = unaff_r7 + 0xb5;
  *(undefined1 *)(unaff_r7 + 0x2ac) = 2;
  unaff_r7[0x2a8] = unaff_r7[0xac];
  unaff_r7[0x2a9] = unaff_r7[0xad];
  unaff_r7[0x2aa] = unaff_r7[0xae];
  uVar9 = uRam2cbdf0f0;
  *(undefined1 *)((int)unaff_r7 + 0x2c3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2bd) = uVar9;
  *(undefined1 *)(unaff_r7 + 0x2b1) = 2;
  unaff_r7[0x2ad] = unaff_r7[0xaf];
  unaff_r7[0x2ae] = unaff_r7[0xb0];
  unaff_r7[0x2af] = unaff_r7[0xb1];
  uVar9 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2ce) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2c9) = uVar9;
  unaff_r7[0x2b2] = unaff_r7[0xb2];
  unaff_r7[0x2b3] = unaff_r7[0xb3];
  unaff_r7[0x2b4] = unaff_r7[0xb4];
  puVar7 = (undefined4 *)unaff_r7[0xb];
  *puVar7 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar7 + 7) = 0;
  unaff_r7[0x2b5] = &UNK_0c988295;
  *(undefined1 *)(unaff_r7 + 699) = 2;
  unaff_r7[0x2ba] = &UNK_0c9882a1;
  uVar3 = uRam2cbb9ca8;
  *(undefined4 *)((int)unaff_r7 + 0x2d5) = uRam2cbb9ca4;
  *(undefined2 *)((int)unaff_r7 + 0x2d9) = uVar3;
  *(undefined2 *)((int)unaff_r7 + 0x2e5) = uRam2cca6214;
  uVar21 = uRam2cca6216;
  *(undefined1 *)(unaff_r7 + 0xba) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x2e7) = uVar21;
  uVar9 = puVar7[1];
  uVar15 = puVar7[2];
  unaff_r7[0x2b7] = *puVar7;
  unaff_r7[0x2b8] = uVar9;
  unaff_r7[0x2b9] = uVar15;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar29 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar29 != (int *)0x0) {
    do {
      piRam2013d3cc[(int)piVar20] = 0;
      piVar30 = piRam2013d3d4;
      piVar20 = (int *)((int)piVar20 + 1);
    } while (piVar29 != piVar20);
    uRam2013d3d8 = 0;
    piRam2013d3d4 = (int *)0x0;
    if (piVar30 != (int *)0x0) {
      unaff_r7[10] = unaff_r7 + 0x2a8;
      unaff_r7[9] = piVar30;
      do {
        puVar7 = (undefined4 *)unaff_r7[9];
        iVar8 = unaff_r7[10];
        pbVar17 = (byte *)(puVar7 + 2);
        FUN_0c15daf8(pbVar17,iVar8);
        uVar9 = *puVar7;
        puVar7[5] = *(undefined4 *)(iVar8 + 0xc);
        uVar21 = *(undefined1 *)(iVar8 + 0x10);
        unaff_r7[0xb] = puVar7;
        *(undefined1 *)(puVar7 + 6) = uVar21;
        bVar1 = *pbVar17;
        unaff_r7[9] = uVar9;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          piVar29 = (int *)puVar7[3];
          pbVar10 = (byte *)puVar7[4];
        }
        else {
          piVar29 = (int *)(uint)(bVar1 >> 1);
          pbVar10 = (byte *)((int)puVar7 + 9);
        }
        piVar20 = piVar29;
        if ((int *)0x3 < piVar29) {
          pbVar18 = pbVar10;
          piVar30 = piVar29;
          do {
            pbVar11 = pbVar18 + 4;
            piVar30 = (int *)((int)piVar30 * 0x5bd1e995 ^
                             (*(int *)pbVar18 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar18 = pbVar11;
          } while (pbVar11 != pbVar10 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4);
          piVar20 = (int *)((uint)piVar29 & 3);
          pbVar10 = pbVar10 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4;
          piVar29 = piVar30;
        }
        if (piVar20 == (int *)0x2) {
LAB_0c8d7134:
          piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar10[1] << 8);
LAB_0c8d4510:
          piVar29 = (int *)(((uint)piVar29 ^ (uint)*pbVar10) * 0x5bd1e995);
        }
        else {
          if (piVar20 == (int *)0x3) {
            piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar10[2] << 0x10);
            goto LAB_0c8d7134;
          }
          if (piVar20 == (int *)0x1) goto LAB_0c8d4510;
        }
        uVar28 = ((uint)piVar29 ^ (uint)piVar29 >> 0xd) * 0x5bd1e995;
        piVar22 = (int *)unaff_r7[0xb];
        piVar6 = (int *)(uVar28 ^ uVar28 >> 0xf);
        piVar22[1] = (int)piVar6;
        piVar29 = piRam2013d3d0;
        if (piRam2013d3d0 == (int *)0x0) {
          fVar35 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (unaff_r4 < (int *)0x2) {
            piVar29 = (int *)FUN_0c689664(8);
            if (piRam2013d3cc != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar20 = piRam2013d3cc;
              piRam2013d3cc = piVar29;
              goto LAB_0c8d6c56;
            }
            unaff_r4 = (int *)0x2;
            piRam2013d3cc = piVar29;
            *piVar29 = 0;
            piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
            iVar8 = 4;
            do {
              pcVar14 = (char *)((int)piRam2013d3cc + iVar8);
              pcVar14[0] = '\0';
              piVar20 = piRam2013d3d4;
              pcVar14[1] = '\0';
              pcVar14[2] = '\0';
              pcVar14[3] = '\0';
              iVar8 = iVar8 + 4;
            } while ((int)unaff_r4 * 4 - iVar8 != 0);
            piVar29 = piRam2013d3d0;
            if (piRam2013d3d4 != (int *)0x0) {
              pcVar14 = (char *)((int)unaff_r4 + -1);
              piVar29 = (int *)piRam2013d3d4[1];
              if (((uint)pcVar14 & (uint)unaff_r4) == 0) goto LAB_0c8d7aa6;
              if (unaff_r4 <= piVar29) {
                piVar29 = (int *)((int)piVar29 - (int)unaff_r4 * ((uint)piVar29 / (uint)unaff_r4));
              }
              piRam2013d3cc[(int)piVar29] = 0x2013d3d4;
LAB_0c8d6cac:
              piVar6 = piVar29;
              piVar30 = piVar20;
              piVar20 = (int *)*piVar30;
              piVar29 = piRam2013d3d0;
              if (piVar20 != (int *)0x0) {
                while( true ) {
                  piVar29 = (int *)piVar20[1];
                  if (unaff_r4 <= piVar29) {
                    piVar29 = (int *)((int)piVar29 -
                                     (int)unaff_r4 * ((uint)piVar29 / (uint)unaff_r4));
                  }
                  if (piVar29 == piVar6) goto LAB_0c8d6cac;
                  if (piRam2013d3cc[(int)piVar29] == 0) break;
                  *piVar30 = *piVar20;
                  *piVar20 = *(int *)piRam2013d3cc[(int)piVar29];
                  *(int **)piRam2013d3cc[(int)piVar29] = piVar20;
                  piVar20 = (int *)*piVar30;
                  piVar29 = piRam2013d3d0;
                  if (piVar20 == (int *)0x0) goto LAB_0c8d6cf6;
                }
                piRam2013d3cc[(int)piVar29] = (int)piVar30;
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
            piVar29 = (int *)FUN_0c689664((int)unaff_r4 << 2);
            bVar33 = piRam2013d3cc != (int *)0x0;
            piVar20 = piRam2013d3cc;
            piRam2013d3cc = piVar29;
            if (bVar33) {
LAB_0c8d6c56:
              FUN_0c688864(piVar20,(int)piRam2013d3d0 << 2);
            }
            pcVar14 = (char *)0x0;
            piRam2013d3d0 = unaff_r4;
            *piRam2013d3cc = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d6c72;
            piVar29 = piRam2013d3d0;
            if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar29 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
            piVar20 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar29 & (uint)pcVar14] = 0x2013d3d4;
            uVar28 = (uint)piVar29 & (uint)pcVar14;
            piVar29 = (int *)*piVar20;
            while (piVar30 = piVar29, piVar29 = piRam2013d3d0, piVar30 != (int *)0x0) {
              uVar27 = piVar30[1] & (uint)pcVar14;
              if (uVar27 != uVar28) {
                if (piRam2013d3cc[uVar27] == 0) {
                  piRam2013d3cc[uVar27] = (int)piVar20;
                }
                else {
                  *piVar20 = *piVar30;
                  *piVar30 = *(int *)piRam2013d3cc[uVar27];
                  *(int **)piRam2013d3cc[uVar27] = piVar30;
                  piVar30 = piVar20;
                  uVar27 = uVar28;
                }
              }
              uVar28 = uVar27;
              piVar20 = piVar30;
              piVar29 = (int *)*piVar30;
            }
          }
LAB_0c8d6cf6:
          piVar30 = (int *)((int)piVar29 + -1);
          uVar28 = (uint)piVar29 & (uint)piVar30;
          piVar6 = *(int **)(unaff_r7[0xb] + 4);
          piVar22 = piRam2013d3cc;
          if (uVar28 != 0) goto LAB_0c8d45fc;
LAB_0c8d6d0c:
          piVar6 = (int *)((uint)piVar6 & (uint)piVar30);
LAB_0c8d6d12:
          uVar28 = 0;
          puVar7 = (undefined4 *)piVar22[(int)piVar6];
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
          puVar12 = (undefined4 *)unaff_r7[0xb];
          *puVar12 = *puVar7;
          *puVar7 = puVar12;
        }
        else {
          piVar30 = (int *)((int)piRam2013d3d0 + -1);
          uVar28 = (uint)piRam2013d3d0 & (uint)piVar30;
          unaff_r7[5] = piVar30;
          piVar22 = piRam2013d3cc;
          if (uVar28 != 0) {
            if (piVar6 < piVar29) {
              unaff_r7[8] = piVar6;
              piVar22 = piVar6;
              goto LAB_0c8d4544;
            }
            iVar8 = (int)piVar6 - (int)piVar29 * ((uint)piVar6 / (uint)piVar29);
            unaff_r7[8] = iVar8;
            puVar12 = (undefined4 *)piVar22[iVar8];
            if (puVar12 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
            fVar35 = (float)(uRam2013d3d8 + 1);
            if (-1 < (int)((uint)((float)piVar29 * fRam2013d3dc < fVar35) << 0x1f))
            goto LAB_0c8d45f4;
LAB_0c8d7556:
            unaff_r4 = (int *)((int)piVar29 * 2);
            if (piVar29 < (int *)0x3) {
              fVar35 = (float)FPRoundInt(fVar35 / fRam2013d3dc,0x20,1,0);
              piVar22 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
              if (piVar22 < (int *)((int)unaff_r4 + 1)) {
                piVar22 = (int *)((int)unaff_r4 + 1);
              }
              piVar30 = (int *)((int)piVar22 + -1);
              unaff_r4 = piVar22;
              if (((uint)piVar30 & (uint)piVar22) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              piVar29 = piRam2013d3d0;
LAB_0c8d758c:
              if (piVar29 < unaff_r4) goto LAB_0c8d6c3c;
              if (unaff_r4 < piVar29) goto LAB_0c8d7596;
              goto LAB_0c8d6cf6;
            }
            fVar35 = (float)FPRoundInt(fVar35 / fRam2013d3dc,0x20,1,0);
            piVar22 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
            if (uVar28 != 0) {
              unaff_r4 = (int *)((int)unaff_r4 + 1);
            }
            if (unaff_r4 < piVar22) {
              unaff_r4 = piVar22;
            }
            if (unaff_r4 != (int *)0x1) {
              piVar30 = (int *)((int)unaff_r4 + -1);
              if (((uint)piVar30 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
              goto LAB_0c8d758c;
            }
            unaff_r4 = (int *)0x2;
LAB_0c8d7596:
            fVar35 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar6 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
            piVar20 = unaff_r4;
            if ((piVar29 < (int *)0x3) ||
               (piVar30 = (int *)((int)piVar29 + -1), ((uint)piVar30 & (uint)piVar29) != 0)) {
              piVar6 = (int *)FUN_0c14b6ec();
              if (unaff_r4 < piVar6) {
LAB_0c8d792e:
                bVar33 = piVar6 < piVar29;
                piVar20 = piVar6;
                piVar29 = piRam2013d3d0;
                if (bVar33) goto LAB_0c8d75dc;
                goto LAB_0c8d6cf6;
              }
LAB_0c8d7dfa:
              piVar29 = piRam2013d3cc;
              if (unaff_r4 != (int *)0x0) goto LAB_0c8d75dc;
              if (piRam2013d3cc == (int *)0x0) {
                piVar22 = (int *)0x0;
                piRam2013d3cc = unaff_r4;
              }
              else {
                piRam2013d3cc = unaff_r4;
                FUN_0c688864(piVar29,(int)piRam2013d3d0 << 2);
                piVar22 = piRam2013d3cc;
              }
              piVar30 = (int *)0xffffffff;
              piVar29 = (int *)0x0;
              piVar6 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3d0 = unaff_r4;
              goto LAB_0c8d6d12;
            }
            if (piVar6 < (int *)0x2) {
              if (piVar6 < unaff_r4 || (int)piVar6 - (int)unaff_r4 == 0) goto LAB_0c8d7dfa;
              piVar20 = (int *)0x1;
            }
            else {
              piVar30 = (int *)(0x20 - LZCOUNT((char *)((int)piVar6 + -1)));
              piVar6 = (int *)(1 << ((uint)piVar30 & 0xff));
              if (unaff_r4 < piVar6) goto LAB_0c8d792e;
LAB_0c8d75dc:
              cVar32 = (int)(piVar20 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar20) goto LAB_0c8d8c1a;
            }
            piVar30 = (int *)FUN_0c689664((int)piVar20 * 4);
            piVar29 = piRam2013d3cc;
            bVar33 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar30;
            if (bVar33) {
              FUN_0c688864(piVar29,(int)piRam2013d3d0 << 2);
            }
            pcVar14 = (char *)0x0;
            piRam2013d3d0 = piVar20;
            *piRam2013d3cc = 0;
            if (piVar20 == (int *)0x1) {
              piVar29 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                piVar29 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
                piVar20 = piRam2013d3d4;
                piRam2013d3cc[(uint)piVar29 & (uint)pcVar14] = 0x2013d3d4;
                uVar28 = (uint)piVar29 & (uint)pcVar14;
                piVar29 = (int *)*piVar20;
                while (piVar30 = piVar29, piVar29 = piRam2013d3d0, piVar30 != (int *)0x0) {
                  uVar27 = piVar30[1] & (uint)pcVar14;
                  if (uVar28 != uVar27) {
                    if (piRam2013d3cc[uVar27] == 0) {
                      piRam2013d3cc[uVar27] = (int)piVar20;
                    }
                    else {
                      *piVar20 = *piVar30;
                      *piVar30 = *(int *)piRam2013d3cc[uVar27];
                      *(int **)piRam2013d3cc[uVar27] = piVar30;
                      piVar30 = piVar20;
                      uVar27 = uVar28;
                    }
                  }
                  uVar28 = uVar27;
                  piVar20 = piVar30;
                  piVar29 = (int *)*piVar30;
                }
              }
            }
            else {
              iVar8 = 4;
              do {
                pcVar14 = (char *)((int)piRam2013d3cc + iVar8);
                pcVar14[0] = '\0';
                piVar30 = piRam2013d3d4;
                pcVar14[1] = '\0';
                pcVar14[2] = '\0';
                pcVar14[3] = '\0';
                iVar8 = iVar8 + 4;
              } while ((int)piVar20 * 4 - iVar8 != 0);
              piVar29 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar14 = (char *)((int)piVar20 + -1);
                piVar29 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar14 & (uint)piVar20) == 0) goto LAB_0c8d8a7c;
                if (piVar20 <= piVar29) {
                  piVar29 = (int *)((int)piVar29 - (int)piVar20 * ((uint)piVar29 / (uint)piVar20));
                }
                piRam2013d3cc[(int)piVar29] = 0x2013d3d4;
LAB_0c8d764a:
                piVar22 = piVar29;
                piVar6 = piVar30;
                piVar30 = (int *)*piVar6;
                piVar29 = piRam2013d3d0;
                if (piVar30 != (int *)0x0) {
                  while( true ) {
                    piVar29 = (int *)piVar30[1];
                    if (piVar20 <= piVar29) {
                      piVar29 = (int *)((int)piVar29 -
                                       (int)piVar20 * ((uint)piVar29 / (uint)piVar20));
                    }
                    if (piVar29 == piVar22) goto LAB_0c8d764a;
                    if (piRam2013d3cc[(int)piVar29] == 0) break;
                    *piVar6 = *piVar30;
                    *piVar30 = *(int *)piRam2013d3cc[(int)piVar29];
                    *(int **)piRam2013d3cc[(int)piVar29] = piVar30;
                    piVar30 = (int *)*piVar6;
                    piVar29 = piRam2013d3d0;
                    if (piVar30 == (int *)0x0) goto LAB_0c8d6cf6;
                  }
                  piRam2013d3cc[(int)piVar29] = (int)piVar6;
                  goto LAB_0c8d764a;
                }
              }
            }
            goto LAB_0c8d6cf6;
          }
          unaff_r7[8] = (int *)((uint)piVar30 & (uint)piVar6);
          piVar22 = (int *)((uint)piVar30 & (uint)piVar6);
LAB_0c8d4544:
          puVar12 = (undefined4 *)piRam2013d3cc[(int)piVar22];
          piVar22 = piRam2013d3cc;
          if (puVar12 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
          piVar20 = (int *)*puVar12;
          if (piVar20 == (int *)0x0) goto LAB_0c8d752c;
          unaff_r7[7] = uVar28;
          do {
            piVar30 = (int *)piVar20[1];
            if (piVar6 != piVar30) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((unaff_r7[8] != ((uint)piVar30 & unaff_r7[5])) ||
                     (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar30 = (int *)piVar20[1];
                } while (piVar6 != piVar30);
              }
              else {
                do {
                  if (piVar29 <= piVar30) {
                    piVar30 = (int *)((int)piVar30 - (int)piVar29 * ((uint)piVar30 / (uint)piVar29))
                    ;
                  }
                  if (((int *)unaff_r7[8] != piVar30) ||
                     (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar30 = (int *)piVar20[1];
                } while (piVar6 != piVar30);
              }
            }
            bVar1 = *(byte *)(piVar20 + 2);
            if ((bVar1 & 1) == 0) {
              uVar28 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar17 << 0x1f) < 0) goto LAB_0c8d6b74;
              if (uVar28 != *pbVar17 >> 1) goto LAB_0c8d45b6;
              iVar8 = (int)puVar7 + 9;
LAB_0c8d6b48:
              if (uVar28 == 0) goto LAB_0c8d4624;
              pcVar14 = (char *)(iVar8 + -1);
              piVar30 = piVar20 + 2;
              while( true ) {
                piVar30 = (int *)((int)piVar30 + 1);
                pcVar14 = pcVar14 + 1;
                if (*(char *)piVar30 != *pcVar14) break;
                if ((char *)((int)piVar20 + (uVar28 - (int)piVar30) + 8) == (char *)0x0)
                goto LAB_0c8d4624;
              }
            }
            else {
              uVar28 = piVar20[3];
              if ((int)((uint)*pbVar17 << 0x1f) < 0) {
LAB_0c8d6b74:
                if (uVar28 == puVar7[3]) {
                  iVar8 = puVar7[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
                  iVar5 = piVar20[4];
                  goto LAB_0c8d45ae;
                }
              }
              else if (uVar28 == *pbVar17 >> 1) {
                iVar5 = piVar20[4];
                iVar8 = (int)puVar7 + 9;
LAB_0c8d45ae:
                iVar8 = FUN_0c130b48(iVar5,iVar8);
                if (iVar8 == 0) goto LAB_0c8d4624;
              }
            }
LAB_0c8d45b6:
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
LAB_0c8d45bc:
          piVar30 = (int *)(uRam2013d3d8 + 1);
          fVar35 = (float)piVar30;
          fVar34 = (float)piVar29 * fRam2013d3dc;
          uVar28 = unaff_r7[7];
          if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34)))
          goto LAB_0c8d7556;
          piVar30 = (int *)unaff_r7[5];
          uVar28 = (uint)piVar29 & (uint)piVar30;
          piVar22 = piRam2013d3cc;
LAB_0c8d45f4:
          if (uVar28 == 0) goto LAB_0c8d6d0c;
LAB_0c8d45fc:
          if (piVar29 <= piVar6) {
            piVar6 = (int *)((int)piVar6 - (int)piVar29 * ((uint)piVar6 / (uint)piVar29));
          }
          puVar7 = (undefined4 *)piVar22[(int)piVar6];
          if (puVar7 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
          piVar20 = (int *)unaff_r7[0xb];
          *piVar20 = (int)piRam2013d3d4;
          piRam2013d3d4 = piVar20;
          piRam2013d3cc[(int)piVar6] = 0x2013d3d4;
          if (*piVar20 != 0) {
            piVar20 = *(int **)(*piVar20 + 4);
            if (uVar28 == 0) {
              piVar20 = (int *)((uint)piVar20 & (uint)piVar30);
            }
            else if (piVar29 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar29 * ((uint)piVar20 / (uint)piVar29));
            }
            piRam2013d3cc[(int)piVar20] = unaff_r7[0xb];
          }
        }
        uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
        puVar7 = (undefined4 *)(unaff_r7[10] + 0x14);
        unaff_r7[10] = puVar7;
        if (unaff_r7[9] == 0) {
          if (puVar7 == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
          goto LAB_0c8d4c22;
        }
      } while (puVar7 != unaff_r7 + 0x2c1);
      piVar29 = (int *)unaff_r7[9];
      bVar1 = *(byte *)(piVar29 + 2);
      piVar20 = (int *)*piVar29;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar29[4],piVar29[2] & 0xfffffffe);
          FUN_0c688864(piVar29,0x1c);
        }
        else {
          FUN_0c688864(piVar29,0x1c);
        }
        if (piVar20 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar20 + 2);
        piVar29 = piVar20;
        piVar20 = (int *)*piVar20;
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
      puVar7 = (undefined4 *)FUN_0c689664(0x20);
      piVar20 = (int *)0x0;
      *(undefined1 *)((int)puVar7 + 0x15) = 0;
      uVar4 = uRam2cc99238;
      uVar15 = uRam2cc99234;
      uVar9 = uRam2cc99230;
      *puVar7 = uRam2cc9922c;
      puVar7[3] = uVar4;
      uVar21 = uRam2cc99240;
      uVar4 = uRam2cc9923c;
      puVar7[1] = uVar9;
      puVar7[2] = uVar15;
      puVar7[4] = uVar4;
      *(undefined1 *)(puVar7 + 5) = uVar21;
      puVar12 = (undefined4 *)FUN_0c689664(0x20);
      puVar16 = (undefined4 *)unaff_r7[6];
      *puVar16 = 0x21;
      puVar16[1] = 0x15;
      puVar16[2] = puVar12;
      uVar9 = *puVar7;
      *(undefined1 *)(puVar16 + 4) = 0;
      *puVar12 = uVar9;
      puVar12[1] = puVar7[1];
      puVar12[2] = puVar7[2];
      puVar12[3] = puVar7[3];
      puVar12[4] = puVar7[4];
      *(undefined2 *)(puVar12 + 5) = *(undefined2 *)(puVar7 + 5);
      puVar16[3] = &UNK_0c986aa9;
      puVar12 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)((int)puVar12 + 0xd) = 0;
      uVar21 = uRam2cc99228;
      uVar15 = uRam2cc99224;
      uVar9 = uRam2cc99220;
      *puVar12 = uRam2cc9921c;
      puVar12[1] = uVar9;
      puVar12[2] = uVar15;
      *(undefined1 *)(puVar12 + 3) = uVar21;
      unaff_r7[3] = puVar12;
      puVar12 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
      unaff_r7[0xbb] = 10;
      iVar5 = unaff_r7[6];
      *puVar12 = *(undefined4 *)unaff_r7[3];
      *(undefined4 *)(iVar5 + 0x14) = 0x11;
      iVar8 = unaff_r7[6];
      *(undefined1 *)(iVar5 + 0x24) = 0;
      *(undefined4 **)(iVar8 + 0x1c) = puVar12;
      uVar21 = uRam2cb9ec50;
      *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
      iVar8 = unaff_r7[3];
      *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar21;
      uVar9 = *(undefined4 *)(iVar8 + 4);
      *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
      puVar12[1] = uVar9;
      puVar12[2] = *(undefined4 *)(iVar8 + 8);
      *(undefined2 *)(puVar12 + 3) = *(undefined2 *)(iVar8 + 0xc);
      *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
      unaff_r7[0x29e] = unaff_r7[0xbb];
      unaff_r7[0x29f] = unaff_r7[0xbc];
      unaff_r7[0x2a0] = unaff_r7[0xbd];
      iVar8 = unaff_r7[6];
      *(undefined **)(iVar8 + 0x34) = &UNK_0c9878d1;
      *(undefined1 *)(iVar8 + 0x38) = 0;
      puVar12 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)(puVar12 + 3) = 0;
      uVar15 = uRam2cc99274;
      uVar9 = uRam2cc99270;
      *puVar12 = uRam2cc9926c;
      puVar12[1] = uVar9;
      puVar12[2] = uVar15;
      unaff_r7[2] = puVar12;
      puVar12 = (undefined4 *)FUN_0c689664(0x10,uVar9,uVar15,0x2cc99278);
      iVar8 = unaff_r7[6];
      puVar16 = (undefined4 *)unaff_r7[2];
      *(undefined4 *)(iVar8 + 0x40) = 0xc;
      *(undefined4 **)(iVar8 + 0x44) = puVar12;
      uVar9 = *puVar16;
      *(undefined4 *)(iVar8 + 0x3c) = 0x11;
      *puVar12 = uVar9;
      uVar9 = puVar16[1];
      *(undefined1 *)(iVar8 + 0x4c) = 0;
      puVar12[1] = uVar9;
      puVar12[2] = puVar16[2];
      *(undefined1 *)(puVar12 + 3) = *(undefined1 *)(puVar16 + 3);
      *(undefined **)(iVar8 + 0x48) = &UNK_0c9878b1;
      piVar29 = piRam2013d3bc;
      if (piRam2013d3bc != (int *)0x0) {
        do {
          piRam2013d3b8[(int)piVar20] = 0;
          piVar6 = piRam2013d3c0;
          piVar20 = (int *)((int)piVar20 + 1);
        } while (piVar29 != piVar20);
        uRam2013d3c4 = 0;
        piRam2013d3c0 = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          unaff_r7[10] = unaff_r7[6];
          *unaff_r7 = puVar7;
LAB_0c8d4846:
          iVar8 = unaff_r7[10];
          pbVar17 = (byte *)(piVar6 + 2);
          unaff_r7[0xb] = piVar6;
          FUN_0c15daf8(pbVar17,iVar8);
          puVar7 = (undefined4 *)unaff_r7[0xb];
          puVar7[5] = *(undefined4 *)(iVar8 + 0xc);
          *(undefined1 *)(puVar7 + 6) = *(undefined1 *)(iVar8 + 0x10);
          piVar30 = (int *)*puVar7;
          if ((int)((uint)*pbVar17 << 0x1f) < 0) {
            piVar29 = (int *)piVar6[3];
            pbVar10 = (byte *)piVar6[4];
          }
          else {
            piVar29 = (int *)(uint)(*pbVar17 >> 1);
            pbVar10 = (byte *)((int)piVar6 + 9);
          }
          piVar20 = piVar29;
          if ((int *)0x3 < piVar29) {
            pbVar18 = pbVar10;
            piVar22 = piVar29;
            do {
              pbVar11 = pbVar18 + 4;
              piVar22 = (int *)((int)piVar22 * 0x5bd1e995 ^
                               (*(int *)pbVar18 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar18 = pbVar11;
            } while (pbVar11 != pbVar10 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4);
            piVar20 = (int *)((uint)piVar29 & 3);
            pbVar10 = pbVar10 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4;
            piVar29 = piVar22;
          }
          if (piVar20 == (int *)0x2) {
LAB_0c8d7124:
            piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar10[1] << 8);
LAB_0c8d48b6:
            piVar29 = (int *)(((uint)piVar29 ^ (uint)*pbVar10) * 0x5bd1e995);
          }
          else {
            if (piVar20 == (int *)0x3) {
              piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar10[2] << 0x10);
              goto LAB_0c8d7124;
            }
            if (piVar20 == (int *)0x1) goto LAB_0c8d48b6;
          }
          uVar28 = ((uint)piVar29 ^ (uint)piVar29 >> 0xd) * 0x5bd1e995;
          piVar22 = (int *)(uVar28 ^ uVar28 >> 0xf);
          *(int **)(unaff_r7[0xb] + 4) = piVar22;
          piVar29 = piRam2013d3bc;
          if (piRam2013d3bc != (int *)0x0) {
            pcVar14 = (char *)((int)piRam2013d3bc + -1);
            uVar28 = (uint)piRam2013d3bc & (uint)pcVar14;
            unaff_r7[7] = pcVar14;
            if (uVar28 == 0) {
              unaff_r7[9] = (int *)((uint)pcVar14 & (uint)piVar22);
              piVar24 = (int *)((uint)pcVar14 & (uint)piVar22);
            }
            else if (piVar22 < piVar29) {
              unaff_r7[9] = piVar22;
              piVar24 = piVar22;
            }
            else {
              piVar24 = (int *)((int)piVar22 - (int)piVar29 * ((uint)piVar22 / (uint)piVar29));
              unaff_r7[9] = piVar24;
            }
            piVar23 = piRam2013d3b8;
            if (((undefined4 *)piRam2013d3b8[(int)piVar24] != (undefined4 *)0x0) &&
               (piVar20 = *(int **)piRam2013d3b8[(int)piVar24], piVar20 != (int *)0x0)) {
              unaff_r7[4] = pcVar14;
              unaff_r7[5] = piVar30;
              unaff_r7[1] = piVar23;
              unaff_r7[8] = uVar28;
              do {
                piVar30 = (int *)piVar20[1];
                if (piVar22 != piVar30) {
                  if (unaff_r7[8] == 0) {
                    do {
                      if ((unaff_r7[9] != ((uint)piVar30 & unaff_r7[7])) ||
                         (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4968;
                      piVar30 = (int *)piVar20[1];
                    } while (piVar30 != piVar22);
                  }
                  else {
                    do {
                      if (piVar29 <= piVar30) {
                        piVar30 = (int *)((int)piVar30 -
                                         (int)piVar29 * ((uint)piVar30 / (uint)piVar29));
                      }
                      if (((int *)unaff_r7[9] != piVar30) ||
                         (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8d4968;
                      piVar30 = (int *)piVar20[1];
                    } while (piVar22 != piVar30);
                  }
                }
                bVar1 = *(byte *)(piVar20 + 2);
                if ((bVar1 & 1) == 0) {
                  uVar28 = (uint)(bVar1 >> 1);
                  if ((int)((uint)*pbVar17 << 0x1f) < 0) goto LAB_0c8d6b90;
                  if (uVar28 != *pbVar17 >> 1) goto LAB_0c8d4962;
                  pcVar14 = (char *)((int)piVar6 + 9);
LAB_0c8d6bc6:
                  if (uVar28 != 0) {
                    pcVar14 = pcVar14 + -1;
                    piVar30 = piVar20 + 2;
                    while( true ) {
                      piVar30 = (int *)((int)piVar30 + 1);
                      pcVar14 = pcVar14 + 1;
                      if (*(char *)piVar30 != *pcVar14) break;
                      if ((char *)((int)piVar20 + (uVar28 - (int)piVar30) + 8) == (char *)0x0)
                      goto LAB_0c8d6be8;
                    }
                    goto LAB_0c8d4962;
                  }
LAB_0c8d6be8:
                  puVar12 = (undefined4 *)(unaff_r7[10] + 0x14);
                  unaff_r7[10] = puVar12;
                  piVar6 = (int *)unaff_r7[5];
                  goto joined_r0x0c8d6bf2;
                }
                uVar28 = piVar20[3];
                if ((int)((uint)*pbVar17 << 0x1f) < 0) {
LAB_0c8d6b90:
                  if (uVar28 == piVar6[3]) {
                    pcVar14 = (char *)piVar6[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
                    iVar8 = piVar20[4];
                    goto LAB_0c8d4958;
                  }
                }
                else if (uVar28 == *pbVar17 >> 1) {
                  iVar8 = piVar20[4];
                  pcVar14 = (char *)((int)piVar6 + 9);
LAB_0c8d4958:
                  iVar8 = FUN_0c130b48(iVar8,pcVar14);
                  if (iVar8 == 0) goto LAB_0c8d6be8;
                }
LAB_0c8d4962:
                piVar20 = (int *)*piVar20;
              } while (piVar20 != (int *)0x0);
LAB_0c8d4968:
              piVar23 = (int *)unaff_r7[1];
              uVar28 = unaff_r7[8];
              pcVar14 = (char *)unaff_r7[4];
              piVar30 = (int *)unaff_r7[5];
            }
            fVar34 = (float)(uRam2013d3c4 + 1);
            fVar35 = (float)piVar29 * fRam2013d3c8;
            if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
LAB_0c8d4ae6:
              if (uVar28 == 0) goto LAB_0c8d71b2;
              if (piVar29 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar29 * ((uint)piVar22 / (uint)piVar29));
              }
              puVar7 = (undefined4 *)piVar23[(int)piVar22];
              if (puVar7 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
              piVar20 = (int *)unaff_r7[0xb];
              *piVar20 = (int)piRam2013d3c0;
              piRam2013d3c0 = piVar20;
              piRam2013d3b8[(int)piVar22] = 0x2013d3c0;
              if (*piVar20 != 0) {
                piVar20 = *(int **)(*piVar20 + 4);
                if (uVar28 == 0) {
                  piVar20 = (int *)((uint)piVar20 & (uint)pcVar14);
                }
                else if (piVar29 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar29 * ((uint)piVar20 / (uint)piVar29));
                }
                piRam2013d3b8[(int)piVar20] = unaff_r7[0xb];
              }
            }
            else {
              unaff_r4 = (int *)((int)piVar29 * 2);
              if (piVar29 < (int *)0x3) goto LAB_0c8d76e2;
              fVar35 = (float)FPRoundInt(fVar34 / fRam2013d3c8,0x20,1,0);
              piVar22 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
              if ((unaff_r7[7] & (uint)piVar29) != 0) {
                unaff_r4 = (int *)((int)unaff_r4 + 1);
              }
              if (unaff_r4 < piVar22) {
                unaff_r4 = piVar22;
              }
              if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
              unaff_r4 = (int *)0x2;
LAB_0c8d7146:
              fVar35 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
              piVar6 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
              piVar20 = unaff_r4;
              if (((int *)0x2 < piVar29) &&
                 (piVar22 = (int *)((int)piVar29 + -1), ((uint)piVar22 & (uint)piVar29) == 0)) {
                if ((int *)0x1 < piVar6) {
                  piVar22 = (int *)(0x20 - LZCOUNT((char *)((int)piVar6 + -1)));
                  piVar6 = (int *)(1 << ((uint)piVar22 & 0xff));
                  if (unaff_r4 < piVar6) goto LAB_0c8d7852;
                  goto LAB_0c8d7858;
                }
                if (piVar6 < unaff_r4 || (int)piVar6 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
                piVar20 = (int *)0x1;
LAB_0c8d7860:
                unaff_r7[9] = piVar30;
                piVar22 = (int *)FUN_0c689664((int)piVar20 * 4);
                piVar6 = piRam2013d3bc;
                piVar29 = piRam2013d3b8;
                piVar30 = (int *)unaff_r7[9];
                bVar33 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar22;
                if (bVar33) {
                  unaff_r7[9] = piVar30;
                  FUN_0c688864(piVar29,(int)piVar6 << 2);
                  piVar30 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar20;
                *piRam2013d3b8 = 0;
                if (piVar20 == (int *)0x1) {
                  piVar29 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar14 = (char *)0x0;
                    piVar29 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
                    piVar20 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar29 & (uint)pcVar14] = 0x2013d3c0;
                    uVar28 = (uint)piVar29 & (uint)pcVar14;
                    piVar29 = (int *)*piVar20;
                    while (piVar6 = piVar29, piVar29 = piRam2013d3bc, piVar6 != (int *)0x0) {
                      uVar27 = piVar6[1] & (uint)pcVar14;
                      if (uVar27 != uVar28) {
                        if (piRam2013d3b8[uVar27] == 0) {
                          piRam2013d3b8[uVar27] = (int)piVar20;
                        }
                        else {
                          *piVar20 = *piVar6;
                          *piVar6 = *(int *)piRam2013d3b8[uVar27];
                          *(int **)piRam2013d3b8[uVar27] = piVar6;
                          piVar6 = piVar20;
                          uVar27 = uVar28;
                        }
                      }
                      uVar28 = uVar27;
                      piVar20 = piVar6;
                      piVar29 = (int *)*piVar6;
                    }
                  }
                }
                else {
                  iVar8 = 4;
                  do {
                    pcVar14 = (char *)((int)piRam2013d3b8 + iVar8);
                    pcVar14[0] = '\0';
                    piVar6 = piRam2013d3c0;
                    pcVar14[1] = '\0';
                    pcVar14[2] = '\0';
                    pcVar14[3] = '\0';
                    iVar8 = iVar8 + 4;
                  } while ((int)piVar20 * 4 - iVar8 != 0);
                  piVar29 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar14 = (char *)((int)piVar20 + -1);
                    piVar29 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar14 & (uint)piVar20) == 0) goto LAB_0c8d8ae4;
                    if (piVar20 <= piVar29) {
                      piVar29 = (int *)((int)piVar29 -
                                       (int)piVar20 * ((uint)piVar29 / (uint)piVar20));
                    }
                    piRam2013d3b8[(int)piVar29] = FUN_0c8d7b8c;
LAB_0c8d78d4:
                    piVar24 = piVar29;
                    piVar22 = piVar6;
                    piVar6 = (int *)*piVar22;
                    piVar29 = piRam2013d3bc;
                    if (piVar6 != (int *)0x0) {
                      while( true ) {
                        piVar29 = (int *)piVar6[1];
                        if (piVar20 <= piVar29) {
                          piVar29 = (int *)((int)piVar29 -
                                           (int)piVar20 * ((uint)piVar29 / (uint)piVar20));
                        }
                        if (piVar29 == piVar24) goto LAB_0c8d78d4;
                        if (piRam2013d3b8[(int)piVar29] == 0) break;
                        *piVar22 = *piVar6;
                        *piVar6 = *(int *)piRam2013d3b8[(int)piVar29];
                        *(int **)piRam2013d3b8[(int)piVar29] = piVar6;
                        piVar6 = (int *)*piVar22;
                        piVar29 = piRam2013d3bc;
                        if (piVar6 == (int *)0x0) goto LAB_0c8d4ad8;
                      }
                      piRam2013d3b8[(int)piVar29] = (int)piVar22;
                      goto LAB_0c8d78d4;
                    }
                  }
                }
                goto LAB_0c8d4ad8;
              }
              unaff_r7[9] = piVar30;
              piVar6 = (int *)FUN_0c14b6ec();
              piVar30 = (int *)unaff_r7[9];
              if (unaff_r4 < piVar6) {
LAB_0c8d7852:
                bVar33 = piVar29 <= piVar6;
                piVar20 = piVar6;
                piVar29 = piRam2013d3bc;
                if (bVar33) goto LAB_0c8d4ad8;
LAB_0c8d7858:
                cVar32 = (int)(piVar20 + -0x10000000) < 0;
                if (piVar20 < (int *)0x40000000) goto LAB_0c8d7860;
                goto LAB_0c8d8c1a;
              }
LAB_0c8d717c:
              piVar29 = piRam2013d3b8;
              if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
              if (piRam2013d3b8 == (int *)0x0) {
                piVar23 = (int *)0x0;
                piRam2013d3b8 = unaff_r4;
              }
              else {
                iVar8 = (int)piRam2013d3bc << 2;
                piRam2013d3b8 = unaff_r4;
                unaff_r7[9] = piVar30;
                FUN_0c688864(piVar29,iVar8);
                piVar30 = (int *)unaff_r7[9];
                piVar23 = piRam2013d3b8;
              }
              piVar29 = (int *)0x0;
              pcVar14 = (char *)0xffffffff;
              piVar22 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
              piVar22 = (int *)((uint)piVar22 & (uint)pcVar14);
              puVar7 = (undefined4 *)piVar23[(int)piVar22];
              uVar28 = 0;
              if (puVar7 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
              puVar12 = (undefined4 *)unaff_r7[0xb];
              *puVar12 = *puVar7;
              *puVar7 = puVar12;
            }
            uRam2013d3c4 = uRam2013d3c4 + 1;
            puVar12 = (undefined4 *)(unaff_r7[10] + 0x14);
            unaff_r7[10] = puVar12;
            piVar6 = piVar30;
joined_r0x0c8d6bf2:
            if (piVar6 == (int *)0x0) {
              puVar7 = (undefined4 *)*unaff_r7;
              if (puVar12 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
              goto LAB_0c8d4dea;
            }
            if (puVar12 == unaff_r7 + 0x2a8) goto code_r0x0c8d4b2c;
            goto LAB_0c8d4846;
          }
          fVar35 = fRam2013d3c8 * 0.0;
          fVar34 = (float)(uRam2013d3c4 + 1);
          if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
            piVar6 = (int *)0x1;
          }
          else {
            unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
            piVar6 = (int *)((int)unaff_r4 + 1);
          }
          fVar35 = (float)FPRoundInt(fVar34 / fRam2013d3c8,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (unaff_r4 < piVar6) {
            unaff_r4 = piVar6;
          }
          if (unaff_r4 == (int *)0x1) {
            if ((int *)0x1 < piVar29) {
              unaff_r4 = (int *)0x2;
              piVar22 = (int *)0x1;
              goto LAB_0c8d7140;
            }
            unaff_r7[9] = piVar30;
            piVar29 = (int *)FUN_0c689664(8);
            piVar30 = (int *)unaff_r7[9];
            if (piRam2013d3b8 != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar20 = piRam2013d3b8;
              piRam2013d3b8 = piVar29;
              goto LAB_0c8d4a28;
            }
            unaff_r4 = (int *)0x2;
            piRam2013d3b8 = piVar29;
            *piVar29 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
            iVar8 = 4;
            do {
              pcVar14 = (char *)((int)piRam2013d3b8 + iVar8);
              pcVar14[0] = '\0';
              piVar20 = piRam2013d3c0;
              pcVar14[1] = '\0';
              pcVar14[2] = '\0';
              pcVar14[3] = '\0';
              iVar8 = iVar8 + 4;
            } while ((int)unaff_r4 * 4 - iVar8 != 0);
            piVar29 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar14 = (char *)((int)unaff_r4 + -1);
              piVar6 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar14 & (uint)unaff_r4) != 0) {
                if (unaff_r4 <= piVar6) {
                  piVar6 = (int *)((int)piVar6 - (int)unaff_r4 * ((uint)piVar6 / (uint)unaff_r4));
                }
                piRam2013d3b8[(int)piVar6] = 0x2013d3c0;
                piVar22 = (int *)*piVar20;
joined_r0x0c8d4a86:
                piVar29 = piRam2013d3bc;
                if (piVar22 != (int *)0x0) {
                  do {
                    piVar29 = (int *)piVar22[1];
                    if (unaff_r4 <= piVar29) {
                      piVar29 = (int *)((int)piVar29 -
                                       (int)unaff_r4 * ((uint)piVar29 / (uint)unaff_r4));
                    }
                    if (piVar29 != piVar6) {
                      if (piRam2013d3b8[(int)piVar29] != 0) goto code_r0x0c8d4a98;
                      piRam2013d3b8[(int)piVar29] = (int)piVar20;
                    }
                    piVar24 = (int *)*piVar22;
                    piVar20 = piVar22;
                    piVar22 = piVar24;
                    piVar6 = piVar29;
                    piVar29 = piRam2013d3bc;
                    if (piVar24 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d4ad8;
              }
LAB_0c8d7a40:
              piVar20 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar6 & (uint)pcVar14] = FUN_0c8d7b8c;
              uVar28 = (uint)piVar6 & (uint)pcVar14;
              piVar29 = (int *)*piVar20;
              while (piVar6 = piVar29, piVar29 = piRam2013d3bc, piVar6 != (int *)0x0) {
                uVar27 = piVar6[1] & (uint)pcVar14;
                if (uVar27 != uVar28) {
                  if (piRam2013d3b8[uVar27] == 0) {
                    piRam2013d3b8[uVar27] = (int)piVar20;
                  }
                  else {
                    *piVar20 = *piVar6;
                    *piVar6 = *(int *)piRam2013d3b8[uVar27];
                    *(int **)piRam2013d3b8[uVar27] = piVar6;
                    piVar6 = piVar20;
                    uVar27 = uVar28;
                  }
                }
                uVar28 = uVar27;
                piVar20 = piVar6;
                piVar29 = (int *)*piVar6;
              }
            }
          }
          else {
LAB_0c8d49cc:
            piVar22 = (int *)((int)unaff_r4 + -1);
            if (((uint)piVar22 & (uint)unaff_r4) != 0) {
              unaff_r7[9] = piVar30;
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              piVar30 = (int *)unaff_r7[9];
              piVar29 = piRam2013d3bc;
            }
            if (unaff_r4 <= piVar29) {
LAB_0c8d7140:
              if (unaff_r4 < piVar29) goto LAB_0c8d7146;
              goto LAB_0c8d4ad8;
            }
            cVar32 = (int)(unaff_r4 + -0x10000000) < 0;
            unaff_r7[9] = piVar30;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
            piVar29 = (int *)FUN_0c689664((int)unaff_r4 << 2);
            piVar30 = (int *)unaff_r7[9];
            bVar33 = piRam2013d3b8 != (int *)0x0;
            piVar20 = piRam2013d3b8;
            piRam2013d3b8 = piVar29;
            if (bVar33) {
LAB_0c8d4a28:
              piVar29 = piRam2013d3bc;
              unaff_r7[9] = piVar30;
              FUN_0c688864(piVar20,(int)piVar29 << 2);
              piVar30 = (int *)unaff_r7[9];
            }
            pcVar14 = (char *)0x0;
            piRam2013d3bc = unaff_r4;
            *piRam2013d3b8 = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
            piVar29 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              piVar6 = (int *)piRam2013d3c0[1];
              goto LAB_0c8d7a40;
            }
          }
LAB_0c8d4ad8:
          pcVar14 = (char *)((int)piVar29 + -1);
          piVar22 = *(int **)(unaff_r7[0xb] + 4);
          uVar28 = (uint)pcVar14 & (uint)piVar29;
          piVar23 = piRam2013d3b8;
          goto LAB_0c8d4ae6;
        }
      }
      unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
      unaff_r7[0xb] = unaff_r7[10] + 1;
      unaff_r7[1] = puVar7;
      do {
        piVar20 = piRam2013d3bc;
        pbVar17 = (byte *)unaff_r7[0xb];
        if ((int)((uint)pbVar17[-1] << 0x1f) < 0) {
          piVar29 = *(int **)(pbVar17 + 3);
          pbVar17 = *(byte **)(pbVar17 + 7);
        }
        else {
          piVar29 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
        }
        pbVar10 = pbVar17;
        piVar30 = piVar29;
        piVar6 = piVar29;
        if ((int *)0x3 < piVar29) {
          do {
            pbVar18 = pbVar10 + 4;
            piVar6 = (int *)((int)piVar6 * 0x5bd1e995 ^
                            (*(int *)pbVar10 * 0x5bd1e995 ^
                            (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar10 = pbVar18;
          } while (pbVar18 != pbVar17 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4);
          pbVar10 = pbVar17 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4;
          piVar30 = (int *)((uint)piVar29 & 3);
        }
        if (piVar30 == (int *)0x2) {
LAB_0c8d52fe:
          piVar6 = (int *)((uint)piVar6 ^ (uint)pbVar10[1] << 8);
LAB_0c8d4e4e:
          piVar30 = (int *)(uint)*pbVar10;
          piVar6 = (int *)(((uint)piVar6 ^ (uint)piVar30) * 0x5bd1e995);
        }
        else {
          if (piVar30 == (int *)0x3) {
            piVar6 = (int *)((uint)piVar6 ^ (uint)pbVar10[2] << 0x10);
            goto LAB_0c8d52fe;
          }
          if (piVar30 == (int *)0x1) goto LAB_0c8d4e4e;
        }
        uVar28 = ((uint)piVar6 ^ (uint)piVar6 >> 0xd) * 0x5bd1e995;
        piVar6 = (int *)(uVar28 ^ uVar28 >> 0xf);
        if (piRam2013d3bc == (int *)0x0) {
          unaff_r7[8] = 0;
        }
        else {
          pcVar14 = (char *)((int)piRam2013d3bc + -1);
          uVar28 = (uint)piRam2013d3bc & (uint)pcVar14;
          unaff_r7[4] = pcVar14;
          unaff_r7[7] = uVar28;
          if (uVar28 == 0) {
            piVar22 = (int *)((uint)piVar6 & (uint)pcVar14);
          }
          else {
            piVar22 = piVar6;
            if (piVar20 <= piVar6) {
              piVar22 = (int *)((int)piVar6 - (int)piVar20 * ((uint)piVar6 / (uint)piVar20));
            }
          }
          piVar30 = (int *)((int)piVar22 << 2);
          piVar24 = (int *)piRam2013d3b8[(int)piVar22];
          unaff_r7[8] = piVar30;
          if ((piVar24 != (int *)0x0) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
            unaff_r7[9] = piVar29;
            unaff_r7[5] = pbVar17;
            do {
              piVar29 = (int *)piVar24[1];
              if (piVar6 != piVar29) {
                piVar30 = (int *)unaff_r7[7];
                if (piVar30 == (int *)0x0) {
                  piVar30 = (int *)unaff_r7[4];
                  do {
                    if ((piVar22 != (int *)((uint)piVar29 & (uint)piVar30)) ||
                       (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar29 = (int *)piVar24[1];
                  } while (piVar6 != piVar29);
                }
                else {
                  do {
                    while (piVar29 < piVar20) {
                      if ((piVar22 != piVar29) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)
                         ) goto LAB_0c8d4ee4;
                      piVar29 = (int *)piVar24[1];
                      if (piVar6 == piVar29) goto LAB_0c8d4eba;
                    }
                    piVar30 = (int *)((uint)piVar29 / (uint)piVar20);
                    if ((piVar22 != (int *)((int)piVar29 - (int)piVar20 * (int)piVar30)) ||
                       (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar29 = (int *)piVar24[1];
                  } while (piVar29 != piVar6);
                }
              }
LAB_0c8d4eba:
              bVar1 = *(byte *)(piVar24 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                piVar30 = (int *)unaff_r7[9];
                if (((int *)piVar24[3] == piVar30) &&
                   (iVar8 = FUN_0c130b48(piVar24[4],unaff_r7[5]), iVar8 == 0)) goto LAB_0c8d4f6c;
              }
              else {
                piVar30 = (int *)unaff_r7[9];
                if (piVar30 == (int *)(uint)(bVar1 >> 1)) {
                  if (piVar30 == (int *)0x0) goto LAB_0c8d4f6c;
                  piVar30 = (int *)(unaff_r7[5] + -1);
                  piVar29 = piVar24 + 2;
                  while( true ) {
                    piVar29 = (int *)((int)piVar29 + 1);
                    piVar30 = (int *)((int)piVar30 + 1);
                    if (*(char *)piVar29 != *(char *)piVar30) break;
                    if ((char *)((int)(piVar24 + 2) + ((uint)(bVar1 >> 1) - (int)piVar29)) ==
                        (char *)0x0) goto LAB_0c8d4f6c;
                  }
                }
              }
              piVar24 = (int *)*piVar24;
            } while (piVar24 != (int *)0x0);
          }
        }
LAB_0c8d4ee4:
        unaff_r4 = (int *)FUN_0c689664(0x1c);
        if (unaff_r4 + 2 != (int *)0x0) {
          piVar22 = (int *)unaff_r7[0xb];
          if ((int)((uint)*(byte *)((int)piVar22 + -1) << 0x1f) < 0) {
            piVar30 = *(int **)((int)piVar22 + 3);
            uVar9 = *(undefined4 *)((int)piVar22 + 7);
            if (piVar30 < (int *)0xb) {
              *(char *)(unaff_r4 + 2) = (char)((int)piVar30 << 1);
              pcVar14 = (char *)((int)unaff_r4 + 9);
            }
            else {
              cVar32 = (int)((int)piVar30 + 0x11) < 0;
              unaff_r7[5] = uVar9;
              if ((int *)0xffffffef < piVar30) {
LAB_0c8d8c1a:
                uVar37 = heapcheck();
                if (cVar32 == '\0') {
                  uVar37 = CONCAT44(uRam00000023,0x13);
                  piStack_c = piVar20;
                  piStack_10 = unaff_r4;
                  unaff_r7 = auStack_28;
                  piVar22 = (int *)0x0;
                  piVar30 = (int *)0x3f800000;
                  piVar20 = piRam00000013;
                }
                piVar6 = (int *)uVar37;
                unaff_r7[5] = (int)((ulonglong)uVar37 >> 0x20);
                iVar8 = piVar6[3];
                piVar6[4] = (int)piVar30;
                *piVar6 = (int)piVar22;
                uVar28 = piVar6[1];
                piVar29 = (int *)piVar6[2];
                piVar6[3] = (int)piVar22;
                unaff_r7[1] = piVar20;
                unaff_r7[2] = uVar28;
                piVar6[1] = (int)piVar22;
                unaff_r7[3] = piVar29;
                piVar6[2] = (int)piVar22;
                unaff_r7[4] = iVar8;
                if (iVar8 != 0) {
                  uVar27 = piVar29[1];
                  if ((uVar28 & uVar28 - 1) == 0) {
                    uVar27 = uVar27 & uVar28 - 1;
                  }
                  else if (uVar28 <= uVar27) {
                    uVar27 = uVar27 - uVar28 * (uVar27 / uVar28);
                  }
                  piVar20[uVar27] = (int)(unaff_r7 + 3);
                  if (piVar6[3] != 0) {
                    uVar28 = piVar6[1];
                    uVar27 = *(uint *)(piVar6[2] + 4);
                    if ((uVar28 & uVar28 - 1) == 0) {
                      uVar27 = uVar27 & uVar28 - 1;
                    }
                    else if (uVar28 <= uVar27) {
                      uVar27 = uVar27 - uVar28 * (uVar27 / uVar28);
                    }
                    *(int **)(*piVar6 + uVar27 * 4) = piVar6 + 2;
                  }
                  piVar29 = (int *)unaff_r7[3];
                }
                if (piVar29 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar29 + 5);
                  piVar20 = (int *)*piVar29;
                  while( true ) {
                    piVar30 = piVar20;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar29[7],piVar29[5] & 0xfffffffe);
                      FUN_0c688864(piVar29,0x24);
                    }
                    else {
                      FUN_0c688864(piVar29,0x24);
                    }
                    if (piVar30 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar30 + 5);
                    piVar20 = (int *)*piVar30;
                    piVar29 = piVar30;
                  }
                }
                iVar8 = unaff_r7[1];
                unaff_r7[1] = 0;
                if (iVar8 != 0) {
                  FUN_0c688864(iVar8,unaff_r7[2] << 2);
                }
                return;
              }
              unaff_r7[7] = piVar30;
              unaff_r7[9] = (uint)(piVar30 + 4) & 0xfffffff0;
              pcVar14 = (char *)FUN_0c689664((uint)(piVar30 + 4) & 0xfffffff0);
              uVar28 = unaff_r7[9];
              piVar30 = (int *)unaff_r7[7];
              unaff_r4[4] = (int)pcVar14;
              uVar9 = unaff_r7[5];
              unaff_r4[2] = uVar28 | 1;
              unaff_r4[3] = (int)piVar30;
            }
            piVar30 = (int *)((int)piVar30 + 1);
            func_0x0ca00680(pcVar14,uVar9);
          }
          else {
            iVar8 = *(int *)((int)piVar22 + 3);
            piVar30 = *(int **)((int)piVar22 + 7);
            unaff_r4[2] = *(int *)((int)piVar22 + -1);
            unaff_r4[3] = iVar8;
            unaff_r4[4] = (int)piVar30;
          }
          iVar8 = *(int *)(unaff_r7[0xb] + 0xf);
          unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
          unaff_r4[6] = iVar8;
        }
        fVar35 = fRam2013d3c8;
        fVar36 = (float)(uRam2013d3c4 + 1);
        fVar34 = (float)piVar20 * fRam2013d3c8;
        unaff_r4[1] = (int)piVar6;
        *unaff_r4 = 0;
        if (fVar36 == fVar34 || fVar36 < fVar34 != (NAN(fVar36) || NAN(fVar34))) {
          if (piVar20 == (int *)0x0) {
            piVar29 = (int *)0x1;
            goto LAB_0c8d5480;
          }
          iVar8 = unaff_r7[8];
          piVar29 = piRam2013d3b8;
LAB_0c8d4f54:
          piVar30 = *(int **)((int)piVar29 + iVar8);
          if (piVar30 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
          *unaff_r4 = (int)piRam2013d3c0;
          pcVar14 = (char *)((int)piVar29 + unaff_r7[8]);
          piRam2013d3c0 = unaff_r4;
          pcVar14[0] = -0x40;
          pcVar14[1] = -0x2d;
          pcVar14[2] = '\x13';
          pcVar14[3] = ' ';
          if (*unaff_r4 != 0) {
            piVar29 = *(int **)(*unaff_r4 + 4);
            if (((uint)piVar20 & (uint)((int)piVar20 + -1)) == 0) {
              piVar29 = (int *)((uint)piVar29 & (uint)((int)piVar20 + -1));
            }
            else if (piVar20 <= piVar29) {
              piVar29 = (int *)((int)piVar29 - (int)piVar20 * ((uint)piVar29 / (uint)piVar20));
            }
            piRam2013d3b8[(int)piVar29] = (int)unaff_r4;
          }
        }
        else {
          piVar29 = (int *)((int)piVar20 * 2);
          if (piVar20 < (int *)0x3) {
            piVar29 = (int *)((int)piVar29 + 1);
          }
          else if (((uint)((int)piVar20 + -1) & (uint)piVar20) != 0) {
            piVar29 = (int *)((int)piVar29 + 1);
          }
LAB_0c8d5480:
          fVar35 = (float)FPRoundInt(fVar36 / fVar35,0x20,1,0);
          piVar24 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (piVar24 < piVar29) {
            piVar24 = piVar29;
          }
          if (piVar24 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3bc) {
              piVar22 = (int *)0x1;
              piVar24 = (int *)0x2;
              goto LAB_0c8d5a5a;
            }
            piVar29 = (int *)FUN_0c689664(8);
            if (piRam2013d3b8 != (int *)0x0) {
              piVar24 = (int *)0x2;
              piVar20 = piRam2013d3b8;
              piRam2013d3b8 = piVar29;
              goto LAB_0c8d54ca;
            }
            piVar24 = (int *)0x2;
            piRam2013d3b8 = piVar29;
            *piVar29 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
            iVar8 = 4;
            do {
              pcVar14 = (char *)((int)piRam2013d3b8 + iVar8);
              pcVar14[0] = '\0';
              piVar29 = piRam2013d3c0;
              pcVar14[1] = '\0';
              pcVar14[2] = '\0';
              pcVar14[3] = '\0';
              iVar8 = iVar8 + 4;
            } while (iVar8 != (int)piVar24 * 4);
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar14 = (char *)((int)piVar24 + -1);
              piVar20 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar14 & (uint)piVar24) != 0) {
                if (piVar24 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar24 * ((uint)piVar20 / (uint)piVar24));
                }
                piRam2013d3b8[(int)piVar20] = 0x2013d3c0;
                piVar30 = (int *)*piVar29;
joined_r0x0c8d5524:
                if (piVar30 != (int *)0x0) {
                  do {
                    piVar22 = (int *)piVar30[1];
                    if (piVar24 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar24 * ((uint)piVar22 / (uint)piVar24));
                    }
                    if (piVar22 != piVar20) {
                      if (piRam2013d3b8[(int)piVar22] != 0) goto code_r0x0c8d5536;
                      piRam2013d3b8[(int)piVar22] = (int)piVar29;
                    }
                    piVar23 = (int *)*piVar30;
                    piVar20 = piVar22;
                    piVar29 = piVar30;
                    piVar30 = piVar23;
                    if (piVar23 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d5576;
              }
LAB_0c8d631c:
              piVar29 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar20 & (uint)pcVar14] = 0x2013d3c0;
              uVar28 = (uint)piVar20 & (uint)pcVar14;
              piVar20 = (int *)*piVar29;
              while (piVar30 = piVar20, piVar30 != (int *)0x0) {
                uVar27 = piVar30[1] & (uint)pcVar14;
                if (uVar27 != uVar28) {
                  if (piRam2013d3b8[uVar27] == 0) {
                    piRam2013d3b8[uVar27] = (int)piVar29;
                  }
                  else {
                    *piVar29 = *piVar30;
                    *piVar30 = *(int *)piRam2013d3b8[uVar27];
                    *(int **)piRam2013d3b8[uVar27] = piVar30;
                    piVar30 = piVar29;
                    uVar27 = uVar28;
                  }
                }
                uVar28 = uVar27;
                piVar29 = piVar30;
                piVar20 = (int *)*piVar30;
              }
            }
          }
          else {
            piVar22 = (int *)((int)piVar24 + -1);
            if (((uint)piVar22 & (uint)piVar24) != 0) {
              piVar24 = (int *)FUN_0c14b6ec(piVar24);
            }
            if (piRam2013d3bc < piVar24) {
              cVar32 = (int)(piVar24 + -0x10000000) < 0;
              piVar20 = piRam2013d3bc;
              if ((int *)0x3fffffff < piVar24) goto LAB_0c8d8c1a;
              piVar29 = (int *)FUN_0c689664((int)piVar24 << 2);
              bVar33 = piRam2013d3b8 != (int *)0x0;
              piVar20 = piRam2013d3b8;
              piRam2013d3b8 = piVar29;
              if (bVar33) {
LAB_0c8d54ca:
                FUN_0c688864(piVar20,(int)piRam2013d3bc << 2);
              }
              pcVar14 = (char *)0x0;
              piRam2013d3bc = piVar24;
              *piRam2013d3b8 = 0;
              if (piVar24 != (int *)0x1) goto LAB_0c8d54e6;
              if (piRam2013d3c0 != (int *)0x0) {
                piVar20 = (int *)piRam2013d3c0[1];
                goto LAB_0c8d631c;
              }
            }
            else {
LAB_0c8d5a5a:
              piVar30 = piVar24;
              piVar20 = piRam2013d3bc;
              if (piVar30 < piRam2013d3bc) {
                fVar35 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
                piVar29 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
                if ((piRam2013d3bc < (int *)0x3) ||
                   (piVar22 = (int *)((int)piRam2013d3bc + -1),
                   ((uint)piVar22 & (uint)piRam2013d3bc) != 0)) {
                  piVar29 = (int *)FUN_0c14b6ec();
                  if (piVar30 < piVar29) {
LAB_0c8d5b88:
                    piVar30 = piVar29;
                    if (piVar20 <= piVar29) goto LAB_0c8d5576;
                  }
                  else {
LAB_0c8d6670:
                    piVar29 = piRam2013d3b8;
                    if (piVar30 == (int *)0x0) {
                      if (piRam2013d3b8 == (int *)0x0) {
                        piVar29 = (int *)0x0;
                        piRam2013d3b8 = piVar30;
                      }
                      else {
                        piRam2013d3b8 = piVar30;
                        FUN_0c688864(piVar29,(int)piRam2013d3bc << 2);
                        piVar29 = piRam2013d3b8;
                      }
                      iVar8 = (int)piVar6 << 2;
                      piVar20 = (int *)0x0;
                      piRam2013d3bc = piVar30;
                      unaff_r7[8] = iVar8;
                      goto LAB_0c8d4f54;
                    }
                  }
LAB_0c8d5aa0:
                  cVar32 = (int)(piVar30 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar30) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar29) {
                    piVar22 = (int *)(0x20 - LZCOUNT((char *)((int)piVar29 + -1)));
                    piVar29 = (int *)(1 << ((uint)piVar22 & 0xff));
                    if (piVar30 < piVar29) goto LAB_0c8d5b88;
                    goto LAB_0c8d5aa0;
                  }
                  if (piVar29 < piVar30 || (int)piVar29 - (int)piVar30 == 0) goto LAB_0c8d6670;
                  piVar30 = (int *)0x1;
                }
                unaff_r7[9] = piVar30;
                piVar22 = (int *)FUN_0c689664((int)piVar30 * 4);
                piVar20 = piRam2013d3bc;
                piVar29 = piRam2013d3b8;
                piVar24 = (int *)unaff_r7[9];
                bVar33 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar22;
                if (bVar33) {
                  unaff_r7[9] = piVar24;
                  FUN_0c688864(piVar29,(int)piVar20 << 2);
                  piVar24 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar24;
                *piRam2013d3b8 = 0;
                if (piVar24 == (int *)0x1) {
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar14 = (char *)0x0;
                    piVar29 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                    piVar20 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar29 & (uint)pcVar14] = 0x2013d3c0;
                    uVar28 = (uint)piVar29 & (uint)pcVar14;
                    piVar29 = (int *)*piVar20;
                    while (piVar30 = piVar29, piVar30 != (int *)0x0) {
                      uVar27 = (uint)pcVar14 & piVar30[1];
                      if (uVar27 != uVar28) {
                        if (piRam2013d3b8[uVar27] == 0) {
                          piRam2013d3b8[uVar27] = (int)piVar20;
                        }
                        else {
                          *piVar20 = *piVar30;
                          *piVar30 = *(int *)piRam2013d3b8[uVar27];
                          *(int **)piRam2013d3b8[uVar27] = piVar30;
                          piVar30 = piVar20;
                          uVar27 = uVar28;
                        }
                      }
                      uVar28 = uVar27;
                      piVar20 = piVar30;
                      piVar29 = (int *)*piVar30;
                    }
                  }
                }
                else {
                  iVar8 = 4;
                  do {
                    pcVar14 = (char *)((int)piRam2013d3b8 + iVar8);
                    pcVar14[0] = '\0';
                    piVar20 = piRam2013d3c0;
                    pcVar14[1] = '\0';
                    pcVar14[2] = '\0';
                    pcVar14[3] = '\0';
                    iVar8 = iVar8 + 4;
                  } while ((int)piVar30 * 4 - iVar8 != 0);
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar14 = (char *)((int)piVar24 + -1);
                    piVar29 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar14 & (uint)piVar24) == 0) goto LAB_0c8d8750;
                    if (piVar24 <= piVar29) {
                      piVar29 = (int *)((int)piVar29 -
                                       (int)piVar24 * ((uint)piVar29 / (uint)piVar24));
                    }
                    piRam2013d3b8[(int)piVar29] = 0x2013d3c0;
                    piVar30 = (int *)*piVar20;
                    while (piVar22 = piVar30, piVar22 != (int *)0x0) {
                      piVar23 = (int *)piVar22[1];
                      if (piVar24 <= piVar23) {
                        piVar23 = (int *)((int)piVar23 -
                                         (int)piVar24 * ((uint)piVar23 / (uint)piVar24));
                      }
                      if (piVar23 != piVar29) {
                        if (piRam2013d3b8[(int)piVar23] == 0) {
                          piRam2013d3b8[(int)piVar23] = (int)piVar20;
                        }
                        else {
                          *piVar20 = *piVar22;
                          *piVar22 = *(int *)piRam2013d3b8[(int)piVar23];
                          *(int **)piRam2013d3b8[(int)piVar23] = piVar22;
                          piVar22 = piVar20;
                          piVar23 = piVar29;
                        }
                      }
                      piVar29 = piVar23;
                      piVar20 = piVar22;
                      piVar30 = (int *)*piVar22;
                    }
                  }
                }
              }
            }
          }
LAB_0c8d5576:
          piVar20 = piRam2013d3bc;
          piVar29 = piRam2013d3b8;
          if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
            piVar6 = (int *)((uint)piVar6 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
            iVar8 = (int)piVar6 << 2;
            unaff_r7[8] = iVar8;
            goto LAB_0c8d4f54;
          }
          if (piVar6 < piRam2013d3bc) goto LAB_0c8d59d0;
          iVar8 = (int)piVar6 - (int)piRam2013d3bc * ((uint)piVar6 / (uint)piRam2013d3bc);
          unaff_r7[8] = iVar8 * 4;
          piVar30 = (int *)piVar29[iVar8];
          if (piVar30 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
          *unaff_r4 = *piVar30;
          *piVar30 = (int)unaff_r4;
        }
        uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
        iVar8 = unaff_r7[10];
        unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
        unaff_r7[10] = (undefined4 *)(iVar8 + 0x14);
      } while ((undefined4 *)(iVar8 + 0x14) != unaff_r7 + 0x2a8);
      puVar7 = (undefined4 *)unaff_r7[1];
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
      FUN_0c688864(puVar7,0x20);
      if (piRam2013d410 != (int *)0x0) {
        piVar20 = (int *)0x2013d3b0;
        piVar29 = piRam2013d410;
        do {
          piVar6 = piVar20;
          piVar30 = piVar20;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar8 = piRam2013d3b0[4];
            piVar6 = piRam2013d3b0;
            do {
              if (piVar29[2] < iVar8) {
                piVar22 = (int *)*piVar6;
                piVar30 = piVar6;
              }
              else {
                if (piVar29[2] <= iVar8) {
                  if (*piVar30 != 0) {
                    piVar29 = (int *)*piVar29;
                    goto joined_r0x0c8d6144;
                  }
                  break;
                }
                piVar22 = (int *)piVar6[1];
                piVar30 = piVar6 + 1;
              }
              if (piVar22 == (int *)0x0) break;
              iVar8 = piVar22[4];
              piVar6 = piVar22;
            } while( true );
          }
          piVar22 = (int *)FUN_0c689664(0x14);
          iVar8 = piVar29[2];
          *piVar22 = 0;
          piVar22[1] = 0;
          piVar22[4] = iVar8;
          piVar22[2] = (int)piVar6;
          *piVar30 = (int)piVar22;
          piVar6 = piRam2013d3b0;
          piVar24 = (int *)*piRam2013d3ac;
          if (piVar24 != (int *)0x0) {
            piVar22 = (int *)*piVar30;
            piRam2013d3ac = piVar24;
          }
          bVar33 = piVar22 == piRam2013d3b0;
          if (bVar33) {
            piVar24 = (int *)0x1;
          }
          uVar21 = SUB41(piVar24,0);
          if (!bVar33) {
            uVar21 = 0;
          }
          *(undefined1 *)(piVar22 + 3) = uVar21;
          if (!bVar33) {
            do {
              piVar30 = (int *)piVar22[2];
              if ((char)piVar30[3] != '\0') break;
              piVar23 = (int *)piVar30[2];
              piVar24 = (int *)*piVar23;
              if (piVar30 == piVar24) {
                piVar24 = (int *)piVar23[1];
                if ((piVar24 == (int *)0x0) || ((char)piVar24[3] != '\0')) {
                  if ((int *)*piVar30 != piVar22) {
                    piVar6 = (int *)piVar30[1];
                    iVar8 = *piVar6;
                    piVar30[1] = iVar8;
                    if (iVar8 != 0) {
                      *(int **)(iVar8 + 8) = piVar30;
                      piVar23 = (int *)piVar30[2];
                    }
                    piVar6[2] = (int)piVar23;
                    piVar22 = (int *)*piVar23;
                    if (piVar30 == piVar22) {
                      *piVar23 = (int)piVar6;
                    }
                    if (piVar30 != piVar22) {
                      piVar23[1] = (int)piVar6;
                    }
                    *piVar6 = (int)piVar30;
                    piVar30[2] = (int)piVar6;
                    piVar23 = (int *)piVar6[2];
                    piVar30 = piVar6;
                  }
                  *(undefined1 *)(piVar30 + 3) = 1;
                  iVar5 = *piVar23;
                  *(undefined1 *)(piVar23 + 3) = 0;
                  iVar8 = *(int *)(iVar5 + 4);
                  *piVar23 = iVar8;
                  if (iVar8 != 0) {
                    *(int **)(iVar8 + 8) = piVar23;
                  }
                  piVar6 = (int *)piVar23[2];
                  *(int **)(iVar5 + 8) = piVar6;
                  piVar30 = (int *)*piVar6;
                  if (piVar23 == piVar30) {
                    *piVar6 = iVar5;
                  }
                  if (piVar23 != piVar30) {
                    piVar6[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar23;
                  piVar23[2] = iVar5;
                  break;
                }
              }
              else if ((piVar24 == (int *)0x0) || ((char)piVar24[3] != '\0')) {
                if ((int *)*piVar30 == piVar22) {
                  iVar8 = piVar22[1];
                  *piVar30 = iVar8;
                  if (iVar8 != 0) {
                    *(int **)(iVar8 + 8) = piVar30;
                    piVar23 = (int *)piVar30[2];
                  }
                  piVar22[2] = (int)piVar23;
                  piVar6 = (int *)*piVar23;
                  if (piVar30 == piVar6) {
                    *piVar23 = (int)piVar22;
                  }
                  if (piVar30 != piVar6) {
                    piVar23[1] = (int)piVar22;
                  }
                  piVar22[1] = (int)piVar30;
                  piVar30[2] = (int)piVar22;
                  piVar23 = (int *)piVar22[2];
                  piVar30 = piVar22;
                }
                *(undefined1 *)(piVar30 + 3) = 1;
                piVar30 = (int *)piVar23[1];
                *(undefined1 *)(piVar23 + 3) = 0;
                iVar8 = *piVar30;
                piVar23[1] = iVar8;
                if (iVar8 != 0) {
                  *(int **)(iVar8 + 8) = piVar23;
                }
                puVar7 = (undefined4 *)piVar23[2];
                piVar30[2] = (int)puVar7;
                piVar6 = (int *)*puVar7;
                if (piVar23 == piVar6) {
                  *puVar7 = piVar30;
                }
                if (piVar23 != piVar6) {
                  puVar7[1] = piVar30;
                }
                *piVar30 = (int)piVar23;
                piVar23[2] = (int)piVar30;
                break;
              }
              *(undefined1 *)(piVar30 + 3) = 1;
              *(bool *)(piVar23 + 3) = piVar6 == piVar23;
              *(undefined1 *)(piVar24 + 3) = 1;
              piVar22 = piVar23;
            } while (piVar6 != piVar23);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar29 = (int *)*piVar29;
joined_r0x0c8d6144:
        } while (piVar29 != (int *)0x0);
      }
      piVar29 = *(int **)(unaff_r11 + 8);
      if (piVar29 != (int *)0x0) {
        piVar20 = (int *)0x2013d3b0;
        do {
          piVar6 = piVar20;
          piVar30 = piVar20;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar8 = piRam2013d3b0[4];
            piVar6 = piRam2013d3b0;
            do {
              if (piVar29[2] < iVar8) {
                piVar22 = (int *)*piVar6;
                piVar30 = piVar6;
              }
              else {
                if (piVar29[2] <= iVar8) {
                  if (*piVar30 != 0) {
                    piVar29 = (int *)*piVar29;
                    goto joined_r0x0c8d6160;
                  }
                  break;
                }
                piVar22 = (int *)piVar6[1];
                piVar30 = piVar6 + 1;
              }
              if (piVar22 == (int *)0x0) break;
              iVar8 = piVar22[4];
              piVar6 = piVar22;
            } while( true );
          }
          piVar22 = (int *)FUN_0c689664(0x14);
          iVar8 = piVar29[2];
          *piVar22 = 0;
          piVar22[1] = 0;
          piVar22[4] = iVar8;
          piVar22[2] = (int)piVar6;
          *piVar30 = (int)piVar22;
          piVar6 = piRam2013d3b0;
          piVar24 = (int *)*piRam2013d3ac;
          if (piVar24 != (int *)0x0) {
            piVar22 = (int *)*piVar30;
            piRam2013d3ac = piVar24;
          }
          bVar33 = piVar22 == piRam2013d3b0;
          if (bVar33) {
            piVar24 = (int *)0x1;
          }
          uVar21 = SUB41(piVar24,0);
          if (!bVar33) {
            uVar21 = 0;
          }
          *(undefined1 *)(piVar22 + 3) = uVar21;
          if (!bVar33) {
            do {
              piVar30 = (int *)piVar22[2];
              if ((char)piVar30[3] != '\0') break;
              piVar23 = (int *)piVar30[2];
              piVar24 = (int *)*piVar23;
              if (piVar30 == piVar24) {
                piVar24 = (int *)piVar23[1];
                if ((piVar24 == (int *)0x0) || ((char)piVar24[3] != '\0')) {
                  if (piVar22 != (int *)*piVar30) {
                    piVar6 = (int *)piVar30[1];
                    iVar8 = *piVar6;
                    piVar30[1] = iVar8;
                    if (iVar8 != 0) {
                      *(int **)(iVar8 + 8) = piVar30;
                      piVar23 = (int *)piVar30[2];
                    }
                    piVar6[2] = (int)piVar23;
                    piVar22 = (int *)*piVar23;
                    if (piVar30 == piVar22) {
                      *piVar23 = (int)piVar6;
                    }
                    if (piVar30 != piVar22) {
                      piVar23[1] = (int)piVar6;
                    }
                    *piVar6 = (int)piVar30;
                    piVar30[2] = (int)piVar6;
                    piVar23 = (int *)piVar6[2];
                    piVar30 = piVar6;
                  }
                  *(undefined1 *)(piVar30 + 3) = 1;
                  iVar5 = *piVar23;
                  *(undefined1 *)(piVar23 + 3) = 0;
                  iVar8 = *(int *)(iVar5 + 4);
                  *piVar23 = iVar8;
                  if (iVar8 != 0) {
                    *(int **)(iVar8 + 8) = piVar23;
                  }
                  piVar6 = (int *)piVar23[2];
                  *(int **)(iVar5 + 8) = piVar6;
                  piVar30 = (int *)*piVar6;
                  if (piVar23 == piVar30) {
                    *piVar6 = iVar5;
                  }
                  if (piVar23 != piVar30) {
                    piVar6[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar23;
                  piVar23[2] = iVar5;
                  break;
                }
              }
              else if ((piVar24 == (int *)0x0) || ((char)piVar24[3] != '\0')) {
                piVar6 = (int *)*piVar30;
                if (piVar22 == piVar6) {
                  iVar8 = piVar6[1];
                  *piVar30 = iVar8;
                  if (iVar8 != 0) {
                    *(int **)(iVar8 + 8) = piVar30;
                    piVar23 = (int *)piVar30[2];
                  }
                  piVar6[2] = (int)piVar23;
                  piVar22 = (int *)*piVar23;
                  if (piVar30 == piVar22) {
                    *piVar23 = (int)piVar6;
                  }
                  if (piVar30 != piVar22) {
                    piVar23[1] = (int)piVar6;
                  }
                  piVar6[1] = (int)piVar30;
                  piVar30[2] = (int)piVar6;
                  piVar23 = (int *)piVar6[2];
                  piVar30 = piVar6;
                }
                *(undefined1 *)(piVar30 + 3) = 1;
                piVar30 = (int *)piVar23[1];
                *(undefined1 *)(piVar23 + 3) = 0;
                iVar8 = *piVar30;
                piVar23[1] = iVar8;
                if (iVar8 != 0) {
                  *(int **)(iVar8 + 8) = piVar23;
                }
                puVar7 = (undefined4 *)piVar23[2];
                piVar30[2] = (int)puVar7;
                piVar6 = (int *)*puVar7;
                if (piVar23 == piVar6) {
                  *puVar7 = piVar30;
                }
                if (piVar23 != piVar6) {
                  puVar7[1] = piVar30;
                }
                *piVar30 = (int)piVar23;
                piVar23[2] = (int)piVar30;
                break;
              }
              *(undefined1 *)(piVar30 + 3) = 1;
              *(bool *)(piVar23 + 3) = piVar6 == piVar23;
              *(undefined1 *)(piVar24 + 3) = 1;
              piVar22 = piVar23;
            } while (piVar6 != piVar23);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar29 = (int *)*piVar29;
joined_r0x0c8d6160:
        } while (piVar29 != (int *)0x0);
      }
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  pbVar17 = (byte *)unaff_r7[0xb];
  if (-1 < (int)((uint)pbVar17[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
  piVar29 = *(int **)(pbVar17 + 3);
  pbVar17 = *(byte **)(pbVar17 + 7);
  piVar30 = piVar29;
  if (piVar29 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar10 = pbVar17 + ((uint)(piVar29 + -1) & 0xfffffffc) + 4;
  pbVar18 = pbVar17;
  piVar6 = piVar29;
  do {
    pbVar11 = pbVar18 + 4;
    piVar6 = (int *)((int)piVar6 * 0x5bd1e995 ^
                    (*(int *)pbVar18 * 0x5bd1e995 ^ (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) *
                    0x5bd1e995);
    pbVar18 = pbVar11;
  } while (pbVar11 != pbVar10);
  piVar30 = (int *)((uint)piVar29 & 3);
  if (piVar30 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (piVar30 == (int *)0x3) {
    piVar6 = (int *)((uint)piVar6 ^ (uint)pbVar10[2] << 0x10 ^ (uint)pbVar10[1] << 8);
  }
  else if (piVar30 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    piVar30 = (int *)(uint)*pbVar10;
    piVar6 = (int *)(((uint)piVar6 ^ (uint)piVar30) * 0x5bd1e995);
LAB_0c8d4c8c:
    piVar20 = piRam2013d3d0;
    uVar28 = ((uint)piVar6 ^ (uint)piVar6 >> 0xd) * 0x5bd1e995;
    piVar6 = (int *)(uVar28 ^ uVar28 >> 0xf);
    if (piRam2013d3d0 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar14 = (char *)((int)piRam2013d3d0 + -1);
      uVar28 = (uint)piRam2013d3d0 & (uint)pcVar14;
      unaff_r7[4] = pcVar14;
      unaff_r7[7] = uVar28;
      if (uVar28 == 0) {
        piVar22 = (int *)((uint)piVar6 & (uint)pcVar14);
      }
      else {
        piVar22 = piVar6;
        if (piVar20 <= piVar6) {
          piVar22 = (int *)((int)piVar6 - (int)piVar20 * ((uint)piVar6 / (uint)piVar20));
        }
      }
      piVar30 = (int *)((int)piVar22 << 2);
      piVar24 = (int *)piRam2013d3cc[(int)piVar22];
      unaff_r7[8] = piVar30;
      if ((piVar24 != (int *)0x0) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
        unaff_r7[9] = piVar29;
        unaff_r7[5] = pbVar17;
        do {
          piVar29 = (int *)piVar24[1];
          if (piVar6 != piVar29) {
            piVar30 = (int *)unaff_r7[7];
            if (piVar30 == (int *)0x0) {
              piVar30 = (int *)unaff_r7[4];
              do {
                if ((piVar22 != (int *)((uint)piVar29 & (uint)piVar30)) ||
                   (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar29 = (int *)piVar24[1];
              } while (piVar6 != piVar29);
            }
            else {
              do {
                if (piVar20 <= piVar29) {
                  piVar30 = (int *)((uint)piVar29 / (uint)piVar20);
                  piVar29 = (int *)((int)piVar29 - (int)piVar20 * (int)piVar30);
                }
                if ((piVar22 != piVar29) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar29 = (int *)piVar24[1];
              } while (piVar6 != piVar29);
            }
          }
          bVar1 = *(byte *)(piVar24 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            piVar30 = (int *)unaff_r7[9];
            if (((int *)piVar24[3] == piVar30) &&
               (iVar8 = FUN_0c130b48(piVar24[4],unaff_r7[5]), iVar8 == 0)) goto LAB_0c8d4da2;
          }
          else {
            piVar30 = (int *)unaff_r7[9];
            if (piVar30 == (int *)(uint)(bVar1 >> 1)) {
              if (piVar30 == (int *)0x0) goto LAB_0c8d4da2;
              piVar30 = (int *)(unaff_r7[5] + -1);
              piVar29 = piVar24 + 2;
              while( true ) {
                piVar29 = (int *)((int)piVar29 + 1);
                piVar30 = (int *)((int)piVar30 + 1);
                if (*(char *)piVar29 != *(char *)piVar30) break;
                if ((char *)((int)(piVar24 + 2) + ((uint)(bVar1 >> 1) - (int)piVar29)) ==
                    (char *)0x0) goto LAB_0c8d4da2;
              }
            }
          }
          piVar24 = (int *)*piVar24;
        } while (piVar24 != (int *)0x0);
      }
    }
LAB_0c8d4d1a:
    unaff_r4 = (int *)FUN_0c689664(0x1c);
    if (unaff_r4 + 2 != (int *)0x0) {
      piVar22 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar22 + -1) << 0x1f) < 0) {
        piVar30 = *(int **)((int)piVar22 + 3);
        uVar9 = *(undefined4 *)((int)piVar22 + 7);
        if (piVar30 < (int *)0xb) {
          *(char *)(unaff_r4 + 2) = (char)((int)piVar30 << 1);
          pcVar14 = (char *)((int)unaff_r4 + 9);
        }
        else {
          cVar32 = (int)((int)piVar30 + 0x11) < 0;
          unaff_r7[5] = uVar9;
          if ((int *)0xffffffef < piVar30) goto LAB_0c8d8c1a;
          unaff_r7[7] = piVar30;
          unaff_r7[9] = (uint)(piVar30 + 4) & 0xfffffff0;
          pcVar14 = (char *)FUN_0c689664((uint)(piVar30 + 4) & 0xfffffff0);
          uVar28 = unaff_r7[9];
          piVar30 = (int *)unaff_r7[7];
          unaff_r4[4] = (int)pcVar14;
          uVar9 = unaff_r7[5];
          unaff_r4[2] = uVar28 | 1;
          unaff_r4[3] = (int)piVar30;
        }
        piVar30 = (int *)((int)piVar30 + 1);
        func_0x0ca00680(pcVar14,uVar9);
      }
      else {
        iVar8 = *(int *)((int)piVar22 + 3);
        piVar30 = *(int **)((int)piVar22 + 7);
        unaff_r4[2] = *(int *)((int)piVar22 + -1);
        unaff_r4[3] = iVar8;
        unaff_r4[4] = (int)piVar30;
      }
      iVar8 = *(int *)(unaff_r7[0xb] + 0xf);
      unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
      unaff_r4[6] = iVar8;
    }
    fVar35 = fRam2013d3dc;
    fVar36 = (float)(uRam2013d3d8 + 1);
    fVar34 = (float)piVar20 * fRam2013d3dc;
    unaff_r4[1] = (int)piVar6;
    *unaff_r4 = 0;
    if (fVar36 == fVar34 || fVar36 < fVar34 != (NAN(fVar36) || NAN(fVar34))) {
      piVar29 = piRam2013d3cc;
      if (piVar20 == (int *)0x0) {
        piVar29 = (int *)0x1;
        goto LAB_0c8d5328;
      }
LAB_0c8d4d88:
      piVar30 = *(int **)((int)piVar29 + unaff_r7[8]);
      if (piVar30 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *unaff_r4 = (int)piRam2013d3d4;
      pcVar14 = (char *)((int)piVar29 + unaff_r7[8]);
      piRam2013d3d4 = unaff_r4;
      pcVar14[0] = -0x2c;
      pcVar14[1] = -0x2d;
      pcVar14[2] = '\x13';
      pcVar14[3] = ' ';
      if (*unaff_r4 != 0) {
        piVar29 = *(int **)(*unaff_r4 + 4);
        if (((uint)piVar20 & (uint)((int)piVar20 + -1)) == 0) {
          piVar29 = (int *)((uint)piVar29 & (uint)((int)piVar20 + -1));
        }
        else if (piVar20 <= piVar29) {
          piVar29 = (int *)((int)piVar29 - (int)piVar20 * ((uint)piVar29 / (uint)piVar20));
        }
        piRam2013d3cc[(int)piVar29] = (int)unaff_r4;
      }
    }
    else {
      piVar29 = (int *)((int)piVar20 * 2);
      if (piVar20 < (int *)0x3) {
        piVar29 = (int *)((int)piVar29 + 1);
      }
      else if (((uint)((int)piVar20 + -1) & (uint)piVar20) != 0) {
        piVar29 = (int *)((int)piVar29 + 1);
      }
LAB_0c8d5328:
      fVar35 = (float)FPRoundInt(fVar36 / fVar35,0x20,1,0);
      piVar24 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (piVar24 < piVar29) {
        piVar24 = piVar29;
      }
      if (piVar24 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3d0) {
          piVar22 = (int *)0x1;
          piVar24 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        piVar29 = (int *)FUN_0c689664(8);
        if (piRam2013d3cc != (int *)0x0) {
          piVar24 = (int *)0x2;
          piVar20 = piRam2013d3cc;
          piRam2013d3cc = piVar29;
          goto LAB_0c8d5372;
        }
        piVar24 = (int *)0x2;
        piRam2013d3cc = piVar29;
        *piVar29 = 0;
        piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
        iVar8 = 4;
        do {
          pcVar14 = (char *)((int)piRam2013d3cc + iVar8);
          pcVar14[0] = '\0';
          piVar29 = piRam2013d3d4;
          pcVar14[1] = '\0';
          pcVar14[2] = '\0';
          pcVar14[3] = '\0';
          iVar8 = iVar8 + 4;
        } while ((int)piVar24 * 4 - iVar8 != 0);
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar14 = (char *)((int)piVar24 + -1);
          piVar20 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar14 & (uint)piVar24) != 0) {
            if (piVar24 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar24 * ((uint)piVar20 / (uint)piVar24));
            }
            piRam2013d3cc[(int)piVar20] = 0x2013d3d4;
            piVar30 = (int *)*piVar29;
joined_r0x0c8d53cc:
            if (piVar30 != (int *)0x0) {
              do {
                piVar22 = (int *)piVar30[1];
                if (piVar24 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24));
                }
                if (piVar22 != piVar20) {
                  if (piRam2013d3cc[(int)piVar22] != 0) goto code_r0x0c8d53de;
                  piRam2013d3cc[(int)piVar22] = (int)piVar29;
                }
                piVar23 = (int *)*piVar30;
                piVar20 = piVar22;
                piVar29 = piVar30;
                piVar30 = piVar23;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d62b4:
          piVar29 = piRam2013d3d4;
          piRam2013d3cc[(uint)piVar20 & (uint)pcVar14] = 0x2013d3d4;
          uVar28 = (uint)piVar20 & (uint)pcVar14;
          piVar20 = (int *)*piVar29;
          while (piVar30 = piVar20, piVar30 != (int *)0x0) {
            uVar27 = piVar30[1] & (uint)pcVar14;
            if (uVar27 != uVar28) {
              if (piRam2013d3cc[uVar27] == 0) {
                piRam2013d3cc[uVar27] = (int)piVar29;
              }
              else {
                *piVar29 = *piVar30;
                *piVar30 = *(int *)piRam2013d3cc[uVar27];
                *(int **)piRam2013d3cc[uVar27] = piVar30;
                piVar30 = piVar29;
                uVar27 = uVar28;
              }
            }
            uVar28 = uVar27;
            piVar29 = piVar30;
            piVar20 = (int *)*piVar30;
          }
        }
      }
      else {
        piVar22 = (int *)((int)piVar24 + -1);
        if (((uint)piVar22 & (uint)piVar24) != 0) {
          piVar24 = (int *)FUN_0c14b6ec(piVar24);
        }
        if (piRam2013d3d0 < piVar24) {
          cVar32 = (int)(piVar24 + -0x10000000) < 0;
          piVar20 = piRam2013d3d0;
          if ((int *)0x3fffffff < piVar24) goto LAB_0c8d8c1a;
          piVar29 = (int *)FUN_0c689664((int)piVar24 << 2);
          bVar33 = piRam2013d3cc != (int *)0x0;
          piVar20 = piRam2013d3cc;
          piRam2013d3cc = piVar29;
          if (bVar33) {
LAB_0c8d5372:
            FUN_0c688864(piVar20,(int)piRam2013d3d0 << 2);
          }
          pcVar14 = (char *)0x0;
          piRam2013d3d0 = piVar24;
          *piRam2013d3cc = 0;
          if (piVar24 != (int *)0x1) goto LAB_0c8d538e;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar20 = (int *)piRam2013d3d4[1];
            goto LAB_0c8d62b4;
          }
        }
        else {
LAB_0c8d5b9a:
          piVar30 = piVar24;
          piVar20 = piRam2013d3d0;
          if (piVar30 < piRam2013d3d0) {
            fVar35 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar29 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar22 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar22 & (uint)piRam2013d3d0) != 0)) {
              piVar29 = (int *)FUN_0c14b6ec();
              if (piVar30 < piVar29) {
LAB_0c8d5cbe:
                piVar30 = piVar29;
                if (piVar20 <= piVar29) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar29 = piRam2013d3cc;
                if (piVar30 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar29 = (int *)0x0;
                    piRam2013d3cc = piVar30;
                  }
                  else {
                    piRam2013d3cc = piVar30;
                    FUN_0c688864(piVar29,(int)piRam2013d3d0 << 2);
                    piVar29 = piRam2013d3cc;
                  }
                  piVar20 = (int *)0x0;
                  piRam2013d3d0 = piVar30;
                  unaff_r7[8] = (int)piVar6 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar32 = (int)(piVar30 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar30) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar29) {
                piVar22 = (int *)(0x20 - LZCOUNT((char *)((int)piVar29 + -1)));
                piVar29 = (int *)(1 << ((uint)piVar22 & 0xff));
                if (piVar30 < piVar29) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar29 < piVar30 || (int)piVar29 - (int)piVar30 == 0) goto LAB_0c8d66a2;
              piVar30 = (int *)0x1;
            }
            unaff_r7[9] = piVar30;
            piVar22 = (int *)FUN_0c689664((int)piVar30 * 4);
            piVar20 = piRam2013d3d0;
            piVar29 = piRam2013d3cc;
            piVar24 = (int *)unaff_r7[9];
            bVar33 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar22;
            if (bVar33) {
              unaff_r7[9] = piVar24;
              FUN_0c688864(piVar29,(int)piVar20 << 2);
              piVar24 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar24;
            *piRam2013d3cc = 0;
            if (piVar24 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar14 = (char *)0x0;
                piVar29 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar20 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar14 & (uint)piVar29] = 0x2013d3d4;
                uVar28 = (uint)pcVar14 & (uint)piVar29;
                piVar29 = (int *)*piVar20;
                while (piVar30 = piVar29, piVar30 != (int *)0x0) {
                  uVar27 = (uint)pcVar14 & piVar30[1];
                  if (uVar28 != uVar27) {
                    if (piRam2013d3cc[uVar27] == 0) {
                      piRam2013d3cc[uVar27] = (int)piVar20;
                    }
                    else {
                      *piVar20 = *piVar30;
                      *piVar30 = *(int *)piRam2013d3cc[uVar27];
                      *(int **)piRam2013d3cc[uVar27] = piVar30;
                      piVar30 = piVar20;
                      uVar27 = uVar28;
                    }
                  }
                  uVar28 = uVar27;
                  piVar20 = piVar30;
                  piVar29 = (int *)*piVar30;
                }
              }
            }
            else {
              iVar8 = 4;
              do {
                pcVar14 = (char *)((int)piRam2013d3cc + iVar8);
                pcVar14[0] = '\0';
                piVar20 = piRam2013d3d4;
                pcVar14[1] = '\0';
                pcVar14[2] = '\0';
                pcVar14[3] = '\0';
                iVar8 = iVar8 + 4;
              } while ((int)piVar30 * 4 - iVar8 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar14 = (char *)((int)piVar24 + -1);
                piVar29 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar14 & (uint)piVar24) == 0) goto FUN_0c8d882c;
                if (piVar24 <= piVar29) {
                  piVar29 = (int *)((int)piVar29 - (int)piVar24 * ((uint)piVar29 / (uint)piVar24));
                }
                piRam2013d3cc[(int)piVar29] = 0x2013d3d4;
                piVar30 = (int *)*piVar20;
                while (piVar22 = piVar30, piVar22 != (int *)0x0) {
                  piVar23 = (int *)piVar22[1];
                  if (piVar24 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar24 * ((uint)piVar23 / (uint)piVar24))
                    ;
                  }
                  if (piVar23 != piVar29) {
                    if (piRam2013d3cc[(int)piVar23] == 0) {
                      piRam2013d3cc[(int)piVar23] = (int)piVar20;
                    }
                    else {
                      *piVar20 = *piVar22;
                      *piVar22 = *(int *)piRam2013d3cc[(int)piVar23];
                      *(int **)piRam2013d3cc[(int)piVar23] = piVar22;
                      piVar22 = piVar20;
                      piVar23 = piVar29;
                    }
                  }
                  piVar29 = piVar23;
                  piVar20 = piVar22;
                  piVar30 = (int *)*piVar22;
                }
              }
            }
          }
        }
      }
LAB_0c8d541e:
      piVar20 = piRam2013d3d0;
      piVar29 = piRam2013d3cc;
      if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
        piVar6 = (int *)((uint)piVar6 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar6 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar6 < piRam2013d3d0) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar6 - (int)piRam2013d3d0 * ((uint)piVar6 / (uint)piRam2013d3d0)) * 4;
      piVar30 = *(int **)((int)piVar29 + unaff_r7[8]);
      if (piVar30 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *unaff_r4 = *piVar30;
      *piVar30 = (int)unaff_r4;
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
    iVar8 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar8 + 0x14);
    if ((undefined4 *)(iVar8 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
    pbVar17 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar17[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar29 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    piVar30 = piVar29;
    if ((int *)0x3 < piVar29) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar10 = pbVar17;
    piVar6 = piVar30;
    piVar29 = piVar30;
    if (piVar30 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar6 = (int *)((uint)piVar6 ^ (uint)pbVar10[1] << 8);
  } while( true );
LAB_0c8d67a2:
  fVar35 = (float)unaff_r4[4];
  fVar36 = (float)(unaff_r4[3] + 1);
  fVar34 = (float)piVar20 * fVar35;
  if (fVar36 == fVar34 || fVar36 < fVar34 != (NAN(fVar36) || NAN(fVar34))) goto LAB_0c8d8564;
LAB_0c8d67ca:
  piVar6 = (int *)((int)piVar20 * 2);
  if (piVar20 < (int *)0x3) {
    fVar35 = (float)FPRoundInt(fVar36 / fVar35,0x20,1,0);
    piVar29 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
    if (piVar29 < (int *)((int)piVar6 + 1)) {
      piVar29 = (int *)((int)piVar6 + 1);
    }
    piVar22 = (int *)((int)piVar29 + -1);
    uVar28 = (uint)piVar22 & (uint)piVar29;
joined_r0x0c8d779a:
    if (uVar28 == 0) {
LAB_0c8d6d9a:
      cVar32 = (int)(piVar29 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar29) goto LAB_0c8d8c1a;
      puVar7 = (undefined4 *)FUN_0c689664((int)piVar29 << 2);
      iVar8 = *unaff_r4;
      *unaff_r4 = (int)puVar7;
      if (iVar8 != 0) goto LAB_0c8d6db2;
      goto LAB_0c8d6dbc;
    }
LAB_0c8d779e:
    piVar29 = (int *)FUN_0c14b6ec(piVar29);
    piVar20 = (int *)unaff_r4[1];
LAB_0c8d6808:
    if (piVar20 < piVar29) goto LAB_0c8d6d9a;
    piVar30 = piVar29;
    if (piVar20 <= piVar29) goto LAB_0c8d6908;
  }
  else {
    fVar35 = (float)FPRoundInt(fVar36 / fVar35,0x20,1,0);
    piVar22 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
    if (unaff_r7[0xb] != 0) {
      piVar6 = (int *)((int)piVar6 + 1);
    }
    piVar29 = piVar6;
    if (piVar6 < piVar22) {
      piVar29 = piVar22;
    }
    if (piVar29 != (int *)0x1) {
      piVar22 = (int *)((int)piVar29 + -1);
      if (((uint)piVar22 & (uint)piVar29) != 0) goto LAB_0c8d779e;
      goto LAB_0c8d6808;
    }
    piVar30 = (int *)0x2;
  }
  fVar35 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar29 = (int *)((uint)(0.0 < fVar35) * (int)fVar35);
  if ((piVar20 < (int *)0x3) ||
     (piVar22 = (int *)((int)piVar20 + -1), ((uint)piVar22 & (uint)piVar20) != 0)) {
    piVar29 = (int *)FUN_0c14b6ec();
    if (piVar29 <= piVar30) goto LAB_0c8d7200;
  }
  else {
    if (piVar29 < (int *)0x2) {
      if (piVar30 < piVar29) {
        piVar30 = (int *)0x1;
        goto LAB_0c8d685e;
      }
LAB_0c8d7200:
      if (piVar30 == (int *)0x0) {
        iVar8 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar8 == 0) {
          unaff_r4[1] = 0;
          iVar8 = 0;
        }
        else {
          FUN_0c688864(iVar8,unaff_r4[1] << 2);
          iVar8 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        piVar20 = (int *)0x0;
        pcVar14 = (char *)0xffffffff;
        piVar30 = (int *)unaff_r8[1];
LAB_0c8d722c:
        piVar30 = (int *)((uint)piVar30 & (uint)pcVar14);
        unaff_r7[0xb] = 0;
        piVar29 = *(int **)(iVar8 + (int)piVar30 * 4);
        goto joined_r0x0c8d6930;
      }
      goto LAB_0c8d6856;
    }
    piVar22 = (int *)(0x20 - LZCOUNT((char *)((int)piVar29 + -1)));
    piVar29 = (int *)(1 << ((uint)piVar22 & 0xff));
    if (piVar29 <= piVar30) goto LAB_0c8d6856;
  }
  piVar30 = piVar29;
  if (piVar20 <= piVar29) goto LAB_0c8d6906;
LAB_0c8d6856:
  cVar32 = (int)(piVar30 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar30) goto LAB_0c8d8c1a;
LAB_0c8d685e:
  unaff_r7[0xb] = piVar30;
  puVar7 = (undefined4 *)FUN_0c689664((int)piVar30 * 4);
  iVar8 = *unaff_r4;
  uVar28 = unaff_r7[0xb];
  *unaff_r4 = (int)puVar7;
  if (iVar8 == 0) {
    unaff_r4[1] = uVar28;
  }
  else {
    iVar5 = unaff_r4[1];
    unaff_r7[0xb] = uVar28;
    FUN_0c688864(iVar8,iVar5 << 2);
    uVar28 = unaff_r7[0xb];
    puVar7 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar28;
  }
  uVar27 = 0;
  *puVar7 = 0;
  if (uVar28 == 1) {
    piVar29 = (int *)unaff_r4[2];
    if (piVar29 == (int *)0x0) goto LAB_0c8d6906;
    uVar26 = piVar29[1];
    goto LAB_0c8d8a18;
  }
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while ((int)piVar30 * 4 - iVar8 != 0);
  piVar29 = (int *)unaff_r4[2];
  if (piVar29 == (int *)0x0) goto LAB_0c8d6906;
  uVar27 = uVar28 - 1;
  uVar26 = piVar29[1];
  if ((uVar27 & uVar28) == 0) {
LAB_0c8d8a18:
    *(undefined4 *)(*unaff_r4 + (uVar26 & uVar27) * 4) = 0x2013d3e8;
    uVar28 = uVar26 & uVar27;
    piVar20 = (int *)*piVar29;
    while (piVar30 = piVar20, piVar30 != (int *)0x0) {
      uVar26 = piVar30[1] & uVar27;
      if (uVar28 != uVar26) {
        if (*(int *)(*unaff_r4 + uVar26 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar26 * 4) = piVar29;
        }
        else {
          *piVar29 = *piVar30;
          *piVar30 = **(undefined4 **)(*unaff_r4 + uVar26 * 4);
          **(int **)(*unaff_r4 + uVar26 * 4) = (int)piVar30;
          piVar30 = piVar29;
          uVar26 = uVar28;
        }
      }
      uVar28 = uVar26;
      piVar29 = piVar30;
      piVar20 = (int *)*piVar30;
    }
  }
  else {
    if (uVar28 <= uVar26) {
      uVar26 = uVar26 - uVar28 * (uVar26 / uVar28);
    }
    *(undefined4 *)(*unaff_r4 + uVar26 * 4) = 0x2013d3e8;
LAB_0c8d68c0:
    uVar27 = uVar26;
    piVar20 = piVar29;
    piVar29 = (int *)*piVar20;
    if (piVar29 != (int *)0x0) {
      while( true ) {
        uVar26 = piVar29[1];
        if (uVar28 <= uVar26) {
          uVar26 = uVar26 - uVar28 * (uVar26 / uVar28);
        }
        if (uVar26 == uVar27) goto LAB_0c8d68c0;
        if (*(int *)(*unaff_r4 + uVar26 * 4) == 0) break;
        *piVar20 = *piVar29;
        *piVar29 = **(int **)(*unaff_r4 + uVar26 * 4);
        **(undefined4 **)(*unaff_r4 + uVar26 * 4) = piVar29;
        piVar29 = (int *)*piVar20;
        if (piVar29 == (int *)0x0) goto LAB_0c8d6906;
      }
      *(int **)(*unaff_r4 + uVar26 * 4) = piVar20;
      goto LAB_0c8d68c0;
    }
  }
  goto LAB_0c8d6906;
LAB_0c8d8564:
  uVar28 = (uint)piVar20 & (uint)pcVar14;
  iVar8 = *unaff_r4;
  unaff_r7[0xb] = uVar28;
  goto LAB_0c8d6918;
LAB_0c8d433a:
  iVar8 = iVar8 + 8;
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
  goto LAB_0c8d42d4;
code_r0x0c8d57e4:
  *piVar30 = *piVar23;
  *piVar23 = **(int **)(*unaff_r4 + (int)piVar25 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar25 * 4) = piVar23;
  piVar22 = (int *)*piVar30;
  goto joined_r0x0c8d57d4;
LAB_0c8d4348:
  unaff_r7[6] = unaff_r7 + 0x294;
  goto LAB_0c8d434a;
code_r0x0c8d53de:
  *piVar29 = *piVar30;
  *piVar30 = *(int *)piRam2013d3cc[(int)piVar22];
  *(int **)piRam2013d3cc[(int)piVar22] = piVar30;
  piVar30 = (int *)*piVar29;
  goto joined_r0x0c8d53cc;
code_r0x0c8d4a98:
  *piVar20 = *piVar22;
  *piVar22 = *(int *)piRam2013d3b8[(int)piVar29];
  *(int **)piRam2013d3b8[(int)piVar29] = piVar22;
  piVar22 = (int *)*piVar20;
  goto joined_r0x0c8d4a86;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar6 + 2);
  puVar7 = (undefined4 *)*unaff_r7;
  piVar29 = (int *)*piVar6;
  while( true ) {
    piVar20 = piVar29;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar6[4],piVar6[2] & 0xfffffffe);
      FUN_0c688864(piVar6,0x1c);
    }
    else {
      FUN_0c688864(piVar6,0x1c);
    }
    if (piVar20 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar20 + 2);
    piVar29 = (int *)*piVar20;
    piVar6 = piVar20;
  }
  goto LAB_0c8d4f84;
code_r0x0c8d5536:
  *piVar29 = *piVar30;
  *piVar30 = *(int *)piRam2013d3b8[(int)piVar22];
  *(int **)piRam2013d3b8[(int)piVar22] = piVar30;
  piVar30 = (int *)*piVar29;
  goto joined_r0x0c8d5524;
}


