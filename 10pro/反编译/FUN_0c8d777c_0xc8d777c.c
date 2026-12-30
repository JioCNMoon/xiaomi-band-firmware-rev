// FUN_0c8d777c @ 0xc8d777c  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d777c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  undefined1 uVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  ushort *puVar27;
  ushort *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  uint uVar28;
  char *pcVar29;
  char cVar30;
  bool bVar31;
  float fVar32;
  float in_s14;
  float fVar33;
  float fVar34;
  int *piVar35;
  undefined8 uVar36;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8d777c:
  fVar34 = (float)FPRoundInt(in_s14,0x20,1,0);
  piVar35 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
  if (piVar35 < (int *)((int)unaff_r10 + 1)) {
    piVar35 = (int *)((int)unaff_r10 + 1);
  }
  piVar25 = (int *)((int)piVar35 + -1);
  uVar19 = (uint)piVar25 & (uint)piVar35;
joined_r0x0c8d779a:
  if (uVar19 != 0) goto LAB_0c8d779e;
LAB_0c8d6d9a:
  cVar30 = (int)(piVar35 + -0x10000000) < 0;
  if (piVar35 < (int *)0x40000000) {
    puVar5 = (undefined4 *)FUN_0c689664((int)piVar35 << 2);
    iVar6 = *unaff_r4;
    *unaff_r4 = (int)puVar5;
    if (iVar6 != 0) goto LAB_0c8d6db2;
LAB_0c8d6dbc:
    unaff_r4[1] = (int)piVar35;
    *puVar5 = 0;
    if (piVar35 == (int *)0x1) {
      piVar25 = (int *)unaff_r4[2];
      if (piVar25 == (int *)0x0) goto LAB_0c8d6906;
      pcVar29 = (char *)0x0;
      piVar26 = (int *)piVar25[1];
      goto LAB_0c8d7b74;
    }
LAB_0c8d6dcc:
    iVar6 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar6) = 0;
      iVar6 = iVar6 + 4;
    } while (iVar6 != (int)piVar35 * 4);
    piVar25 = (int *)unaff_r4[2];
    if (piVar25 != (int *)0x0) {
      pcVar29 = (char *)((int)piVar35 + -1);
      piVar26 = (int *)piVar25[1];
      if (((uint)pcVar29 & (uint)piVar35) != 0) {
        if (piVar35 <= piVar26) {
          piVar26 = (int *)((int)piVar26 - (int)piVar35 * ((uint)piVar26 / (uint)piVar35));
        }
        *(undefined4 *)(*unaff_r4 + (int)piVar26 * 4) = 0x2013d3e8;
        piVar21 = (int *)*piVar25;
joined_r0x0c8d6e0c:
        if (piVar21 != (int *)0x0) {
          do {
            piVar22 = piVar21;
            piVar23 = (int *)piVar22[1];
            if (piVar35 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar35 * ((uint)piVar23 / (uint)piVar35));
            }
            if (piVar23 != piVar26) {
              if (*(int *)(*unaff_r4 + (int)piVar23 * 4) != 0) goto code_r0x0c8d6e1c;
              *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar25;
            }
            piVar21 = (int *)*piVar22;
            piVar25 = piVar22;
            piVar26 = piVar23;
            if ((int *)*piVar22 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8d6906;
      }
LAB_0c8d7b74:
      *(undefined4 *)(*unaff_r4 + ((uint)piVar26 & (uint)pcVar29) * 4) = _FUN_0c8d7ba4;
      uVar19 = (uint)piVar26 & (uint)pcVar29;
      piVar35 = (int *)*piVar25;
      while (piVar26 = piVar35, piVar26 != (int *)0x0) {
        while (uVar13 = piVar26[1] & (uint)pcVar29, uVar19 != uVar13) {
          if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar13 * 4) = piVar25;
            break;
          }
          *piVar25 = *piVar26;
          *piVar26 = **(int **)(*unaff_r4 + uVar13 * 4);
          **(undefined4 **)(*unaff_r4 + uVar13 * 4) = piVar26;
          piVar26 = (int *)*piVar25;
          if (piVar26 == (int *)0x0) goto LAB_0c8d6906;
        }
        uVar19 = uVar13;
        piVar25 = piVar26;
        piVar35 = (int *)*piVar26;
      }
    }
LAB_0c8d6906:
    unaff_r5 = (int *)unaff_r4[1];
LAB_0c8d6908:
    pcVar29 = (char *)((int)unaff_r5 + -1);
    uVar19 = (uint)pcVar29 & (uint)unaff_r5;
    param_3 = (int *)unaff_r8[1];
    iVar6 = *unaff_r4;
    unaff_r7[0xb] = uVar19;
LAB_0c8d6918:
    if (uVar19 == 0) goto LAB_0c8d722c;
    if (unaff_r5 <= param_3) {
      param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
    }
    piVar35 = *(int **)(iVar6 + (int)param_3 * 4);
    if (piVar35 != (int *)0x0) goto LAB_0c8d6934;
LAB_0c8d723e:
    *unaff_r8 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d3e8;
    if (*unaff_r8 != 0) {
      piVar35 = *(int **)(*unaff_r8 + 4);
      if (unaff_r7[0xb] == 0) {
        piVar35 = (int *)((uint)piVar35 & (uint)pcVar29);
      }
      else if (unaff_r5 <= piVar35) {
        piVar35 = (int *)((int)piVar35 - (int)unaff_r5 * ((uint)piVar35 / (uint)unaff_r5));
      }
      *(int **)(*unaff_r4 + (int)piVar35 * 4) = unaff_r8;
    }
LAB_0c8d693e:
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar27 = unaff_r9;
LAB_0c8d4098:
    unaff_r8 = unaff_r6;
    if (unaff_r8 == (int *)0x0) goto LAB_0c8d40b4;
    unaff_r9 = puVar27 + 4;
    if (unaff_r9 == (ushort *)(unaff_r7 + 0x296)) goto LAB_0c8d40a6;
    uVar2 = *puVar27;
    iVar6 = *(int *)(puVar27 + 2);
    *(ushort *)(unaff_r8 + 2) = uVar2;
    unaff_r8[3] = iVar6;
    param_3 = (int *)(uint)uVar2;
    unaff_r6 = (int *)*unaff_r8;
    unaff_r8[1] = (int)param_3;
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r7[10] = unaff_r9;
    if (unaff_r5 != (int *)0x0) {
      pcVar29 = (char *)((int)unaff_r5 + -1);
      unaff_r7[0xb] = (uint)unaff_r5 & (uint)pcVar29;
      if (((uint)unaff_r5 & (uint)pcVar29) == 0) {
        iVar6 = *unaff_r4;
        piVar35 = (int *)((uint)param_3 & (uint)pcVar29);
        puVar5 = *(undefined4 **)(iVar6 + (int)piVar35 * 4);
      }
      else {
        piVar35 = param_3;
        if (unaff_r5 <= param_3) {
          piVar35 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
        }
        iVar6 = *unaff_r4;
        puVar5 = *(undefined4 **)(iVar6 + (int)piVar35 * 4);
      }
      if ((puVar5 != (undefined4 *)0x0) && (piVar25 = (int *)*puVar5, piVar25 != (int *)0x0)) {
        puVar27 = unaff_r9;
        if (unaff_r7[0xb] != 0) {
          do {
            piVar26 = (int *)piVar25[1];
            if (param_3 == piVar26) {
              if ((short)unaff_r8[2] == (short)piVar25[2]) goto LAB_0c8d4098;
            }
            else {
              if (unaff_r5 <= piVar26) {
                piVar26 = (int *)((int)piVar26 - (int)unaff_r5 * ((uint)piVar26 / (uint)unaff_r5));
              }
              if (piVar35 != piVar26) goto LAB_0c8d67a2;
            }
            piVar25 = (int *)*piVar25;
            if (piVar25 == (int *)0x0) goto LAB_0c8d67a2;
          } while( true );
        }
        do {
          if (param_3 == (int *)piVar25[1]) {
            if ((short)piVar25[2] == (short)unaff_r8[2]) goto LAB_0c8d4098;
            piVar25 = (int *)*piVar25;
          }
          else {
            if (piVar35 != (int *)((uint)pcVar29 & (uint)piVar25[1])) goto LAB_0c8d67a2;
            piVar25 = (int *)*piVar25;
          }
          if (piVar25 == (int *)0x0) goto LAB_0c8d67a2;
        } while( true );
      }
      fVar34 = (float)unaff_r4[4];
      fVar33 = (float)(unaff_r4[3] + 1);
      if ((int)((uint)((float)unaff_r5 * fVar34 < fVar33) << 0x1f) < 0) goto LAB_0c8d67ca;
      uVar19 = unaff_r7[0xb];
      goto LAB_0c8d6918;
    }
    fVar34 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    piVar35 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if ((int *)0x1 < piVar35) {
      if (piVar35 == (int *)0x0) {
        piVar35 = (int *)0x1;
      }
      piVar25 = (int *)((int)piVar35 + -1);
      uVar19 = (uint)piVar25 & (uint)piVar35;
      goto joined_r0x0c8d779a;
    }
    puVar5 = (undefined4 *)FUN_0c689664(8);
    iVar6 = *unaff_r4;
    *unaff_r4 = (int)puVar5;
    if (iVar6 == 0) {
      *puVar5 = 0;
      piVar35 = (int *)0x2;
      unaff_r4[1] = 2;
      goto LAB_0c8d6dcc;
    }
    piVar35 = (int *)0x2;
LAB_0c8d6db2:
    FUN_0c688864(iVar6,unaff_r4[1] << 2);
    puVar5 = (undefined4 *)*unaff_r4;
    goto LAB_0c8d6dbc;
  }
  goto LAB_0c8d8c1a;
code_r0x0c8d6e1c:
  *piVar25 = *piVar22;
  *piVar22 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = piVar22;
  piVar21 = (int *)*piVar25;
  goto joined_r0x0c8d6e0c;
LAB_0c8d40a6:
  do {
    piVar35 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar35;
  } while (piVar35 != (int *)0x0);
