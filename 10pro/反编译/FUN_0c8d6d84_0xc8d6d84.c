// FUN_0c8d6d84 @ 0xc8d6d84  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d6d84(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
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
  undefined1 uVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int *piVar28;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar29;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  ushort *puVar30;
  ushort *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  char cVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8d6d84:
  if (unaff_r10 == (int *)0x0) {
    unaff_r10 = (int *)0x1;
  }
  piVar28 = (int *)((int)unaff_r10 + -1);
  if (((uint)piVar28 & (uint)unaff_r10) != 0) goto LAB_0c8d779e;
LAB_0c8d6d9a:
  cVar31 = (int)(unaff_r10 + -0x10000000) < 0;
  if (unaff_r10 < (int *)0x40000000) {
    puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r10 << 2);
    iVar7 = *unaff_r4;
    *unaff_r4 = (int)puVar6;
    if (iVar7 == 0) goto LAB_0c8d6dbc;
LAB_0c8d6db2:
    FUN_0c688864(iVar7,unaff_r4[1] << 2);
    puVar6 = (undefined4 *)*unaff_r4;
LAB_0c8d6dbc:
    unaff_r4[1] = (int)unaff_r10;
    *puVar6 = 0;
    if (unaff_r10 == (int *)0x1) {
      piVar28 = (int *)unaff_r4[2];
      if (piVar28 == (int *)0x0) goto LAB_0c8d6906;
      pcVar14 = (char *)0x0;
      piVar29 = (int *)piVar28[1];
      goto LAB_0c8d7b74;
    }
LAB_0c8d6dcc:
    iVar7 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar7) = 0;
      iVar7 = iVar7 + 4;
    } while (iVar7 != (int)unaff_r10 * 4);
    piVar28 = (int *)unaff_r4[2];
    if (piVar28 != (int *)0x0) {
      pcVar14 = (char *)((int)unaff_r10 + -1);
      piVar29 = (int *)piVar28[1];
      if (((uint)pcVar14 & (uint)unaff_r10) != 0) {
        if (unaff_r10 <= piVar29) {
          piVar29 = (int *)((int)piVar29 - (int)unaff_r10 * ((uint)piVar29 / (uint)unaff_r10));
        }
        *(undefined4 *)(*unaff_r4 + (int)piVar29 * 4) = 0x2013d3e8;
        piVar8 = (int *)*piVar28;
joined_r0x0c8d6e0c:
        if (piVar8 != (int *)0x0) {
          do {
            piVar21 = piVar8;
            piVar22 = (int *)piVar21[1];
            if (unaff_r10 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)unaff_r10 * ((uint)piVar22 / (uint)unaff_r10));
            }
            if (piVar22 != piVar29) {
              if (*(int *)(*unaff_r4 + (int)piVar22 * 4) != 0) goto code_r0x0c8d6e1c;
              *(int **)(*unaff_r4 + (int)piVar22 * 4) = piVar28;
            }
            piVar8 = (int *)*piVar21;
            piVar28 = piVar21;
            piVar29 = piVar22;
            if ((int *)*piVar21 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8d6906;
      }
LAB_0c8d7b74:
      *(undefined4 *)(*unaff_r4 + ((uint)piVar29 & (uint)pcVar14) * 4) = _FUN_0c8d7ba4;
      uVar27 = (uint)piVar29 & (uint)pcVar14;
      piVar29 = (int *)*piVar28;
      while (piVar8 = piVar29, piVar8 != (int *)0x0) {
        while (uVar26 = piVar8[1] & (uint)pcVar14, uVar27 != uVar26) {
          if (*(int *)(*unaff_r4 + uVar26 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar26 * 4) = piVar28;
            break;
          }
          *piVar28 = *piVar8;
          *piVar8 = **(int **)(*unaff_r4 + uVar26 * 4);
          **(undefined4 **)(*unaff_r4 + uVar26 * 4) = piVar8;
          piVar8 = (int *)*piVar28;
          if (piVar8 == (int *)0x0) goto LAB_0c8d6906;
        }
        uVar27 = uVar26;
        piVar28 = piVar8;
        piVar29 = (int *)*piVar8;
      }
    }
LAB_0c8d6906:
    unaff_r5 = (int *)unaff_r4[1];
LAB_0c8d6908:
    pcVar14 = (char *)((int)unaff_r5 + -1);
    uVar27 = (uint)pcVar14 & (uint)unaff_r5;
    param_3 = (int *)unaff_r8[1];
    iVar7 = *unaff_r4;
    unaff_r7[0xb] = uVar27;
LAB_0c8d6918:
    if (uVar27 == 0) goto LAB_0c8d722c;
    if (unaff_r5 <= param_3) {
      param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
    }
    piVar28 = *(int **)(iVar7 + (int)param_3 * 4);
joined_r0x0c8d6930:
    if (piVar28 == (int *)0x0) {
      *unaff_r8 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d3e8;
      if (*unaff_r8 != 0) {
        piVar28 = *(int **)(*unaff_r8 + 4);
        if (unaff_r7[0xb] == 0) {
          piVar28 = (int *)((uint)piVar28 & (uint)pcVar14);
        }
        else if (unaff_r5 <= piVar28) {
          piVar28 = (int *)((int)piVar28 - (int)unaff_r5 * ((uint)piVar28 / (uint)unaff_r5));
        }
        *(int **)(*unaff_r4 + (int)piVar28 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *piVar28;
      *piVar28 = (int)unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar30 = unaff_r9;
LAB_0c8d4098:
    unaff_r8 = unaff_r6;
    if (unaff_r8 != (int *)0x0) {
      unaff_r9 = puVar30 + 4;
      if (unaff_r9 == (ushort *)(unaff_r7 + 0x296)) goto LAB_0c8d40a6;
      uVar2 = *puVar30;
      iVar7 = *(int *)(puVar30 + 2);
      *(ushort *)(unaff_r8 + 2) = uVar2;
      unaff_r8[3] = iVar7;
      param_3 = (int *)(uint)uVar2;
      unaff_r6 = (int *)*unaff_r8;
      unaff_r8[1] = (int)param_3;
      unaff_r5 = (int *)unaff_r4[1];
      unaff_r7[10] = unaff_r9;
      if (unaff_r5 != (int *)0x0) {
        pcVar14 = (char *)((int)unaff_r5 + -1);
        unaff_r7[0xb] = (uint)unaff_r5 & (uint)pcVar14;
        if (((uint)unaff_r5 & (uint)pcVar14) == 0) {
          iVar7 = *unaff_r4;
          piVar28 = (int *)((uint)param_3 & (uint)pcVar14);
          puVar6 = *(undefined4 **)(iVar7 + (int)piVar28 * 4);
        }
        else {
          piVar28 = param_3;
          if (unaff_r5 <= param_3) {
            piVar28 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
          }
          iVar7 = *unaff_r4;
          puVar6 = *(undefined4 **)(iVar7 + (int)piVar28 * 4);
        }
        if ((puVar6 != (undefined4 *)0x0) && (piVar29 = (int *)*puVar6, piVar29 != (int *)0x0)) {
          puVar30 = unaff_r9;
          if (unaff_r7[0xb] != 0) {
            do {
              piVar8 = (int *)piVar29[1];
              if (param_3 == piVar8) {
                if ((short)unaff_r8[2] == (short)piVar29[2]) goto LAB_0c8d4098;
              }
              else {
                if (unaff_r5 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
                }
                if (piVar28 != piVar8) goto LAB_0c8d67a2;
              }
              piVar29 = (int *)*piVar29;
              if (piVar29 == (int *)0x0) goto LAB_0c8d67a2;
            } while( true );
          }
          do {
            if (param_3 == (int *)piVar29[1]) {
              if ((short)piVar29[2] == (short)unaff_r8[2]) goto LAB_0c8d4098;
              piVar29 = (int *)*piVar29;
            }
            else {
              if (piVar28 != (int *)((uint)pcVar14 & (uint)piVar29[1])) goto LAB_0c8d67a2;
              piVar29 = (int *)*piVar29;
            }
            if (piVar29 == (int *)0x0) goto LAB_0c8d67a2;
          } while( true );
        }
        fVar34 = (float)unaff_r4[4];
        fVar35 = (float)(unaff_r4[3] + 1);
        if ((int)((uint)((float)unaff_r5 * fVar34 < fVar35) << 0x1f) < 0) goto LAB_0c8d67ca;
        uVar27 = unaff_r7[0xb];
        goto LAB_0c8d6918;
      }
      fVar34 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
      unaff_r10 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if ((int *)0x1 < unaff_r10) goto code_r0x0c8d6d84;
      puVar6 = (undefined4 *)FUN_0c689664(8);
      iVar7 = *unaff_r4;
      *unaff_r4 = (int)puVar6;
      if (iVar7 != 0) {
        unaff_r10 = (int *)0x2;
        goto LAB_0c8d6db2;
      }
      *puVar6 = 0;
      unaff_r10 = (int *)0x2;
      unaff_r4[1] = 2;
      goto LAB_0c8d6dcc;
    }
    goto LAB_0c8d40b4;
  }
  goto LAB_0c8d8c1a;
code_r0x0c8d6e1c:
  *piVar28 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar22 * 4) = piVar21;
  piVar8 = (int *)*piVar28;
  goto joined_r0x0c8d6e0c;
LAB_0c8d40a6:
  do {
    piVar28 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar28;
  } while (piVar28 != (int *)0x0);
LAB_0c8d40b4:
  unaff_r7[6] = unaff_r7 + 0x294;
  if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) {
    iVar7 = unaff_r7[10] + 8;
LAB_0c8d42d4:
    do {
      piVar28 = (int *)unaff_r4[1];
      unaff_r5 = (int *)(uint)*(ushort *)(iVar7 + -8);
      unaff_r7[0xb] = iVar7;
      if (piVar28 == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        pcVar14 = (char *)((int)piVar28 + -1);
        if (((uint)piVar28 & (uint)pcVar14) == 0) {
          piVar29 = (int *)((uint)unaff_r5 & (uint)pcVar14);
        }
        else {
          piVar29 = unaff_r5;
          if (piVar28 <= unaff_r5) {
            piVar29 = (int *)((int)unaff_r5 - (int)piVar28 * ((uint)unaff_r5 / (uint)piVar28));
          }
        }
        iVar5 = (int)piVar29 << 2;
        piVar8 = *(int **)(*unaff_r4 + (int)piVar29 * 4);
        if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
          if (((uint)piVar28 & (uint)pcVar14) == 0) {
            do {
              while (unaff_r5 != (int *)piVar8[1]) {
                if ((piVar29 != (int *)((uint)pcVar14 & (uint)piVar8[1])) ||
                   (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c8d4b9c;
              }
              if ((int *)(uint)*(ushort *)(piVar8 + 2) == unaff_r5) goto LAB_0c8d433a;
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x0);
          }
          else {
            do {
              piVar21 = (int *)piVar8[1];
              if (unaff_r5 == piVar21) {
                if ((int *)(uint)*(ushort *)(piVar8 + 2) == unaff_r5) goto LAB_0c8d433a;
              }
              else {
                if (piVar28 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar28 * ((uint)piVar21 / (uint)piVar28));
                }
                if (piVar29 != piVar21) break;
              }
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x0);
          }
        }
      }
LAB_0c8d4b9c:
      unaff_r7[10] = piVar28;
      piVar29 = (int *)FUN_0c689664(0x10);
      piVar28 = (int *)unaff_r7[10];
      if (piVar29 + 2 != (int *)0x0) {
        iVar13 = *(int *)(iVar7 + -4);
        piVar29[2] = *(int *)(iVar7 + -8);
        piVar29[3] = iVar13;
      }
      fVar34 = (float)unaff_r4[4];
      param_3 = (int *)(unaff_r4[3] + 1);
      fVar35 = (float)param_3;
      fVar33 = (float)piVar28 * fVar34;
      *piVar29 = 0;
      piVar29[1] = (int)unaff_r5;
      if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
        if (piVar28 == (int *)0x0) {
          piVar8 = (int *)0x1;
          goto LAB_0c8d5746;
        }
        iVar13 = *unaff_r4;
LAB_0c8d4bea:
        piVar8 = *(int **)(iVar13 + iVar5);
        if (piVar8 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
        iVar19 = unaff_r4[2];
        unaff_r4[2] = (int)piVar29;
        *piVar29 = iVar19;
        *(undefined4 *)(iVar13 + iVar5) = 0x2013d3e8;
        if (*piVar29 != 0) {
          piVar8 = *(int **)(*piVar29 + 4);
          if (((uint)piVar28 & (uint)((int)piVar28 + -1)) == 0) {
            piVar8 = (int *)((uint)piVar8 & (uint)((int)piVar28 + -1));
          }
          else if (piVar28 <= piVar8) {
            piVar8 = (int *)((int)piVar8 - (int)piVar28 * ((uint)piVar8 / (uint)piVar28));
          }
          *(int **)(*unaff_r4 + (int)piVar8 * 4) = piVar29;
        }
      }
      else {
        piVar8 = (int *)((int)piVar28 * 2);
        if (piVar28 < (int *)0x3) {
          piVar8 = (int *)((int)piVar8 + 1);
        }
        else {
          param_3 = (int *)((int)piVar28 + -1);
          if (((uint)piVar28 & (uint)param_3) != 0) {
            piVar8 = (int *)((int)piVar8 + 1);
          }
        }
LAB_0c8d5746:
        fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
        piVar21 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (piVar21 < piVar8) {
          piVar21 = piVar8;
        }
        if (piVar21 == (int *)0x1) {
          piVar28 = (int *)unaff_r4[1];
          if ((int *)0x1 < piVar28) {
            piVar21 = (int *)0x2;
            goto LAB_0c8d5cd0;
          }
          puVar6 = (undefined4 *)FUN_0c689664(8);
          iVar5 = *unaff_r4;
          *unaff_r4 = (int)puVar6;
          if (iVar5 != 0) {
            piVar21 = (int *)0x2;
            goto LAB_0c8d578a;
          }
          piVar21 = (int *)0x2;
          *puVar6 = 0;
          unaff_r4[1] = 2;
LAB_0c8d57a0:
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (int)piVar21 * 4);
          piVar28 = (int *)unaff_r4[2];
          if (piVar28 != (int *)0x0) {
            pcVar14 = (char *)((int)piVar21 + -1);
            piVar8 = (int *)piVar28[1];
            if (((uint)pcVar14 & (uint)piVar21) != 0) {
              if (piVar21 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)piVar21 * ((uint)piVar8 / (uint)piVar21));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar8 * 4) = 0x2013d3e8;
              piVar22 = (int *)*piVar28;
joined_r0x0c8d57d4:
              if (piVar22 != (int *)0x0) {
                do {
                  piVar23 = piVar22;
                  piVar24 = (int *)piVar23[1];
                  if (piVar21 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar21 * ((uint)piVar24 / (uint)piVar21))
                    ;
                  }
                  if (piVar24 != piVar8) {
                    if (*(int *)(*unaff_r4 + (int)piVar24 * 4) != 0) goto code_r0x0c8d57e4;
                    *(int **)(*unaff_r4 + (int)piVar24 * 4) = piVar28;
                  }
                  piVar22 = (int *)*piVar23;
                  piVar28 = piVar23;
                  piVar8 = piVar24;
                  if ((int *)*piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d581c;
            }
LAB_0c8d63be:
            *(undefined4 *)(*unaff_r4 + ((uint)pcVar14 & (uint)piVar8) * 4) = 0x2013d3e8;
            uVar27 = (uint)pcVar14 & (uint)piVar8;
            piVar8 = (int *)*piVar28;
            while (piVar21 = piVar8, piVar21 != (int *)0x0) {
              uVar26 = piVar21[1] & (uint)pcVar14;
              if (uVar27 != uVar26) {
                if (*(int *)(*unaff_r4 + uVar26 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar26 * 4) = piVar28;
                }
                else {
                  *piVar28 = *piVar21;
                  *piVar21 = **(int **)(*unaff_r4 + uVar26 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar26 * 4) = piVar21;
                  piVar21 = piVar28;
                  uVar26 = uVar27;
                }
              }
              uVar27 = uVar26;
              piVar28 = piVar21;
              piVar8 = (int *)*piVar21;
            }
          }
LAB_0c8d581c:
          piVar28 = (int *)unaff_r4[1];
        }
        else {
          if (((uint)((int)piVar21 + -1) & (uint)piVar21) != 0) {
            piVar21 = (int *)FUN_0c14b6ec(piVar21);
          }
          piVar28 = (int *)unaff_r4[1];
          if (piVar28 < piVar21) {
            cVar31 = (int)(piVar21 + -0x10000000) < 0;
            if (piVar21 < (int *)0x40000000) {
              puVar6 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
              iVar5 = *unaff_r4;
              *unaff_r4 = (int)puVar6;
              if (iVar5 != 0) {
LAB_0c8d578a:
                FUN_0c688864(iVar5,unaff_r4[1] << 2);
                puVar6 = (undefined4 *)*unaff_r4;
              }
              unaff_r4[1] = (int)piVar21;
              *puVar6 = 0;
              if (piVar21 != (int *)0x1) goto LAB_0c8d57a0;
              piVar28 = (int *)unaff_r4[2];
              if (piVar28 != (int *)0x0) {
                pcVar14 = (char *)0x0;
                piVar8 = (int *)piVar28[1];
                goto LAB_0c8d63be;
              }
              goto LAB_0c8d581c;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d5cd0:
          param_3 = piVar21;
          if (param_3 < piVar28) {
            fVar34 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            piVar8 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piVar28 < (int *)0x3) || (((uint)((int)piVar28 + -1) & (uint)piVar28) != 0)) {
              unaff_r7[10] = piVar28;
              piVar8 = (int *)FUN_0c14b6ec();
              piVar28 = (int *)unaff_r7[10];
              if (param_3 < piVar8) {
LAB_0c8d5de6:
                param_3 = piVar8;
                if (piVar28 <= piVar8) goto LAB_0c8d581c;
              }
              else {
LAB_0c8d6704:
                if (param_3 == (int *)0x0) {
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
                  piVar28 = (int *)0x0;
                  iVar5 = (int)unaff_r5 << 2;
                  goto LAB_0c8d4bea;
                }
              }
LAB_0c8d5d16:
              cVar31 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar8) {
                piVar8 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar8 + -1)) & 0xff));
                if (param_3 < piVar8) goto LAB_0c8d5de6;
                goto LAB_0c8d5d16;
              }
              if (piVar8 < param_3 || (int)piVar8 - (int)param_3 == 0) goto LAB_0c8d6704;
              param_3 = (int *)0x1;
            }
            unaff_r7[10] = param_3;
            puVar6 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
            iVar5 = *unaff_r4;
            uVar27 = unaff_r7[10];
            *unaff_r4 = (int)puVar6;
            if (iVar5 == 0) {
              unaff_r4[1] = uVar27;
            }
            else {
              iVar13 = unaff_r4[1];
              unaff_r7[10] = uVar27;
              FUN_0c688864(iVar5,iVar13 << 2);
              uVar27 = unaff_r7[10];
              puVar6 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = uVar27;
            }
            *puVar6 = 0;
            if (uVar27 == 1) {
              iVar5 = unaff_r4[2];
              unaff_r7[10] = iVar5;
              if (iVar5 != 0) {
                uVar25 = 0;
                uVar26 = *(uint *)(iVar5 + 4);
LAB_0c8d87c0:
                *(undefined4 *)(*unaff_r4 + (uVar25 & uVar26) * 4) = 0x2013d3e8;
                piVar28 = *(int **)unaff_r7[10];
                if (piVar28 != (int *)0x0) {
                  uVar27 = uVar25 & uVar26;
                  piVar8 = (int *)unaff_r7[10];
                  do {
                    uVar26 = uVar25 & piVar28[1];
                    piVar21 = piVar28;
                    if (uVar26 != uVar27) {
                      if (*(int *)(*unaff_r4 + uVar26 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar26 * 4) = piVar8;
                      }
                      else {
                        *piVar8 = *piVar28;
                        *piVar28 = **(int **)(*unaff_r4 + uVar26 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar26 * 4) = piVar28;
                        uVar26 = uVar27;
                        piVar21 = piVar8;
                      }
                    }
                    piVar28 = (int *)*piVar21;
                    uVar27 = uVar26;
                    piVar8 = piVar21;
                  } while (piVar28 != (int *)0x0);
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)param_3 * 4 - iVar5 != 0);
              iVar5 = unaff_r4[2];
              unaff_r7[10] = iVar5;
              if (iVar5 != 0) {
                uVar25 = uVar27 - 1;
                uVar26 = *(uint *)(iVar5 + 4);
                if ((uVar25 & uVar27) == 0) goto LAB_0c8d87c0;
                if (uVar27 <= uVar26) {
                  uVar26 = uVar26 - uVar27 * (uVar26 / uVar27);
                }
                *(undefined4 *)(*unaff_r4 + uVar26 * 4) = 0x2013d3e8;
                piVar28 = (int *)unaff_r7[10];
                while (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0) {
                  while( true ) {
                    uVar25 = piVar28[1];
                    if (uVar27 <= uVar25) {
                      uVar25 = uVar25 - uVar27 * (uVar25 / uVar27);
                    }
                    if (uVar25 == uVar26) goto LAB_0c8d8648;
                    if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) break;
                    piVar8 = (int *)unaff_r7[10];
                    *piVar8 = *piVar28;
                    *piVar28 = **(int **)(*unaff_r4 + uVar25 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar28;
                    piVar28 = (int *)*piVar8;
                    if (piVar28 == (int *)0x0) goto LAB_0c8d581c;
                  }
                  *(undefined4 *)(*unaff_r4 + uVar25 * 4) = unaff_r7[10];
LAB_0c8d8648:
                  unaff_r7[10] = piVar28;
                  uVar26 = uVar25;
                }
              }
            }
            goto LAB_0c8d581c;
          }
        }
        iVar13 = *unaff_r4;
        if (((uint)((int)piVar28 + -1) & (uint)piVar28) == 0) {
          unaff_r5 = (int *)((uint)unaff_r5 & (uint)((int)piVar28 + -1));
LAB_0c8d5a48:
          iVar5 = (int)unaff_r5 << 2;
          goto LAB_0c8d4bea;
        }
        if (unaff_r5 < piVar28) goto LAB_0c8d5a48;
        iVar5 = ((int)unaff_r5 - (int)piVar28 * ((uint)unaff_r5 / (uint)piVar28)) * 4;
        piVar8 = *(int **)(iVar13 + iVar5);
        if (piVar8 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
        *piVar29 = *piVar8;
        *piVar8 = (int)piVar29;
      }
      puVar6 = (undefined4 *)unaff_r7[0xb];
      unaff_r4[3] = unaff_r4[3] + 1;
      iVar7 = iVar7 + 8;
    } while (puVar6 != unaff_r7 + 0x294);
    goto LAB_0c8d4348;
  }