LAB_0c8d40b4:
  unaff_r7[6] = unaff_r7 + 0x294;
  if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) {
    iVar6 = unaff_r7[10] + 8;
LAB_0c8d42d4:
    do {
      piVar35 = (int *)unaff_r4[1];
      unaff_r5 = (int *)(uint)*(ushort *)(iVar6 + -8);
      unaff_r7[0xb] = iVar6;
      if (piVar35 == (int *)0x0) {
        iVar12 = 0;
      }
      else {
        pcVar29 = (char *)((int)piVar35 + -1);
        if (((uint)piVar35 & (uint)pcVar29) == 0) {
          piVar25 = (int *)((uint)unaff_r5 & (uint)pcVar29);
        }
        else {
          piVar25 = unaff_r5;
          if (piVar35 <= unaff_r5) {
            piVar25 = (int *)((int)unaff_r5 - (int)piVar35 * ((uint)unaff_r5 / (uint)piVar35));
          }
        }
        iVar12 = (int)piVar25 << 2;
        piVar26 = *(int **)(*unaff_r4 + (int)piVar25 * 4);
        if ((piVar26 != (int *)0x0) && (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0)) {
          if (((uint)piVar35 & (uint)pcVar29) == 0) {
            do {
              while (unaff_r5 != (int *)piVar26[1]) {
                if ((piVar25 != (int *)((uint)pcVar29 & (uint)piVar26[1])) ||
                   (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c8d4b9c;
              }
              if ((int *)(uint)*(ushort *)(piVar26 + 2) == unaff_r5) goto LAB_0c8d433a;
              piVar26 = (int *)*piVar26;
            } while (piVar26 != (int *)0x0);
          }
          else {
            do {
              piVar21 = (int *)piVar26[1];
              if (unaff_r5 == piVar21) {
                if ((int *)(uint)*(ushort *)(piVar26 + 2) == unaff_r5) goto LAB_0c8d433a;
              }
              else {
                if (piVar35 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar35 * ((uint)piVar21 / (uint)piVar35));
                }
                if (piVar25 != piVar21) break;
              }
              piVar26 = (int *)*piVar26;
            } while (piVar26 != (int *)0x0);
          }
        }
      }
LAB_0c8d4b9c:
      unaff_r7[10] = piVar35;
      piVar35 = (int *)FUN_0c689664(0x10);
      piVar25 = (int *)unaff_r7[10];
      if (piVar35 + 2 != (int *)0x0) {
        iVar11 = *(int *)(iVar6 + -4);
        piVar35[2] = *(int *)(iVar6 + -8);
        piVar35[3] = iVar11;
      }
      fVar34 = (float)unaff_r4[4];
      param_3 = (int *)(unaff_r4[3] + 1);
      fVar33 = (float)param_3;
      fVar32 = (float)piVar25 * fVar34;
      *piVar35 = 0;
      piVar35[1] = (int)unaff_r5;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
        if (piVar25 == (int *)0x0) {
          piVar26 = (int *)0x1;
          goto LAB_0c8d5746;
        }
        iVar11 = *unaff_r4;
LAB_0c8d4bea:
        piVar26 = *(int **)(iVar11 + iVar12);
        if (piVar26 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
        iVar18 = unaff_r4[2];
        unaff_r4[2] = (int)piVar35;
        *piVar35 = iVar18;
        *(undefined4 *)(iVar11 + iVar12) = 0x2013d3e8;
        if (*piVar35 != 0) {
          piVar26 = *(int **)(*piVar35 + 4);
          if (((uint)piVar25 & (uint)((int)piVar25 + -1)) == 0) {
            piVar26 = (int *)((uint)piVar26 & (uint)((int)piVar25 + -1));
          }
          else if (piVar25 <= piVar26) {
            piVar26 = (int *)((int)piVar26 - (int)piVar25 * ((uint)piVar26 / (uint)piVar25));
          }
          *(int **)(*unaff_r4 + (int)piVar26 * 4) = piVar35;
        }
      }
      else {
        piVar26 = (int *)((int)piVar25 * 2);
        if (piVar25 < (int *)0x3) {
          piVar26 = (int *)((int)piVar26 + 1);
        }
        else {
          param_3 = (int *)((int)piVar25 + -1);
          if (((uint)piVar25 & (uint)param_3) != 0) {
            piVar26 = (int *)((int)piVar26 + 1);
          }
        }
LAB_0c8d5746:
        fVar34 = (float)FPRoundInt(fVar33 / fVar34,0x20,1,0);
        piVar21 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (piVar21 < piVar26) {
          piVar21 = piVar26;
        }
        if (piVar21 == (int *)0x1) {
          piVar25 = (int *)unaff_r4[1];
          if ((int *)0x1 < piVar25) {
            piVar21 = (int *)0x2;
            goto LAB_0c8d5cd0;
          }
          puVar5 = (undefined4 *)FUN_0c689664(8);
          iVar12 = *unaff_r4;
          *unaff_r4 = (int)puVar5;
          if (iVar12 != 0) {
            piVar21 = (int *)0x2;
            goto LAB_0c8d578a;
          }
          piVar21 = (int *)0x2;
          *puVar5 = 0;
          unaff_r4[1] = 2;
LAB_0c8d57a0:
          iVar12 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar12) = 0;
            iVar12 = iVar12 + 4;
          } while (iVar12 != (int)piVar21 * 4);
          piVar25 = (int *)unaff_r4[2];
          if (piVar25 != (int *)0x0) {
            pcVar29 = (char *)((int)piVar21 + -1);
            piVar26 = (int *)piVar25[1];
            if (((uint)pcVar29 & (uint)piVar21) != 0) {
              if (piVar21 <= piVar26) {
                piVar26 = (int *)((int)piVar26 - (int)piVar21 * ((uint)piVar26 / (uint)piVar21));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar26 * 4) = 0x2013d3e8;
              piVar22 = (int *)*piVar25;
joined_r0x0c8d57d4:
              if (piVar22 != (int *)0x0) {
                do {
                  piVar23 = piVar22;
                  piVar24 = (int *)piVar23[1];
                  if (piVar21 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar21 * ((uint)piVar24 / (uint)piVar21))
                    ;
                  }
                  if (piVar24 != piVar26) {
                    if (*(int *)(*unaff_r4 + (int)piVar24 * 4) != 0) goto code_r0x0c8d57e4;
                    *(int **)(*unaff_r4 + (int)piVar24 * 4) = piVar25;
                  }
                  piVar22 = (int *)*piVar23;
                  piVar25 = piVar23;
                  piVar26 = piVar24;
                  if ((int *)*piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d581c;
            }
LAB_0c8d63be:
            *(undefined4 *)(*unaff_r4 + ((uint)pcVar29 & (uint)piVar26) * 4) = 0x2013d3e8;
            uVar19 = (uint)pcVar29 & (uint)piVar26;
            piVar26 = (int *)*piVar25;
            while (piVar21 = piVar26, piVar21 != (int *)0x0) {
              uVar13 = piVar21[1] & (uint)pcVar29;
              if (uVar19 != uVar13) {
                if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar13 * 4) = piVar25;
                }
                else {
                  *piVar25 = *piVar21;
                  *piVar21 = **(int **)(*unaff_r4 + uVar13 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar13 * 4) = piVar21;
                  piVar21 = piVar25;
                  uVar13 = uVar19;
                }
              }
              uVar19 = uVar13;
              piVar25 = piVar21;
              piVar26 = (int *)*piVar21;
            }
          }
LAB_0c8d581c:
          piVar25 = (int *)unaff_r4[1];
        }
        else {
          if (((uint)((int)piVar21 + -1) & (uint)piVar21) != 0) {
            piVar21 = (int *)FUN_0c14b6ec(piVar21);
          }
          piVar25 = (int *)unaff_r4[1];
          if (piVar25 < piVar21) {
            cVar30 = (int)(piVar21 + -0x10000000) < 0;
            if (piVar21 < (int *)0x40000000) {
              puVar5 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
              iVar12 = *unaff_r4;
              *unaff_r4 = (int)puVar5;
              if (iVar12 != 0) {
LAB_0c8d578a:
                FUN_0c688864(iVar12,unaff_r4[1] << 2);
                puVar5 = (undefined4 *)*unaff_r4;
              }
              unaff_r4[1] = (int)piVar21;
              *puVar5 = 0;
              if (piVar21 != (int *)0x1) goto LAB_0c8d57a0;
              piVar25 = (int *)unaff_r4[2];
              if (piVar25 != (int *)0x0) {
                pcVar29 = (char *)0x0;
                piVar26 = (int *)piVar25[1];
                goto LAB_0c8d63be;
              }
              goto LAB_0c8d581c;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d5cd0:
          param_3 = piVar21;
          if (param_3 < piVar25) {
            fVar34 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piVar25 < (int *)0x3) || (((uint)((int)piVar25 + -1) & (uint)piVar25) != 0)) {
              unaff_r7[10] = piVar25;
              piVar26 = (int *)FUN_0c14b6ec();
              piVar25 = (int *)unaff_r7[10];
              if (param_3 < piVar26) {
LAB_0c8d5de6:
                param_3 = piVar26;
                if (piVar25 <= piVar26) goto LAB_0c8d581c;
              }
              else {
LAB_0c8d6704:
                if (param_3 == (int *)0x0) {
                  iVar12 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar12 == 0) {
                    unaff_r4[1] = 0;
                    iVar11 = 0;
                  }
                  else {
                    FUN_0c688864(iVar12,unaff_r4[1] << 2);
                    iVar11 = *unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  piVar25 = (int *)0x0;
                  iVar12 = (int)unaff_r5 << 2;
                  goto LAB_0c8d4bea;
                }
              }
LAB_0c8d5d16:
              cVar30 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar26) {
                piVar26 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar26 + -1)) & 0xff));
                if (param_3 < piVar26) goto LAB_0c8d5de6;
                goto LAB_0c8d5d16;
              }
              if (piVar26 < param_3 || (int)piVar26 - (int)param_3 == 0) goto LAB_0c8d6704;
              param_3 = (int *)0x1;
            }
            unaff_r7[10] = param_3;
            puVar5 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
            iVar12 = *unaff_r4;
            uVar19 = unaff_r7[10];
            *unaff_r4 = (int)puVar5;
            if (iVar12 == 0) {
              unaff_r4[1] = uVar19;
            }
            else {
              iVar11 = unaff_r4[1];
              unaff_r7[10] = uVar19;
              FUN_0c688864(iVar12,iVar11 << 2);
              uVar19 = unaff_r7[10];
              puVar5 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = uVar19;
            }
            *puVar5 = 0;
            if (uVar19 == 1) {
              iVar12 = unaff_r4[2];
              unaff_r7[10] = iVar12;
              if (iVar12 != 0) {
                uVar28 = 0;
                uVar13 = *(uint *)(iVar12 + 4);
LAB_0c8d87c0:
                *(undefined4 *)(*unaff_r4 + (uVar28 & uVar13) * 4) = 0x2013d3e8;
                piVar25 = *(int **)unaff_r7[10];
                if (piVar25 != (int *)0x0) {
                  uVar19 = uVar28 & uVar13;
                  piVar26 = (int *)unaff_r7[10];
                  do {
                    uVar13 = uVar28 & piVar25[1];
                    piVar21 = piVar25;
                    if (uVar13 != uVar19) {
                      if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar13 * 4) = piVar26;
                      }
                      else {
                        *piVar26 = *piVar25;
                        *piVar25 = **(int **)(*unaff_r4 + uVar13 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar13 * 4) = piVar25;
                        uVar13 = uVar19;
                        piVar21 = piVar26;
                      }
                    }
                    piVar25 = (int *)*piVar21;
                    uVar19 = uVar13;
                    piVar26 = piVar21;
                  } while (piVar25 != (int *)0x0);
                }
              }
            }
            else {
              iVar12 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar12) = 0;
                iVar12 = iVar12 + 4;
              } while ((int)param_3 * 4 - iVar12 != 0);
              iVar12 = unaff_r4[2];
              unaff_r7[10] = iVar12;
              if (iVar12 != 0) {
                uVar28 = uVar19 - 1;
                uVar13 = *(uint *)(iVar12 + 4);
                if ((uVar28 & uVar19) == 0) goto LAB_0c8d87c0;
                if (uVar19 <= uVar13) {
                  uVar13 = uVar13 - uVar19 * (uVar13 / uVar19);
                }
                *(undefined4 *)(*unaff_r4 + uVar13 * 4) = 0x2013d3e8;
                piVar25 = (int *)unaff_r7[10];
                while (piVar25 = (int *)*piVar25, piVar25 != (int *)0x0) {
                  while( true ) {
                    uVar28 = piVar25[1];
                    if (uVar19 <= uVar28) {
                      uVar28 = uVar28 - uVar19 * (uVar28 / uVar19);
                    }
                    if (uVar28 == uVar13) goto LAB_0c8d8648;
                    if (*(int *)(*unaff_r4 + uVar28 * 4) == 0) break;
                    piVar26 = (int *)unaff_r7[10];
                    *piVar26 = *piVar25;
                    *piVar25 = **(int **)(*unaff_r4 + uVar28 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar28 * 4) = piVar25;
                    piVar25 = (int *)*piVar26;
                    if (piVar25 == (int *)0x0) goto LAB_0c8d581c;
                  }
                  *(undefined4 *)(*unaff_r4 + uVar28 * 4) = unaff_r7[10];
LAB_0c8d8648:
                  unaff_r7[10] = piVar25;
                  uVar13 = uVar28;
                }
              }
            }
            goto LAB_0c8d581c;
          }
        }
        iVar11 = *unaff_r4;
        if (((uint)((int)piVar25 + -1) & (uint)piVar25) == 0) {
          unaff_r5 = (int *)((uint)unaff_r5 & (uint)((int)piVar25 + -1));
LAB_0c8d5a48:
          iVar12 = (int)unaff_r5 << 2;
          goto LAB_0c8d4bea;
        }
        if (unaff_r5 < piVar25) goto LAB_0c8d5a48;
        iVar12 = ((int)unaff_r5 - (int)piVar25 * ((uint)unaff_r5 / (uint)piVar25)) * 4;
        piVar26 = *(int **)(iVar11 + iVar12);
        if (piVar26 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
        *piVar35 = *piVar26;
        *piVar26 = (int)piVar35;
      }
      puVar5 = (undefined4 *)unaff_r7[0xb];
      unaff_r4[3] = unaff_r4[3] + 1;
      iVar6 = iVar6 + 8;
    } while (puVar5 != unaff_r7 + 0x294);
    goto LAB_0c8d4348;
  }
LAB_0c8d434a:
  uVar7 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar25 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar20 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar20;
  *(undefined1 *)((int)unaff_r7 + 0x2b5) = 0;
  unaff_r7[0x2ab] = &UNK_0c98455d;
  *(undefined4 *)((int)unaff_r7 + 0x2b1) = uVar7;
  unaff_r7[0x2b0] = &UNK_0c988289;
  unaff_r7[0xb] = unaff_r7 + 0xb5;
  *(undefined1 *)(unaff_r7 + 0x2ac) = 2;
  unaff_r7[0x2a8] = unaff_r7[0xac];
  unaff_r7[0x2a9] = unaff_r7[0xad];
  unaff_r7[0x2aa] = unaff_r7[0xae];
  uVar7 = uRam2cbdf0f0;
  *(undefined1 *)((int)unaff_r7 + 0x2c3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2bd) = uVar7;
  *(undefined1 *)(unaff_r7 + 0x2b1) = 2;
  unaff_r7[0x2ad] = unaff_r7[0xaf];
  unaff_r7[0x2ae] = unaff_r7[0xb0];
  unaff_r7[0x2af] = unaff_r7[0xb1];
  uVar7 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2ce) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2c9) = uVar7;
  unaff_r7[0x2b2] = unaff_r7[0xb2];
  unaff_r7[0x2b3] = unaff_r7[0xb3];
  unaff_r7[0x2b4] = unaff_r7[0xb4];
  puVar5 = (undefined4 *)unaff_r7[0xb];
  *puVar5 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar5 + 7) = 0;
  unaff_r7[0x2b5] = &UNK_0c988295;
  *(undefined1 *)(unaff_r7 + 699) = 2;
  unaff_r7[0x2ba] = &UNK_0c9882a1;
  uVar3 = uRam2cbb9ca8;
  *(undefined4 *)((int)unaff_r7 + 0x2d5) = uRam2cbb9ca4;
  *(undefined2 *)((int)unaff_r7 + 0x2d9) = uVar3;
  *(undefined2 *)((int)unaff_r7 + 0x2e5) = uRam2cca6214;
  uVar20 = uRam2cca6216;
  *(undefined1 *)(unaff_r7 + 0xba) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x2e7) = uVar20;
  uVar7 = puVar5[1];
  uVar14 = puVar5[2];
  unaff_r7[0x2b7] = *puVar5;
  unaff_r7[0x2b8] = uVar7;
  unaff_r7[0x2b9] = uVar14;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar35 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar35 != (int *)0x0) {
    do {
      piRam2013d3cc[(int)piVar25] = 0;
      piVar26 = piRam2013d3d4;
      piVar25 = (int *)((int)piVar25 + 1);
    } while (piVar35 != piVar25);
    uRam2013d3d8 = 0;
    piRam2013d3d4 = (int *)0x0;
    if (piVar26 != (int *)0x0) {
      unaff_r7[10] = unaff_r7 + 0x2a8;
      unaff_r7[9] = piVar26;
      do {
        puVar5 = (undefined4 *)unaff_r7[9];
        iVar6 = unaff_r7[10];
        pbVar16 = (byte *)(puVar5 + 2);
        FUN_0c15daf8(pbVar16,iVar6);
        uVar7 = *puVar5;
        puVar5[5] = *(undefined4 *)(iVar6 + 0xc);
        uVar20 = *(undefined1 *)(iVar6 + 0x10);
        unaff_r7[0xb] = puVar5;
        *(undefined1 *)(puVar5 + 6) = uVar20;
        bVar1 = *pbVar16;
        unaff_r7[9] = uVar7;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          piVar35 = (int *)puVar5[3];
          pbVar8 = (byte *)puVar5[4];
        }
        else {
          piVar35 = (int *)(uint)(bVar1 >> 1);
          pbVar8 = (byte *)((int)puVar5 + 9);
        }
        unaff_r5 = piVar35;
        if ((int *)0x3 < piVar35) {
          pbVar17 = pbVar8;
          piVar25 = piVar35;
          do {
            pbVar9 = pbVar17 + 4;
            piVar25 = (int *)((int)piVar25 * 0x5bd1e995 ^
                             (*(int *)pbVar17 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar17 = pbVar9;
          } while (pbVar9 != pbVar8 + ((uint)(piVar35 + -1) & 0xfffffffc) + 4);
          unaff_r5 = (int *)((uint)piVar35 & 3);
          pbVar8 = pbVar8 + ((uint)(piVar35 + -1) & 0xfffffffc) + 4;
          piVar35 = piVar25;
        }
        if (unaff_r5 == (int *)0x2) {
LAB_0c8d7134:
          piVar35 = (int *)((uint)piVar35 ^ (uint)pbVar8[1] << 8);
LAB_0c8d4510:
          piVar35 = (int *)(((uint)piVar35 ^ (uint)*pbVar8) * 0x5bd1e995);
        }
        else {
          if (unaff_r5 == (int *)0x3) {
            piVar35 = (int *)((uint)piVar35 ^ (uint)pbVar8[2] << 0x10);
            goto LAB_0c8d7134;
          }
          if (unaff_r5 == (int *)0x1) goto LAB_0c8d4510;
        }
        uVar19 = ((uint)piVar35 ^ (uint)piVar35 >> 0xd) * 0x5bd1e995;
        piVar25 = (int *)unaff_r7[0xb];
        piVar26 = (int *)(uVar19 ^ uVar19 >> 0xf);
        piVar25[1] = (int)piVar26;
        piVar35 = piRam2013d3d0;
        if (piRam2013d3d0 == (int *)0x0) {
          fVar34 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (unaff_r4 < (int *)0x2) {
            piVar35 = (int *)FUN_0c689664(8);
            if (piRam2013d3cc != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar25 = piRam2013d3cc;
              piRam2013d3cc = piVar35;
              goto LAB_0c8d6c56;
            }
            unaff_r4 = (int *)0x2;
            piRam2013d3cc = piVar35;
            *piVar35 = 0;
            piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
            iVar6 = 4;
            do {
              pcVar29 = (char *)((int)piRam2013d3cc + iVar6);
              pcVar29[0] = '\0';
              piVar25 = piRam2013d3d4;
              pcVar29[1] = '\0';
              pcVar29[2] = '\0';
              pcVar29[3] = '\0';
              iVar6 = iVar6 + 4;
            } while ((int)unaff_r4 * 4 - iVar6 != 0);
            piVar35 = piRam2013d3d0;
            if (piRam2013d3d4 != (int *)0x0) {
              pcVar29 = (char *)((int)unaff_r4 + -1);
              piVar35 = (int *)piRam2013d3d4[1];
              if (((uint)pcVar29 & (uint)unaff_r4) == 0) goto LAB_0c8d7aa6;
              if (unaff_r4 <= piVar35) {
                piVar35 = (int *)((int)piVar35 - (int)unaff_r4 * ((uint)piVar35 / (uint)unaff_r4));
              }
              piRam2013d3cc[(int)piVar35] = 0x2013d3d4;
LAB_0c8d6cac:
              piVar21 = piVar35;
              piVar26 = piVar25;
              piVar25 = (int *)*piVar26;
              piVar35 = piRam2013d3d0;
              if (piVar25 != (int *)0x0) {
                while( true ) {
                  piVar35 = (int *)piVar25[1];
                  if (unaff_r4 <= piVar35) {
                    piVar35 = (int *)((int)piVar35 -
                                     (int)unaff_r4 * ((uint)piVar35 / (uint)unaff_r4));
                  }
                  if (piVar35 == piVar21) goto LAB_0c8d6cac;
                  if (piRam2013d3cc[(int)piVar35] == 0) break;
                  *piVar26 = *piVar25;
                  *piVar25 = *(int *)piRam2013d3cc[(int)piVar35];
                  *(int **)piRam2013d3cc[(int)piVar35] = piVar25;
                  piVar25 = (int *)*piVar26;
                  piVar35 = piRam2013d3d0;
                  if (piVar25 == (int *)0x0) goto LAB_0c8d6cf6;
                }
                piRam2013d3cc[(int)piVar35] = (int)piVar26;
                goto LAB_0c8d6cac;
              }
            }
          }
          else {
            if (unaff_r4 == (int *)0x0) {
              unaff_r4 = (int *)0x1;
            }
            param_3 = (int *)((int)unaff_r4 + -1);
            if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
LAB_0c8d6c3c:
            cVar30 = (int)(unaff_r4 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
            piVar35 = (int *)FUN_0c689664((int)unaff_r4 << 2);
            bVar31 = piRam2013d3cc != (int *)0x0;
            piVar25 = piRam2013d3cc;
            piRam2013d3cc = piVar35;
            if (bVar31) {
LAB_0c8d6c56:
              FUN_0c688864(piVar25,(int)piRam2013d3d0 << 2);
            }
            pcVar29 = (char *)0x0;
            piRam2013d3d0 = unaff_r4;
            *piRam2013d3cc = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d6c72;
            piVar35 = piRam2013d3d0;
            if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar35 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
            piVar25 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar35 & (uint)pcVar29] = 0x2013d3d4;
            uVar19 = (uint)piVar35 & (uint)pcVar29;
            piVar35 = (int *)*piVar25;
            while (piVar26 = piVar35, piVar35 = piRam2013d3d0, piVar26 != (int *)0x0) {
              uVar13 = piVar26[1] & (uint)pcVar29;
              if (uVar13 != uVar19) {
                if (piRam2013d3cc[uVar13] == 0) {
                  piRam2013d3cc[uVar13] = (int)piVar25;
                }
                else {
                  *piVar25 = *piVar26;
                  *piVar26 = *(int *)piRam2013d3cc[uVar13];
                  *(int **)piRam2013d3cc[uVar13] = piVar26;
                  piVar26 = piVar25;
                  uVar13 = uVar19;
                }
              }
              uVar19 = uVar13;
              piVar25 = piVar26;
              piVar35 = (int *)*piVar26;
            }
          }
LAB_0c8d6cf6:
          param_3 = (int *)((int)piVar35 + -1);
          uVar19 = (uint)piVar35 & (uint)param_3;
          piVar26 = *(int **)(unaff_r7[0xb] + 4);
          piVar25 = piRam2013d3cc;
          if (uVar19 != 0) goto LAB_0c8d45fc;
LAB_0c8d6d0c:
          piVar26 = (int *)((uint)piVar26 & (uint)param_3);
LAB_0c8d6d12:
          uVar19 = 0;
          puVar5 = (undefined4 *)piVar25[(int)piVar26];
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
          puVar10 = (undefined4 *)unaff_r7[0xb];
          *puVar10 = *puVar5;
          *puVar5 = puVar10;
        }
        else {
          param_3 = (int *)((int)piRam2013d3d0 + -1);
          uVar19 = (uint)piRam2013d3d0 & (uint)param_3;
          unaff_r7[5] = param_3;
          piVar25 = piRam2013d3cc;
          if (uVar19 != 0) {
            if (piVar26 < piVar35) {
              unaff_r7[8] = piVar26;
              piVar25 = piVar26;
              goto LAB_0c8d4544;
            }
            iVar6 = (int)piVar26 - (int)piVar35 * ((uint)piVar26 / (uint)piVar35);
            unaff_r7[8] = iVar6;
            puVar10 = (undefined4 *)piVar25[iVar6];
            if (puVar10 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
            fVar34 = (float)(uRam2013d3d8 + 1);
            if (-1 < (int)((uint)((float)piVar35 * fRam2013d3dc < fVar34) << 0x1f))
            goto LAB_0c8d45f4;
LAB_0c8d7556:
            unaff_r4 = (int *)((int)piVar35 * 2);
            if (piVar35 < (int *)0x3) {
              fVar34 = (float)FPRoundInt(fVar34 / fRam2013d3dc,0x20,1,0);
              piVar25 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
              if (piVar25 < (int *)((int)unaff_r4 + 1)) {
                piVar25 = (int *)((int)unaff_r4 + 1);
              }
              param_3 = (int *)((int)piVar25 + -1);
              unaff_r4 = piVar25;
              if (((uint)param_3 & (uint)piVar25) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              piVar35 = piRam2013d3d0;
LAB_0c8d758c:
              if (piVar35 < unaff_r4) goto LAB_0c8d6c3c;
              if (unaff_r4 < piVar35) goto LAB_0c8d7596;
              goto LAB_0c8d6cf6;
            }
            fVar34 = (float)FPRoundInt(fVar34 / fRam2013d3dc,0x20,1,0);
            piVar25 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (uVar19 != 0) {
              unaff_r4 = (int *)((int)unaff_r4 + 1);
            }
            if (unaff_r4 < piVar25) {
              unaff_r4 = piVar25;
            }
            if (unaff_r4 != (int *)0x1) {
              param_3 = (int *)((int)unaff_r4 + -1);
              if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
              goto LAB_0c8d758c;
            }
            unaff_r4 = (int *)0x2;
LAB_0c8d7596:
            fVar34 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            unaff_r5 = unaff_r4;
            if ((piVar35 < (int *)0x3) ||
               (param_3 = (int *)((int)piVar35 + -1), ((uint)param_3 & (uint)piVar35) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (unaff_r4 < piVar26) {
LAB_0c8d792e:
                bVar31 = piVar26 < piVar35;
                unaff_r5 = piVar26;
                piVar35 = piRam2013d3d0;
                if (bVar31) goto LAB_0c8d75dc;
                goto LAB_0c8d6cf6;
              }
LAB_0c8d7dfa:
              piVar35 = piRam2013d3cc;
              if (unaff_r4 != (int *)0x0) goto LAB_0c8d75dc;
              if (piRam2013d3cc == (int *)0x0) {
                piVar25 = (int *)0x0;
                piRam2013d3cc = unaff_r4;
              }
              else {
                piRam2013d3cc = unaff_r4;
                FUN_0c688864(piVar35,(int)piRam2013d3d0 << 2);
                piVar25 = piRam2013d3cc;
              }
              param_3 = (int *)0xffffffff;
              piVar35 = (int *)0x0;
              piVar26 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3d0 = unaff_r4;
              goto LAB_0c8d6d12;
            }
            if (piVar26 < (int *)0x2) {
              if (piVar26 < unaff_r4 || (int)piVar26 - (int)unaff_r4 == 0) goto LAB_0c8d7dfa;
              unaff_r5 = (int *)0x1;
            }
            else {
              param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
              piVar26 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r4 < piVar26) goto LAB_0c8d792e;
LAB_0c8d75dc:
              cVar30 = (int)(unaff_r5 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
            }
            piVar25 = (int *)FUN_0c689664((int)unaff_r5 * 4);
            piVar35 = piRam2013d3cc;
            bVar31 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar25;
            if (bVar31) {
              FUN_0c688864(piVar35,(int)piRam2013d3d0 << 2);
            }
            pcVar29 = (char *)0x0;
            piRam2013d3d0 = unaff_r5;
            *piRam2013d3cc = 0;
            if (unaff_r5 == (int *)0x1) {
              piVar35 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                piVar35 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
                piVar25 = piRam2013d3d4;
                piRam2013d3cc[(uint)piVar35 & (uint)pcVar29] = 0x2013d3d4;
                uVar19 = (uint)piVar35 & (uint)pcVar29;
                piVar35 = (int *)*piVar25;
                while (piVar26 = piVar35, piVar35 = piRam2013d3d0, piVar26 != (int *)0x0) {
                  uVar13 = piVar26[1] & (uint)pcVar29;
                  if (uVar19 != uVar13) {
                    if (piRam2013d3cc[uVar13] == 0) {
                      piRam2013d3cc[uVar13] = (int)piVar25;
                    }
                    else {
                      *piVar25 = *piVar26;
                      *piVar26 = *(int *)piRam2013d3cc[uVar13];
                      *(int **)piRam2013d3cc[uVar13] = piVar26;
                      piVar26 = piVar25;
                      uVar13 = uVar19;
                    }
                  }
                  uVar19 = uVar13;
                  piVar25 = piVar26;
                  piVar35 = (int *)*piVar26;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pcVar29 = (char *)((int)piRam2013d3cc + iVar6);
                pcVar29[0] = '\0';
                piVar25 = piRam2013d3d4;
                pcVar29[1] = '\0';
                pcVar29[2] = '\0';
                pcVar29[3] = '\0';
                iVar6 = iVar6 + 4;
              } while ((int)unaff_r5 * 4 - iVar6 != 0);
              piVar35 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar29 = (char *)((int)unaff_r5 + -1);
                piVar35 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar29 & (uint)unaff_r5) == 0) goto LAB_0c8d8a7c;
                if (unaff_r5 <= piVar35) {
                  piVar35 = (int *)((int)piVar35 - (int)unaff_r5 * ((uint)piVar35 / (uint)unaff_r5))
                  ;
                }
                piRam2013d3cc[(int)piVar35] = 0x2013d3d4;
LAB_0c8d764a:
                piVar21 = piVar35;
                piVar26 = piVar25;
                piVar25 = (int *)*piVar26;
                piVar35 = piRam2013d3d0;
                if (piVar25 != (int *)0x0) {
                  while( true ) {
                    piVar35 = (int *)piVar25[1];
                    if (unaff_r5 <= piVar35) {
                      piVar35 = (int *)((int)piVar35 -
                                       (int)unaff_r5 * ((uint)piVar35 / (uint)unaff_r5));
                    }
                    if (piVar35 == piVar21) goto LAB_0c8d764a;
                    if (piRam2013d3cc[(int)piVar35] == 0) break;
                    *piVar26 = *piVar25;
                    *piVar25 = *(int *)piRam2013d3cc[(int)piVar35];
                    *(int **)piRam2013d3cc[(int)piVar35] = piVar25;
                    piVar25 = (int *)*piVar26;
                    piVar35 = piRam2013d3d0;
                    if (piVar25 == (int *)0x0) goto LAB_0c8d6cf6;
                  }
                  piRam2013d3cc[(int)piVar35] = (int)piVar26;
                  goto LAB_0c8d764a;
                }
              }
            }
            goto LAB_0c8d6cf6;
          }
          unaff_r7[8] = (int *)((uint)param_3 & (uint)piVar26);
          piVar25 = (int *)((uint)param_3 & (uint)piVar26);
LAB_0c8d4544:
          puVar10 = (undefined4 *)piRam2013d3cc[(int)piVar25];
          piVar25 = piRam2013d3cc;
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
          unaff_r5 = (int *)*puVar10;
          if (unaff_r5 == (int *)0x0) goto LAB_0c8d752c;
          unaff_r7[7] = uVar19;
          do {
            piVar25 = (int *)unaff_r5[1];
            if (piVar26 != piVar25) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((unaff_r7[8] != ((uint)piVar25 & unaff_r7[5])) ||
                     (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar25 = (int *)unaff_r5[1];
                } while (piVar26 != piVar25);
              }
              else {
                do {
                  if (piVar35 <= piVar25) {
                    piVar25 = (int *)((int)piVar25 - (int)piVar35 * ((uint)piVar25 / (uint)piVar35))
                    ;
                  }
                  if (((int *)unaff_r7[8] != piVar25) ||
                     (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar25 = (int *)unaff_r5[1];
                } while (piVar26 != piVar25);
              }
            }
            bVar1 = *(byte *)(unaff_r5 + 2);
            if ((bVar1 & 1) == 0) {
              uVar19 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c8d6b74;
              if (uVar19 != *pbVar16 >> 1) goto LAB_0c8d45b6;
              iVar6 = (int)puVar5 + 9;
LAB_0c8d6b48:
              if (uVar19 == 0) goto LAB_0c8d4624;
              pcVar29 = (char *)(iVar6 + -1);
              piVar25 = unaff_r5 + 2;
              while( true ) {
                piVar25 = (int *)((int)piVar25 + 1);
                pcVar29 = pcVar29 + 1;
                if (*(char *)piVar25 != *pcVar29) break;
                if ((char *)((int)unaff_r5 + (uVar19 - (int)piVar25) + 8) == (char *)0x0)
                goto LAB_0c8d4624;
              }
            }
            else {
              uVar19 = unaff_r5[3];
              if ((int)((uint)*pbVar16 << 0x1f) < 0) {
LAB_0c8d6b74:
                if (uVar19 == puVar5[3]) {
                  iVar6 = puVar5[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
                  iVar12 = unaff_r5[4];
                  goto LAB_0c8d45ae;
                }
              }
              else if (uVar19 == *pbVar16 >> 1) {
                iVar12 = unaff_r5[4];
                iVar6 = (int)puVar5 + 9;
LAB_0c8d45ae:
                iVar6 = FUN_0c130b48(iVar12,iVar6);
                if (iVar6 == 0) goto LAB_0c8d4624;
              }
            }
LAB_0c8d45b6:
            unaff_r5 = (int *)*unaff_r5;
          } while (unaff_r5 != (int *)0x0);
LAB_0c8d45bc:
          param_3 = (int *)(uRam2013d3d8 + 1);
          fVar34 = (float)param_3;
          fVar32 = (float)piVar35 * fRam2013d3dc;
          uVar19 = unaff_r7[7];
          if (fVar34 != fVar32 && fVar34 < fVar32 == (NAN(fVar34) || NAN(fVar32)))
          goto LAB_0c8d7556;
          param_3 = (int *)unaff_r7[5];
          uVar19 = (uint)piVar35 & (uint)param_3;
          piVar25 = piRam2013d3cc;
LAB_0c8d45f4:
          if (uVar19 == 0) goto LAB_0c8d6d0c;
LAB_0c8d45fc:
          if (piVar35 <= piVar26) {
            piVar26 = (int *)((int)piVar26 - (int)piVar35 * ((uint)piVar26 / (uint)piVar35));
          }
          puVar5 = (undefined4 *)piVar25[(int)piVar26];
          if (puVar5 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
          piVar25 = (int *)unaff_r7[0xb];
          *piVar25 = (int)piRam2013d3d4;
          piRam2013d3d4 = piVar25;
          piRam2013d3cc[(int)piVar26] = 0x2013d3d4;
          if (*piVar25 != 0) {
            piVar25 = *(int **)(*piVar25 + 4);
            if (uVar19 == 0) {
              piVar25 = (int *)((uint)piVar25 & (uint)param_3);
            }
            else if (piVar35 <= piVar25) {
              piVar25 = (int *)((int)piVar25 - (int)piVar35 * ((uint)piVar25 / (uint)piVar35));
            }
            piRam2013d3cc[(int)piVar25] = unaff_r7[0xb];
          }
        }
        uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
        puVar5 = (undefined4 *)(unaff_r7[10] + 0x14);
        unaff_r7[10] = puVar5;
        if (unaff_r7[9] == 0) {
          if (puVar5 == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
          goto LAB_0c8d4c22;
        }
      } while (puVar5 != unaff_r7 + 0x2c1);
      piVar35 = (int *)unaff_r7[9];
      bVar1 = *(byte *)(piVar35 + 2);
      piVar25 = (int *)*piVar35;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar35[4],piVar35[2] & 0xfffffffe);
          FUN_0c688864(piVar35,0x1c);
        }
        else {
          FUN_0c688864(piVar35,0x1c);
        }
        if (piVar25 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar25 + 2);
        piVar35 = piVar25;
        piVar25 = (int *)*piVar25;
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
      puVar5 = (undefined4 *)FUN_0c689664(0x20);
      piVar25 = (int *)0x0;
      *(undefined1 *)((int)puVar5 + 0x15) = 0;
      uVar4 = uRam2cc99238;
      uVar14 = uRam2cc99234;
      uVar7 = uRam2cc99230;
      *puVar5 = uRam2cc9922c;
      puVar5[3] = uVar4;
      uVar20 = uRam2cc99240;
      uVar4 = uRam2cc9923c;
      puVar5[1] = uVar7;
      puVar5[2] = uVar14;
      puVar5[4] = uVar4;
      *(undefined1 *)(puVar5 + 5) = uVar20;
      puVar10 = (undefined4 *)FUN_0c689664(0x20);
      puVar15 = (undefined4 *)unaff_r7[6];
      *puVar15 = 0x21;
      puVar15[1] = 0x15;
      puVar15[2] = puVar10;
      uVar7 = *puVar5;
      *(undefined1 *)(puVar15 + 4) = 0;
      *puVar10 = uVar7;
      puVar10[1] = puVar5[1];
      puVar10[2] = puVar5[2];
      puVar10[3] = puVar5[3];
      puVar10[4] = puVar5[4];
      *(undefined2 *)(puVar10 + 5) = *(undefined2 *)(puVar5 + 5);
      puVar15[3] = &UNK_0c986aa9;
      puVar10 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)((int)puVar10 + 0xd) = 0;
      uVar20 = uRam2cc99228;
      uVar14 = uRam2cc99224;
      uVar7 = uRam2cc99220;
      *puVar10 = uRam2cc9921c;
      puVar10[1] = uVar7;
      puVar10[2] = uVar14;
      *(undefined1 *)(puVar10 + 3) = uVar20;
      unaff_r7[3] = puVar10;
      puVar10 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
      unaff_r7[0xbb] = 10;
      iVar12 = unaff_r7[6];
      *puVar10 = *(undefined4 *)unaff_r7[3];
      *(undefined4 *)(iVar12 + 0x14) = 0x11;
      iVar6 = unaff_r7[6];
      *(undefined1 *)(iVar12 + 0x24) = 0;
      *(undefined4 **)(iVar6 + 0x1c) = puVar10;
      uVar20 = uRam2cb9ec50;
      *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
      iVar6 = unaff_r7[3];
      *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar20;
      uVar7 = *(undefined4 *)(iVar6 + 4);
      *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
      puVar10[1] = uVar7;
      puVar10[2] = *(undefined4 *)(iVar6 + 8);
      *(undefined2 *)(puVar10 + 3) = *(undefined2 *)(iVar6 + 0xc);
      *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
      unaff_r7[0x29e] = unaff_r7[0xbb];
      unaff_r7[0x29f] = unaff_r7[0xbc];
      unaff_r7[0x2a0] = unaff_r7[0xbd];
      iVar6 = unaff_r7[6];
      *(undefined **)(iVar6 + 0x34) = &UNK_0c9878d1;
      *(undefined1 *)(iVar6 + 0x38) = 0;
      puVar10 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)(puVar10 + 3) = 0;
      uVar14 = uRam2cc99274;
      uVar7 = uRam2cc99270;
      *puVar10 = uRam2cc9926c;
      puVar10[1] = uVar7;
      puVar10[2] = uVar14;
      unaff_r7[2] = puVar10;
      puVar10 = (undefined4 *)FUN_0c689664(0x10,uVar7,uVar14,0x2cc99278);
      iVar6 = unaff_r7[6];
      puVar15 = (undefined4 *)unaff_r7[2];
      *(undefined4 *)(iVar6 + 0x40) = 0xc;
      *(undefined4 **)(iVar6 + 0x44) = puVar10;
      uVar7 = *puVar15;
      *(undefined4 *)(iVar6 + 0x3c) = 0x11;
      *puVar10 = uVar7;
      uVar7 = puVar15[1];
      *(undefined1 *)(iVar6 + 0x4c) = 0;
      puVar10[1] = uVar7;
      puVar10[2] = puVar15[2];
      *(undefined1 *)(puVar10 + 3) = *(undefined1 *)(puVar15 + 3);
      *(undefined **)(iVar6 + 0x48) = &UNK_0c9878b1;
      piVar35 = piRam2013d3bc;
      if (piRam2013d3bc != (int *)0x0) {
        do {
          piRam2013d3b8[(int)piVar25] = 0;
          piVar26 = piRam2013d3c0;
          piVar25 = (int *)((int)piVar25 + 1);
        } while (piVar35 != piVar25);
        uRam2013d3c4 = 0;
        piRam2013d3c0 = (int *)0x0;
        if (piVar26 != (int *)0x0) {
          unaff_r7[10] = unaff_r7[6];
          *unaff_r7 = puVar5;
LAB_0c8d4846:
          iVar6 = unaff_r7[10];
          pbVar16 = (byte *)(piVar26 + 2);
          unaff_r7[0xb] = piVar26;
          FUN_0c15daf8(pbVar16,iVar6);
          puVar5 = (undefined4 *)unaff_r7[0xb];
          puVar5[5] = *(undefined4 *)(iVar6 + 0xc);
          *(undefined1 *)(puVar5 + 6) = *(undefined1 *)(iVar6 + 0x10);
          param_3 = (int *)*puVar5;
          if ((int)((uint)*pbVar16 << 0x1f) < 0) {
            piVar35 = (int *)piVar26[3];
            pbVar8 = (byte *)piVar26[4];
          }
          else {
            piVar35 = (int *)(uint)(*pbVar16 >> 1);
            pbVar8 = (byte *)((int)piVar26 + 9);
          }
          unaff_r5 = piVar35;
          if ((int *)0x3 < piVar35) {
            pbVar17 = pbVar8;
            piVar25 = piVar35;
            do {
              pbVar9 = pbVar17 + 4;
              piVar25 = (int *)((int)piVar25 * 0x5bd1e995 ^
                               (*(int *)pbVar17 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar17 = pbVar9;
            } while (pbVar9 != pbVar8 + ((uint)(piVar35 + -1) & 0xfffffffc) + 4);
            unaff_r5 = (int *)((uint)piVar35 & 3);
            pbVar8 = pbVar8 + ((uint)(piVar35 + -1) & 0xfffffffc) + 4;
            piVar35 = piVar25;
          }
          if (unaff_r5 == (int *)0x2) {
LAB_0c8d7124:
            piVar35 = (int *)((uint)piVar35 ^ (uint)pbVar8[1] << 8);
LAB_0c8d48b6:
            piVar35 = (int *)(((uint)piVar35 ^ (uint)*pbVar8) * 0x5bd1e995);
          }
          else {
            if (unaff_r5 == (int *)0x3) {
              piVar35 = (int *)((uint)piVar35 ^ (uint)pbVar8[2] << 0x10);
              goto LAB_0c8d7124;
            }
            if (unaff_r5 == (int *)0x1) goto LAB_0c8d48b6;
          }
          uVar19 = ((uint)piVar35 ^ (uint)piVar35 >> 0xd) * 0x5bd1e995;
          piVar25 = (int *)(uVar19 ^ uVar19 >> 0xf);
          *(int **)(unaff_r7[0xb] + 4) = piVar25;
          piVar35 = piRam2013d3bc;
          if (piRam2013d3bc != (int *)0x0) {
            pcVar29 = (char *)((int)piRam2013d3bc + -1);
            uVar19 = (uint)piRam2013d3bc & (uint)pcVar29;
            unaff_r7[7] = pcVar29;
            if (uVar19 == 0) {
              unaff_r7[9] = (int *)((uint)pcVar29 & (uint)piVar25);
              piVar21 = (int *)((uint)pcVar29 & (uint)piVar25);
            }
            else if (piVar25 < piVar35) {
              unaff_r7[9] = piVar25;
              piVar21 = piVar25;
            }
            else {
              piVar21 = (int *)((int)piVar25 - (int)piVar35 * ((uint)piVar25 / (uint)piVar35));
              unaff_r7[9] = piVar21;
            }
            piVar22 = piRam2013d3b8;
            if (((undefined4 *)piRam2013d3b8[(int)piVar21] != (undefined4 *)0x0) &&
               (unaff_r5 = *(int **)piRam2013d3b8[(int)piVar21], unaff_r5 != (int *)0x0)) {
              unaff_r7[4] = pcVar29;
              unaff_r7[5] = param_3;
              unaff_r7[1] = piVar22;
              unaff_r7[8] = uVar19;
              do {
                piVar21 = (int *)unaff_r5[1];
                if (piVar25 != piVar21) {
                  if (unaff_r7[8] == 0) {
                    do {
                      if ((unaff_r7[9] != ((uint)piVar21 & unaff_r7[7])) ||
                         (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                      piVar21 = (int *)unaff_r5[1];
                    } while (piVar21 != piVar25);
                  }
                  else {
                    do {
                      if (piVar35 <= piVar21) {
                        piVar21 = (int *)((int)piVar21 -
                                         (int)piVar35 * ((uint)piVar21 / (uint)piVar35));
                      }
                      if (((int *)unaff_r7[9] != piVar21) ||
                         (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                      piVar21 = (int *)unaff_r5[1];
                    } while (piVar25 != piVar21);
                  }
                }
                bVar1 = *(byte *)(unaff_r5 + 2);
                if ((bVar1 & 1) == 0) {
                  uVar19 = (uint)(bVar1 >> 1);
                  if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c8d6b90;
                  if (uVar19 != *pbVar16 >> 1) goto LAB_0c8d4962;
                  pcVar29 = (char *)((int)piVar26 + 9);
LAB_0c8d6bc6:
                  if (uVar19 != 0) {
                    pcVar29 = pcVar29 + -1;
                    piVar21 = unaff_r5 + 2;
                    while( true ) {
                      piVar21 = (int *)((int)piVar21 + 1);
                      pcVar29 = pcVar29 + 1;
                      if (*(char *)piVar21 != *pcVar29) break;
                      if ((char *)((int)unaff_r5 + (uVar19 - (int)piVar21) + 8) == (char *)0x0)
                      goto LAB_0c8d6be8;
                    }
                    goto LAB_0c8d4962;
                  }
LAB_0c8d6be8:
                  puVar10 = (undefined4 *)(unaff_r7[10] + 0x14);
                  unaff_r7[10] = puVar10;
                  piVar26 = (int *)unaff_r7[5];
                  goto joined_r0x0c8d6bf2;
                }
                uVar19 = unaff_r5[3];
                if ((int)((uint)*pbVar16 << 0x1f) < 0) {
LAB_0c8d6b90:
                  if (uVar19 == piVar26[3]) {
                    pcVar29 = (char *)piVar26[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
                    iVar6 = unaff_r5[4];
                    goto LAB_0c8d4958;
                  }
                }
                else if (uVar19 == *pbVar16 >> 1) {
                  iVar6 = unaff_r5[4];
                  pcVar29 = (char *)((int)piVar26 + 9);
LAB_0c8d4958:
                  iVar6 = FUN_0c130b48(iVar6,pcVar29);
                  if (iVar6 == 0) goto LAB_0c8d6be8;
                }
LAB_0c8d4962:
                unaff_r5 = (int *)*unaff_r5;
              } while (unaff_r5 != (int *)0x0);
LAB_0c8d4968:
              piVar22 = (int *)unaff_r7[1];
              uVar19 = unaff_r7[8];
              pcVar29 = (char *)unaff_r7[4];
              param_3 = (int *)unaff_r7[5];
            }
            fVar32 = (float)(uRam2013d3c4 + 1);
            fVar34 = (float)piVar35 * fRam2013d3c8;
            if (fVar32 == fVar34 || fVar32 < fVar34 != (NAN(fVar32) || NAN(fVar34))) {
LAB_0c8d4ae6:
              if (uVar19 == 0) goto LAB_0c8d71b2;
              if (piVar35 <= piVar25) {
                piVar25 = (int *)((int)piVar25 - (int)piVar35 * ((uint)piVar25 / (uint)piVar35));
              }
              puVar5 = (undefined4 *)piVar22[(int)piVar25];
              if (puVar5 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
              piVar26 = (int *)unaff_r7[0xb];
              *piVar26 = (int)piRam2013d3c0;
              piRam2013d3c0 = piVar26;
              piRam2013d3b8[(int)piVar25] = 0x2013d3c0;
              if (*piVar26 != 0) {
                piVar25 = *(int **)(*piVar26 + 4);
                if (uVar19 == 0) {
                  piVar25 = (int *)((uint)piVar25 & (uint)pcVar29);
                }
                else if (piVar35 <= piVar25) {
                  piVar25 = (int *)((int)piVar25 - (int)piVar35 * ((uint)piVar25 / (uint)piVar35));
                }
                piRam2013d3b8[(int)piVar25] = unaff_r7[0xb];
              }
            }
            else {
              unaff_r4 = (int *)((int)piVar35 * 2);
              if (piVar35 < (int *)0x3) goto LAB_0c8d76e2;
              fVar34 = (float)FPRoundInt(fVar32 / fRam2013d3c8,0x20,1,0);
              piVar25 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
              if ((unaff_r7[7] & (uint)piVar35) != 0) {
                unaff_r4 = (int *)((int)unaff_r4 + 1);
              }
              if (unaff_r4 < piVar25) {
                unaff_r4 = piVar25;
              }
              if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
              unaff_r4 = (int *)0x2;
LAB_0c8d7146:
              fVar34 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
              piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
              unaff_r5 = unaff_r4;
              if (((int *)0x2 < piVar35) &&
                 (piVar25 = (int *)((int)piVar35 + -1), ((uint)piVar25 & (uint)piVar35) == 0)) {
                if ((int *)0x1 < piVar26) {
                  piVar25 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                  piVar26 = (int *)(1 << ((uint)piVar25 & 0xff));
                  if (unaff_r4 < piVar26) goto LAB_0c8d7852;
                  goto LAB_0c8d7858;
                }
                if (piVar26 < unaff_r4 || (int)piVar26 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
                unaff_r5 = (int *)0x1;
LAB_0c8d7860:
                unaff_r7[9] = param_3;
                piVar26 = (int *)FUN_0c689664((int)unaff_r5 * 4);
                piVar25 = piRam2013d3bc;
                piVar35 = piRam2013d3b8;
                param_3 = (int *)unaff_r7[9];
                bVar31 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar26;
                if (bVar31) {
                  unaff_r7[9] = param_3;
                  FUN_0c688864(piVar35,(int)piVar25 << 2);
                  param_3 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = unaff_r5;
                *piRam2013d3b8 = 0;
                if (unaff_r5 == (int *)0x1) {
                  piVar35 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar29 = (char *)0x0;
                    piVar35 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
                    piVar25 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar35 & (uint)pcVar29] = 0x2013d3c0;
                    uVar19 = (uint)piVar35 & (uint)pcVar29;
                    piVar35 = (int *)*piVar25;
                    while (piVar26 = piVar35, piVar35 = piRam2013d3bc, piVar26 != (int *)0x0) {
                      uVar13 = piVar26[1] & (uint)pcVar29;
                      if (uVar13 != uVar19) {
                        if (piRam2013d3b8[uVar13] == 0) {
                          piRam2013d3b8[uVar13] = (int)piVar25;
                        }
                        else {
                          *piVar25 = *piVar26;
                          *piVar26 = *(int *)piRam2013d3b8[uVar13];
                          *(int **)piRam2013d3b8[uVar13] = piVar26;
                          piVar26 = piVar25;
                          uVar13 = uVar19;
                        }
                      }
                      uVar19 = uVar13;
                      piVar25 = piVar26;
                      piVar35 = (int *)*piVar26;
                    }
                  }
                }
                else {
                  iVar6 = 4;
                  do {
                    pcVar29 = (char *)((int)piRam2013d3b8 + iVar6);
                    pcVar29[0] = '\0';
                    piVar25 = piRam2013d3c0;
                    pcVar29[1] = '\0';
                    pcVar29[2] = '\0';
                    pcVar29[3] = '\0';
                    iVar6 = iVar6 + 4;
                  } while ((int)unaff_r5 * 4 - iVar6 != 0);
                  piVar35 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar29 = (char *)((int)unaff_r5 + -1);
                    piVar35 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar29 & (uint)unaff_r5) == 0) goto LAB_0c8d8ae4;
                    if (unaff_r5 <= piVar35) {
                      piVar35 = (int *)((int)piVar35 -
                                       (int)unaff_r5 * ((uint)piVar35 / (uint)unaff_r5));
                    }
                    piRam2013d3b8[(int)piVar35] = 0x2013d3c0;
LAB_0c8d78d4:
                    piVar21 = piVar35;
                    piVar26 = piVar25;
                    piVar25 = (int *)*piVar26;
                    piVar35 = piRam2013d3bc;
                    if (piVar25 != (int *)0x0) {
                      while( true ) {
                        piVar35 = (int *)piVar25[1];
                        if (unaff_r5 <= piVar35) {
                          piVar35 = (int *)((int)piVar35 -
                                           (int)unaff_r5 * ((uint)piVar35 / (uint)unaff_r5));
                        }
                        if (piVar35 == piVar21) goto LAB_0c8d78d4;
                        if (piRam2013d3b8[(int)piVar35] == 0) break;
                        *piVar26 = *piVar25;
                        *piVar25 = *(int *)piRam2013d3b8[(int)piVar35];
                        *(int **)piRam2013d3b8[(int)piVar35] = piVar25;
                        piVar25 = (int *)*piVar26;
                        piVar35 = piRam2013d3bc;
                        if (piVar25 == (int *)0x0) goto LAB_0c8d4ad8;
                      }
                      piRam2013d3b8[(int)piVar35] = (int)piVar26;
                      goto LAB_0c8d78d4;
                    }
                  }
                }
                goto LAB_0c8d4ad8;
              }
              unaff_r7[9] = param_3;
              piVar26 = (int *)FUN_0c14b6ec();
              param_3 = (int *)unaff_r7[9];
              if (unaff_r4 < piVar26) {
LAB_0c8d7852:
                bVar31 = piVar35 <= piVar26;
                unaff_r5 = piVar26;
                piVar35 = piRam2013d3bc;
                if (bVar31) goto LAB_0c8d4ad8;
LAB_0c8d7858:
                cVar30 = (int)(unaff_r5 + -0x10000000) < 0;
                if (unaff_r5 < (int *)0x40000000) goto LAB_0c8d7860;
                goto LAB_0c8d8c1a;
              }
LAB_0c8d717c:
              piVar35 = piRam2013d3b8;
              if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
              if (piRam2013d3b8 == (int *)0x0) {
                piVar22 = (int *)0x0;
                piRam2013d3b8 = unaff_r4;
              }
              else {
                iVar6 = (int)piRam2013d3bc << 2;
                piRam2013d3b8 = unaff_r4;
                unaff_r7[9] = param_3;
                FUN_0c688864(piVar35,iVar6);
                param_3 = (int *)unaff_r7[9];
                piVar22 = piRam2013d3b8;
              }
              piVar35 = (int *)0x0;
              pcVar29 = (char *)0xffffffff;
              piVar25 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
              piVar25 = (int *)((uint)piVar25 & (uint)pcVar29);
              puVar5 = (undefined4 *)piVar22[(int)piVar25];
              uVar19 = 0;
              if (puVar5 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
              puVar10 = (undefined4 *)unaff_r7[0xb];
              *puVar10 = *puVar5;
              *puVar5 = puVar10;
            }
            uRam2013d3c4 = uRam2013d3c4 + 1;
            puVar10 = (undefined4 *)(unaff_r7[10] + 0x14);
            unaff_r7[10] = puVar10;
            piVar26 = param_3;
joined_r0x0c8d6bf2:
            if (piVar26 == (int *)0x0) {
              puVar5 = (undefined4 *)*unaff_r7;
              if (puVar10 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
              goto LAB_0c8d4dea;
            }
            if (puVar10 == unaff_r7 + 0x2a8) goto code_r0x0c8d4b2c;
            goto LAB_0c8d4846;
          }
          fVar34 = fRam2013d3c8 * 0.0;
          fVar32 = (float)(uRam2013d3c4 + 1);
          if (fVar32 == fVar34 || fVar32 < fVar34 != (NAN(fVar32) || NAN(fVar34))) {
            piVar25 = (int *)0x1;
          }
          else {
            unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
            piVar25 = (int *)((int)unaff_r4 + 1);
          }
          fVar34 = (float)FPRoundInt(fVar32 / fRam2013d3c8,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (unaff_r4 < piVar25) {
            unaff_r4 = piVar25;
          }
          if (unaff_r4 == (int *)0x1) {
            if ((int *)0x1 < piVar35) {
              unaff_r4 = (int *)0x2;
              piVar25 = (int *)0x1;
              goto LAB_0c8d7140;
            }
            unaff_r7[9] = param_3;
            piVar35 = (int *)FUN_0c689664(8);
            param_3 = (int *)unaff_r7[9];
            if (piRam2013d3b8 != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar25 = piRam2013d3b8;
              piRam2013d3b8 = piVar35;
              goto LAB_0c8d4a28;
            }
            unaff_r4 = (int *)0x2;
            piRam2013d3b8 = piVar35;
            *piVar35 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
            iVar6 = 4;
            do {
              pcVar29 = (char *)((int)piRam2013d3b8 + iVar6);
              pcVar29[0] = '\0';
              piVar25 = piRam2013d3c0;
              pcVar29[1] = '\0';
              pcVar29[2] = '\0';
              pcVar29[3] = '\0';
              iVar6 = iVar6 + 4;
            } while ((int)unaff_r4 * 4 - iVar6 != 0);
            piVar35 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar29 = (char *)((int)unaff_r4 + -1);
              piVar26 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar29 & (uint)unaff_r4) != 0) {
                if (unaff_r4 <= piVar26) {
                  piVar26 = (int *)((int)piVar26 - (int)unaff_r4 * ((uint)piVar26 / (uint)unaff_r4))
                  ;
                }
                piRam2013d3b8[(int)piVar26] = 0x2013d3c0;
                piVar21 = (int *)*piVar25;
joined_r0x0c8d4a86:
                piVar35 = piRam2013d3bc;
                if (piVar21 != (int *)0x0) {
                  do {
                    piVar35 = (int *)piVar21[1];
                    if (unaff_r4 <= piVar35) {
                      piVar35 = (int *)((int)piVar35 -
                                       (int)unaff_r4 * ((uint)piVar35 / (uint)unaff_r4));
                    }
                    if (piVar35 != piVar26) {
                      if (piRam2013d3b8[(int)piVar35] != 0) goto code_r0x0c8d4a98;
                      piRam2013d3b8[(int)piVar35] = (int)piVar25;
                    }
                    piVar22 = (int *)*piVar21;
                    piVar25 = piVar21;
                    piVar21 = piVar22;
                    piVar26 = piVar35;
                    piVar35 = piRam2013d3bc;
                    if (piVar22 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d4ad8;
              }
LAB_0c8d7a40:
              piVar25 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar26 & (uint)pcVar29] = 0x2013d3c0;
              uVar19 = (uint)piVar26 & (uint)pcVar29;
              piVar35 = (int *)*piVar25;
              while (piVar26 = piVar35, piVar35 = piRam2013d3bc, piVar26 != (int *)0x0) {
                uVar13 = piVar26[1] & (uint)pcVar29;
                if (uVar13 != uVar19) {
                  if (piRam2013d3b8[uVar13] == 0) {
                    piRam2013d3b8[uVar13] = (int)piVar25;
                  }
                  else {
                    *piVar25 = *piVar26;
                    *piVar26 = *(int *)piRam2013d3b8[uVar13];
                    *(int **)piRam2013d3b8[uVar13] = piVar26;
                    piVar26 = piVar25;
                    uVar13 = uVar19;
                  }
                }
                uVar19 = uVar13;
                piVar25 = piVar26;
                piVar35 = (int *)*piVar26;
              }
            }
          }
          else {
LAB_0c8d49cc:
            piVar25 = (int *)((int)unaff_r4 + -1);
            if (((uint)piVar25 & (uint)unaff_r4) != 0) {
              unaff_r7[9] = param_3;
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              param_3 = (int *)unaff_r7[9];
              piVar35 = piRam2013d3bc;
            }
            if (unaff_r4 <= piVar35) {
LAB_0c8d7140:
              if (unaff_r4 < piVar35) goto LAB_0c8d7146;
              goto LAB_0c8d4ad8;
            }
            cVar30 = (int)(unaff_r4 + -0x10000000) < 0;
            unaff_r7[9] = param_3;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
            piVar35 = (int *)FUN_0c689664((int)unaff_r4 << 2);
            param_3 = (int *)unaff_r7[9];
            bVar31 = piRam2013d3b8 != (int *)0x0;
            piVar25 = piRam2013d3b8;
            piRam2013d3b8 = piVar35;
            if (bVar31) {
LAB_0c8d4a28:
              piVar35 = piRam2013d3bc;
              unaff_r7[9] = param_3;
              FUN_0c688864(piVar25,(int)piVar35 << 2);
              param_3 = (int *)unaff_r7[9];
            }
            pcVar29 = (char *)0x0;
            piRam2013d3bc = unaff_r4;
            *piRam2013d3b8 = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
            piVar35 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              piVar26 = (int *)piRam2013d3c0[1];
              goto LAB_0c8d7a40;
            }
          }
LAB_0c8d4ad8:
          pcVar29 = (char *)((int)piVar35 + -1);
          piVar25 = *(int **)(unaff_r7[0xb] + 4);
          uVar19 = (uint)pcVar29 & (uint)piVar35;
          piVar22 = piRam2013d3b8;
          goto LAB_0c8d4ae6;
        }
      }
      unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
      unaff_r7[0xb] = unaff_r7[10] + 1;
      unaff_r7[1] = puVar5;
      do {
        unaff_r5 = piRam2013d3bc;
        pbVar16 = (byte *)unaff_r7[0xb];
        if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
          piVar35 = *(int **)(pbVar16 + 3);
          pbVar16 = *(byte **)(pbVar16 + 7);
        }
        else {
          piVar35 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
        }
        pbVar8 = pbVar16;
        param_3 = piVar35;
        piVar25 = piVar35;
        if ((int *)0x3 < piVar35) {
          do {
            pbVar17 = pbVar8 + 4;
            piVar25 = (int *)((int)piVar25 * 0x5bd1e995 ^
                             (*(int *)pbVar8 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar8 = pbVar17;
          } while (pbVar17 != pbVar16 + ((uint)(piVar35 + -1) & 0xfffffffc) + 4);
          pbVar8 = pbVar16 + ((uint)(piVar35 + -1) & 0xfffffffc) + 4;
          param_3 = (int *)((uint)piVar35 & 3);
        }
        if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
          piVar25 = (int *)((uint)piVar25 ^ (uint)pbVar8[1] << 8);
LAB_0c8d4e4e:
          param_3 = (int *)(uint)*pbVar8;
          piVar25 = (int *)(((uint)piVar25 ^ (uint)param_3) * 0x5bd1e995);
        }
        else {
          if (param_3 == (int *)0x3) {
            piVar25 = (int *)((uint)piVar25 ^ (uint)pbVar8[2] << 0x10);
            goto LAB_0c8d52fe;
          }
          if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
        }
        uVar19 = ((uint)piVar25 ^ (uint)piVar25 >> 0xd) * 0x5bd1e995;
        piVar26 = (int *)(uVar19 ^ uVar19 >> 0xf);
        if (piRam2013d3bc == (int *)0x0) {
          unaff_r7[8] = 0;
        }
        else {
          pcVar29 = (char *)((int)piRam2013d3bc + -1);
          uVar19 = (uint)piRam2013d3bc & (uint)pcVar29;
          unaff_r7[4] = pcVar29;
          unaff_r7[7] = uVar19;
          if (uVar19 == 0) {
            piVar25 = (int *)((uint)piVar26 & (uint)pcVar29);
          }
          else {
            piVar25 = piVar26;
            if (unaff_r5 <= piVar26) {
              piVar25 = (int *)((int)piVar26 - (int)unaff_r5 * ((uint)piVar26 / (uint)unaff_r5));
            }
          }
          param_3 = (int *)((int)piVar25 << 2);
          piVar21 = (int *)piRam2013d3b8[(int)piVar25];
          unaff_r7[8] = param_3;
          if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
            unaff_r7[9] = piVar35;
            unaff_r7[5] = pbVar16;
            do {
              piVar35 = (int *)piVar21[1];
              if (piVar26 != piVar35) {
                param_3 = (int *)unaff_r7[7];
                if (param_3 == (int *)0x0) {
                  param_3 = (int *)unaff_r7[4];
                  do {
                    if ((piVar25 != (int *)((uint)piVar35 & (uint)param_3)) ||
                       (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar35 = (int *)piVar21[1];
                  } while (piVar26 != piVar35);
                }
                else {
                  do {
                    while (piVar35 < unaff_r5) {
                      if ((piVar25 != piVar35) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)
                         ) goto LAB_0c8d4ee4;
                      piVar35 = (int *)piVar21[1];
                      if (piVar26 == piVar35) goto LAB_0c8d4eba;
                    }
                    param_3 = (int *)((uint)piVar35 / (uint)unaff_r5);
                    if ((piVar25 != (int *)((int)piVar35 - (int)unaff_r5 * (int)param_3)) ||
                       (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar35 = (int *)piVar21[1];
                  } while (piVar35 != piVar26);
                }
              }
LAB_0c8d4eba:
              bVar1 = *(byte *)(piVar21 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                param_3 = (int *)unaff_r7[9];
                if (((int *)piVar21[3] == param_3) &&
                   (iVar6 = FUN_0c130b48(piVar21[4],unaff_r7[5]), iVar6 == 0)) goto LAB_0c8d4f6c;
              }
              else {
                param_3 = (int *)unaff_r7[9];
                if (param_3 == (int *)(uint)(bVar1 >> 1)) {
                  if (param_3 == (int *)0x0) goto LAB_0c8d4f6c;
                  param_3 = (int *)(unaff_r7[5] + -1);
                  piVar35 = piVar21 + 2;
                  while( true ) {
                    piVar35 = (int *)((int)piVar35 + 1);
                    param_3 = (int *)((int)param_3 + 1);
                    if (*(char *)piVar35 != *(char *)param_3) break;
                    if ((char *)((int)(piVar21 + 2) + ((uint)(bVar1 >> 1) - (int)piVar35)) ==
                        (char *)0x0) goto LAB_0c8d4f6c;
                  }
                }
              }
              piVar21 = (int *)*piVar21;
            } while (piVar21 != (int *)0x0);
          }
        }
LAB_0c8d4ee4:
        unaff_r4 = (int *)FUN_0c689664(0x1c);
        if (unaff_r4 + 2 != (int *)0x0) {
          piVar25 = (int *)unaff_r7[0xb];
          if ((int)((uint)*(byte *)((int)piVar25 + -1) << 0x1f) < 0) {
            param_3 = *(int **)((int)piVar25 + 3);
            uVar7 = *(undefined4 *)((int)piVar25 + 7);
            if (param_3 < (int *)0xb) {
              *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
              pcVar29 = (char *)((int)unaff_r4 + 9);
            }
            else {
              cVar30 = (int)((int)param_3 + 0x11) < 0;
              unaff_r7[5] = uVar7;
              if ((int *)0xffffffef < param_3) {
LAB_0c8d8c1a:
                uVar36 = heapcheck();
                if (cVar30 == '\0') {
                  uVar36 = CONCAT44(uRam00000023,0x13);
                  piStack_c = unaff_r5;
                  piStack_10 = unaff_r4;
                  unaff_r7 = auStack_28;
                  piVar25 = (int *)0x0;
                  param_3 = (int *)0x3f800000;
                  unaff_r5 = piRam00000013;
                }
                piVar26 = (int *)uVar36;
                unaff_r7[5] = (int)((ulonglong)uVar36 >> 0x20);
                iVar6 = piVar26[3];
                piVar26[4] = (int)param_3;
                *piVar26 = (int)piVar25;
                uVar19 = piVar26[1];
                piVar35 = (int *)piVar26[2];
                piVar26[3] = (int)piVar25;
                unaff_r7[1] = unaff_r5;
                unaff_r7[2] = uVar19;
                piVar26[1] = (int)piVar25;
                unaff_r7[3] = piVar35;
                piVar26[2] = (int)piVar25;
                unaff_r7[4] = iVar6;
                if (iVar6 != 0) {
                  uVar13 = piVar35[1];
                  if ((uVar19 & uVar19 - 1) == 0) {
                    uVar13 = uVar13 & uVar19 - 1;
                  }
                  else if (uVar19 <= uVar13) {
                    uVar13 = uVar13 - uVar19 * (uVar13 / uVar19);
                  }
                  unaff_r5[uVar13] = (int)(unaff_r7 + 3);
                  if (piVar26[3] != 0) {
                    uVar19 = piVar26[1];
                    uVar13 = *(uint *)(piVar26[2] + 4);
                    if ((uVar19 & uVar19 - 1) == 0) {
                      uVar13 = uVar13 & uVar19 - 1;
                    }
                    else if (uVar19 <= uVar13) {
                      uVar13 = uVar13 - uVar19 * (uVar13 / uVar19);
                    }
                    *(int **)(*piVar26 + uVar13 * 4) = piVar26 + 2;
                  }
                  piVar35 = (int *)unaff_r7[3];
                }
                if (piVar35 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar35 + 5);
                  piVar25 = (int *)*piVar35;
                  while( true ) {
                    piVar26 = piVar25;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar35[7],piVar35[5] & 0xfffffffe);
                      FUN_0c688864(piVar35,0x24);
                    }
                    else {
                      FUN_0c688864(piVar35,0x24);
                    }
                    if (piVar26 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar26 + 5);
                    piVar25 = (int *)*piVar26;
                    piVar35 = piVar26;
                  }
                }
                iVar6 = unaff_r7[1];
                unaff_r7[1] = 0;
                if (iVar6 != 0) {
                  FUN_0c688864(iVar6,unaff_r7[2] << 2);
                }
                return;
              }
              unaff_r7[7] = param_3;
              unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
              pcVar29 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar19 = unaff_r7[9];
              param_3 = (int *)unaff_r7[7];
              unaff_r4[4] = (int)pcVar29;
              uVar7 = unaff_r7[5];
              unaff_r4[2] = uVar19 | 1;
              unaff_r4[3] = (int)param_3;
            }
            param_3 = (int *)((int)param_3 + 1);
            func_0x0ca00680(pcVar29,uVar7);
          }
          else {
            iVar6 = *(int *)((int)piVar25 + 3);
            param_3 = *(int **)((int)piVar25 + 7);
            unaff_r4[2] = *(int *)((int)piVar25 + -1);
            unaff_r4[3] = iVar6;
            unaff_r4[4] = (int)param_3;
          }
          iVar6 = *(int *)(unaff_r7[0xb] + 0xf);
          unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
          unaff_r4[6] = iVar6;
        }
        fVar34 = fRam2013d3c8;
        fVar33 = (float)(uRam2013d3c4 + 1);
        fVar32 = (float)unaff_r5 * fRam2013d3c8;
        unaff_r4[1] = (int)piVar26;
        *unaff_r4 = 0;
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
          if (unaff_r5 == (int *)0x0) {
            piVar35 = (int *)0x1;
            goto LAB_0c8d5480;
          }
          iVar6 = unaff_r7[8];
          piVar35 = piRam2013d3b8;
LAB_0c8d4f54:
          piVar25 = *(int **)((int)piVar35 + iVar6);
          if (piVar25 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
          *unaff_r4 = (int)piRam2013d3c0;
          pcVar29 = (char *)((int)piVar35 + unaff_r7[8]);
          piRam2013d3c0 = unaff_r4;
          pcVar29[0] = -0x40;
          pcVar29[1] = -0x2d;
          pcVar29[2] = '\x13';
          pcVar29[3] = ' ';
          if (*unaff_r4 != 0) {
            piVar35 = *(int **)(*unaff_r4 + 4);
            if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
              piVar35 = (int *)((uint)piVar35 & (uint)((int)unaff_r5 + -1));
            }
            else if (unaff_r5 <= piVar35) {
              piVar35 = (int *)((int)piVar35 - (int)unaff_r5 * ((uint)piVar35 / (uint)unaff_r5));
            }
            piRam2013d3b8[(int)piVar35] = (int)unaff_r4;
          }
        }
        else {
          piVar35 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            piVar35 = (int *)((int)piVar35 + 1);
          }
          else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
            piVar35 = (int *)((int)piVar35 + 1);
          }
LAB_0c8d5480:
          fVar34 = (float)FPRoundInt(fVar33 / fVar34,0x20,1,0);
          piVar21 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (piVar21 < piVar35) {
            piVar21 = piVar35;
          }
          if (piVar21 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3bc) {
              piVar25 = (int *)0x1;
              piVar21 = (int *)0x2;
              goto LAB_0c8d5a5a;
            }
            piVar35 = (int *)FUN_0c689664(8);
            if (piRam2013d3b8 != (int *)0x0) {
              piVar21 = (int *)0x2;
              piVar25 = piRam2013d3b8;
              piRam2013d3b8 = piVar35;
              goto LAB_0c8d54ca;
            }
            piVar21 = (int *)0x2;
            piRam2013d3b8 = piVar35;
            *piVar35 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
            iVar6 = 4;
            do {
              pcVar29 = (char *)((int)piRam2013d3b8 + iVar6);
              pcVar29[0] = '\0';
              piVar35 = piRam2013d3c0;
              pcVar29[1] = '\0';
              pcVar29[2] = '\0';
              pcVar29[3] = '\0';
              iVar6 = iVar6 + 4;
            } while (iVar6 != (int)piVar21 * 4);
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar29 = (char *)((int)piVar21 + -1);
              piVar25 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar29 & (uint)piVar21) != 0) {
                if (piVar21 <= piVar25) {
                  piVar25 = (int *)((int)piVar25 - (int)piVar21 * ((uint)piVar25 / (uint)piVar21));
                }
                piRam2013d3b8[(int)piVar25] = 0x2013d3c0;
                piVar22 = (int *)*piVar35;
joined_r0x0c8d5524:
                if (piVar22 != (int *)0x0) {
                  do {
                    piVar23 = (int *)piVar22[1];
                    if (piVar21 <= piVar23) {
                      piVar23 = (int *)((int)piVar23 -
                                       (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
                    }
                    if (piVar23 != piVar25) {
                      if (piRam2013d3b8[(int)piVar23] != 0) goto code_r0x0c8d5536;
                      piRam2013d3b8[(int)piVar23] = (int)piVar35;
                    }
                    piVar24 = (int *)*piVar22;
                    piVar25 = piVar23;
                    piVar35 = piVar22;
                    piVar22 = piVar24;
                    if (piVar24 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d5576;
              }
LAB_0c8d631c:
              piVar35 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar25 & (uint)pcVar29] = 0x2013d3c0;
              uVar19 = (uint)piVar25 & (uint)pcVar29;
              piVar25 = (int *)*piVar35;
              while (piVar21 = piVar25, piVar21 != (int *)0x0) {
                uVar13 = piVar21[1] & (uint)pcVar29;
                if (uVar13 != uVar19) {
                  if (piRam2013d3b8[uVar13] == 0) {
                    piRam2013d3b8[uVar13] = (int)piVar35;
                  }
                  else {
                    *piVar35 = *piVar21;
                    *piVar21 = *(int *)piRam2013d3b8[uVar13];
                    *(int **)piRam2013d3b8[uVar13] = piVar21;
                    piVar21 = piVar35;
                    uVar13 = uVar19;
                  }
                }
                uVar19 = uVar13;
                piVar35 = piVar21;
                piVar25 = (int *)*piVar21;
              }
            }
          }
          else {
            piVar25 = (int *)((int)piVar21 + -1);
            if (((uint)piVar25 & (uint)piVar21) != 0) {
              piVar21 = (int *)FUN_0c14b6ec(piVar21);
            }
            if (piRam2013d3bc < piVar21) {
              cVar30 = (int)(piVar21 + -0x10000000) < 0;
              unaff_r5 = piRam2013d3bc;
              if ((int *)0x3fffffff < piVar21) goto LAB_0c8d8c1a;
              piVar35 = (int *)FUN_0c689664((int)piVar21 << 2);
              bVar31 = piRam2013d3b8 != (int *)0x0;
              piVar25 = piRam2013d3b8;
              piRam2013d3b8 = piVar35;
              if (bVar31) {
LAB_0c8d54ca:
                FUN_0c688864(piVar25,(int)piRam2013d3bc << 2);
              }
              pcVar29 = (char *)0x0;
              piRam2013d3bc = piVar21;
              *piRam2013d3b8 = 0;
              if (piVar21 != (int *)0x1) goto LAB_0c8d54e6;
              if (piRam2013d3c0 != (int *)0x0) {
                piVar25 = (int *)piRam2013d3c0[1];
                goto LAB_0c8d631c;
              }
            }
            else {
LAB_0c8d5a5a:
              param_3 = piVar21;
              unaff_r5 = piRam2013d3bc;
              if (param_3 < piRam2013d3bc) {
                fVar34 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
                piVar35 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
                if ((piRam2013d3bc < (int *)0x3) ||
                   (piVar25 = (int *)((int)piRam2013d3bc + -1),
                   ((uint)piVar25 & (uint)piRam2013d3bc) != 0)) {
                  piVar35 = (int *)FUN_0c14b6ec();
                  if (param_3 < piVar35) {
LAB_0c8d5b88:
                    param_3 = piVar35;
                    if (unaff_r5 <= piVar35) goto LAB_0c8d5576;
                  }
                  else {
LAB_0c8d6670:
                    piVar35 = piRam2013d3b8;
                    if (param_3 == (int *)0x0) {
                      if (piRam2013d3b8 == (int *)0x0) {
                        piVar35 = (int *)0x0;
                        piRam2013d3b8 = param_3;
                      }
                      else {
                        piRam2013d3b8 = param_3;
                        FUN_0c688864(piVar35,(int)piRam2013d3bc << 2);
                        piVar35 = piRam2013d3b8;
                      }
                      iVar6 = (int)piVar26 << 2;
                      unaff_r5 = (int *)0x0;
                      piRam2013d3bc = param_3;
                      unaff_r7[8] = iVar6;
                      goto LAB_0c8d4f54;
                    }
                  }
LAB_0c8d5aa0:
                  cVar30 = (int)(param_3 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar35) {
                    piVar25 = (int *)(0x20 - LZCOUNT((char *)((int)piVar35 + -1)));
                    piVar35 = (int *)(1 << ((uint)piVar25 & 0xff));
                    if (param_3 < piVar35) goto LAB_0c8d5b88;
                    goto LAB_0c8d5aa0;
                  }
                  if (piVar35 < param_3 || (int)piVar35 - (int)param_3 == 0) goto LAB_0c8d6670;
                  param_3 = (int *)0x1;
                }
                unaff_r7[9] = param_3;
                piVar21 = (int *)FUN_0c689664((int)param_3 * 4);
                piVar25 = piRam2013d3bc;
                piVar35 = piRam2013d3b8;
                piVar22 = (int *)unaff_r7[9];
                bVar31 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar21;
                if (bVar31) {
                  unaff_r7[9] = piVar22;
                  FUN_0c688864(piVar35,(int)piVar25 << 2);
                  piVar22 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar22;
                *piRam2013d3b8 = 0;
                if (piVar22 == (int *)0x1) {
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar29 = (char *)0x0;
                    piVar35 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                    piVar25 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar35 & (uint)pcVar29] = 0x2013d3c0;
                    uVar19 = (uint)piVar35 & (uint)pcVar29;
                    piVar35 = (int *)*piVar25;
                    while (piVar21 = piVar35, piVar21 != (int *)0x0) {
                      uVar13 = (uint)pcVar29 & piVar21[1];
                      if (uVar13 != uVar19) {
                        if (piRam2013d3b8[uVar13] == 0) {
                          piRam2013d3b8[uVar13] = (int)piVar25;
                        }
                        else {
                          *piVar25 = *piVar21;
                          *piVar21 = *(int *)piRam2013d3b8[uVar13];
                          *(int **)piRam2013d3b8[uVar13] = piVar21;
                          piVar21 = piVar25;
                          uVar13 = uVar19;
                        }
                      }
                      uVar19 = uVar13;
                      piVar25 = piVar21;
                      piVar35 = (int *)*piVar21;
                    }
                  }
                }
                else {
                  iVar6 = 4;
                  do {
                    pcVar29 = (char *)((int)piRam2013d3b8 + iVar6);
                    pcVar29[0] = '\0';
                    piVar25 = piRam2013d3c0;
                    pcVar29[1] = '\0';
                    pcVar29[2] = '\0';
                    pcVar29[3] = '\0';
                    iVar6 = iVar6 + 4;
                  } while ((int)param_3 * 4 - iVar6 != 0);
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar29 = (char *)((int)piVar22 + -1);
                    piVar35 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar29 & (uint)piVar22) == 0) goto LAB_0c8d8750;
                    if (piVar22 <= piVar35) {
                      piVar35 = (int *)((int)piVar35 -
                                       (int)piVar22 * ((uint)piVar35 / (uint)piVar22));
                    }
                    piRam2013d3b8[(int)piVar35] = 0x2013d3c0;
                    piVar21 = (int *)*piVar25;
                    while (piVar23 = piVar21, piVar23 != (int *)0x0) {
                      piVar24 = (int *)piVar23[1];
                      if (piVar22 <= piVar24) {
                        piVar24 = (int *)((int)piVar24 -
                                         (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
                      }
                      if (piVar24 != piVar35) {
                        if (piRam2013d3b8[(int)piVar24] == 0) {
                          piRam2013d3b8[(int)piVar24] = (int)piVar25;
                        }
                        else {
                          *piVar25 = *piVar23;
                          *piVar23 = *(int *)piRam2013d3b8[(int)piVar24];
                          *(int **)piRam2013d3b8[(int)piVar24] = piVar23;
                          piVar23 = piVar25;
                          piVar24 = piVar35;
                        }
                      }
                      piVar35 = piVar24;
                      piVar25 = piVar23;
                      piVar21 = (int *)*piVar23;
                    }
                  }
                }
              }
            }
          }
LAB_0c8d5576:
          unaff_r5 = piRam2013d3bc;
          piVar35 = piRam2013d3b8;
          if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
            piVar26 = (int *)((uint)piVar26 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
            iVar6 = (int)piVar26 << 2;
            unaff_r7[8] = iVar6;
            goto LAB_0c8d4f54;
          }
          if (piVar26 < piRam2013d3bc) goto LAB_0c8d59d0;
          iVar6 = (int)piVar26 - (int)piRam2013d3bc * ((uint)piVar26 / (uint)piRam2013d3bc);
          unaff_r7[8] = iVar6 * 4;
          piVar25 = (int *)piVar35[iVar6];
          if (piVar25 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
          *unaff_r4 = *piVar25;
          *piVar25 = (int)unaff_r4;
        }
        uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
        iVar6 = unaff_r7[10];
        unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
        unaff_r7[10] = (undefined4 *)(iVar6 + 0x14);
      } while ((undefined4 *)(iVar6 + 0x14) != unaff_r7 + 0x2a8);
      puVar5 = (undefined4 *)unaff_r7[1];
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
      FUN_0c688864(puVar5,0x20);
      if (piRam2013d410 != (int *)0x0) {
        piVar25 = (int *)0x2013d3b0;
        piVar35 = piRam2013d410;
        do {
          piVar21 = piVar25;
          piVar26 = piVar25;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar6 = piRam2013d3b0[4];
            piVar21 = piRam2013d3b0;
            do {
              if (piVar35[2] < iVar6) {
                piVar22 = (int *)*piVar21;
                piVar26 = piVar21;
              }
              else {
                if (piVar35[2] <= iVar6) {
                  if (*piVar26 != 0) {
                    piVar35 = (int *)*piVar35;
                    goto joined_r0x0c8d6144;
                  }
                  break;
                }
                piVar22 = (int *)piVar21[1];
                piVar26 = piVar21 + 1;
              }
              if (piVar22 == (int *)0x0) break;
              iVar6 = piVar22[4];
              piVar21 = piVar22;
            } while( true );
          }
          piVar22 = (int *)FUN_0c689664(0x14);
          iVar6 = piVar35[2];
          *piVar22 = 0;
          piVar22[1] = 0;
          piVar22[4] = iVar6;
          piVar22[2] = (int)piVar21;
          *piVar26 = (int)piVar22;
          piVar21 = piRam2013d3b0;
          piVar23 = (int *)*piRam2013d3ac;
          if (piVar23 != (int *)0x0) {
            piVar22 = (int *)*piVar26;
            piRam2013d3ac = piVar23;
          }
          bVar31 = piVar22 == piRam2013d3b0;
          if (bVar31) {
            piVar23 = (int *)0x1;
          }
          uVar20 = SUB41(piVar23,0);
          if (!bVar31) {
            uVar20 = 0;
          }
          *(undefined1 *)(piVar22 + 3) = uVar20;
          if (!bVar31) {
            do {
              piVar26 = (int *)piVar22[2];
              if ((char)piVar26[3] != '\0') break;
              piVar24 = (int *)piVar26[2];
              piVar23 = (int *)*piVar24;
              if (piVar26 == piVar23) {
                piVar23 = (int *)piVar24[1];
                if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                  if ((int *)*piVar26 != piVar22) {
                    piVar21 = (int *)piVar26[1];
                    iVar6 = *piVar21;
                    piVar26[1] = iVar6;
                    if (iVar6 != 0) {
                      *(int **)(iVar6 + 8) = piVar26;
                      piVar24 = (int *)piVar26[2];
                    }
                    piVar21[2] = (int)piVar24;
                    piVar22 = (int *)*piVar24;
                    if (piVar26 == piVar22) {
                      *piVar24 = (int)piVar21;
                    }
                    if (piVar26 != piVar22) {
                      piVar24[1] = (int)piVar21;
                    }
                    *piVar21 = (int)piVar26;
                    piVar26[2] = (int)piVar21;
                    piVar24 = (int *)piVar21[2];
                    piVar26 = piVar21;
                  }
                  *(undefined1 *)(piVar26 + 3) = 1;
                  iVar12 = *piVar24;
                  *(undefined1 *)(piVar24 + 3) = 0;
                  iVar6 = *(int *)(iVar12 + 4);
                  *piVar24 = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar24;
                  }
                  piVar21 = (int *)piVar24[2];
                  *(int **)(iVar12 + 8) = piVar21;
                  piVar26 = (int *)*piVar21;
                  if (piVar24 == piVar26) {
                    *piVar21 = iVar12;
                  }
                  if (piVar24 != piVar26) {
                    piVar21[1] = iVar12;
                  }
                  *(int **)(iVar12 + 4) = piVar24;
                  piVar24[2] = iVar12;
                  break;
                }
              }
              else if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                if ((int *)*piVar26 == piVar22) {
                  iVar6 = piVar22[1];
                  *piVar26 = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar26;
                    piVar24 = (int *)piVar26[2];
                  }
                  piVar22[2] = (int)piVar24;
                  piVar21 = (int *)*piVar24;
                  if (piVar26 == piVar21) {
                    *piVar24 = (int)piVar22;
                  }
                  if (piVar26 != piVar21) {
                    piVar24[1] = (int)piVar22;
                  }
                  piVar22[1] = (int)piVar26;
                  piVar26[2] = (int)piVar22;
                  piVar24 = (int *)piVar22[2];
                  piVar26 = piVar22;
                }
                *(undefined1 *)(piVar26 + 3) = 1;
                piVar26 = (int *)piVar24[1];
                *(undefined1 *)(piVar24 + 3) = 0;
                iVar6 = *piVar26;
                piVar24[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar24;
                }
                puVar5 = (undefined4 *)piVar24[2];
                piVar26[2] = (int)puVar5;
                piVar21 = (int *)*puVar5;
                if (piVar24 == piVar21) {
                  *puVar5 = piVar26;
                }
                if (piVar24 != piVar21) {
                  puVar5[1] = piVar26;
                }
                *piVar26 = (int)piVar24;
                piVar24[2] = (int)piVar26;
                break;
              }
              *(undefined1 *)(piVar26 + 3) = 1;
              *(bool *)(piVar24 + 3) = piVar21 == piVar24;
              *(undefined1 *)(piVar23 + 3) = 1;
              piVar22 = piVar24;
            } while (piVar21 != piVar24);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar35 = (int *)*piVar35;
joined_r0x0c8d6144:
        } while (piVar35 != (int *)0x0);
      }
      piVar35 = *(int **)(unaff_r11 + 8);
      if (piVar35 != (int *)0x0) {
        piVar25 = (int *)0x2013d3b0;
        do {
          piVar21 = piVar25;
          piVar26 = piVar25;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar6 = piRam2013d3b0[4];
            piVar21 = piRam2013d3b0;
            do {
              if (piVar35[2] < iVar6) {
                piVar22 = (int *)*piVar21;
                piVar26 = piVar21;
              }
              else {
                if (piVar35[2] <= iVar6) {
                  if (*piVar26 != 0) {
                    piVar35 = (int *)*piVar35;
                    goto joined_r0x0c8d6160;
                  }
                  break;
                }
                piVar22 = (int *)piVar21[1];
                piVar26 = piVar21 + 1;
              }
              if (piVar22 == (int *)0x0) break;
              iVar6 = piVar22[4];
              piVar21 = piVar22;
            } while( true );
          }
          piVar22 = (int *)FUN_0c689664(0x14);
          iVar6 = piVar35[2];
          *piVar22 = 0;
          piVar22[1] = 0;
          piVar22[4] = iVar6;
          piVar22[2] = (int)piVar21;
          *piVar26 = (int)piVar22;
          piVar21 = piRam2013d3b0;
          piVar23 = (int *)*piRam2013d3ac;
          if (piVar23 != (int *)0x0) {
            piVar22 = (int *)*piVar26;
            piRam2013d3ac = piVar23;
          }
          bVar31 = piVar22 == piRam2013d3b0;
          if (bVar31) {
            piVar23 = (int *)0x1;
          }
          uVar20 = SUB41(piVar23,0);
          if (!bVar31) {
            uVar20 = 0;
          }
          *(undefined1 *)(piVar22 + 3) = uVar20;
          if (!bVar31) {
            do {
              piVar26 = (int *)piVar22[2];
              if ((char)piVar26[3] != '\0') break;
              piVar24 = (int *)piVar26[2];
              piVar23 = (int *)*piVar24;
              if (piVar26 == piVar23) {
                piVar23 = (int *)piVar24[1];
                if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                  if (piVar22 != (int *)*piVar26) {
                    piVar21 = (int *)piVar26[1];
                    iVar6 = *piVar21;
                    piVar26[1] = iVar6;
                    if (iVar6 != 0) {
                      *(int **)(iVar6 + 8) = piVar26;
                      piVar24 = (int *)piVar26[2];
                    }
                    piVar21[2] = (int)piVar24;
                    piVar22 = (int *)*piVar24;
                    if (piVar26 == piVar22) {
                      *piVar24 = (int)piVar21;
                    }
                    if (piVar26 != piVar22) {
                      piVar24[1] = (int)piVar21;
                    }
                    *piVar21 = (int)piVar26;
                    piVar26[2] = (int)piVar21;
                    piVar24 = (int *)piVar21[2];
                    piVar26 = piVar21;
                  }
                  *(undefined1 *)(piVar26 + 3) = 1;
                  iVar12 = *piVar24;
                  *(undefined1 *)(piVar24 + 3) = 0;
                  iVar6 = *(int *)(iVar12 + 4);
                  *piVar24 = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar24;
                  }
                  piVar21 = (int *)piVar24[2];
                  *(int **)(iVar12 + 8) = piVar21;
                  piVar26 = (int *)*piVar21;
                  if (piVar24 == piVar26) {
                    *piVar21 = iVar12;
                  }
                  if (piVar24 != piVar26) {
                    piVar21[1] = iVar12;
                  }
                  *(int **)(iVar12 + 4) = piVar24;
                  piVar24[2] = iVar12;
                  break;
                }
              }
              else if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                piVar21 = (int *)*piVar26;
                if (piVar22 == piVar21) {
                  iVar6 = piVar21[1];
                  *piVar26 = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar26;
                    piVar24 = (int *)piVar26[2];
                  }
                  piVar21[2] = (int)piVar24;
                  piVar22 = (int *)*piVar24;
                  if (piVar26 == piVar22) {
                    *piVar24 = (int)piVar21;
                  }
                  if (piVar26 != piVar22) {
                    piVar24[1] = (int)piVar21;
                  }
                  piVar21[1] = (int)piVar26;
                  piVar26[2] = (int)piVar21;
                  piVar24 = (int *)piVar21[2];
                  piVar26 = piVar21;
                }
                *(undefined1 *)(piVar26 + 3) = 1;
                piVar26 = (int *)piVar24[1];
                *(undefined1 *)(piVar24 + 3) = 0;
                iVar6 = *piVar26;
                piVar24[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar24;
                }
                puVar5 = (undefined4 *)piVar24[2];
                piVar26[2] = (int)puVar5;
                piVar21 = (int *)*puVar5;
                if (piVar24 == piVar21) {
                  *puVar5 = piVar26;
                }
                if (piVar24 != piVar21) {
                  puVar5[1] = piVar26;
                }
                *piVar26 = (int)piVar24;
                piVar24[2] = (int)piVar26;
                break;
              }
              *(undefined1 *)(piVar26 + 3) = 1;
              *(bool *)(piVar24 + 3) = piVar21 == piVar24;
              *(undefined1 *)(piVar23 + 3) = 1;
              piVar22 = piVar24;
            } while (piVar21 != piVar24);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar35 = (int *)*piVar35;