LAB_0c8d434a:
  uVar9 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar29 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar20 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar20;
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
  puVar6 = (undefined4 *)unaff_r7[0xb];
  *puVar6 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar6 + 7) = 0;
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
  uVar9 = puVar6[1];
  uVar15 = puVar6[2];
  unaff_r7[0x2b7] = *puVar6;
  unaff_r7[0x2b8] = uVar9;
  unaff_r7[0x2b9] = uVar15;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar28 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar28 != (int *)0x0) {
    do {
      piRam2013d3cc[(int)piVar29] = 0;
      piVar8 = piRam2013d3d4;
      piVar29 = (int *)((int)piVar29 + 1);
    } while (piVar28 != piVar29);
    uRam2013d3d8 = 0;
    piRam2013d3d4 = (int *)0x0;
    if (piVar8 != (int *)0x0) {
      unaff_r7[10] = unaff_r7 + 0x2a8;
      unaff_r7[9] = piVar8;
      do {
        puVar6 = (undefined4 *)unaff_r7[9];
        iVar7 = unaff_r7[10];
        pbVar17 = (byte *)(puVar6 + 2);
        FUN_0c15daf8(pbVar17,iVar7);
        uVar9 = *puVar6;
        puVar6[5] = *(undefined4 *)(iVar7 + 0xc);
        uVar20 = *(undefined1 *)(iVar7 + 0x10);
        unaff_r7[0xb] = puVar6;
        *(undefined1 *)(puVar6 + 6) = uVar20;
        bVar1 = *pbVar17;
        unaff_r7[9] = uVar9;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          piVar28 = (int *)puVar6[3];
          pbVar10 = (byte *)puVar6[4];
        }
        else {
          piVar28 = (int *)(uint)(bVar1 >> 1);
          pbVar10 = (byte *)((int)puVar6 + 9);
        }
        unaff_r5 = piVar28;
        if ((int *)0x3 < piVar28) {
          pbVar18 = pbVar10;
          piVar29 = piVar28;
          do {
            pbVar11 = pbVar18 + 4;
            piVar29 = (int *)((int)piVar29 * 0x5bd1e995 ^
                             (*(int *)pbVar18 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar18 = pbVar11;
          } while (pbVar11 != pbVar10 + ((uint)(piVar28 + -1) & 0xfffffffc) + 4);
          unaff_r5 = (int *)((uint)piVar28 & 3);
          pbVar10 = pbVar10 + ((uint)(piVar28 + -1) & 0xfffffffc) + 4;
          piVar28 = piVar29;
        }
        if (unaff_r5 == (int *)0x2) {
LAB_0c8d7134:
          piVar28 = (int *)((uint)piVar28 ^ (uint)pbVar10[1] << 8);
LAB_0c8d4510:
          piVar28 = (int *)(((uint)piVar28 ^ (uint)*pbVar10) * 0x5bd1e995);
        }
        else {
          if (unaff_r5 == (int *)0x3) {
            piVar28 = (int *)((uint)piVar28 ^ (uint)pbVar10[2] << 0x10);
            goto LAB_0c8d7134;
          }
          if (unaff_r5 == (int *)0x1) goto LAB_0c8d4510;
        }
        uVar27 = ((uint)piVar28 ^ (uint)piVar28 >> 0xd) * 0x5bd1e995;
        piVar28 = (int *)unaff_r7[0xb];
        piVar8 = (int *)(uVar27 ^ uVar27 >> 0xf);
        piVar28[1] = (int)piVar8;
        piVar29 = piRam2013d3d0;
        if (piRam2013d3d0 == (int *)0x0) {
          fVar34 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (unaff_r4 < (int *)0x2) {
            piVar28 = (int *)FUN_0c689664(8);
            if (piRam2013d3cc != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar29 = piRam2013d3cc;
              piRam2013d3cc = piVar28;
              goto LAB_0c8d6c56;
            }
            unaff_r4 = (int *)0x2;
            piRam2013d3cc = piVar28;
            *piVar28 = 0;
            piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
            iVar7 = 4;
            do {
              pcVar14 = (char *)((int)piRam2013d3cc + iVar7);
              pcVar14[0] = '\0';
              piVar28 = piRam2013d3d4;
              pcVar14[1] = '\0';
              pcVar14[2] = '\0';
              pcVar14[3] = '\0';
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r4 * 4 - iVar7 != 0);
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
              piVar21 = piVar29;
              piVar8 = piVar28;
              piVar28 = (int *)*piVar8;
              piVar29 = piRam2013d3d0;
              if (piVar28 != (int *)0x0) {
                while( true ) {
                  piVar29 = (int *)piVar28[1];
                  if (unaff_r4 <= piVar29) {
                    piVar29 = (int *)((int)piVar29 -
                                     (int)unaff_r4 * ((uint)piVar29 / (uint)unaff_r4));
                  }
                  if (piVar29 == piVar21) goto LAB_0c8d6cac;
                  if (piRam2013d3cc[(int)piVar29] == 0) break;
                  *piVar8 = *piVar28;
                  *piVar28 = *(int *)piRam2013d3cc[(int)piVar29];
                  *(int **)piRam2013d3cc[(int)piVar29] = piVar28;
                  piVar28 = (int *)*piVar8;
                  piVar29 = piRam2013d3d0;
                  if (piVar28 == (int *)0x0) goto LAB_0c8d6cf6;
                }
                piRam2013d3cc[(int)piVar29] = (int)piVar8;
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
            cVar31 = (int)(unaff_r4 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
            piVar28 = (int *)FUN_0c689664((int)unaff_r4 << 2);
            bVar32 = piRam2013d3cc != (int *)0x0;
            piVar29 = piRam2013d3cc;
            piRam2013d3cc = piVar28;
            if (bVar32) {
LAB_0c8d6c56:
              FUN_0c688864(piVar29,(int)piRam2013d3d0 << 2);
            }
            pcVar14 = (char *)0x0;
            piRam2013d3d0 = unaff_r4;
            *piRam2013d3cc = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d6c72;
            piVar29 = piRam2013d3d0;
            if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar29 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
            piVar28 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar29 & (uint)pcVar14] = 0x2013d3d4;
            uVar27 = (uint)piVar29 & (uint)pcVar14;
            piVar29 = (int *)*piVar28;
            while (piVar8 = piVar29, piVar29 = piRam2013d3d0, piVar8 != (int *)0x0) {
              uVar26 = piVar8[1] & (uint)pcVar14;
              if (uVar26 != uVar27) {
                if (piRam2013d3cc[uVar26] == 0) {
                  piRam2013d3cc[uVar26] = (int)piVar28;
                }
                else {
                  *piVar28 = *piVar8;
                  *piVar8 = *(int *)piRam2013d3cc[uVar26];
                  *(int **)piRam2013d3cc[uVar26] = piVar8;
                  piVar8 = piVar28;
                  uVar26 = uVar27;
                }
              }
              uVar27 = uVar26;
              piVar28 = piVar8;
              piVar29 = (int *)*piVar8;
            }
          }
LAB_0c8d6cf6:
          param_3 = (int *)((int)piVar29 + -1);
          uVar27 = (uint)piVar29 & (uint)param_3;
          piVar8 = *(int **)(unaff_r7[0xb] + 4);
          piVar28 = piRam2013d3cc;
          if (uVar27 != 0) goto LAB_0c8d45fc;
LAB_0c8d6d0c:
          piVar8 = (int *)((uint)piVar8 & (uint)param_3);
LAB_0c8d6d12:
          uVar27 = 0;
          puVar6 = (undefined4 *)piVar28[(int)piVar8];
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
          puVar12 = (undefined4 *)unaff_r7[0xb];
          *puVar12 = *puVar6;
          *puVar6 = puVar12;
        }
        else {
          param_3 = (int *)((int)piRam2013d3d0 + -1);
          uVar27 = (uint)piRam2013d3d0 & (uint)param_3;
          unaff_r7[5] = param_3;
          piVar28 = piRam2013d3cc;
          if (uVar27 != 0) {
            if (piVar8 < piVar29) {
              unaff_r7[8] = piVar8;
              piVar28 = piVar8;
              goto LAB_0c8d4544;
            }
            iVar7 = (int)piVar8 - (int)piVar29 * ((uint)piVar8 / (uint)piVar29);
            unaff_r7[8] = iVar7;
            puVar12 = (undefined4 *)piVar28[iVar7];
            if (puVar12 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
            fVar34 = (float)(uRam2013d3d8 + 1);
            if (-1 < (int)((uint)((float)piVar29 * fRam2013d3dc < fVar34) << 0x1f))
            goto LAB_0c8d45f4;
LAB_0c8d7556:
            unaff_r4 = (int *)((int)piVar29 * 2);
            if (piVar29 < (int *)0x3) {
              fVar34 = (float)FPRoundInt(fVar34 / fRam2013d3dc,0x20,1,0);
              piVar28 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
              if (piVar28 < (int *)((int)unaff_r4 + 1)) {
                piVar28 = (int *)((int)unaff_r4 + 1);
              }
              param_3 = (int *)((int)piVar28 + -1);
              unaff_r4 = piVar28;
              if (((uint)param_3 & (uint)piVar28) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              piVar29 = piRam2013d3d0;
LAB_0c8d758c:
              if (piVar29 < unaff_r4) goto LAB_0c8d6c3c;
              if (unaff_r4 < piVar29) goto LAB_0c8d7596;
              goto LAB_0c8d6cf6;
            }
            fVar34 = (float)FPRoundInt(fVar34 / fRam2013d3dc,0x20,1,0);
            piVar28 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (uVar27 != 0) {
              unaff_r4 = (int *)((int)unaff_r4 + 1);
            }
            if (unaff_r4 < piVar28) {
              unaff_r4 = piVar28;
            }
            if (unaff_r4 != (int *)0x1) {
              param_3 = (int *)((int)unaff_r4 + -1);
              if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
              goto LAB_0c8d758c;
            }
            unaff_r4 = (int *)0x2;
LAB_0c8d7596:
            fVar34 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar8 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            unaff_r5 = unaff_r4;
            if ((piVar29 < (int *)0x3) ||
               (param_3 = (int *)((int)piVar29 + -1), ((uint)param_3 & (uint)piVar29) != 0)) {
              piVar8 = (int *)FUN_0c14b6ec();
              if (unaff_r4 < piVar8) {
LAB_0c8d792e:
                bVar32 = piVar8 < piVar29;
                unaff_r5 = piVar8;
                piVar29 = piRam2013d3d0;
                if (bVar32) goto LAB_0c8d75dc;
                goto LAB_0c8d6cf6;
              }
LAB_0c8d7dfa:
              piVar29 = piRam2013d3cc;
              if (unaff_r4 != (int *)0x0) goto LAB_0c8d75dc;
              if (piRam2013d3cc == (int *)0x0) {
                piVar28 = (int *)0x0;
                piRam2013d3cc = unaff_r4;
              }
              else {
                piRam2013d3cc = unaff_r4;
                FUN_0c688864(piVar29,(int)piRam2013d3d0 << 2);
                piVar28 = piRam2013d3cc;
              }
              param_3 = (int *)0xffffffff;
              piVar29 = (int *)0x0;
              piVar8 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3d0 = unaff_r4;
              goto LAB_0c8d6d12;
            }
            if (piVar8 < (int *)0x2) {
              if (piVar8 < unaff_r4 || (int)piVar8 - (int)unaff_r4 == 0) goto LAB_0c8d7dfa;
              unaff_r5 = (int *)0x1;
            }
            else {
              param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar8 + -1)));
              piVar8 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r4 < piVar8) goto LAB_0c8d792e;
LAB_0c8d75dc:
              cVar31 = (int)(unaff_r5 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
            }
            piVar29 = (int *)FUN_0c689664((int)unaff_r5 * 4);
            piVar28 = piRam2013d3cc;
            bVar32 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar29;
            if (bVar32) {
              FUN_0c688864(piVar28,(int)piRam2013d3d0 << 2);
            }
            pcVar14 = (char *)0x0;
            piRam2013d3d0 = unaff_r5;
            *piRam2013d3cc = 0;
            if (unaff_r5 == (int *)0x1) {
              piVar29 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                piVar28 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
                piVar8 = piRam2013d3d4;
                piRam2013d3cc[(uint)piVar28 & (uint)pcVar14] = 0x2013d3d4;
                uVar27 = (uint)piVar28 & (uint)pcVar14;
                piVar28 = (int *)*piVar8;
                while (piVar21 = piVar28, piVar29 = piRam2013d3d0, piVar21 != (int *)0x0) {
                  uVar26 = piVar21[1] & (uint)pcVar14;
                  if (uVar27 != uVar26) {
                    if (piRam2013d3cc[uVar26] == 0) {
                      piRam2013d3cc[uVar26] = (int)piVar8;
                    }
                    else {
                      *piVar8 = *piVar21;
                      *piVar21 = *(int *)piRam2013d3cc[uVar26];
                      *(int **)piRam2013d3cc[uVar26] = piVar21;
                      piVar21 = piVar8;
                      uVar26 = uVar27;
                    }
                  }
                  uVar27 = uVar26;
                  piVar8 = piVar21;
                  piVar28 = (int *)*piVar21;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pcVar14 = (char *)((int)piRam2013d3cc + iVar7);
                pcVar14[0] = '\0';
                piVar8 = piRam2013d3d4;
                pcVar14[1] = '\0';
                pcVar14[2] = '\0';
                pcVar14[3] = '\0';
                iVar7 = iVar7 + 4;
              } while ((int)unaff_r5 * 4 - iVar7 != 0);
              piVar29 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar14 = (char *)((int)unaff_r5 + -1);
                piVar28 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar14 & (uint)unaff_r5) == 0) goto LAB_0c8d8a7c;
                if (unaff_r5 <= piVar28) {
                  piVar28 = (int *)((int)piVar28 - (int)unaff_r5 * ((uint)piVar28 / (uint)unaff_r5))
                  ;
                }
                piRam2013d3cc[(int)piVar28] = 0x2013d3d4;
LAB_0c8d764a:
                piVar22 = piVar28;
                piVar21 = piVar8;
                piVar8 = (int *)*piVar21;
                piVar29 = piRam2013d3d0;
                if (piVar8 != (int *)0x0) {
                  while( true ) {
                    piVar28 = (int *)piVar8[1];
                    if (unaff_r5 <= piVar28) {
                      piVar28 = (int *)((int)piVar28 -
                                       (int)unaff_r5 * ((uint)piVar28 / (uint)unaff_r5));
                    }
                    if (piVar28 == piVar22) goto LAB_0c8d764a;
                    if (piRam2013d3cc[(int)piVar28] == 0) break;
                    *piVar21 = *piVar8;
                    *piVar8 = *(int *)piRam2013d3cc[(int)piVar28];
                    *(int **)piRam2013d3cc[(int)piVar28] = piVar8;
                    piVar8 = (int *)*piVar21;
                    piVar29 = piRam2013d3d0;
                    if (piVar8 == (int *)0x0) goto LAB_0c8d6cf6;
                  }
                  piRam2013d3cc[(int)piVar28] = (int)piVar21;
                  goto LAB_0c8d764a;
                }
              }
            }
            goto LAB_0c8d6cf6;
          }
          unaff_r7[8] = (int *)((uint)param_3 & (uint)piVar8);
          piVar28 = (int *)((uint)param_3 & (uint)piVar8);
LAB_0c8d4544:
          puVar12 = (undefined4 *)piRam2013d3cc[(int)piVar28];
          piVar28 = piRam2013d3cc;
          if (puVar12 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
          unaff_r5 = (int *)*puVar12;
          if (unaff_r5 == (int *)0x0) goto LAB_0c8d752c;
          unaff_r7[7] = uVar27;
          do {
            piVar28 = (int *)unaff_r5[1];
            if (piVar8 != piVar28) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((unaff_r7[8] != ((uint)piVar28 & unaff_r7[5])) ||
                     (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar28 = (int *)unaff_r5[1];
                } while (piVar8 != piVar28);
              }
              else {
                do {
                  if (piVar29 <= piVar28) {
                    piVar28 = (int *)((int)piVar28 - (int)piVar29 * ((uint)piVar28 / (uint)piVar29))
                    ;
                  }
                  if (((int *)unaff_r7[8] != piVar28) ||
                     (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar28 = (int *)unaff_r5[1];
                } while (piVar8 != piVar28);
              }
            }
            bVar1 = *(byte *)(unaff_r5 + 2);
            if ((bVar1 & 1) == 0) {
              uVar27 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar17 << 0x1f) < 0) goto LAB_0c8d6b74;
              if (uVar27 != *pbVar17 >> 1) goto LAB_0c8d45b6;
              iVar7 = (int)puVar6 + 9;
LAB_0c8d6b48:
              if (uVar27 == 0) goto LAB_0c8d4624;
              pcVar14 = (char *)(iVar7 + -1);
              piVar28 = unaff_r5 + 2;
              while( true ) {
                piVar28 = (int *)((int)piVar28 + 1);
                pcVar14 = pcVar14 + 1;
                if (*(char *)piVar28 != *pcVar14) break;
                if ((char *)((int)unaff_r5 + (uVar27 - (int)piVar28) + 8) == (char *)0x0)
                goto LAB_0c8d4624;
              }
            }
            else {
              uVar27 = unaff_r5[3];
              if ((int)((uint)*pbVar17 << 0x1f) < 0) {
LAB_0c8d6b74:
                if (uVar27 == puVar6[3]) {
                  iVar7 = puVar6[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
                  iVar5 = unaff_r5[4];
                  goto LAB_0c8d45ae;
                }
              }
              else if (uVar27 == *pbVar17 >> 1) {
                iVar5 = unaff_r5[4];
                iVar7 = (int)puVar6 + 9;
LAB_0c8d45ae:
                iVar7 = FUN_0c130b48(iVar5,iVar7);
                if (iVar7 == 0) goto LAB_0c8d4624;
              }
            }
LAB_0c8d45b6:
            unaff_r5 = (int *)*unaff_r5;
          } while (unaff_r5 != (int *)0x0);
LAB_0c8d45bc:
          param_3 = (int *)(uRam2013d3d8 + 1);
          fVar34 = (float)param_3;
          fVar33 = (float)piVar29 * fRam2013d3dc;
          uVar27 = unaff_r7[7];
          if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
          goto LAB_0c8d7556;
          param_3 = (int *)unaff_r7[5];
          uVar27 = (uint)piVar29 & (uint)param_3;
          piVar28 = piRam2013d3cc;
LAB_0c8d45f4:
          if (uVar27 == 0) goto LAB_0c8d6d0c;
LAB_0c8d45fc:
          if (piVar29 <= piVar8) {
            piVar8 = (int *)((int)piVar8 - (int)piVar29 * ((uint)piVar8 / (uint)piVar29));
          }
          puVar6 = (undefined4 *)piVar28[(int)piVar8];
          if (puVar6 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
          piVar28 = (int *)unaff_r7[0xb];
          *piVar28 = (int)piRam2013d3d4;
          piRam2013d3d4 = piVar28;
          piRam2013d3cc[(int)piVar8] = 0x2013d3d4;
          if (*piVar28 != 0) {
            piVar28 = *(int **)(*piVar28 + 4);
            if (uVar27 == 0) {
              piVar28 = (int *)((uint)piVar28 & (uint)param_3);
            }
            else if (piVar29 <= piVar28) {
              piVar28 = (int *)((int)piVar28 - (int)piVar29 * ((uint)piVar28 / (uint)piVar29));
            }
            piRam2013d3cc[(int)piVar28] = unaff_r7[0xb];
          }
        }
        uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
        puVar6 = (undefined4 *)(unaff_r7[10] + 0x14);
        unaff_r7[10] = puVar6;
        if (unaff_r7[9] == 0) {
          if (puVar6 == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
          goto LAB_0c8d4c22;
        }
      } while (puVar6 != unaff_r7 + 0x2c1);
      piVar28 = (int *)unaff_r7[9];
      bVar1 = *(byte *)(piVar28 + 2);
      piVar29 = (int *)*piVar28;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar28[4],piVar28[2] & 0xfffffffe);
          FUN_0c688864(piVar28,0x1c);
        }
        else {
          FUN_0c688864(piVar28,0x1c);
        }
        if (piVar29 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar29 + 2);
        piVar28 = piVar29;
        piVar29 = (int *)*piVar29;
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
      puVar6 = (undefined4 *)FUN_0c689664(0x20);
      piVar29 = (int *)0x0;
      *(undefined1 *)((int)puVar6 + 0x15) = 0;
      uVar4 = uRam2cc99238;
      uVar15 = uRam2cc99234;
      uVar9 = uRam2cc99230;
      *puVar6 = uRam2cc9922c;
      puVar6[3] = uVar4;
      uVar20 = uRam2cc99240;
      uVar4 = uRam2cc9923c;
      puVar6[1] = uVar9;
      puVar6[2] = uVar15;
      puVar6[4] = uVar4;
      *(undefined1 *)(puVar6 + 5) = uVar20;
      puVar12 = (undefined4 *)FUN_0c689664(0x20);
      puVar16 = (undefined4 *)unaff_r7[6];
      *puVar16 = 0x21;
      puVar16[1] = 0x15;
      puVar16[2] = puVar12;
      uVar9 = *puVar6;
      *(undefined1 *)(puVar16 + 4) = 0;
      *puVar12 = uVar9;
      puVar12[1] = puVar6[1];
      puVar12[2] = puVar6[2];
      puVar12[3] = puVar6[3];
      puVar12[4] = puVar6[4];
      *(undefined2 *)(puVar12 + 5) = *(undefined2 *)(puVar6 + 5);
      puVar16[3] = &UNK_0c986aa9;
      puVar12 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)((int)puVar12 + 0xd) = 0;
      uVar20 = uRam2cc99228;
      uVar15 = uRam2cc99224;
      uVar9 = uRam2cc99220;
      *puVar12 = uRam2cc9921c;
      puVar12[1] = uVar9;
      puVar12[2] = uVar15;
      *(undefined1 *)(puVar12 + 3) = uVar20;
      unaff_r7[3] = puVar12;
      puVar12 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
      unaff_r7[0xbb] = 10;
      iVar5 = unaff_r7[6];
      *puVar12 = *(undefined4 *)unaff_r7[3];
      *(undefined4 *)(iVar5 + 0x14) = 0x11;
      iVar7 = unaff_r7[6];
      *(undefined1 *)(iVar5 + 0x24) = 0;
      *(undefined4 **)(iVar7 + 0x1c) = puVar12;
      uVar20 = uRam2cb9ec50;
      *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
      iVar7 = unaff_r7[3];
      *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar20;
      uVar9 = *(undefined4 *)(iVar7 + 4);
      *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
      puVar12[1] = uVar9;
      puVar12[2] = *(undefined4 *)(iVar7 + 8);
      *(undefined2 *)(puVar12 + 3) = *(undefined2 *)(iVar7 + 0xc);
      *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
      unaff_r7[0x29e] = unaff_r7[0xbb];
      unaff_r7[0x29f] = unaff_r7[0xbc];
      unaff_r7[0x2a0] = unaff_r7[0xbd];
      iVar7 = unaff_r7[6];
      *(undefined **)(iVar7 + 0x34) = &UNK_0c9878d1;
      *(undefined1 *)(iVar7 + 0x38) = 0;
      puVar12 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)(puVar12 + 3) = 0;
      uVar15 = uRam2cc99274;
      uVar9 = uRam2cc99270;
      *puVar12 = uRam2cc9926c;
      puVar12[1] = uVar9;
      puVar12[2] = uVar15;
      unaff_r7[2] = puVar12;
      puVar12 = (undefined4 *)FUN_0c689664(0x10,uVar9,uVar15,0x2cc99278);
      iVar7 = unaff_r7[6];
      puVar16 = (undefined4 *)unaff_r7[2];
      *(undefined4 *)(iVar7 + 0x40) = 0xc;
      *(undefined4 **)(iVar7 + 0x44) = puVar12;
      uVar9 = *puVar16;
      *(undefined4 *)(iVar7 + 0x3c) = 0x11;
      *puVar12 = uVar9;
      uVar9 = puVar16[1];
      *(undefined1 *)(iVar7 + 0x4c) = 0;
      puVar12[1] = uVar9;
      puVar12[2] = puVar16[2];
      *(undefined1 *)(puVar12 + 3) = *(undefined1 *)(puVar16 + 3);
      *(undefined **)(iVar7 + 0x48) = &UNK_0c9878b1;
      piVar28 = piRam2013d3bc;
      if (piRam2013d3bc != (int *)0x0) {
        do {
          piRam2013d3b8[(int)piVar29] = 0;
          piVar8 = piRam2013d3c0;
          piVar29 = (int *)((int)piVar29 + 1);
        } while (piVar28 != piVar29);
        uRam2013d3c4 = 0;
        piRam2013d3c0 = (int *)0x0;
        if (piVar8 != (int *)0x0) {
          unaff_r7[10] = unaff_r7[6];
          *unaff_r7 = puVar6;
LAB_0c8d4846:
          iVar7 = unaff_r7[10];
          pbVar17 = (byte *)(piVar8 + 2);
          unaff_r7[0xb] = piVar8;
          FUN_0c15daf8(pbVar17,iVar7);
          puVar6 = (undefined4 *)unaff_r7[0xb];
          puVar6[5] = *(undefined4 *)(iVar7 + 0xc);
          *(undefined1 *)(puVar6 + 6) = *(undefined1 *)(iVar7 + 0x10);
          param_3 = (int *)*puVar6;
          if ((int)((uint)*pbVar17 << 0x1f) < 0) {
            piVar28 = (int *)piVar8[3];
            pbVar10 = (byte *)piVar8[4];
          }
          else {
            piVar28 = (int *)(uint)(*pbVar17 >> 1);
            pbVar10 = (byte *)((int)piVar8 + 9);
          }
          unaff_r5 = piVar28;
          if ((int *)0x3 < piVar28) {
            pbVar18 = pbVar10;
            piVar29 = piVar28;
            do {
              pbVar11 = pbVar18 + 4;
              piVar29 = (int *)((int)piVar29 * 0x5bd1e995 ^
                               (*(int *)pbVar18 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar18 = pbVar11;
            } while (pbVar11 != pbVar10 + ((uint)(piVar28 + -1) & 0xfffffffc) + 4);
            unaff_r5 = (int *)((uint)piVar28 & 3);
            pbVar10 = pbVar10 + ((uint)(piVar28 + -1) & 0xfffffffc) + 4;
            piVar28 = piVar29;
          }
          if (unaff_r5 == (int *)0x2) {
LAB_0c8d7124:
            piVar28 = (int *)((uint)piVar28 ^ (uint)pbVar10[1] << 8);
LAB_0c8d48b6:
            piVar28 = (int *)(((uint)piVar28 ^ (uint)*pbVar10) * 0x5bd1e995);
          }
          else {
            if (unaff_r5 == (int *)0x3) {
              piVar28 = (int *)((uint)piVar28 ^ (uint)pbVar10[2] << 0x10);
              goto LAB_0c8d7124;
            }
            if (unaff_r5 == (int *)0x1) goto LAB_0c8d48b6;
          }
          uVar27 = ((uint)piVar28 ^ (uint)piVar28 >> 0xd) * 0x5bd1e995;
          piVar28 = (int *)(uVar27 ^ uVar27 >> 0xf);
          *(int **)(unaff_r7[0xb] + 4) = piVar28;
          piVar29 = piRam2013d3bc;
          if (piRam2013d3bc != (int *)0x0) {
            pcVar14 = (char *)((int)piRam2013d3bc + -1);
            uVar27 = (uint)piRam2013d3bc & (uint)pcVar14;
            unaff_r7[7] = pcVar14;
            if (uVar27 == 0) {
              unaff_r7[9] = (int *)((uint)pcVar14 & (uint)piVar28);
              piVar21 = (int *)((uint)pcVar14 & (uint)piVar28);
            }
            else if (piVar28 < piVar29) {
              unaff_r7[9] = piVar28;
              piVar21 = piVar28;
            }
            else {
              piVar21 = (int *)((int)piVar28 - (int)piVar29 * ((uint)piVar28 / (uint)piVar29));
              unaff_r7[9] = piVar21;
            }
            piVar22 = piRam2013d3b8;
            if (((undefined4 *)piRam2013d3b8[(int)piVar21] != (undefined4 *)0x0) &&
               (unaff_r5 = *(int **)piRam2013d3b8[(int)piVar21], unaff_r5 != (int *)0x0)) {
              unaff_r7[4] = pcVar14;
              unaff_r7[5] = param_3;
              unaff_r7[1] = piVar22;
              unaff_r7[8] = uVar27;
              do {
                piVar21 = (int *)unaff_r5[1];
                if (piVar28 != piVar21) {
                  if (unaff_r7[8] == 0) {
                    do {
                      if ((unaff_r7[9] != ((uint)piVar21 & unaff_r7[7])) ||
                         (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                      piVar21 = (int *)unaff_r5[1];
                    } while (piVar21 != piVar28);
                  }
                  else {
                    do {
                      if (piVar29 <= piVar21) {
                        piVar21 = (int *)((int)piVar21 -
                                         (int)piVar29 * ((uint)piVar21 / (uint)piVar29));
                      }
                      if (((int *)unaff_r7[9] != piVar21) ||
                         (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
                      piVar21 = (int *)unaff_r5[1];
                    } while (piVar28 != piVar21);
                  }
                }
                bVar1 = *(byte *)(unaff_r5 + 2);
                if ((bVar1 & 1) == 0) {
                  uVar27 = (uint)(bVar1 >> 1);
                  if ((int)((uint)*pbVar17 << 0x1f) < 0) goto LAB_0c8d6b90;
                  if (uVar27 != *pbVar17 >> 1) goto LAB_0c8d4962;
                  pcVar14 = (char *)((int)piVar8 + 9);
LAB_0c8d6bc6:
                  if (uVar27 != 0) {
                    pcVar14 = pcVar14 + -1;
                    piVar21 = unaff_r5 + 2;
                    while( true ) {
                      piVar21 = (int *)((int)piVar21 + 1);
                      pcVar14 = pcVar14 + 1;
                      if (*(char *)piVar21 != *pcVar14) break;
                      if ((char *)((int)unaff_r5 + (uVar27 - (int)piVar21) + 8) == (char *)0x0)
                      goto LAB_0c8d6be8;
                    }
                    goto LAB_0c8d4962;
                  }
LAB_0c8d6be8:
                  puVar12 = (undefined4 *)(unaff_r7[10] + 0x14);
                  unaff_r7[10] = puVar12;
                  piVar8 = (int *)unaff_r7[5];
                  goto joined_r0x0c8d6bf2;
                }
                uVar27 = unaff_r5[3];
                if ((int)((uint)*pbVar17 << 0x1f) < 0) {
LAB_0c8d6b90:
                  if (uVar27 == piVar8[3]) {
                    pcVar14 = (char *)piVar8[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
                    iVar7 = unaff_r5[4];
                    goto LAB_0c8d4958;
                  }
                }
                else if (uVar27 == *pbVar17 >> 1) {
                  iVar7 = unaff_r5[4];
                  pcVar14 = (char *)((int)piVar8 + 9);
LAB_0c8d4958:
                  iVar7 = FUN_0c130b48(iVar7,pcVar14);
                  if (iVar7 == 0) goto LAB_0c8d6be8;
                }
LAB_0c8d4962:
                unaff_r5 = (int *)*unaff_r5;
              } while (unaff_r5 != (int *)0x0);
LAB_0c8d4968:
              piVar22 = (int *)unaff_r7[1];
              uVar27 = unaff_r7[8];
              pcVar14 = (char *)unaff_r7[4];
              param_3 = (int *)unaff_r7[5];
            }
            fVar33 = (float)(uRam2013d3c4 + 1);
            fVar34 = (float)piVar29 * fRam2013d3c8;
            if (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) {
LAB_0c8d4ae6:
              if (uVar27 == 0) goto LAB_0c8d71b2;
              if (piVar29 <= piVar28) {
                piVar28 = (int *)((int)piVar28 - (int)piVar29 * ((uint)piVar28 / (uint)piVar29));
              }
              puVar6 = (undefined4 *)piVar22[(int)piVar28];
              if (puVar6 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
              piVar8 = (int *)unaff_r7[0xb];
              *piVar8 = (int)piRam2013d3c0;
              piRam2013d3c0 = piVar8;
              piRam2013d3b8[(int)piVar28] = 0x2013d3c0;
              if (*piVar8 != 0) {
                piVar28 = *(int **)(*piVar8 + 4);
                if (uVar27 == 0) {
                  piVar28 = (int *)((uint)piVar28 & (uint)pcVar14);
                }
                else if (piVar29 <= piVar28) {
                  piVar28 = (int *)((int)piVar28 - (int)piVar29 * ((uint)piVar28 / (uint)piVar29));
                }
                piRam2013d3b8[(int)piVar28] = unaff_r7[0xb];
              }
            }
            else {
              unaff_r4 = (int *)((int)piVar29 * 2);
              if (piVar29 < (int *)0x3) goto LAB_0c8d76e2;
              fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
              piVar28 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
              if ((unaff_r7[7] & (uint)piVar29) != 0) {
                unaff_r4 = (int *)((int)unaff_r4 + 1);
              }
              if (unaff_r4 < piVar28) {
                unaff_r4 = piVar28;
              }
              if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
              unaff_r4 = (int *)0x2;
LAB_0c8d7146:
              fVar34 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
              piVar8 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
              unaff_r5 = unaff_r4;
              if (((int *)0x2 < piVar29) &&
                 (piVar28 = (int *)((int)piVar29 + -1), ((uint)piVar28 & (uint)piVar29) == 0)) {
                if ((int *)0x1 < piVar8) {
                  piVar28 = (int *)(0x20 - LZCOUNT((char *)((int)piVar8 + -1)));
                  piVar8 = (int *)(1 << ((uint)piVar28 & 0xff));
                  if (unaff_r4 < piVar8) goto LAB_0c8d7852;
                  goto LAB_0c8d7858;
                }
                if (piVar8 < unaff_r4 || (int)piVar8 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
                unaff_r5 = (int *)0x1;
LAB_0c8d7860:
                unaff_r7[9] = param_3;
                piVar8 = (int *)FUN_0c689664((int)unaff_r5 * 4);
                piVar29 = piRam2013d3bc;
                piVar28 = piRam2013d3b8;
                param_3 = (int *)unaff_r7[9];
                bVar32 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar8;
                if (bVar32) {
                  unaff_r7[9] = param_3;
                  FUN_0c688864(piVar28,(int)piVar29 << 2);
                  param_3 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = unaff_r5;
                *piRam2013d3b8 = 0;
                if (unaff_r5 == (int *)0x1) {
                  piVar29 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar14 = (char *)0x0;
                    piVar28 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
                    piVar8 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar28 & (uint)pcVar14] = 0x2013d3c0;
                    uVar27 = (uint)piVar28 & (uint)pcVar14;
                    piVar28 = (int *)*piVar8;
                    while (piVar21 = piVar28, piVar29 = piRam2013d3bc, piVar21 != (int *)0x0) {
                      uVar26 = piVar21[1] & (uint)pcVar14;
                      if (uVar26 != uVar27) {
                        if (piRam2013d3b8[uVar26] == 0) {
                          piRam2013d3b8[uVar26] = (int)piVar8;
                        }
                        else {
                          *piVar8 = *piVar21;
                          *piVar21 = *(int *)piRam2013d3b8[uVar26];
                          *(int **)piRam2013d3b8[uVar26] = piVar21;
                          piVar21 = piVar8;
                          uVar26 = uVar27;
                        }
                      }
                      uVar27 = uVar26;
                      piVar8 = piVar21;
                      piVar28 = (int *)*piVar21;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    pcVar14 = (char *)((int)piRam2013d3b8 + iVar7);
                    pcVar14[0] = '\0';
                    piVar8 = piRam2013d3c0;
                    pcVar14[1] = '\0';
                    pcVar14[2] = '\0';
                    pcVar14[3] = '\0';
                    iVar7 = iVar7 + 4;
                  } while ((int)unaff_r5 * 4 - iVar7 != 0);
                  piVar29 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar14 = (char *)((int)unaff_r5 + -1);
                    piVar28 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar14 & (uint)unaff_r5) == 0) goto LAB_0c8d8ae4;
                    if (unaff_r5 <= piVar28) {
                      piVar28 = (int *)((int)piVar28 -
                                       (int)unaff_r5 * ((uint)piVar28 / (uint)unaff_r5));
                    }
                    piRam2013d3b8[(int)piVar28] = 0x2013d3c0;
LAB_0c8d78d4:
                    piVar22 = piVar28;
                    piVar21 = piVar8;
                    piVar8 = (int *)*piVar21;
                    piVar29 = piRam2013d3bc;
                    if (piVar8 != (int *)0x0) {
                      while( true ) {
                        piVar28 = (int *)piVar8[1];
                        if (unaff_r5 <= piVar28) {
                          piVar28 = (int *)((int)piVar28 -
                                           (int)unaff_r5 * ((uint)piVar28 / (uint)unaff_r5));
                        }
                        if (piVar28 == piVar22) goto LAB_0c8d78d4;
                        if (piRam2013d3b8[(int)piVar28] == 0) break;
                        *piVar21 = *piVar8;
                        *piVar8 = *(int *)piRam2013d3b8[(int)piVar28];
                        *(int **)piRam2013d3b8[(int)piVar28] = piVar8;
                        piVar8 = (int *)*piVar21;
                        piVar29 = piRam2013d3bc;
                        if (piVar8 == (int *)0x0) goto LAB_0c8d4ad8;
                      }
                      piRam2013d3b8[(int)piVar28] = (int)piVar21;
                      goto LAB_0c8d78d4;
                    }
                  }
                }
                goto LAB_0c8d4ad8;
              }
              unaff_r7[9] = param_3;
              piVar8 = (int *)FUN_0c14b6ec();
              param_3 = (int *)unaff_r7[9];
              if (unaff_r4 < piVar8) {
LAB_0c8d7852:
                bVar32 = piVar29 <= piVar8;
                unaff_r5 = piVar8;
                piVar29 = piRam2013d3bc;
                if (bVar32) goto LAB_0c8d4ad8;
LAB_0c8d7858:
                cVar31 = (int)(unaff_r5 + -0x10000000) < 0;
                if (unaff_r5 < (int *)0x40000000) goto LAB_0c8d7860;
                goto LAB_0c8d8c1a;
              }
LAB_0c8d717c:
              piVar29 = piRam2013d3b8;
              if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
              if (piRam2013d3b8 == (int *)0x0) {
                piVar22 = (int *)0x0;
                piRam2013d3b8 = unaff_r4;
              }
              else {
                iVar7 = (int)piRam2013d3bc << 2;
                piRam2013d3b8 = unaff_r4;
                unaff_r7[9] = param_3;
                FUN_0c688864(piVar29,iVar7);
                param_3 = (int *)unaff_r7[9];
                piVar22 = piRam2013d3b8;
              }
              piVar29 = (int *)0x0;
              pcVar14 = (char *)0xffffffff;
              piVar28 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
              piVar28 = (int *)((uint)piVar28 & (uint)pcVar14);
              puVar6 = (undefined4 *)piVar22[(int)piVar28];
              uVar27 = 0;
              if (puVar6 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
              puVar12 = (undefined4 *)unaff_r7[0xb];
              *puVar12 = *puVar6;
              *puVar6 = puVar12;
            }
            uRam2013d3c4 = uRam2013d3c4 + 1;
            puVar12 = (undefined4 *)(unaff_r7[10] + 0x14);
            unaff_r7[10] = puVar12;
            piVar8 = param_3;
joined_r0x0c8d6bf2:
            if (piVar8 == (int *)0x0) {
              puVar6 = (undefined4 *)*unaff_r7;
              if (puVar12 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
              goto LAB_0c8d4dea;
            }
            if (puVar12 == unaff_r7 + 0x2a8) goto code_r0x0c8d4b2c;
            goto LAB_0c8d4846;
          }
          fVar34 = fRam2013d3c8 * 0.0;
          fVar33 = (float)(uRam2013d3c4 + 1);
          if (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) {
            piVar28 = (int *)0x1;
          }
          else {
            unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
            piVar28 = (int *)((int)unaff_r4 + 1);
          }
          fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (unaff_r4 < piVar28) {
            unaff_r4 = piVar28;
          }
          if (unaff_r4 == (int *)0x1) {
            if ((int *)0x1 < piVar29) {
              unaff_r4 = (int *)0x2;
              piVar28 = (int *)0x1;
              goto LAB_0c8d7140;
            }
            unaff_r7[9] = param_3;
            piVar28 = (int *)FUN_0c689664(8);
            param_3 = (int *)unaff_r7[9];
            if (piRam2013d3b8 != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar29 = piRam2013d3b8;
              piRam2013d3b8 = piVar28;
              goto LAB_0c8d4a28;
            }
            unaff_r4 = (int *)0x2;
            piRam2013d3b8 = piVar28;
            *piVar28 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
            iVar7 = 4;
            do {
              pcVar14 = (char *)((int)piRam2013d3b8 + iVar7);
              pcVar14[0] = '\0';
              piVar28 = piRam2013d3c0;
              pcVar14[1] = '\0';
              pcVar14[2] = '\0';
              pcVar14[3] = '\0';
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r4 * 4 - iVar7 != 0);
            piVar29 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar14 = (char *)((int)unaff_r4 + -1);
              piVar8 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar14 & (uint)unaff_r4) != 0) {
                if (unaff_r4 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)unaff_r4 * ((uint)piVar8 / (uint)unaff_r4));
                }
                piRam2013d3b8[(int)piVar8] = 0x2013d3c0;
                piVar21 = (int *)*piVar28;
joined_r0x0c8d4a86:
                piVar29 = piRam2013d3bc;
                if (piVar21 != (int *)0x0) {
                  do {
                    piVar29 = (int *)piVar21[1];
                    if (unaff_r4 <= piVar29) {
                      piVar29 = (int *)((int)piVar29 -
                                       (int)unaff_r4 * ((uint)piVar29 / (uint)unaff_r4));
                    }
                    if (piVar29 != piVar8) {
                      if (piRam2013d3b8[(int)piVar29] != 0) goto code_r0x0c8d4a98;
                      piRam2013d3b8[(int)piVar29] = (int)piVar28;
                    }
                    piVar22 = (int *)*piVar21;
                    piVar28 = piVar21;
                    piVar21 = piVar22;
                    piVar8 = piVar29;
                    piVar29 = piRam2013d3bc;
                    if (piVar22 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d4ad8;
              }
LAB_0c8d7a40:
              piVar28 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar8 & (uint)pcVar14] = 0x2013d3c0;
              uVar27 = (uint)piVar8 & (uint)pcVar14;
              piVar29 = (int *)*piVar28;
              while (piVar8 = piVar29, piVar29 = piRam2013d3bc, piVar8 != (int *)0x0) {
                uVar26 = piVar8[1] & (uint)pcVar14;
                if (uVar26 != uVar27) {
                  if (piRam2013d3b8[uVar26] == 0) {
                    piRam2013d3b8[uVar26] = (int)piVar28;
                  }
                  else {
                    *piVar28 = *piVar8;
                    *piVar8 = *(int *)piRam2013d3b8[uVar26];
                    *(int **)piRam2013d3b8[uVar26] = piVar8;
                    piVar8 = piVar28;
                    uVar26 = uVar27;
                  }
                }
                uVar27 = uVar26;
                piVar28 = piVar8;
                piVar29 = (int *)*piVar8;
              }
            }
          }
          else {
LAB_0c8d49cc:
            piVar28 = (int *)((int)unaff_r4 + -1);
            if (((uint)piVar28 & (uint)unaff_r4) != 0) {
              unaff_r7[9] = param_3;
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              param_3 = (int *)unaff_r7[9];
              piVar29 = piRam2013d3bc;
            }
            if (unaff_r4 <= piVar29) {
LAB_0c8d7140:
              if (unaff_r4 < piVar29) goto LAB_0c8d7146;
              goto LAB_0c8d4ad8;
            }
            cVar31 = (int)(unaff_r4 + -0x10000000) < 0;
            unaff_r7[9] = param_3;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
            piVar28 = (int *)FUN_0c689664((int)unaff_r4 << 2);
            param_3 = (int *)unaff_r7[9];
            bVar32 = piRam2013d3b8 != (int *)0x0;
            piVar29 = piRam2013d3b8;
            piRam2013d3b8 = piVar28;
            if (bVar32) {
LAB_0c8d4a28:
              piVar28 = piRam2013d3bc;
              unaff_r7[9] = param_3;
              FUN_0c688864(piVar29,(int)piVar28 << 2);
              param_3 = (int *)unaff_r7[9];
            }
            pcVar14 = (char *)0x0;
            piRam2013d3bc = unaff_r4;
            *piRam2013d3b8 = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
            piVar29 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              piVar8 = (int *)piRam2013d3c0[1];
              goto LAB_0c8d7a40;
            }
          }
LAB_0c8d4ad8:
          pcVar14 = (char *)((int)piVar29 + -1);
          piVar28 = *(int **)(unaff_r7[0xb] + 4);
          uVar27 = (uint)pcVar14 & (uint)piVar29;
          piVar22 = piRam2013d3b8;
          goto LAB_0c8d4ae6;
        }
      }
      unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
      unaff_r7[0xb] = unaff_r7[10] + 1;
      unaff_r7[1] = puVar6;
      do {
        unaff_r5 = piRam2013d3bc;
        pbVar17 = (byte *)unaff_r7[0xb];
        if ((int)((uint)pbVar17[-1] << 0x1f) < 0) {
          piVar28 = *(int **)(pbVar17 + 3);
          pbVar17 = *(byte **)(pbVar17 + 7);
        }
        else {
          piVar28 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
        }
        pbVar10 = pbVar17;
        param_3 = piVar28;
        piVar29 = piVar28;
        if ((int *)0x3 < piVar28) {
          do {
            pbVar18 = pbVar10 + 4;
            piVar29 = (int *)((int)piVar29 * 0x5bd1e995 ^
                             (*(int *)pbVar10 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar10 = pbVar18;
          } while (pbVar18 != pbVar17 + ((uint)(piVar28 + -1) & 0xfffffffc) + 4);
          pbVar10 = pbVar17 + ((uint)(piVar28 + -1) & 0xfffffffc) + 4;
          param_3 = (int *)((uint)piVar28 & 3);
        }
        if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
          piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar10[1] << 8);
LAB_0c8d4e4e:
          param_3 = (int *)(uint)*pbVar10;
          piVar29 = (int *)(((uint)piVar29 ^ (uint)param_3) * 0x5bd1e995);
        }
        else {
          if (param_3 == (int *)0x3) {
            piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar10[2] << 0x10);
            goto LAB_0c8d52fe;
          }
          if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
        }
        uVar27 = ((uint)piVar29 ^ (uint)piVar29 >> 0xd) * 0x5bd1e995;
        piVar29 = (int *)(uVar27 ^ uVar27 >> 0xf);
        if (piRam2013d3bc == (int *)0x0) {
          unaff_r7[8] = 0;
        }
        else {
          pcVar14 = (char *)((int)piRam2013d3bc + -1);
          uVar27 = (uint)piRam2013d3bc & (uint)pcVar14;
          unaff_r7[4] = pcVar14;
          unaff_r7[7] = uVar27;
          if (uVar27 == 0) {
            piVar8 = (int *)((uint)piVar29 & (uint)pcVar14);
          }
          else {
            piVar8 = piVar29;
            if (unaff_r5 <= piVar29) {
              piVar8 = (int *)((int)piVar29 - (int)unaff_r5 * ((uint)piVar29 / (uint)unaff_r5));
            }
          }
          param_3 = (int *)((int)piVar8 << 2);
          piVar21 = (int *)piRam2013d3b8[(int)piVar8];
          unaff_r7[8] = param_3;
          if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
            unaff_r7[9] = piVar28;
            unaff_r7[5] = pbVar17;
            do {
              piVar28 = (int *)piVar21[1];
              if (piVar29 != piVar28) {
                param_3 = (int *)unaff_r7[7];
                if (param_3 == (int *)0x0) {
                  param_3 = (int *)unaff_r7[4];
                  do {
                    if ((piVar8 != (int *)((uint)piVar28 & (uint)param_3)) ||
                       (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar28 = (int *)piVar21[1];
                  } while (piVar29 != piVar28);
                }
                else {
                  do {
                    while (piVar28 < unaff_r5) {
                      if ((piVar8 != piVar28) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                      goto LAB_0c8d4ee4;
                      piVar28 = (int *)piVar21[1];
                      if (piVar29 == piVar28) goto LAB_0c8d4eba;
                    }
                    param_3 = (int *)((uint)piVar28 / (uint)unaff_r5);
                    if ((piVar8 != (int *)((int)piVar28 - (int)unaff_r5 * (int)param_3)) ||
                       (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar28 = (int *)piVar21[1];
                  } while (piVar28 != piVar29);
                }
              }
LAB_0c8d4eba:
              bVar1 = *(byte *)(piVar21 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                param_3 = (int *)unaff_r7[9];
                if (((int *)piVar21[3] == param_3) &&
                   (iVar7 = FUN_0c130b48(piVar21[4],unaff_r7[5]), iVar7 == 0)) goto LAB_0c8d4f6c;
              }
              else {
                param_3 = (int *)unaff_r7[9];
                if (param_3 == (int *)(uint)(bVar1 >> 1)) {
                  if (param_3 == (int *)0x0) goto LAB_0c8d4f6c;
                  param_3 = (int *)(unaff_r7[5] + -1);
                  piVar28 = piVar21 + 2;
                  while( true ) {
                    piVar28 = (int *)((int)piVar28 + 1);
                    param_3 = (int *)((int)param_3 + 1);
                    if (*(char *)piVar28 != *(char *)param_3) break;
                    if ((char *)((int)(piVar21 + 2) + ((uint)(bVar1 >> 1) - (int)piVar28)) ==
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
          piVar28 = (int *)unaff_r7[0xb];
          if ((int)((uint)*(byte *)((int)piVar28 + -1) << 0x1f) < 0) {
            param_3 = *(int **)((int)piVar28 + 3);
            uVar9 = *(undefined4 *)((int)piVar28 + 7);
            if (param_3 < (int *)0xb) {
              *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
              pcVar14 = (char *)((int)unaff_r4 + 9);
            }
            else {
              cVar31 = (int)((int)param_3 + 0x11) < 0;
              unaff_r7[5] = uVar9;
              if ((int *)0xffffffef < param_3) {
LAB_0c8d8c1a:
                uVar36 = heapcheck();
                if (cVar31 == '\0') {
                  uVar36 = CONCAT44(uRam00000023,0x13);
                  piStack_c = unaff_r5;
                  piStack_10 = unaff_r4;
                  unaff_r7 = auStack_28;
                  piVar28 = (int *)0x0;
                  param_3 = (int *)0x3f800000;
                  unaff_r5 = piRam00000013;
                }
                piVar8 = (int *)uVar36;
                unaff_r7[5] = (int)((ulonglong)uVar36 >> 0x20);
                iVar7 = piVar8[3];
                piVar8[4] = (int)param_3;
                *piVar8 = (int)piVar28;
                uVar27 = piVar8[1];
                piVar29 = (int *)piVar8[2];
                piVar8[3] = (int)piVar28;
                unaff_r7[1] = unaff_r5;
                unaff_r7[2] = uVar27;
                piVar8[1] = (int)piVar28;
                unaff_r7[3] = piVar29;
                piVar8[2] = (int)piVar28;
                unaff_r7[4] = iVar7;
                if (iVar7 != 0) {
                  uVar26 = piVar29[1];
                  if ((uVar27 & uVar27 - 1) == 0) {
                    uVar26 = uVar26 & uVar27 - 1;
                  }
                  else if (uVar27 <= uVar26) {
                    uVar26 = uVar26 - uVar27 * (uVar26 / uVar27);
                  }
                  unaff_r5[uVar26] = (int)(unaff_r7 + 3);
                  if (piVar8[3] != 0) {
                    uVar27 = piVar8[1];
                    uVar26 = *(uint *)(piVar8[2] + 4);
                    if ((uVar27 & uVar27 - 1) == 0) {
                      uVar26 = uVar26 & uVar27 - 1;
                    }
                    else if (uVar27 <= uVar26) {
                      uVar26 = uVar26 - uVar27 * (uVar26 / uVar27);
                    }
                    *(int **)(*piVar8 + uVar26 * 4) = piVar8 + 2;
                  }
                  piVar29 = (int *)unaff_r7[3];
                }
                if (piVar29 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar29 + 5);
                  piVar28 = (int *)*piVar29;
                  while( true ) {
                    piVar8 = piVar28;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar29[7],piVar29[5] & 0xfffffffe);
                      FUN_0c688864(piVar29,0x24);
                    }
                    else {
                      FUN_0c688864(piVar29,0x24);
                    }
                    if (piVar8 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar8 + 5);
                    piVar28 = (int *)*piVar8;
                    piVar29 = piVar8;
                  }
                }
                iVar7 = unaff_r7[1];
                unaff_r7[1] = 0;
                if (iVar7 != 0) {
                  FUN_0c688864(iVar7,unaff_r7[2] << 2);
                }
                return;
              }
              unaff_r7[7] = param_3;
              unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
              pcVar14 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar27 = unaff_r7[9];
              param_3 = (int *)unaff_r7[7];
              unaff_r4[4] = (int)pcVar14;
              uVar9 = unaff_r7[5];
              unaff_r4[2] = uVar27 | 1;
              unaff_r4[3] = (int)param_3;
            }
            param_3 = (int *)((int)param_3 + 1);
            func_0x0ca00680(pcVar14,uVar9);
          }
          else {
            iVar7 = *(int *)((int)piVar28 + 3);
            param_3 = *(int **)((int)piVar28 + 7);
            unaff_r4[2] = *(int *)((int)piVar28 + -1);
            unaff_r4[3] = iVar7;
            unaff_r4[4] = (int)param_3;
          }
          iVar7 = *(int *)(unaff_r7[0xb] + 0xf);
          unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
          unaff_r4[6] = iVar7;
        }
        fVar34 = fRam2013d3c8;
        fVar35 = (float)(uRam2013d3c4 + 1);
        fVar33 = (float)unaff_r5 * fRam2013d3c8;
        unaff_r4[1] = (int)piVar29;
        *unaff_r4 = 0;
        if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
          if (unaff_r5 == (int *)0x0) {
            piVar28 = (int *)0x1;
            goto LAB_0c8d5480;
          }
          iVar7 = unaff_r7[8];
          piVar28 = piRam2013d3b8;
LAB_0c8d4f54:
          piVar29 = *(int **)((int)piVar28 + iVar7);
          if (piVar29 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
          *unaff_r4 = (int)piRam2013d3c0;
          pcVar14 = (char *)((int)piVar28 + unaff_r7[8]);
          piRam2013d3c0 = unaff_r4;
          pcVar14[0] = -0x40;
          pcVar14[1] = -0x2d;
          pcVar14[2] = '\x13';
          pcVar14[3] = ' ';
          if (*unaff_r4 != 0) {
            piVar28 = *(int **)(*unaff_r4 + 4);
            if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
              piVar28 = (int *)((uint)piVar28 & (uint)((int)unaff_r5 + -1));
            }
            else if (unaff_r5 <= piVar28) {
              piVar28 = (int *)((int)piVar28 - (int)unaff_r5 * ((uint)piVar28 / (uint)unaff_r5));
            }
            piRam2013d3b8[(int)piVar28] = (int)unaff_r4;
          }
        }
        else {
          piVar28 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            piVar28 = (int *)((int)piVar28 + 1);
          }
          else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
            piVar28 = (int *)((int)piVar28 + 1);
          }
LAB_0c8d5480:
          fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
          piVar8 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (piVar8 < piVar28) {
            piVar8 = piVar28;
          }
          if (piVar8 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3bc) {
              piVar28 = (int *)0x1;
              piVar8 = (int *)0x2;
              goto LAB_0c8d5a5a;
            }
            piVar28 = (int *)FUN_0c689664(8);
            if (piRam2013d3b8 != (int *)0x0) {
              piVar8 = (int *)0x2;
              piVar21 = piRam2013d3b8;
              piRam2013d3b8 = piVar28;
              goto LAB_0c8d54ca;
            }
            piVar8 = (int *)0x2;
            piRam2013d3b8 = piVar28;
            *piVar28 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
            iVar7 = 4;
            do {
              pcVar14 = (char *)((int)piRam2013d3b8 + iVar7);
              pcVar14[0] = '\0';
              piVar28 = piRam2013d3c0;
              pcVar14[1] = '\0';
              pcVar14[2] = '\0';
              pcVar14[3] = '\0';
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)piVar8 * 4);
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar14 = (char *)((int)piVar8 + -1);
              piVar21 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar14 & (uint)piVar8) != 0) {
                if (piVar8 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar8 * ((uint)piVar21 / (uint)piVar8));
                }
                piRam2013d3b8[(int)piVar21] = 0x2013d3c0;
                piVar22 = (int *)*piVar28;
joined_r0x0c8d5524:
                if (piVar22 != (int *)0x0) {
                  do {
                    piVar23 = (int *)piVar22[1];
                    if (piVar8 <= piVar23) {
                      piVar23 = (int *)((int)piVar23 - (int)piVar8 * ((uint)piVar23 / (uint)piVar8))
                      ;
                    }
                    if (piVar23 != piVar21) {
                      if (piRam2013d3b8[(int)piVar23] != 0) goto code_r0x0c8d5536;
                      piRam2013d3b8[(int)piVar23] = (int)piVar28;
                    }
                    piVar24 = (int *)*piVar22;
                    piVar21 = piVar23;
                    piVar28 = piVar22;
                    piVar22 = piVar24;
                    if (piVar24 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d5576;
              }
LAB_0c8d631c:
              piVar28 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar21 & (uint)pcVar14] = 0x2013d3c0;
              uVar27 = (uint)piVar21 & (uint)pcVar14;
              piVar8 = (int *)*piVar28;
              while (piVar21 = piVar8, piVar21 != (int *)0x0) {
                uVar26 = piVar21[1] & (uint)pcVar14;
                if (uVar26 != uVar27) {
                  if (piRam2013d3b8[uVar26] == 0) {
                    piRam2013d3b8[uVar26] = (int)piVar28;
                  }
                  else {
                    *piVar28 = *piVar21;
                    *piVar21 = *(int *)piRam2013d3b8[uVar26];
                    *(int **)piRam2013d3b8[uVar26] = piVar21;
                    piVar21 = piVar28;
                    uVar26 = uVar27;
                  }
                }
                uVar27 = uVar26;
                piVar28 = piVar21;
                piVar8 = (int *)*piVar21;
              }
            }
          }
          else {
            piVar28 = (int *)((int)piVar8 + -1);
            if (((uint)piVar28 & (uint)piVar8) != 0) {
              piVar8 = (int *)FUN_0c14b6ec(piVar8);
            }
            if (piRam2013d3bc < piVar8) {
              cVar31 = (int)(piVar8 + -0x10000000) < 0;
              unaff_r5 = piRam2013d3bc;
              if ((int *)0x3fffffff < piVar8) goto LAB_0c8d8c1a;
              piVar28 = (int *)FUN_0c689664((int)piVar8 << 2);
              bVar32 = piRam2013d3b8 != (int *)0x0;
              piVar21 = piRam2013d3b8;
              piRam2013d3b8 = piVar28;
              if (bVar32) {
LAB_0c8d54ca:
                FUN_0c688864(piVar21,(int)piRam2013d3bc << 2);
              }
              pcVar14 = (char *)0x0;
              piRam2013d3bc = piVar8;
              *piRam2013d3b8 = 0;
              if (piVar8 != (int *)0x1) goto LAB_0c8d54e6;
              if (piRam2013d3c0 != (int *)0x0) {
                piVar21 = (int *)piRam2013d3c0[1];
                goto LAB_0c8d631c;
              }
            }
            else {
LAB_0c8d5a5a:
              param_3 = piVar8;
              unaff_r5 = piRam2013d3bc;
              if (param_3 < piRam2013d3bc) {
                fVar34 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
                piVar8 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
                if ((piRam2013d3bc < (int *)0x3) ||
                   (piVar28 = (int *)((int)piRam2013d3bc + -1),
                   ((uint)piVar28 & (uint)piRam2013d3bc) != 0)) {
                  piVar8 = (int *)FUN_0c14b6ec();
                  if (param_3 < piVar8) {
LAB_0c8d5b88:
                    param_3 = piVar8;
                    if (unaff_r5 <= piVar8) goto LAB_0c8d5576;
                  }
                  else {
LAB_0c8d6670:
                    piVar8 = piRam2013d3b8;
                    if (param_3 == (int *)0x0) {
                      if (piRam2013d3b8 == (int *)0x0) {
                        piVar28 = (int *)0x0;
                        piRam2013d3b8 = param_3;
                      }
                      else {
                        piRam2013d3b8 = param_3;
                        FUN_0c688864(piVar8,(int)piRam2013d3bc << 2);
                        piVar28 = piRam2013d3b8;
                      }
                      iVar7 = (int)piVar29 << 2;
                      unaff_r5 = (int *)0x0;
                      piRam2013d3bc = param_3;
                      unaff_r7[8] = iVar7;
                      goto LAB_0c8d4f54;
                    }
                  }
LAB_0c8d5aa0:
                  cVar31 = (int)(param_3 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar8) {
                    piVar28 = (int *)(0x20 - LZCOUNT((char *)((int)piVar8 + -1)));
                    piVar8 = (int *)(1 << ((uint)piVar28 & 0xff));
                    if (param_3 < piVar8) goto LAB_0c8d5b88;
                    goto LAB_0c8d5aa0;
                  }
                  if (piVar8 < param_3 || (int)piVar8 - (int)param_3 == 0) goto LAB_0c8d6670;
                  param_3 = (int *)0x1;
                }
                unaff_r7[9] = param_3;
                piVar21 = (int *)FUN_0c689664((int)param_3 * 4);
                piVar8 = piRam2013d3bc;
                piVar28 = piRam2013d3b8;
                piVar22 = (int *)unaff_r7[9];
                bVar32 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar21;
                if (bVar32) {
                  unaff_r7[9] = piVar22;
                  FUN_0c688864(piVar28,(int)piVar8 << 2);
                  piVar22 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar22;
                *piRam2013d3b8 = 0;
                if (piVar22 == (int *)0x1) {
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar14 = (char *)0x0;
                    piVar28 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                    piVar8 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar28 & (uint)pcVar14] = 0x2013d3c0;
                    uVar27 = (uint)piVar28 & (uint)pcVar14;
                    piVar28 = (int *)*piVar8;
                    while (piVar21 = piVar28, piVar21 != (int *)0x0) {
                      uVar26 = (uint)pcVar14 & piVar21[1];
                      if (uVar26 != uVar27) {
                        if (piRam2013d3b8[uVar26] == 0) {
                          piRam2013d3b8[uVar26] = (int)piVar8;
                        }
                        else {
                          *piVar8 = *piVar21;
                          *piVar21 = *(int *)piRam2013d3b8[uVar26];
                          *(int **)piRam2013d3b8[uVar26] = piVar21;
                          piVar21 = piVar8;
                          uVar26 = uVar27;
                        }
                      }
                      uVar27 = uVar26;
                      piVar8 = piVar21;
                      piVar28 = (int *)*piVar21;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    pcVar14 = (char *)((int)piRam2013d3b8 + iVar7);
                    pcVar14[0] = '\0';
                    piVar8 = piRam2013d3c0;
                    pcVar14[1] = '\0';
                    pcVar14[2] = '\0';
                    pcVar14[3] = '\0';
                    iVar7 = iVar7 + 4;
                  } while ((int)param_3 * 4 - iVar7 != 0);
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar14 = (char *)((int)piVar22 + -1);
                    piVar28 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar14 & (uint)piVar22) == 0) goto LAB_0c8d8750;
                    if (piVar22 <= piVar28) {
                      piVar28 = (int *)((int)piVar28 -
                                       (int)piVar22 * ((uint)piVar28 / (uint)piVar22));
                    }
                    piRam2013d3b8[(int)piVar28] = 0x2013d3c0;
                    piVar21 = (int *)*piVar8;
                    while (piVar23 = piVar21, piVar23 != (int *)0x0) {
                      piVar24 = (int *)piVar23[1];
                      if (piVar22 <= piVar24) {
                        piVar24 = (int *)((int)piVar24 -
                                         (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
                      }
                      if (piVar24 != piVar28) {
                        if (piRam2013d3b8[(int)piVar24] == 0) {
                          piRam2013d3b8[(int)piVar24] = (int)piVar8;
                        }
                        else {
                          *piVar8 = *piVar23;
                          *piVar23 = *(int *)piRam2013d3b8[(int)piVar24];
                          *(int **)piRam2013d3b8[(int)piVar24] = piVar23;
                          piVar23 = piVar8;
                          piVar24 = piVar28;
                        }
                      }
                      piVar28 = piVar24;
                      piVar8 = piVar23;
                      piVar21 = (int *)*piVar23;
                    }
                  }
                }
              }
            }
          }
LAB_0c8d5576:
          unaff_r5 = piRam2013d3bc;
          piVar28 = piRam2013d3b8;
          if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
            piVar29 = (int *)((uint)piVar29 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
            iVar7 = (int)piVar29 << 2;
            unaff_r7[8] = iVar7;
            goto LAB_0c8d4f54;
          }
          if (piVar29 < piRam2013d3bc) goto LAB_0c8d59d0;
          iVar7 = (int)piVar29 - (int)piRam2013d3bc * ((uint)piVar29 / (uint)piRam2013d3bc);
          unaff_r7[8] = iVar7 * 4;
          piVar29 = (int *)piVar28[iVar7];
          if (piVar29 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
          *unaff_r4 = *piVar29;
          *piVar29 = (int)unaff_r4;
        }
        uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
        iVar7 = unaff_r7[10];
        unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
        unaff_r7[10] = (undefined4 *)(iVar7 + 0x14);
      } while ((undefined4 *)(iVar7 + 0x14) != unaff_r7 + 0x2a8);
      puVar6 = (undefined4 *)unaff_r7[1];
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
      FUN_0c688864(puVar6,0x20);
      if (piRam2013d410 != (int *)0x0) {
        piVar29 = (int *)0x2013d3b0;
        piVar28 = piRam2013d410;
        do {
          piVar21 = piVar29;
          piVar8 = piVar29;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar7 = piRam2013d3b0[4];
            piVar21 = piRam2013d3b0;
            do {
              if (piVar28[2] < iVar7) {
                piVar22 = (int *)*piVar21;
                piVar8 = piVar21;
              }
              else {
                if (piVar28[2] <= iVar7) {
                  if (*piVar8 != 0) {
                    piVar28 = (int *)*piVar28;
                    goto joined_r0x0c8d6144;
                  }
                  break;
                }
                piVar22 = (int *)piVar21[1];
                piVar8 = piVar21 + 1;
              }
              if (piVar22 == (int *)0x0) break;
              iVar7 = piVar22[4];
              piVar21 = piVar22;
            } while( true );
          }
          piVar22 = (int *)FUN_0c689664(0x14);
          iVar7 = piVar28[2];
          *piVar22 = 0;
          piVar22[1] = 0;
          piVar22[4] = iVar7;
          piVar22[2] = (int)piVar21;
          *piVar8 = (int)piVar22;
          piVar21 = piRam2013d3b0;
          piVar23 = (int *)*piRam2013d3ac;
          if (piVar23 != (int *)0x0) {
            piVar22 = (int *)*piVar8;
            piRam2013d3ac = piVar23;
          }
          bVar32 = piVar22 == piRam2013d3b0;
          if (bVar32) {
            piVar23 = (int *)0x1;
          }
          uVar20 = SUB41(piVar23,0);
          if (!bVar32) {
            uVar20 = 0;
          }
          *(undefined1 *)(piVar22 + 3) = uVar20;
          if (!bVar32) {
            do {
              piVar8 = (int *)piVar22[2];
              if ((char)piVar8[3] != '\0') break;
              piVar24 = (int *)piVar8[2];
              piVar23 = (int *)*piVar24;
              if (piVar8 == piVar23) {
                piVar23 = (int *)piVar24[1];
                if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                  if ((int *)*piVar8 != piVar22) {
                    piVar21 = (int *)piVar8[1];
                    iVar7 = *piVar21;
                    piVar8[1] = iVar7;
                    if (iVar7 != 0) {
                      *(int **)(iVar7 + 8) = piVar8;
                      piVar24 = (int *)piVar8[2];
                    }
                    piVar21[2] = (int)piVar24;
                    piVar22 = (int *)*piVar24;
                    if (piVar8 == piVar22) {
                      *piVar24 = (int)piVar21;
                    }
                    if (piVar8 != piVar22) {
                      piVar24[1] = (int)piVar21;
                    }
                    *piVar21 = (int)piVar8;
                    piVar8[2] = (int)piVar21;
                    piVar24 = (int *)piVar21[2];
                    piVar8 = piVar21;
                  }
                  *(undefined1 *)(piVar8 + 3) = 1;
                  iVar5 = *piVar24;
                  *(undefined1 *)(piVar24 + 3) = 0;
                  iVar7 = *(int *)(iVar5 + 4);
                  *piVar24 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar24;
                  }
                  piVar21 = (int *)piVar24[2];
                  *(int **)(iVar5 + 8) = piVar21;
                  piVar8 = (int *)*piVar21;
                  if (piVar24 == piVar8) {
                    *piVar21 = iVar5;
                  }
                  if (piVar24 != piVar8) {
                    piVar21[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar24;
                  piVar24[2] = iVar5;
                  break;
                }
              }
              else if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                if ((int *)*piVar8 == piVar22) {
                  iVar7 = piVar22[1];
                  *piVar8 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar8;
                    piVar24 = (int *)piVar8[2];
                  }
                  piVar22[2] = (int)piVar24;
                  piVar21 = (int *)*piVar24;
                  if (piVar8 == piVar21) {
                    *piVar24 = (int)piVar22;
                  }
                  if (piVar8 != piVar21) {
                    piVar24[1] = (int)piVar22;
                  }
                  piVar22[1] = (int)piVar8;
                  piVar8[2] = (int)piVar22;
                  piVar24 = (int *)piVar22[2];
                  piVar8 = piVar22;
                }
                *(undefined1 *)(piVar8 + 3) = 1;
                piVar8 = (int *)piVar24[1];
                *(undefined1 *)(piVar24 + 3) = 0;
                iVar7 = *piVar8;
                piVar24[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar24;
                }
                puVar6 = (undefined4 *)piVar24[2];
                piVar8[2] = (int)puVar6;
                piVar21 = (int *)*puVar6;
                if (piVar24 == piVar21) {
                  *puVar6 = piVar8;
                }
                if (piVar24 != piVar21) {
                  puVar6[1] = piVar8;
                }
                *piVar8 = (int)piVar24;
                piVar24[2] = (int)piVar8;
                break;
              }
              *(undefined1 *)(piVar8 + 3) = 1;
              *(bool *)(piVar24 + 3) = piVar21 == piVar24;
              *(undefined1 *)(piVar23 + 3) = 1;
              piVar22 = piVar24;
            } while (piVar21 != piVar24);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar28 = (int *)*piVar28;
joined_r0x0c8d6144:
        } while (piVar28 != (int *)0x0);
      }
      piVar28 = *(int **)(unaff_r11 + 8);
      if (piVar28 != (int *)0x0) {
        piVar29 = (int *)0x2013d3b0;
        do {
          piVar21 = piVar29;
          piVar8 = piVar29;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar7 = piRam2013d3b0[4];
            piVar21 = piRam2013d3b0;
            do {
              if (piVar28[2] < iVar7) {
                piVar22 = (int *)*piVar21;
                piVar8 = piVar21;
              }
              else {
                if (piVar28[2] <= iVar7) {
                  if (*piVar8 != 0) {
                    piVar28 = (int *)*piVar28;
                    goto joined_r0x0c8d6160;
                  }
                  break;
                }
                piVar22 = (int *)piVar21[1];
                piVar8 = piVar21 + 1;
              }
              if (piVar22 == (int *)0x0) break;
              iVar7 = piVar22[4];
              piVar21 = piVar22;
            } while( true );
          }
          piVar22 = (int *)FUN_0c689664(0x14);
          iVar7 = piVar28[2];
          *piVar22 = 0;
          piVar22[1] = 0;
          piVar22[4] = iVar7;
          piVar22[2] = (int)piVar21;
          *piVar8 = (int)piVar22;
          piVar21 = piRam2013d3b0;
          piVar23 = (int *)*piRam2013d3ac;
          if (piVar23 != (int *)0x0) {
            piVar22 = (int *)*piVar8;
            piRam2013d3ac = piVar23;
          }
          bVar32 = piVar22 == piRam2013d3b0;
          if (bVar32) {
            piVar23 = (int *)0x1;
          }
          uVar20 = SUB41(piVar23,0);
          if (!bVar32) {
            uVar20 = 0;
          }
          *(undefined1 *)(piVar22 + 3) = uVar20;
          if (!bVar32) {
            do {
              piVar8 = (int *)piVar22[2];
              if ((char)piVar8[3] != '\0') break;
              piVar24 = (int *)piVar8[2];
              piVar23 = (int *)*piVar24;
              if (piVar8 == piVar23) {
                piVar23 = (int *)piVar24[1];
                if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                  if (piVar22 != (int *)*piVar8) {
                    piVar21 = (int *)piVar8[1];
                    iVar7 = *piVar21;
                    piVar8[1] = iVar7;
                    if (iVar7 != 0) {
                      *(int **)(iVar7 + 8) = piVar8;
                      piVar24 = (int *)piVar8[2];
                    }
                    piVar21[2] = (int)piVar24;
                    piVar22 = (int *)*piVar24;
                    if (piVar8 == piVar22) {
                      *piVar24 = (int)piVar21;
                    }
                    if (piVar8 != piVar22) {
                      piVar24[1] = (int)piVar21;
                    }
                    *piVar21 = (int)piVar8;
                    piVar8[2] = (int)piVar21;
                    piVar24 = (int *)piVar21[2];
                    piVar8 = piVar21;
                  }
                  *(undefined1 *)(piVar8 + 3) = 1;
                  iVar5 = *piVar24;
                  *(undefined1 *)(piVar24 + 3) = 0;
                  iVar7 = *(int *)(iVar5 + 4);
                  *piVar24 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar24;
                  }
                  piVar21 = (int *)piVar24[2];
                  *(int **)(iVar5 + 8) = piVar21;
                  piVar8 = (int *)*piVar21;
                  if (piVar24 == piVar8) {
                    *piVar21 = iVar5;
                  }
                  if (piVar24 != piVar8) {
                    piVar21[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar24;
                  piVar24[2] = iVar5;
                  break;
                }
              }
              else if ((piVar23 == (int *)0x0) || ((char)piVar23[3] != '\0')) {
                piVar21 = (int *)*piVar8;
                if (piVar22 == piVar21) {
                  iVar7 = piVar21[1];
                  *piVar8 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar8;
                    piVar24 = (int *)piVar8[2];
                  }
                  piVar21[2] = (int)piVar24;
                  piVar22 = (int *)*piVar24;
                  if (piVar8 == piVar22) {
                    *piVar24 = (int)piVar21;
                  }
                  if (piVar8 != piVar22) {
                    piVar24[1] = (int)piVar21;
                  }
                  piVar21[1] = (int)piVar8;
                  piVar8[2] = (int)piVar21;
                  piVar24 = (int *)piVar21[2];
                  piVar8 = piVar21;
                }
                *(undefined1 *)(piVar8 + 3) = 1;
                piVar8 = (int *)piVar24[1];
                *(undefined1 *)(piVar24 + 3) = 0;
                iVar7 = *piVar8;
                piVar24[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar24;
                }
                puVar6 = (undefined4 *)piVar24[2];
                piVar8[2] = (int)puVar6;
                piVar21 = (int *)*puVar6;
                if (piVar24 == piVar21) {
                  *puVar6 = piVar8;
                }
                if (piVar24 != piVar21) {
                  puVar6[1] = piVar8;
                }
                *piVar8 = (int)piVar24;
                piVar24[2] = (int)piVar8;
                break;
              }
              *(undefined1 *)(piVar8 + 3) = 1;
              *(bool *)(piVar24 + 3) = piVar21 == piVar24;
              *(undefined1 *)(piVar23 + 3) = 1;
              piVar22 = piVar24;
            } while (piVar21 != piVar24);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar28 = (int *)*piVar28;
joined_r0x0c8d6160:
        } while (piVar28 != (int *)0x0);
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
  piVar28 = *(int **)(pbVar17 + 3);
  pbVar17 = *(byte **)(pbVar17 + 7);
  param_3 = piVar28;
  if (piVar28 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar10 = pbVar17 + ((uint)(piVar28 + -1) & 0xfffffffc) + 4;
  pbVar18 = pbVar17;
  piVar29 = piVar28;
  do {
    pbVar11 = pbVar18 + 4;
    piVar29 = (int *)((int)piVar29 * 0x5bd1e995 ^
                     (*(int *)pbVar18 * 0x5bd1e995 ^ (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
    pbVar18 = pbVar11;
  } while (pbVar11 != pbVar10);
  param_3 = (int *)((uint)piVar28 & 3);
  if (param_3 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (param_3 == (int *)0x3) {
    piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar10[2] << 0x10 ^ (uint)pbVar10[1] << 8);
  }
  else if (param_3 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    param_3 = (int *)(uint)*pbVar10;
    piVar29 = (int *)(((uint)piVar29 ^ (uint)param_3) * 0x5bd1e995);
LAB_0c8d4c8c:
    unaff_r5 = piRam2013d3d0;
    uVar27 = ((uint)piVar29 ^ (uint)piVar29 >> 0xd) * 0x5bd1e995;
    piVar29 = (int *)(uVar27 ^ uVar27 >> 0xf);
    if (piRam2013d3d0 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar14 = (char *)((int)piRam2013d3d0 + -1);
      uVar27 = (uint)piRam2013d3d0 & (uint)pcVar14;
      unaff_r7[4] = pcVar14;
      unaff_r7[7] = uVar27;
      if (uVar27 == 0) {
        piVar8 = (int *)((uint)piVar29 & (uint)pcVar14);
      }
      else {
        piVar8 = piVar29;
        if (unaff_r5 <= piVar29) {
          piVar8 = (int *)((int)piVar29 - (int)unaff_r5 * ((uint)piVar29 / (uint)unaff_r5));
        }
      }
      param_3 = (int *)((int)piVar8 << 2);
      piVar21 = (int *)piRam2013d3cc[(int)piVar8];
      unaff_r7[8] = param_3;
      if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
        unaff_r7[9] = piVar28;
        unaff_r7[5] = pbVar17;
        do {
          piVar28 = (int *)piVar21[1];
          if (piVar29 != piVar28) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 == (int *)0x0) {
              param_3 = (int *)unaff_r7[4];
              do {
                if ((piVar8 != (int *)((uint)piVar28 & (uint)param_3)) ||
                   (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar28 = (int *)piVar21[1];
              } while (piVar29 != piVar28);
            }
            else {
              do {
                if (unaff_r5 <= piVar28) {
                  param_3 = (int *)((uint)piVar28 / (uint)unaff_r5);
                  piVar28 = (int *)((int)piVar28 - (int)unaff_r5 * (int)param_3);
                }
                if ((piVar8 != piVar28) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar28 = (int *)piVar21[1];
              } while (piVar29 != piVar28);
            }
          }
          bVar1 = *(byte *)(piVar21 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            param_3 = (int *)unaff_r7[9];
            if (((int *)piVar21[3] == param_3) &&
               (iVar7 = FUN_0c130b48(piVar21[4],unaff_r7[5]), iVar7 == 0)) goto LAB_0c8d4da2;
          }
          else {
            param_3 = (int *)unaff_r7[9];
            if (param_3 == (int *)(uint)(bVar1 >> 1)) {
              if (param_3 == (int *)0x0) goto LAB_0c8d4da2;
              param_3 = (int *)(unaff_r7[5] + -1);
              piVar28 = piVar21 + 2;
              while( true ) {
                piVar28 = (int *)((int)piVar28 + 1);
                param_3 = (int *)((int)param_3 + 1);
                if (*(char *)piVar28 != *(char *)param_3) break;
                if ((char *)((int)(piVar21 + 2) + ((uint)(bVar1 >> 1) - (int)piVar28)) ==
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
      piVar28 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar28 + -1) << 0x1f) < 0) {
        param_3 = *(int **)((int)piVar28 + 3);
        uVar9 = *(undefined4 *)((int)piVar28 + 7);
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
          pcVar14 = (char *)((int)unaff_r4 + 9);
        }
        else {
          cVar31 = (int)((int)param_3 + 0x11) < 0;
          unaff_r7[5] = uVar9;
          if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
          unaff_r7[7] = param_3;
          unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
          pcVar14 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar27 = unaff_r7[9];
          param_3 = (int *)unaff_r7[7];
          unaff_r4[4] = (int)pcVar14;
          uVar9 = unaff_r7[5];
          unaff_r4[2] = uVar27 | 1;
          unaff_r4[3] = (int)param_3;
        }
        param_3 = (int *)((int)param_3 + 1);
        func_0x0ca00680(pcVar14,uVar9);
      }
      else {
        iVar7 = *(int *)((int)piVar28 + 3);
        param_3 = *(int **)((int)piVar28 + 7);
        unaff_r4[2] = *(int *)((int)piVar28 + -1);
        unaff_r4[3] = iVar7;
        unaff_r4[4] = (int)param_3;
      }
      iVar7 = *(int *)(unaff_r7[0xb] + 0xf);
      unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
      unaff_r4[6] = iVar7;
    }
    fVar34 = fRam2013d3dc;
    fVar35 = (float)(uRam2013d3d8 + 1);
    fVar33 = (float)unaff_r5 * fRam2013d3dc;
    unaff_r4[1] = (int)piVar29;
    *unaff_r4 = 0;
    if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
      piVar28 = piRam2013d3cc;
      if (unaff_r5 == (int *)0x0) {
        piVar28 = (int *)0x1;
        goto LAB_0c8d5328;
      }
LAB_0c8d4d88:
      piVar29 = *(int **)((int)piVar28 + unaff_r7[8]);
      if (piVar29 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *unaff_r4 = (int)piRam2013d3d4;
      pcVar14 = (char *)((int)piVar28 + unaff_r7[8]);
      piRam2013d3d4 = unaff_r4;
      pcVar14[0] = -0x2c;
      pcVar14[1] = -0x2d;
      pcVar14[2] = '\x13';
      pcVar14[3] = ' ';
      if (*unaff_r4 != 0) {
        piVar28 = *(int **)(*unaff_r4 + 4);
        if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
          piVar28 = (int *)((uint)piVar28 & (uint)((int)unaff_r5 + -1));
        }
        else if (unaff_r5 <= piVar28) {
          piVar28 = (int *)((int)piVar28 - (int)unaff_r5 * ((uint)piVar28 / (uint)unaff_r5));
        }
        piRam2013d3cc[(int)piVar28] = (int)unaff_r4;
      }
    }
    else {
      piVar28 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar28 = (int *)((int)piVar28 + 1);
      }
      else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        piVar28 = (int *)((int)piVar28 + 1);
      }
LAB_0c8d5328:
      fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
      piVar8 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar8 < piVar28) {
        piVar8 = piVar28;
      }
      if (piVar8 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3d0) {
          piVar28 = (int *)0x1;
          piVar8 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        piVar28 = (int *)FUN_0c689664(8);
        if (piRam2013d3cc != (int *)0x0) {
          piVar8 = (int *)0x2;
          piVar21 = piRam2013d3cc;
          piRam2013d3cc = piVar28;
          goto LAB_0c8d5372;
        }
        piVar8 = (int *)0x2;
        piRam2013d3cc = piVar28;
        *piVar28 = 0;
        piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
        iVar7 = 4;
        do {
          pcVar14 = (char *)((int)piRam2013d3cc + iVar7);
          pcVar14[0] = '\0';
          piVar28 = piRam2013d3d4;
          pcVar14[1] = '\0';
          pcVar14[2] = '\0';
          pcVar14[3] = '\0';
          iVar7 = iVar7 + 4;
        } while ((int)piVar8 * 4 - iVar7 != 0);
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar14 = (char *)((int)piVar8 + -1);
          piVar21 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar14 & (uint)piVar8) != 0) {
            if (piVar8 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar8 * ((uint)piVar21 / (uint)piVar8));
            }
            piRam2013d3cc[(int)piVar21] = 0x2013d3d4;
            piVar22 = (int *)*piVar28;
joined_r0x0c8d53cc:
            if (piVar22 != (int *)0x0) {
              do {
                piVar23 = (int *)piVar22[1];
                if (piVar8 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar8 * ((uint)piVar23 / (uint)piVar8));
                }
                if (piVar23 != piVar21) {
                  if (piRam2013d3cc[(int)piVar23] != 0) goto code_r0x0c8d53de;
                  piRam2013d3cc[(int)piVar23] = (int)piVar28;
                }
                piVar24 = (int *)*piVar22;
                piVar21 = piVar23;
                piVar28 = piVar22;
                piVar22 = piVar24;
                if (piVar24 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d62b4:
          piVar28 = piRam2013d3d4;
          piRam2013d3cc[(uint)piVar21 & (uint)pcVar14] = 0x2013d3d4;
          uVar27 = (uint)piVar21 & (uint)pcVar14;
          piVar8 = (int *)*piVar28;
          while (piVar21 = piVar8, piVar21 != (int *)0x0) {
            uVar26 = piVar21[1] & (uint)pcVar14;
            if (uVar26 != uVar27) {
              if (piRam2013d3cc[uVar26] == 0) {
                piRam2013d3cc[uVar26] = (int)piVar28;
              }
              else {
                *piVar28 = *piVar21;
                *piVar21 = *(int *)piRam2013d3cc[uVar26];
                *(int **)piRam2013d3cc[uVar26] = piVar21;
                piVar21 = piVar28;
                uVar26 = uVar27;
              }
            }
            uVar27 = uVar26;
            piVar28 = piVar21;
            piVar8 = (int *)*piVar21;
          }
        }
      }
      else {
        piVar28 = (int *)((int)piVar8 + -1);
        if (((uint)piVar28 & (uint)piVar8) != 0) {
          piVar8 = (int *)FUN_0c14b6ec(piVar8);
        }
        if (piRam2013d3d0 < piVar8) {
          cVar31 = (int)(piVar8 + -0x10000000) < 0;
          unaff_r5 = piRam2013d3d0;
          if ((int *)0x3fffffff < piVar8) goto LAB_0c8d8c1a;
          piVar28 = (int *)FUN_0c689664((int)piVar8 << 2);
          bVar32 = piRam2013d3cc != (int *)0x0;
          piVar21 = piRam2013d3cc;
          piRam2013d3cc = piVar28;
          if (bVar32) {
LAB_0c8d5372:
            FUN_0c688864(piVar21,(int)piRam2013d3d0 << 2);
          }
          pcVar14 = (char *)0x0;
          piRam2013d3d0 = piVar8;
          *piRam2013d3cc = 0;
          if (piVar8 != (int *)0x1) goto LAB_0c8d538e;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar21 = (int *)piRam2013d3d4[1];
            goto LAB_0c8d62b4;
          }
        }
        else {
LAB_0c8d5b9a:
          param_3 = piVar8;
          unaff_r5 = piRam2013d3d0;
          if (param_3 < piRam2013d3d0) {
            fVar34 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar8 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar28 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar28 & (uint)piRam2013d3d0) != 0)) {
              piVar8 = (int *)FUN_0c14b6ec();
              if (param_3 < piVar8) {
LAB_0c8d5cbe:
                param_3 = piVar8;
                if (unaff_r5 <= piVar8) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar8 = piRam2013d3cc;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar28 = (int *)0x0;
                    piRam2013d3cc = param_3;
                  }
                  else {
                    piRam2013d3cc = param_3;
                    FUN_0c688864(piVar8,(int)piRam2013d3d0 << 2);
                    piVar28 = piRam2013d3cc;
                  }
                  unaff_r5 = (int *)0x0;
                  piRam2013d3d0 = param_3;
                  unaff_r7[8] = (int)piVar29 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar31 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar8) {
                piVar28 = (int *)(0x20 - LZCOUNT((char *)((int)piVar8 + -1)));
                piVar8 = (int *)(1 << ((uint)piVar28 & 0xff));
                if (param_3 < piVar8) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar8 < param_3 || (int)piVar8 - (int)param_3 == 0) goto LAB_0c8d66a2;
              param_3 = (int *)0x1;
            }
            unaff_r7[9] = param_3;
            piVar21 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar8 = piRam2013d3d0;
            piVar28 = piRam2013d3cc;
            piVar22 = (int *)unaff_r7[9];
            bVar32 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar21;
            if (bVar32) {
              unaff_r7[9] = piVar22;
              FUN_0c688864(piVar28,(int)piVar8 << 2);
              piVar22 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar22;
            *piRam2013d3cc = 0;
            if (piVar22 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar14 = (char *)0x0;
                piVar28 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar8 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar14 & (uint)piVar28] = 0x2013d3d4;
                uVar27 = (uint)pcVar14 & (uint)piVar28;
                piVar28 = (int *)*piVar8;
                while (piVar21 = piVar28, piVar21 != (int *)0x0) {
                  uVar26 = (uint)pcVar14 & piVar21[1];
                  if (uVar27 != uVar26) {
                    if (piRam2013d3cc[uVar26] == 0) {
                      piRam2013d3cc[uVar26] = (int)piVar8;
                    }
                    else {
                      *piVar8 = *piVar21;
                      *piVar21 = *(int *)piRam2013d3cc[uVar26];
                      *(int **)piRam2013d3cc[uVar26] = piVar21;
                      piVar21 = piVar8;
                      uVar26 = uVar27;
                    }
                  }
                  uVar27 = uVar26;
                  piVar8 = piVar21;
                  piVar28 = (int *)*piVar21;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pcVar14 = (char *)((int)piRam2013d3cc + iVar7);
                pcVar14[0] = '\0';
                piVar8 = piRam2013d3d4;
                pcVar14[1] = '\0';
                pcVar14[2] = '\0';
                pcVar14[3] = '\0';
                iVar7 = iVar7 + 4;
              } while ((int)param_3 * 4 - iVar7 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar14 = (char *)((int)piVar22 + -1);
                piVar28 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar14 & (uint)piVar22) == 0) goto FUN_0c8d882c;
                if (piVar22 <= piVar28) {
                  piVar28 = (int *)((int)piVar28 - (int)piVar22 * ((uint)piVar28 / (uint)piVar22));
                }
                piRam2013d3cc[(int)piVar28] = 0x2013d3d4;
                piVar21 = (int *)*piVar8;
                while (piVar23 = piVar21, piVar23 != (int *)0x0) {
                  piVar24 = (int *)piVar23[1];
                  if (piVar22 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22))
                    ;
                  }
                  if (piVar24 != piVar28) {
                    if (piRam2013d3cc[(int)piVar24] == 0) {
                      piRam2013d3cc[(int)piVar24] = (int)piVar8;
                    }
                    else {
                      *piVar8 = *piVar23;
                      *piVar23 = *(int *)piRam2013d3cc[(int)piVar24];
                      *(int **)piRam2013d3cc[(int)piVar24] = piVar23;
                      piVar23 = piVar8;
                      piVar24 = piVar28;
                    }
                  }
                  piVar28 = piVar24;
                  piVar8 = piVar23;
                  piVar21 = (int *)*piVar23;
                }
              }
            }
          }
        }
      }
LAB_0c8d541e:
      unaff_r5 = piRam2013d3d0;
      piVar28 = piRam2013d3cc;
      if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
        piVar29 = (int *)((uint)piVar29 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar29 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar29 < piRam2013d3d0) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar29 - (int)piRam2013d3d0 * ((uint)piVar29 / (uint)piRam2013d3d0)) * 4;
      piVar29 = *(int **)((int)piVar28 + unaff_r7[8]);
      if (piVar29 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *unaff_r4 = *piVar29;
      *piVar29 = (int)unaff_r4;
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
    iVar7 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar7 + 0x14);
    if ((undefined4 *)(iVar7 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
    pbVar17 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar17[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar28 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    param_3 = piVar28;
    if ((int *)0x3 < piVar28) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar10 = pbVar17;
    piVar29 = param_3;
    piVar28 = param_3;
    if (param_3 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar29 = (int *)((uint)piVar29 ^ (uint)pbVar10[1] << 8);
  } while( true );
LAB_0c8d67a2:
  fVar34 = (float)unaff_r4[4];
  fVar35 = (float)(unaff_r4[3] + 1);
  fVar33 = (float)unaff_r5 * fVar34;
  if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) goto LAB_0c8d8564;
LAB_0c8d67ca:
  piVar29 = (int *)((int)unaff_r5 * 2);
  if (unaff_r5 < (int *)0x3) {
    fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
    unaff_r10 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (unaff_r10 < (int *)((int)piVar29 + 1)) {
      unaff_r10 = (int *)((int)piVar29 + 1);
    }
    piVar28 = (int *)((int)unaff_r10 + -1);
    if (((uint)piVar28 & (uint)unaff_r10) == 0) goto LAB_0c8d6d9a;
LAB_0c8d779e:
    unaff_r10 = (int *)FUN_0c14b6ec(unaff_r10);
    unaff_r5 = (int *)unaff_r4[1];
LAB_0c8d6808:
    if (unaff_r5 < unaff_r10) goto LAB_0c8d6d9a;
    param_3 = unaff_r10;
    if (unaff_r5 <= unaff_r10) goto LAB_0c8d6908;
  }
  else {
    fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
    piVar28 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (unaff_r7[0xb] != 0) {
      piVar29 = (int *)((int)piVar29 + 1);
    }
    unaff_r10 = piVar29;
    if (piVar29 < piVar28) {
      unaff_r10 = piVar28;
    }
    if (unaff_r10 != (int *)0x1) {
      piVar28 = (int *)((int)unaff_r10 + -1);
      if (((uint)piVar28 & (uint)unaff_r10) != 0) goto LAB_0c8d779e;
      goto LAB_0c8d6808;
    }
    param_3 = (int *)0x2;
  }
  fVar34 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar29 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
  if ((unaff_r5 < (int *)0x3) ||
     (piVar28 = (int *)((int)unaff_r5 + -1), ((uint)piVar28 & (uint)unaff_r5) != 0)) {
    piVar29 = (int *)FUN_0c14b6ec();
    if (piVar29 <= param_3) goto LAB_0c8d7200;
  }
  else {
    if (piVar29 < (int *)0x2) {
      if (param_3 < piVar29) {
        param_3 = (int *)0x1;
        goto LAB_0c8d685e;
      }
LAB_0c8d7200:
      if (param_3 == (int *)0x0) {
        iVar7 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar7 == 0) {
          unaff_r4[1] = 0;
          iVar7 = 0;
        }
        else {
          FUN_0c688864(iVar7,unaff_r4[1] << 2);
          iVar7 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        unaff_r5 = (int *)0x0;
        pcVar14 = (char *)0xffffffff;
        param_3 = (int *)unaff_r8[1];
LAB_0c8d722c:
        param_3 = (int *)((uint)param_3 & (uint)pcVar14);
        unaff_r7[0xb] = 0;
        piVar28 = *(int **)(iVar7 + (int)param_3 * 4);
        goto joined_r0x0c8d6930;
      }
      goto LAB_0c8d6856;
    }
    piVar28 = (int *)(0x20 - LZCOUNT((char *)((int)piVar29 + -1)));
    piVar29 = (int *)(1 << ((uint)piVar28 & 0xff));
    if (piVar29 <= param_3) goto LAB_0c8d6856;
  }
  param_3 = piVar29;
  if (unaff_r5 <= piVar29) goto LAB_0c8d6906;
LAB_0c8d6856:
  cVar31 = (int)(param_3 + -0x10000000) < 0;
  if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
LAB_0c8d685e:
  unaff_r7[0xb] = param_3;
  puVar6 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
  iVar7 = *unaff_r4;
  uVar27 = unaff_r7[0xb];
  *unaff_r4 = (int)puVar6;
  if (iVar7 == 0) {
    unaff_r4[1] = uVar27;
  }
  else {
    iVar5 = unaff_r4[1];
    unaff_r7[0xb] = uVar27;
    FUN_0c688864(iVar7,iVar5 << 2);
    uVar27 = unaff_r7[0xb];
    puVar6 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar27;
  }
  uVar26 = 0;
  *puVar6 = 0;
  if (uVar27 == 1) {
    piVar28 = (int *)unaff_r4[2];
    if (piVar28 == (int *)0x0) goto LAB_0c8d6906;
    uVar25 = piVar28[1];
    goto LAB_0c8d8a18;
  }
  iVar7 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar7) = 0;
    iVar7 = iVar7 + 4;
  } while ((int)param_3 * 4 - iVar7 != 0);
  piVar28 = (int *)unaff_r4[2];
  if (piVar28 == (int *)0x0) goto LAB_0c8d6906;
  uVar26 = uVar27 - 1;
  uVar25 = piVar28[1];
  if ((uVar26 & uVar27) == 0) {
LAB_0c8d8a18:
    *(undefined4 *)(*unaff_r4 + (uVar25 & uVar26) * 4) = 0x2013d3e8;
    uVar27 = uVar25 & uVar26;
    piVar29 = (int *)*piVar28;
    while (piVar8 = piVar29, piVar8 != (int *)0x0) {
      uVar25 = piVar8[1] & uVar26;
      if (uVar27 != uVar25) {
        if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar25 * 4) = piVar28;
        }
        else {
          *piVar28 = *piVar8;
          *piVar8 = **(undefined4 **)(*unaff_r4 + uVar25 * 4);
          **(int **)(*unaff_r4 + uVar25 * 4) = (int)piVar8;
          piVar8 = piVar28;
          uVar25 = uVar27;
        }
      }
      uVar27 = uVar25;
      piVar28 = piVar8;
      piVar29 = (int *)*piVar8;
    }
  }
  else {
    if (uVar27 <= uVar25) {
      uVar25 = uVar25 - uVar27 * (uVar25 / uVar27);
    }
    *(undefined4 *)(*unaff_r4 + uVar25 * 4) = 0x2013d3e8;
LAB_0c8d68c0:
    uVar26 = uVar25;
    piVar29 = piVar28;
    piVar28 = (int *)*piVar29;
    if (piVar28 != (int *)0x0) {
      while( true ) {
        uVar25 = piVar28[1];
        if (uVar27 <= uVar25) {
          uVar25 = uVar25 - uVar27 * (uVar25 / uVar27);
        }
        if (uVar25 == uVar26) goto LAB_0c8d68c0;
        if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) break;
        *piVar29 = *piVar28;
        *piVar28 = **(int **)(*unaff_r4 + uVar25 * 4);
        **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar28;
        piVar28 = (int *)*piVar29;
        if (piVar28 == (int *)0x0) goto LAB_0c8d6906;
      }
      *(int **)(*unaff_r4 + uVar25 * 4) = piVar29;
      goto LAB_0c8d68c0;
    }
  }
  goto LAB_0c8d6906;