joined_r0x0c8d6160:
        } while (piVar35 != (int *)0x0);
      }
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  pbVar16 = (byte *)unaff_r7[0xb];
  if (-1 < (int)((uint)pbVar16[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
  piVar35 = *(int **)(pbVar16 + 3);
  pbVar16 = *(byte **)(pbVar16 + 7);
  param_3 = piVar35;
  if (piVar35 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar8 = pbVar16 + ((uint)(piVar35 + -1) & 0xfffffffc) + 4;
  pbVar17 = pbVar16;
  piVar25 = piVar35;
  do {
    pbVar9 = pbVar17 + 4;
    piVar25 = (int *)((int)piVar25 * 0x5bd1e995 ^
                     (*(int *)pbVar17 * 0x5bd1e995 ^ (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
    pbVar17 = pbVar9;
  } while (pbVar9 != pbVar8);
  param_3 = (int *)((uint)piVar35 & 3);
  if (param_3 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (param_3 == (int *)0x3) {
    piVar25 = (int *)((uint)piVar25 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8);
  }
  else if (param_3 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    param_3 = (int *)(uint)*pbVar8;
    piVar25 = (int *)(((uint)piVar25 ^ (uint)param_3) * 0x5bd1e995);
LAB_0c8d4c8c:
    unaff_r5 = piRam2013d3d0;
    uVar19 = ((uint)piVar25 ^ (uint)piVar25 >> 0xd) * 0x5bd1e995;
    piVar26 = (int *)(uVar19 ^ uVar19 >> 0xf);
    if (piRam2013d3d0 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar29 = (char *)((int)piRam2013d3d0 + -1);
      uVar19 = (uint)piRam2013d3d0 & (uint)pcVar29;
      unaff_r7[4] = pcVar29;
      unaff_r7[7] = uVar19;
      if (uVar19 == 0) {
        piVar25 = (int *)((uint)piVar26 & (uint)pcVar29);
      }
      else {
        piVar25 = piVar26;
        if (unaff_r5 <= piVar26) {
          piVar25 = (int *)((int)piVar26 - (int)unaff_r5 * ((uint)piVar26 / (uint)unaff_r5));
        }
      }
      param_3 = (int *)((int)piVar25 << 2);
      piVar21 = (int *)piRam2013d3cc[(int)piVar25];
      unaff_r7[8] = param_3;
      if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
        unaff_r7[9] = piVar35;
        unaff_r7[5] = pbVar16;
        do {
          piVar35 = (int *)piVar21[1];
          if (piVar26 != piVar35) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 == (int *)0x0) {
              param_3 = (int *)unaff_r7[4];
              do {
                if ((piVar25 != (int *)((uint)piVar35 & (uint)param_3)) ||
                   (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar35 = (int *)piVar21[1];
              } while (piVar26 != piVar35);
            }
            else {
              do {
                if (unaff_r5 <= piVar35) {
                  param_3 = (int *)((uint)piVar35 / (uint)unaff_r5);
                  piVar35 = (int *)((int)piVar35 - (int)unaff_r5 * (int)param_3);
                }
                if ((piVar25 != piVar35) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar35 = (int *)piVar21[1];
              } while (piVar26 != piVar35);
            }
          }
          bVar1 = *(byte *)(piVar21 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            param_3 = (int *)unaff_r7[9];
            if (((int *)piVar21[3] == param_3) &&
               (iVar6 = FUN_0c130b48(piVar21[4],unaff_r7[5]), iVar6 == 0)) goto LAB_0c8d4da2;
          }
          else {
            param_3 = (int *)unaff_r7[9];
            if (param_3 == (int *)(uint)(bVar1 >> 1)) {
              if (param_3 == (int *)0x0) goto LAB_0c8d4da2;
              param_3 = (int *)(unaff_r7[5] + -1);
              piVar35 = piVar21 + 2;
              while( true ) {
                piVar35 = (int *)((int)piVar35 + 1);
                param_3 = (int *)((int)param_3 + 1);
                if (*(char *)piVar35 != *(char *)param_3) break;
                if ((char *)((int)(piVar21 + 2) + ((uint)(bVar1 >> 1) - (int)piVar35)) ==
                    (char *)0x0) goto LAB_0c8d4da2;
              }
            }
          }
          piVar21 = (int *)*piVar21;
        } while (piVar21 != (int *)0x0);
      }
    }
LAB_0c8d4d1a:
    unaff_r4 = (int *)FUN_0c689664(0x1c);
    if (unaff_r4 + 2 != (int *)0x0) {
      piVar25 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar25 + -1) << 0x1f) < 0) {
        param_3 = *(int **)((int)piVar25 + 3);
        uVar7 = *(undefined4 *)((int)piVar25 + 7);
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
          pcVar29 = (char *)((int)unaff_r4 + 9);
        }
        else {
          cVar30 = (int)((int)param_3 + 0x11) < 0;
          unaff_r7[5] = uVar7;
          if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
          unaff_r7[7] = param_3;
          unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
          pcVar29 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar19 = unaff_r7[9];
          param_3 = (int *)unaff_r7[7];
          unaff_r4[4] = (int)pcVar29;
          uVar7 = unaff_r7[5];
          unaff_r4[2] = uVar19 | 1;
          unaff_r4[3] = (int)param_3;
        }
        param_3 = (int *)((int)param_3 + 1);
        func_0x0ca00680(pcVar29,uVar7);
      }
      else {
        iVar6 = *(int *)((int)piVar25 + 3);
        param_3 = *(int **)((int)piVar25 + 7);
        unaff_r4[2] = *(int *)((int)piVar25 + -1);
        unaff_r4[3] = iVar6;
        unaff_r4[4] = (int)param_3;
      }
      iVar6 = *(int *)(unaff_r7[0xb] + 0xf);
      unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
      unaff_r4[6] = iVar6;
    }
    fVar34 = fRam2013d3dc;
    fVar33 = (float)(uRam2013d3d8 + 1);
    fVar32 = (float)unaff_r5 * fRam2013d3dc;
    unaff_r4[1] = (int)piVar26;
    *unaff_r4 = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      piVar35 = piRam2013d3cc;
      if (unaff_r5 == (int *)0x0) {
        piVar35 = (int *)0x1;
        goto LAB_0c8d5328;
      }
LAB_0c8d4d88:
      piVar25 = *(int **)((int)piVar35 + unaff_r7[8]);
      if (piVar25 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *unaff_r4 = (int)piRam2013d3d4;
      pcVar29 = (char *)((int)piVar35 + unaff_r7[8]);
      piRam2013d3d4 = unaff_r4;
      pcVar29[0] = -0x2c;
      pcVar29[1] = -0x2d;
      pcVar29[2] = '\x13';
      pcVar29[3] = ' ';
      if (*unaff_r4 != 0) {
        piVar35 = *(int **)(*unaff_r4 + 4);
        if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
          piVar35 = (int *)((uint)piVar35 & (uint)((int)unaff_r5 + -1));
        }
        else if (unaff_r5 <= piVar35) {
          piVar35 = (int *)((int)piVar35 - (int)unaff_r5 * ((uint)piVar35 / (uint)unaff_r5));
        }
        piRam2013d3cc[(int)piVar35] = (int)unaff_r4;
      }
    }
    else {
      piVar35 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar35 = (int *)((int)piVar35 + 1);
      }
      else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        piVar35 = (int *)((int)piVar35 + 1);
      }
LAB_0c8d5328:
      fVar34 = (float)FPRoundInt(fVar33 / fVar34,0x20,1,0);
      piVar21 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar21 < piVar35) {
        piVar21 = piVar35;
      }
      if (piVar21 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3d0) {
          piVar25 = (int *)0x1;
          piVar21 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        piVar35 = (int *)FUN_0c689664(8);
        if (piRam2013d3cc != (int *)0x0) {
          piVar21 = (int *)0x2;
          piVar25 = piRam2013d3cc;
          piRam2013d3cc = piVar35;
          goto LAB_0c8d5372;
        }
        piVar21 = (int *)0x2;
        piRam2013d3cc = piVar35;
        *piVar35 = 0;
        piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
        iVar6 = 4;
        do {
          pcVar29 = (char *)((int)piRam2013d3cc + iVar6);
          pcVar29[0] = '\0';
          piVar35 = piRam2013d3d4;
          pcVar29[1] = '\0';
          pcVar29[2] = '\0';
          pcVar29[3] = '\0';
          iVar6 = iVar6 + 4;
        } while ((int)piVar21 * 4 - iVar6 != 0);
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar29 = (char *)((int)piVar21 + -1);
          piVar25 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar29 & (uint)piVar21) != 0) {
            if (piVar21 <= piVar25) {
              piVar25 = (int *)((int)piVar25 - (int)piVar21 * ((uint)piVar25 / (uint)piVar21));
            }
            piRam2013d3cc[(int)piVar25] = 0x2013d3d4;
            piVar22 = (int *)*piVar35;
joined_r0x0c8d53cc:
            if (piVar22 != (int *)0x0) {
              do {
                piVar23 = (int *)piVar22[1];
                if (piVar21 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
                }
                if (piVar23 != piVar25) {
                  if (piRam2013d3cc[(int)piVar23] != 0) goto code_r0x0c8d53de;
                  piRam2013d3cc[(int)piVar23] = (int)piVar35;
                }
                piVar24 = (int *)*piVar22;
                piVar25 = piVar23;
                piVar35 = piVar22;
                piVar22 = piVar24;
                if (piVar24 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d62b4:
          piVar35 = piRam2013d3d4;
          piRam2013d3cc[(uint)piVar25 & (uint)pcVar29] = 0x2013d3d4;
          uVar19 = (uint)piVar25 & (uint)pcVar29;
          piVar25 = (int *)*piVar35;
          while (piVar21 = piVar25, piVar21 != (int *)0x0) {
            uVar13 = piVar21[1] & (uint)pcVar29;
            if (uVar13 != uVar19) {
              if (piRam2013d3cc[uVar13] == 0) {
                piRam2013d3cc[uVar13] = (int)piVar35;
              }
              else {
                *piVar35 = *piVar21;
                *piVar21 = *(int *)piRam2013d3cc[uVar13];
                *(int **)piRam2013d3cc[uVar13] = piVar21;
                piVar21 = piVar35;
                uVar13 = uVar19;
              }
            }
            uVar19 = uVar13;
            piVar35 = piVar21;
            piVar25 = (int *)*piVar21;
          }
        }
      }
      else {
        piVar25 = (int *)((int)piVar21 + -1);
        if (((uint)piVar25 & (uint)piVar21) != 0) {
          piVar21 = (int *)FUN_0c14b6ec(piVar21);
        }
        if (piRam2013d3d0 < piVar21) {
          cVar30 = (int)(piVar21 + -0x10000000) < 0;
          unaff_r5 = piRam2013d3d0;
          if ((int *)0x3fffffff < piVar21) goto LAB_0c8d8c1a;
          piVar35 = (int *)FUN_0c689664((int)piVar21 << 2);
          bVar31 = piRam2013d3cc != (int *)0x0;
          piVar25 = piRam2013d3cc;
          piRam2013d3cc = piVar35;
          if (bVar31) {
LAB_0c8d5372:
            FUN_0c688864(piVar25,(int)piRam2013d3d0 << 2);
          }
          pcVar29 = (char *)0x0;
          piRam2013d3d0 = piVar21;
          *piRam2013d3cc = 0;
          if (piVar21 != (int *)0x1) goto LAB_0c8d538e;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar25 = (int *)piRam2013d3d4[1];
            goto LAB_0c8d62b4;
          }
        }
        else {
LAB_0c8d5b9a:
          param_3 = piVar21;
          unaff_r5 = piRam2013d3d0;
          if (param_3 < piRam2013d3d0) {
            fVar34 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar35 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar25 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar25 & (uint)piRam2013d3d0) != 0)) {
              piVar35 = (int *)FUN_0c14b6ec();
              if (param_3 < piVar35) {
LAB_0c8d5cbe:
                param_3 = piVar35;
                if (unaff_r5 <= piVar35) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar35 = piRam2013d3cc;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar35 = (int *)0x0;
                    piRam2013d3cc = param_3;
                  }
                  else {
                    piRam2013d3cc = param_3;
                    FUN_0c688864(piVar35,(int)piRam2013d3d0 << 2);
                    piVar35 = piRam2013d3cc;
                  }
                  unaff_r5 = (int *)0x0;
                  piRam2013d3d0 = param_3;
                  unaff_r7[8] = (int)piVar26 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar30 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar35) {
                piVar25 = (int *)(0x20 - LZCOUNT((char *)((int)piVar35 + -1)));
                piVar35 = (int *)(1 << ((uint)piVar25 & 0xff));
                if (param_3 < piVar35) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar35 < param_3 || (int)piVar35 - (int)param_3 == 0) goto LAB_0c8d66a2;
              param_3 = (int *)0x1;
            }
            unaff_r7[9] = param_3;
            piVar21 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar25 = piRam2013d3d0;
            piVar35 = piRam2013d3cc;
            piVar22 = (int *)unaff_r7[9];
            bVar31 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar21;
            if (bVar31) {
              unaff_r7[9] = piVar22;
              FUN_0c688864(piVar35,(int)piVar25 << 2);
              piVar22 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar22;
            *piRam2013d3cc = 0;
            if (piVar22 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar29 = (char *)0x0;
                piVar35 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar25 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar29 & (uint)piVar35] = 0x2013d3d4;
                uVar19 = (uint)pcVar29 & (uint)piVar35;
                piVar35 = (int *)*piVar25;
                while (piVar21 = piVar35, piVar21 != (int *)0x0) {
                  uVar13 = (uint)pcVar29 & piVar21[1];
                  if (uVar19 != uVar13) {
                    if (piRam2013d3cc[uVar13] == 0) {
                      piRam2013d3cc[uVar13] = (int)piVar25;
                    }
                    else {
                      *piVar25 = *piVar21;
                      *piVar21 = *(int *)piRam2013d3cc[uVar13];
                      *(int **)piRam2013d3cc[uVar13] = piVar21;
                      piVar21 = piVar25;
                      uVar13 = uVar19;
                    }
                  }
                  uVar19 = uVar13;
                  piVar25 = piVar21;
                  piVar35 = (int *)*piVar21;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pcVar29 = (char *)((int)piRam2013d3cc + iVar6);
                pcVar29[0] = '\0';
                piVar25 = piRam2013d3d4;
                pcVar29[1] = '\0';
                pcVar29[2] = '\0';
                pcVar29[3] = '\0';
                iVar6 = iVar6 + 4;
              } while ((int)param_3 * 4 - iVar6 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar29 = (char *)((int)piVar22 + -1);
                piVar35 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar29 & (uint)piVar22) == 0) goto FUN_0c8d882c;
                if (piVar22 <= piVar35) {
                  piVar35 = (int *)((int)piVar35 - (int)piVar22 * ((uint)piVar35 / (uint)piVar22));
                }
                piRam2013d3cc[(int)piVar35] = 0x2013d3d4;
                piVar21 = (int *)*piVar25;
                while (piVar23 = piVar21, piVar23 != (int *)0x0) {
                  piVar24 = (int *)piVar23[1];
                  if (piVar22 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22))
                    ;
                  }
                  if (piVar24 != piVar35) {
                    if (piRam2013d3cc[(int)piVar24] == 0) {
                      piRam2013d3cc[(int)piVar24] = (int)piVar25;
                    }
                    else {
                      *piVar25 = *piVar23;
                      *piVar23 = *(int *)piRam2013d3cc[(int)piVar24];
                      *(int **)piRam2013d3cc[(int)piVar24] = piVar23;
                      piVar23 = piVar25;
                      piVar24 = piVar35;
                    }
                  }
                  piVar35 = piVar24;
                  piVar25 = piVar23;
                  piVar21 = (int *)*piVar23;
                }
              }
            }
          }
        }
      }
LAB_0c8d541e:
      unaff_r5 = piRam2013d3d0;
      piVar35 = piRam2013d3cc;
      if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
        piVar26 = (int *)((uint)piVar26 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar26 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar26 < piRam2013d3d0) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar26 - (int)piRam2013d3d0 * ((uint)piVar26 / (uint)piRam2013d3d0)) * 4;
      piVar25 = *(int **)((int)piVar35 + unaff_r7[8]);
      if (piVar25 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *unaff_r4 = *piVar25;
      *piVar25 = (int)unaff_r4;
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
    iVar6 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar6 + 0x14);
    if ((undefined4 *)(iVar6 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
    pbVar16 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar16[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar35 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    param_3 = piVar35;
    if ((int *)0x3 < piVar35) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar8 = pbVar16;
    piVar25 = param_3;
    piVar35 = param_3;
    if (param_3 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar25 = (int *)((uint)piVar25 ^ (uint)pbVar8[1] << 8);
  } while( true );
LAB_0c8d433a:
  iVar6 = iVar6 + 8;
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
  goto LAB_0c8d42d4;
code_r0x0c8d57e4:
  *piVar25 = *piVar23;
  *piVar23 = **(int **)(*unaff_r4 + (int)piVar24 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar24 * 4) = piVar23;
  piVar22 = (int *)*piVar25;
  goto joined_r0x0c8d57d4;
LAB_0c8d4348:
  unaff_r7[6] = unaff_r7 + 0x294;
  goto LAB_0c8d434a;
code_r0x0c8d53de:
  *piVar35 = *piVar22;
  *piVar22 = *(int *)piRam2013d3cc[(int)piVar23];
  *(int **)piRam2013d3cc[(int)piVar23] = piVar22;
  piVar22 = (int *)*piVar35;
  goto joined_r0x0c8d53cc;
code_r0x0c8d4a98:
  *piVar25 = *piVar21;
  *piVar21 = *(int *)piRam2013d3b8[(int)piVar35];
  *(int **)piRam2013d3b8[(int)piVar35] = piVar21;
  piVar21 = (int *)*piVar25;
  goto joined_r0x0c8d4a86;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar26 + 2);
  puVar5 = (undefined4 *)*unaff_r7;
  piVar35 = (int *)*piVar26;
  while( true ) {
    piVar25 = piVar35;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar26[4],piVar26[2] & 0xfffffffe);
      FUN_0c688864(piVar26,0x1c);
    }
    else {
      FUN_0c688864(piVar26,0x1c);
    }
    if (piVar25 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar25 + 2);
    piVar35 = (int *)*piVar25;
    piVar26 = piVar25;
  }
  goto LAB_0c8d4f84;