LAB_0c8d8564:
  uVar27 = (uint)unaff_r5 & (uint)pcVar14;
  iVar7 = *unaff_r4;
  unaff_r7[0xb] = uVar27;
  goto LAB_0c8d6918;
LAB_0c8d433a:
  iVar7 = iVar7 + 8;
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
  goto LAB_0c8d42d4;
code_r0x0c8d57e4:
  *piVar28 = *piVar23;
  *piVar23 = **(int **)(*unaff_r4 + (int)piVar24 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar24 * 4) = piVar23;
  piVar22 = (int *)*piVar28;
  goto joined_r0x0c8d57d4;
LAB_0c8d4348:
  unaff_r7[6] = unaff_r7 + 0x294;
  goto LAB_0c8d434a;
code_r0x0c8d53de:
  *piVar28 = *piVar22;
  *piVar22 = *(int *)piRam2013d3cc[(int)piVar23];
  *(int **)piRam2013d3cc[(int)piVar23] = piVar22;
  piVar22 = (int *)*piVar28;
  goto joined_r0x0c8d53cc;
code_r0x0c8d4a98:
  *piVar28 = *piVar21;
  *piVar21 = *(int *)piRam2013d3b8[(int)piVar29];
  *(int **)piRam2013d3b8[(int)piVar29] = piVar21;
  piVar21 = (int *)*piVar28;
  goto joined_r0x0c8d4a86;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar8 + 2);
  puVar6 = (undefined4 *)*unaff_r7;
  piVar28 = (int *)*piVar8;
  while( true ) {
    piVar29 = piVar28;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar8[4],piVar8[2] & 0xfffffffe);
      FUN_0c688864(piVar8,0x1c);
    }
    else {
      FUN_0c688864(piVar8,0x1c);
    }
    if (piVar29 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar29 + 2);
    piVar28 = (int *)*piVar29;
    piVar8 = piVar29;
  }
  goto LAB_0c8d4f84;
code_r0x0c8d5536:
  *piVar28 = *piVar22;
  *piVar22 = *(int *)piRam2013d3b8[(int)piVar23];
  *(int **)piRam2013d3b8[(int)piVar23] = piVar22;
  piVar22 = (int *)*piVar28;
  goto joined_r0x0c8d5524;
}