code_r0x0c8d5536:
  *piVar35 = *piVar22;
  *piVar22 = *(int *)piRam2013d3b8[(int)piVar23];
  *(int **)piRam2013d3b8[(int)piVar23] = piVar22;
  piVar22 = (int *)*piVar35;
  goto joined_r0x0c8d5524;
LAB_0c8d67a2:
  fVar34 = (float)unaff_r4[4];
  fVar33 = (float)(unaff_r4[3] + 1);
  fVar32 = (float)unaff_r5 * fVar34;
  if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
    uVar19 = (uint)unaff_r5 & (uint)pcVar29;
    iVar6 = *unaff_r4;
    unaff_r7[0xb] = uVar19;
    goto LAB_0c8d6918;
  }
LAB_0c8d67ca:
  unaff_r10 = (int *)((int)unaff_r5 * 2);
  if (unaff_r5 < (int *)0x3) {
    in_s14 = fVar33 / fVar34;
    goto code_r0x0c8d777c;
  }
  fVar34 = (float)FPRoundInt(fVar33 / fVar34,0x20,1,0);
  piVar25 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
  if (unaff_r7[0xb] != 0) {
    unaff_r10 = (int *)((int)unaff_r10 + 1);
  }
  piVar35 = unaff_r10;
  if (unaff_r10 < piVar25) {
    piVar35 = piVar25;
  }
  if (piVar35 == (int *)0x1) {
    param_3 = (int *)0x2;
  }
  else {
    piVar25 = (int *)((int)piVar35 + -1);
    if (((uint)piVar25 & (uint)piVar35) != 0) {
LAB_0c8d779e:
      piVar35 = (int *)FUN_0c14b6ec(piVar35);
      unaff_r5 = (int *)unaff_r4[1];
    }
    if (unaff_r5 < piVar35) goto LAB_0c8d6d9a;
    param_3 = piVar35;
    if (unaff_r5 <= piVar35) goto LAB_0c8d6908;
  }
  fVar34 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar35 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
  if ((unaff_r5 < (int *)0x3) ||
     (piVar25 = (int *)((int)unaff_r5 + -1), ((uint)piVar25 & (uint)unaff_r5) != 0)) {
    piVar35 = (int *)FUN_0c14b6ec();
    if (param_3 < piVar35) goto LAB_0c8d7a14;
  }
  else {
    if ((int *)0x1 < piVar35) {
      piVar25 = (int *)(0x20 - LZCOUNT((char *)((int)piVar35 + -1)));
      piVar35 = (int *)(1 << ((uint)piVar25 & 0xff));
      if (piVar35 <= param_3) goto LAB_0c8d6856;
LAB_0c8d7a14:
      param_3 = piVar35;
      if (unaff_r5 <= piVar35) goto LAB_0c8d6906;
LAB_0c8d6856:
      cVar30 = (int)(param_3 + -0x10000000) < 0;
      if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
LAB_0c8d685e:
      unaff_r7[0xb] = param_3;
      puVar5 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
      iVar6 = *unaff_r4;
      uVar19 = unaff_r7[0xb];
      *unaff_r4 = (int)puVar5;
      if (iVar6 == 0) {
        unaff_r4[1] = uVar19;
      }
      else {
        iVar12 = unaff_r4[1];
        unaff_r7[0xb] = uVar19;
        FUN_0c688864(iVar6,iVar12 << 2);
        uVar19 = unaff_r7[0xb];
        puVar5 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = uVar19;
      }
      uVar13 = 0;
      *puVar5 = 0;
      if (uVar19 == 1) {
        piVar35 = (int *)unaff_r4[2];
        if (piVar35 == (int *)0x0) goto LAB_0c8d6906;
        uVar28 = piVar35[1];
        goto LAB_0c8d8a18;
      }
      iVar6 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while ((int)param_3 * 4 - iVar6 != 0);
      piVar35 = (int *)unaff_r4[2];
      if (piVar35 == (int *)0x0) goto LAB_0c8d6906;
      uVar13 = uVar19 - 1;
      uVar28 = piVar35[1];
      if ((uVar13 & uVar19) == 0) goto LAB_0c8d8a18;
      if (uVar19 <= uVar28) {
        uVar28 = uVar28 - uVar19 * (uVar28 / uVar19);
      }
      *(undefined4 *)(*unaff_r4 + uVar28 * 4) = 0x2013d3e8;
LAB_0c8d68c0:
      uVar13 = uVar28;
      piVar25 = piVar35;
      piVar35 = (int *)*piVar25;
      if (piVar35 != (int *)0x0) {
        while( true ) {
          uVar28 = piVar35[1];
          if (uVar19 <= uVar28) {
            uVar28 = uVar28 - uVar19 * (uVar28 / uVar19);
          }
          if (uVar28 == uVar13) goto LAB_0c8d68c0;
          if (*(int *)(*unaff_r4 + uVar28 * 4) == 0) break;
          *piVar25 = *piVar35;
          *piVar35 = **(int **)(*unaff_r4 + uVar28 * 4);
          **(undefined4 **)(*unaff_r4 + uVar28 * 4) = piVar35;
          piVar35 = (int *)*piVar25;
          if (piVar35 == (int *)0x0) goto LAB_0c8d6906;
        }
        *(int **)(*unaff_r4 + uVar28 * 4) = piVar25;
        goto LAB_0c8d68c0;
      }
      goto LAB_0c8d6906;
    }
    if (param_3 < piVar35) {
      param_3 = (int *)0x1;
      goto LAB_0c8d685e;
    }
  }
  if (param_3 == (int *)0x0) {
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
    unaff_r5 = (int *)0x0;
    pcVar29 = (char *)0xffffffff;
    param_3 = (int *)unaff_r8[1];
LAB_0c8d722c:
    param_3 = (int *)((uint)param_3 & (uint)pcVar29);
    unaff_r7[0xb] = 0;
    piVar35 = *(int **)(iVar6 + (int)param_3 * 4);
    if (piVar35 == (int *)0x0) goto LAB_0c8d723e;
LAB_0c8d6934:
    *unaff_r8 = *piVar35;
    *piVar35 = (int)unaff_r8;
    goto LAB_0c8d693e;
  }
  goto LAB_0c8d6856;
LAB_0c8d8a18:
  *(undefined4 *)(*unaff_r4 + (uVar28 & uVar13) * 4) = 0x2013d3e8;
  uVar19 = uVar28 & uVar13;
  piVar25 = (int *)*piVar35;
  while (piVar26 = piVar25, piVar26 != (int *)0x0) {
    uVar28 = piVar26[1] & uVar13;
    if (uVar19 != uVar28) {
      if (*(int *)(*unaff_r4 + uVar28 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar28 * 4) = piVar35;
      }
      else {
        *piVar35 = *piVar26;
        *piVar26 = **(undefined4 **)(*unaff_r4 + uVar28 * 4);
        **(int **)(*unaff_r4 + uVar28 * 4) = (int)piVar26;
        piVar26 = piVar35;
        uVar28 = uVar19;
      }
    }
    uVar19 = uVar28;
    piVar35 = piVar26;
    piVar25 = (int *)*piVar26;
  }
  goto LAB_0c8d6906;
}


