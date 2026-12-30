// FUN_0c8d77b4 @ 0xc8d77b4  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d77b4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  undefined1 uVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int *unaff_r4;
  uint uVar25;
  int *unaff_r5;
  int *piVar26;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar27;
  int unaff_r10;
  int *unaff_r11;
  char cVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  int *piVar33;
  float in_s15;
  int *piVar34;
  undefined8 uVar35;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8d77b4:
  piVar34 = (int *)((uint)(0.0 < in_s15) * (int)in_s15);
  if (piVar34 < (int *)((int)unaff_r5 + 1)) {
    piVar34 = (int *)((int)unaff_r5 + 1);
  }
  piVar24 = (int *)((int)piVar34 + -1);
  uVar20 = (uint)piVar24 & (uint)piVar34;
joined_r0x0c8d77ca:
  if (uVar20 != 0) goto LAB_0c8d77ce;
LAB_0c8d6e8c:
  cVar28 = (int)(piVar34 + -0x10000000) < 0;
  if (piVar34 < (int *)0x40000000) {
    puVar6 = (undefined4 *)FUN_0c689664((int)piVar34 << 2);
    iVar7 = *unaff_r11;
    *unaff_r11 = (int)puVar6;
    if (iVar7 != 0) goto LAB_0c8d6ea6;
LAB_0c8d6eb4:
    unaff_r11[1] = (int)piVar34;
    *puVar6 = 0;
    if (piVar34 == (int *)0x1) {
      piVar24 = (int *)unaff_r11[2];
      if (piVar24 == (int *)0x0) goto LAB_0c8d6ae6;
      pcVar15 = (char *)0x0;
      piVar33 = (int *)piVar24[1];
      goto LAB_0c8d7b0c;
    }
LAB_0c8d6ec2:
    iVar7 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar7) = 0;
      iVar7 = iVar7 + 4;
    } while (iVar7 != (int)piVar34 * 4);
    piVar24 = (int *)unaff_r11[2];
    if (piVar24 != (int *)0x0) {
      pcVar15 = (char *)((int)piVar34 + -1);
      piVar33 = (int *)piVar24[1];
      if (((uint)pcVar15 & (uint)piVar34) != 0) {
        if (piVar34 <= piVar33) {
          piVar33 = (int *)((int)piVar33 - (int)piVar34 * ((uint)piVar33 / (uint)piVar34));
        }
        *(undefined4 *)(*unaff_r11 + (int)piVar33 * 4) = 0x2013d3fc;
        piVar26 = (int *)*piVar24;
joined_r0x0c8d6f02:
        if (piVar26 != (int *)0x0) {
          do {
            piVar27 = piVar26;
            piVar22 = (int *)piVar27[1];
            if (piVar34 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar34 * ((uint)piVar22 / (uint)piVar34));
            }
            if (piVar22 != piVar33) {
              if (*(int *)(*unaff_r11 + (int)piVar22 * 4) != 0) goto code_r0x0c8d6f14;
              *(int **)(*unaff_r11 + (int)piVar22 * 4) = piVar24;
            }
            piVar26 = (int *)*piVar27;
            piVar24 = piVar27;
            piVar33 = piVar22;
            if ((int *)*piVar27 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8d6ae6;
      }
LAB_0c8d7b0c:
      *(undefined4 *)(*unaff_r11 + ((uint)piVar33 & (uint)pcVar15) * 4) = 0x2013d3fc;
      uVar20 = (uint)piVar33 & (uint)pcVar15;
      piVar34 = (int *)*piVar24;
      while (piVar33 = piVar34, piVar33 != (int *)0x0) {
        uVar14 = piVar33[1] & (uint)pcVar15;
        if (uVar14 != uVar20) {
          if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar14 * 4) = piVar24;
          }
          else {
            *piVar24 = *piVar33;
            *piVar33 = **(int **)(*unaff_r11 + uVar14 * 4);
            **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar33;
            piVar33 = piVar24;
            uVar14 = uVar20;
          }
        }
        uVar20 = uVar14;
        piVar24 = piVar33;
        piVar34 = (int *)*piVar33;
      }
    }
LAB_0c8d6ae6:
    unaff_r4 = (int *)unaff_r11[1];
LAB_0c8d6aea:
    pcVar15 = (char *)((int)unaff_r4 + -1);
    uVar20 = (uint)pcVar15 & (uint)unaff_r4;
    param_3 = (int *)unaff_r8[1];
    iVar7 = *unaff_r11;
    unaff_r7[0xb] = uVar20;
LAB_0c8d6afa:
    if (uVar20 == 0) goto LAB_0c8d73c6;
    if (unaff_r4 <= param_3) {
      param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
    }
    puVar6 = *(undefined4 **)(iVar7 + (int)param_3 * 4);
    if (puVar6 != (undefined4 *)0x0) goto LAB_0c8d6b16;
LAB_0c8d73d6:
    *unaff_r8 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r8;
    *(undefined4 *)(*unaff_r11 + (int)param_3 * 4) = 0x2013d3fc;
    if (*unaff_r8 != 0) {
      piVar34 = *(int **)(*unaff_r8 + 4);
      if (unaff_r7[0xb] == 0) {
        piVar34 = (int *)((uint)piVar34 & (uint)pcVar15);
      }
      else if (unaff_r4 <= piVar34) {
        piVar34 = (int *)((int)piVar34 - (int)unaff_r4 * ((uint)piVar34 / (uint)unaff_r4));
      }
      param_3 = (int *)*unaff_r11;
      param_3[(int)piVar34] = (int)unaff_r8;
    }
LAB_0c8d6b20:
    unaff_r11[3] = unaff_r11[3] + 1;
    piVar34 = unaff_r6;
LAB_0c8d3f12:
    unaff_r8 = unaff_r9;
    if (unaff_r8 == (int *)0x0) goto LAB_0c8d3f60;
    unaff_r6 = piVar34 + 7;
    if (unaff_r7 + 0x30e == unaff_r6) {
      piVar34 = (int *)*unaff_r8;
      param_3 = (int *)(uint)*(byte *)(unaff_r8 + 5);
      if ((int)param_3 << 0x1f < 0) goto LAB_0c8d3f48;
      goto LAB_0c8d3f30;
    }
    piVar24 = unaff_r8 + 2;
    unaff_r8[2] = *piVar34;
    unaff_r8[3] = piVar34[1];
    unaff_r8[4] = piVar34[2];
    unaff_r7[10] = unaff_r6;
    FUN_0c15daf8(unaff_r8 + 5,piVar34 + 3);
    param_3 = (int *)*piVar24;
    *(char *)(unaff_r8 + 8) = (char)piVar34[6];
    unaff_r9 = (int *)*unaff_r8;
    unaff_r8[1] = (int)param_3;
    unaff_r4 = (int *)unaff_r11[1];
    if (unaff_r4 != (int *)0x0) {
      pcVar15 = (char *)((int)unaff_r4 + -1);
      unaff_r7[0xb] = (uint)unaff_r4 & (uint)pcVar15;
      if (((uint)unaff_r4 & (uint)pcVar15) == 0) {
        iVar7 = *unaff_r11;
        piVar33 = (int *)((uint)param_3 & (uint)pcVar15);
        puVar6 = *(undefined4 **)(iVar7 + (int)piVar33 * 4);
      }
      else {
        piVar33 = param_3;
        if (unaff_r4 <= param_3) {
          piVar33 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
        }
        iVar7 = *unaff_r11;
        puVar6 = *(undefined4 **)(iVar7 + (int)piVar33 * 4);
      }
      if ((puVar6 != (undefined4 *)0x0) && (piVar26 = (int *)*puVar6, piVar26 != (int *)0x0)) {
        piVar34 = unaff_r6;
        if (unaff_r7[0xb] != 0) {
          do {
            piVar27 = (int *)piVar26[1];
            if (param_3 == piVar27) {
              if (*piVar24 == piVar26[2]) goto LAB_0c8d3f12;
            }
            else {
              if (unaff_r4 <= piVar27) {
                piVar27 = (int *)((int)piVar27 - (int)unaff_r4 * ((uint)piVar27 / (uint)unaff_r4));
              }
              if (piVar33 != piVar27) goto LAB_0c8d6972;
            }
            piVar26 = (int *)*piVar26;
            if (piVar26 == (int *)0x0) goto LAB_0c8d6972;
          } while( true );
        }
        do {
          if (param_3 == (int *)piVar26[1]) {
            if (piVar26[2] == *piVar24) goto LAB_0c8d3f12;
            piVar26 = (int *)*piVar26;
          }
          else {
            if (piVar33 != (int *)((uint)pcVar15 & (uint)piVar26[1])) goto LAB_0c8d6972;
            piVar26 = (int *)*piVar26;
          }
          if (piVar26 == (int *)0x0) goto LAB_0c8d6972;
        } while( true );
      }
      fVar32 = (float)unaff_r11[4];
      fVar31 = (float)(unaff_r11[3] + 1);
      fVar30 = (float)unaff_r4 * fVar32;
      if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30))) goto LAB_0c8d699c;
      uVar20 = unaff_r7[0xb];
      goto LAB_0c8d6afa;
    }
    fVar32 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    piVar34 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
    if ((int *)0x1 < piVar34) {
      if (piVar34 == (int *)0x0) {
        piVar34 = (int *)0x1;
      }
      piVar24 = (int *)((int)piVar34 + -1);
      uVar20 = (uint)piVar24 & (uint)piVar34;
      goto joined_r0x0c8d77ca;
    }
    puVar6 = (undefined4 *)FUN_0c689664(8);
    iVar7 = *unaff_r11;
    *unaff_r11 = (int)puVar6;
    if (iVar7 == 0) {
      piVar34 = (int *)0x2;
      *puVar6 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c8d6ec2;
    }
    piVar34 = (int *)0x2;
LAB_0c8d6ea6:
    FUN_0c688864(iVar7,unaff_r11[1] << 2);
    puVar6 = (undefined4 *)*unaff_r11;
    goto LAB_0c8d6eb4;
  }
  goto LAB_0c8d8c1a;
code_r0x0c8d6f14:
  *piVar24 = *piVar27;
  *piVar27 = **(int **)(*unaff_r11 + (int)piVar22 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar22 * 4) = piVar27;
  piVar26 = (int *)*piVar24;
  goto joined_r0x0c8d6f02;
LAB_0c8d3f30:
  FUN_0c688864(unaff_r8,0x24);
  unaff_r8 = piVar34;
  while( true ) {
    if (unaff_r8 == (int *)0x0) goto LAB_0c8d3f60;
    piVar34 = (int *)*unaff_r8;
    param_3 = (int *)(uint)*(byte *)(unaff_r8 + 5);
    if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8d3f48:
    FUN_0c688864(unaff_r8[7],unaff_r8[5] & 0xfffffffe);
    FUN_0c688864(unaff_r8,0x24);
    unaff_r8 = piVar34;
  }
  goto LAB_0c8d3f30;
LAB_0c8d3f60:
  if (unaff_r7[10] != unaff_r10) {
    unaff_r4 = (int *)unaff_r11[1];
    puVar6 = (undefined4 *)unaff_r7[10] + 7;
    unaff_r7[0xb] = puVar6;
    piVar34 = *(int **)unaff_r7[10];
    do {
      piVar33 = unaff_r4;
      if (unaff_r4 != (int *)0x0) {
        pcVar15 = (char *)((int)unaff_r4 + -1);
        param_3 = (int *)((uint)unaff_r4 & (uint)pcVar15);
        if (param_3 == (int *)0x0) {
          piVar24 = (int *)((uint)piVar34 & (uint)pcVar15);
        }
        else {
          piVar24 = piVar34;
          if (unaff_r4 <= piVar34) {
            piVar24 = (int *)((int)piVar34 - (int)unaff_r4 * ((uint)piVar34 / (uint)unaff_r4));
          }
        }
        piVar33 = (int *)((int)piVar24 << 2);
        piVar26 = *(int **)(*unaff_r11 + (int)piVar24 * 4);
        if ((piVar26 != (int *)0x0) && (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0)) {
          if (param_3 == (int *)0x0) {
LAB_0c8d42ac:
            if (piVar34 == (int *)piVar26[1]) {
              param_3 = (int *)piVar26[2];
              if (piVar34 != param_3) goto LAB_0c8d42a6;
              iVar7 = unaff_r7[0xb];
joined_r0x0c8d42c0:
              if (iVar7 != unaff_r10) goto LAB_0c8d41e2;
              break;
            }
            param_3 = (int *)((uint)piVar26[1] & (uint)pcVar15);
            if (piVar24 == param_3) goto LAB_0c8d42a6;
            goto LAB_0c8d41f4;
          }
          do {
            param_3 = (int *)piVar26[1];
            if (piVar34 == param_3) {
              param_3 = (int *)piVar26[2];
              if (piVar34 == param_3) {
                iVar7 = unaff_r7[0xb];
                goto joined_r0x0c8d42c0;
              }
            }
            else {
              if (unaff_r4 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
              }
              if (piVar24 != param_3) break;
            }
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
      }
LAB_0c8d41f4:
      piVar26 = (int *)FUN_0c689664(0x24);
      piVar24 = piVar26 + 2;
      if (piVar24 != (int *)0x0) {
        piVar26[2] = puVar6[-7];
        piVar26[4] = puVar6[-5];
        piVar26[3] = puVar6[-6];
        if ((int)((uint)*(byte *)(puVar6 + -4) << 0x1f) < 0) {
          param_3 = (int *)puVar6[-3];
          unaff_r7[10] = puVar6[-2];
          if (param_3 < (int *)0xb) {
            *(char *)(piVar26 + 5) = (char)((int)param_3 << 1);
            iVar7 = (int)piVar26 + 0x15;
          }
          else {
            cVar28 = (int)((int)param_3 + 0x11) < 0;
            unaff_r7[7] = piVar24;
            if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
            unaff_r7[8] = param_3;
            unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
            iVar7 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar20 = unaff_r7[9];
            piVar24 = (int *)unaff_r7[7];
            param_3 = (int *)unaff_r7[8];
            piVar24[4] = (int)param_3;
            piVar24[5] = iVar7;
            piVar24[3] = uVar20 | 1;
          }
          unaff_r7[9] = piVar24;
          func_0x0ca00680(iVar7,unaff_r7[10],(char *)((int)param_3 + 1));
          piVar24 = (int *)unaff_r7[9];
        }
        else {
          iVar7 = puVar6[-3];
          iVar13 = puVar6[-2];
          piVar26[5] = puVar6[-4];
          piVar26[6] = iVar7;
          piVar26[7] = iVar13;
        }
        param_3 = (int *)(uint)*(byte *)(puVar6 + -1);
        *(byte *)(piVar24 + 6) = *(byte *)(puVar6 + -1);
      }
      *piVar26 = 0;
      fVar32 = (float)unaff_r11[4];
      fVar31 = (float)(unaff_r11[3] + 1);
      fVar30 = (float)unaff_r4 * fVar32;
      piVar26[1] = (int)piVar34;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
        if (unaff_r4 == (int *)0x0) {
          piVar24 = (int *)0x1;
          goto LAB_0c8d55d8;
        }
        iVar7 = *unaff_r11;
LAB_0c8d426c:
        puVar11 = *(undefined4 **)(iVar7 + (int)piVar33);
        if (puVar11 != (undefined4 *)0x0) goto LAB_0c8d4276;
LAB_0c8d570a:
        iVar13 = unaff_r11[2];
        unaff_r11[2] = (int)piVar26;
        *piVar26 = iVar13;
        pcVar15 = (char *)(iVar7 + (int)piVar33);
        pcVar15[0] = -4;
        pcVar15[1] = -0x2d;
        pcVar15[2] = '\x13';
        pcVar15[3] = ' ';
        if (*piVar26 != 0) {
          piVar34 = *(int **)(*piVar26 + 4);
          if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
            piVar34 = (int *)((uint)piVar34 & (uint)((int)unaff_r4 + -1));
          }
          else if (unaff_r4 <= piVar34) {
            piVar34 = (int *)((int)piVar34 - (int)unaff_r4 * ((uint)piVar34 / (uint)unaff_r4));
          }
          param_3 = (int *)*unaff_r11;
          param_3[(int)piVar34] = (int)piVar26;
        }
      }
      else {
        piVar24 = (int *)((int)unaff_r4 * 2);
        if (unaff_r4 < (int *)0x3) {
          piVar24 = (int *)((int)piVar24 + 1);
        }
        else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          piVar24 = (int *)((int)piVar24 + 1);
        }
LAB_0c8d55d8:
        fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
        piVar33 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar33 < piVar24) {
          piVar33 = piVar24;
        }
        if (piVar33 == (int *)0x1) {
          unaff_r4 = (int *)unaff_r11[1];
          if ((int *)0x1 < unaff_r4) {
            piVar33 = (int *)0x2;
            goto LAB_0c8d5f4c;
          }
          puVar11 = (undefined4 *)FUN_0c689664(8);
          iVar7 = *unaff_r11;
          *unaff_r11 = (int)puVar11;
          if (iVar7 != 0) {
            piVar33 = (int *)0x2;
            goto LAB_0c8d5626;
          }
          *puVar11 = 0;
          piVar33 = (int *)0x2;
          unaff_r11[1] = 2;
LAB_0c8d5644:
          iVar7 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while ((int)piVar33 * 4 != iVar7);
          param_3 = (int *)unaff_r11[2];
          if (param_3 != (int *)0x0) {
            pcVar15 = (char *)((int)piVar33 + -1);
            piVar24 = (int *)param_3[1];
            if (((uint)pcVar15 & (uint)piVar33) != 0) {
              if (piVar33 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)piVar33 * ((uint)piVar24 / (uint)piVar33));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar24 * 4) = 0x2013d3fc;
              piVar27 = (int *)*param_3;
joined_r0x0c8d5682:
              piVar22 = param_3;
              if (piVar27 != (int *)0x0) {
                do {
                  param_3 = piVar27;
                  piVar5 = (int *)param_3[1];
                  if (piVar33 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)piVar33 * ((uint)piVar5 / (uint)piVar33));
                  }
                  if (piVar5 != piVar24) {
                    if (*(int *)(*unaff_r11 + (int)piVar5 * 4) != 0) goto code_r0x0c8d56a2;
                    *(int **)(*unaff_r11 + (int)piVar5 * 4) = piVar22;
                  }
                  piVar27 = (int *)*param_3;
                  piVar22 = param_3;
                  piVar24 = piVar5;
                  if ((int *)*param_3 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d56de;
            }
LAB_0c8d6420:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar24 & (uint)pcVar15) * 4) = 0x2013d3fc;
            uVar20 = (uint)piVar24 & (uint)pcVar15;
            piVar24 = (int *)*param_3;
            while (piVar33 = piVar24, piVar33 != (int *)0x0) {
              while (uVar14 = piVar33[1] & (uint)pcVar15, uVar14 != uVar20) {
                if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar14 * 4) = param_3;
                  break;
                }
                *param_3 = *piVar33;
                *piVar33 = **(int **)(*unaff_r11 + uVar14 * 4);
                **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar33;
                piVar33 = (int *)*param_3;
                if (piVar33 == (int *)0x0) goto LAB_0c8d56de;
              }
              uVar20 = uVar14;
              param_3 = piVar33;
              piVar24 = (int *)*piVar33;
            }
          }
LAB_0c8d56de:
          unaff_r4 = (int *)unaff_r11[1];
        }
        else {
          piVar24 = (int *)((int)piVar33 + -1);
          if (((uint)piVar24 & (uint)piVar33) != 0) {
            piVar33 = (int *)FUN_0c14b6ec(piVar33);
          }
          unaff_r4 = (int *)unaff_r11[1];
          if (unaff_r4 < piVar33) {
            cVar28 = (int)(piVar33 + -0x10000000) < 0;
            if (piVar33 < (int *)0x40000000) {
              puVar11 = (undefined4 *)FUN_0c689664((int)piVar33 << 2);
              iVar7 = *unaff_r11;
              *unaff_r11 = (int)puVar11;
              if (iVar7 != 0) {
LAB_0c8d5626:
                FUN_0c688864(iVar7,unaff_r11[1] << 2);
                puVar11 = (undefined4 *)*unaff_r11;
              }
              unaff_r11[1] = (int)piVar33;
              *puVar11 = 0;
              if (piVar33 != (int *)0x1) goto LAB_0c8d5644;
              param_3 = (int *)unaff_r11[2];
              if (param_3 != (int *)0x0) {
                pcVar15 = (char *)0x0;
                piVar24 = (int *)param_3[1];
                goto LAB_0c8d6420;
              }
              goto LAB_0c8d56de;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d5f4c:
          piVar24 = piVar33;
          if (piVar24 < unaff_r4) {
            fVar32 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar33 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((unaff_r4 < (int *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
              piVar33 = (int *)FUN_0c14b6ec();
              if (piVar24 < piVar33) {
LAB_0c8d6072:
                piVar24 = piVar33;
                if (unaff_r4 <= piVar33) goto LAB_0c8d56de;
              }
              else {
LAB_0c8d6728:
                if (piVar24 == (int *)0x0) {
                  iVar7 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar7 == 0) {
                    unaff_r11[1] = 0;
                    iVar7 = 0;
                  }
                  else {
                    FUN_0c688864(iVar7,unaff_r11[1] << 2);
                    iVar7 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  unaff_r4 = (int *)0x0;
                  piVar33 = (int *)((int)piVar34 << 2);
                  goto LAB_0c8d426c;
                }
              }
LAB_0c8d5f92:
              cVar28 = (int)(piVar24 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar24) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar33) {
                param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar33 + -1)));
                piVar33 = (int *)(1 << ((uint)param_3 & 0xff));
                if (piVar24 < piVar33) goto LAB_0c8d6072;
                goto LAB_0c8d5f92;
              }
              if (piVar33 < piVar24 || (int)piVar33 - (int)piVar24 == 0) goto LAB_0c8d6728;
              piVar24 = (int *)0x1;
            }
            unaff_r7[10] = piVar24;
            param_3 = (int *)FUN_0c689664((int)piVar24 * 4);
            iVar7 = *unaff_r11;
            piVar33 = (int *)unaff_r7[10];
            *unaff_r11 = (int)param_3;
            if (iVar7 == 0) {
              unaff_r11[1] = (int)piVar33;
            }
            else {
              iVar13 = unaff_r11[1];
              unaff_r7[10] = piVar33;
              FUN_0c688864(iVar7,iVar13 << 2);
              piVar33 = (int *)unaff_r7[10];
              param_3 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar33;
            }
            pcVar15 = (char *)0x0;
            *param_3 = 0;
            if (piVar33 == (int *)0x1) {
              piVar24 = (int *)unaff_r11[2];
              if (piVar24 != (int *)0x0) {
                piVar27 = (int *)piVar24[1];
LAB_0c8d88aa:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar27 & (uint)pcVar15) * 4) = 0x2013d3fc;
                param_3 = (int *)*piVar24;
                uVar20 = (uint)piVar27 & (uint)pcVar15;
                if (param_3 == (int *)0x0) {
                  param_3 = (int *)0x0;
                }
                else {
                  do {
                    uVar14 = param_3[1] & (uint)pcVar15;
                    piVar33 = param_3;
                    if (uVar14 != uVar20) {
                      if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                        *(int **)(*unaff_r11 + uVar14 * 4) = piVar24;
                      }
                      else {
                        *piVar24 = *param_3;
                        *param_3 = **(int **)(*unaff_r11 + uVar14 * 4);
                        **(undefined4 **)(*unaff_r11 + uVar14 * 4) = param_3;
                        uVar14 = uVar20;
                        piVar33 = piVar24;
                      }
                    }
                    param_3 = (int *)*piVar33;
                    uVar20 = uVar14;
                    piVar24 = piVar33;
                  } while (param_3 != (int *)0x0);
                }
              }
            }
            else {
              param_3 = (int *)0x4;
              do {
                pcVar15 = (char *)(*unaff_r11 + (int)param_3);
                pcVar15[0] = '\0';
                pcVar15[1] = '\0';
                pcVar15[2] = '\0';
                pcVar15[3] = '\0';
                param_3 = param_3 + 1;
              } while ((int)piVar24 * 4 - (int)param_3 != 0);
              piVar24 = (int *)unaff_r11[2];
              if (piVar24 != (int *)0x0) {
                pcVar15 = (char *)((int)piVar33 + -1);
                piVar27 = (int *)piVar24[1];
                if (((uint)pcVar15 & (uint)piVar33) == 0) goto LAB_0c8d88aa;
                if (piVar33 <= piVar27) {
                  piVar27 = (int *)((int)piVar27 - (int)piVar33 * ((uint)piVar27 / (uint)piVar33));
                }
                param_3 = (int *)*unaff_r11;
                param_3[(int)piVar27] = 0x2013d3fc;
LAB_0c8d6012:
                piVar5 = piVar24;
                piVar22 = piVar27;
                piVar24 = (int *)*piVar5;
                if (piVar24 != (int *)0x0) {
                  while( true ) {
                    param_3 = (int *)piVar24[1];
                    if (piVar33 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar33 * ((uint)param_3 / (uint)piVar33));
                    }
                    piVar27 = param_3;
                    if (param_3 == piVar22) goto LAB_0c8d6012;
                    if (*(int *)(*unaff_r11 + (int)param_3 * 4) == 0) break;
                    *piVar5 = *piVar24;
                    *piVar24 = **(int **)(*unaff_r11 + (int)param_3 * 4);
                    param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                    *param_3 = (int)piVar24;
                    piVar24 = (int *)*piVar5;
                    if (piVar24 == (int *)0x0) goto LAB_0c8d56de;
                  }
                  *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar5;
                  goto LAB_0c8d6012;
                }
              }
            }
            goto LAB_0c8d56de;
          }
        }
        iVar7 = *unaff_r11;
        if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) == 0) {
          piVar34 = (int *)((uint)piVar34 & (uint)((int)unaff_r4 + -1));
LAB_0c8d5a3e:
          piVar33 = (int *)((int)piVar34 << 2);
          goto LAB_0c8d426c;
        }
        if (piVar34 < unaff_r4) goto LAB_0c8d5a3e;
        piVar33 = (int *)(((int)piVar34 - (int)unaff_r4 * ((uint)piVar34 / (uint)unaff_r4)) * 4);
        puVar11 = *(undefined4 **)(iVar7 + (int)piVar33);
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c8d570a;
LAB_0c8d4276:
        param_3 = (int *)*puVar11;
        *piVar26 = (int)param_3;
        *puVar11 = piVar26;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      if (unaff_r7[0xb] == unaff_r10) break;
LAB_0c8d41e2:
      puVar6 = puVar6 + 7;
      unaff_r4 = (int *)unaff_r11[1];
      piVar34 = (int *)puVar6[-7];
      unaff_r7[0xb] = puVar6;
    } while( true );
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x303) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x305],unaff_r7[0x303] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2fc) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2fe],unaff_r7[0x2fc] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2f5) << 0x1f) < 0) goto LAB_0c8d844a;
LAB_0c8d3f86:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2ee) << 0x1f)) goto LAB_0c8d3f90;
LAB_0c8d8464:
    FUN_0c688864(unaff_r7[0x2f0],unaff_r7[0x2ee] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e7) << 0x1f) < 0) goto LAB_0c8d847e;
LAB_0c8d3f9a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e0) << 0x1f)) goto LAB_0c8d3fa4;
FUN_0c8d8498:
    FUN_0c688864(unaff_r7[0x2e2],unaff_r7[0x2e0] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2d9) << 0x1f) < 0) goto LAB_0c8d84b2;
LAB_0c8d3fae:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2d2) << 0x1f)) goto LAB_0c8d3fb8;
LAB_0c8d84cc:
    FUN_0c688864(unaff_r7[0x2d4],unaff_r7[0x2d2] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2cb) << 0x1f) < 0) goto LAB_0c8d84e6;
LAB_0c8d3fc2:
    bVar1 = *(byte *)(unaff_r7 + 0x2c4);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2f5) << 0x1f)) goto LAB_0c8d3f86;
LAB_0c8d844a:
    FUN_0c688864(unaff_r7[0x2f7],unaff_r7[0x2f5] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2ee) << 0x1f) < 0) goto LAB_0c8d8464;
LAB_0c8d3f90:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e7) << 0x1f)) goto LAB_0c8d3f9a;
LAB_0c8d847e:
    FUN_0c688864(unaff_r7[0x2e9],unaff_r7[0x2e7] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e0) << 0x1f) < 0) goto FUN_0c8d8498;
LAB_0c8d3fa4:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2d9) << 0x1f)) goto LAB_0c8d3fae;
LAB_0c8d84b2:
    FUN_0c688864(unaff_r7[0x2db],unaff_r7[0x2d9] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2d2) << 0x1f) < 0) goto LAB_0c8d84cc;
LAB_0c8d3fb8:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2cb) << 0x1f)) goto LAB_0c8d3fc2;
LAB_0c8d84e6:
    FUN_0c688864(unaff_r7[0x2cd],unaff_r7[0x2cb] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x2c4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2c6],unaff_r7[0x2c4] & 0xfffffffe);
  }
  uVar4 = uRam2cdb3964;
  uVar16 = uRam2cdb3960;
  uVar8 = uRam2cdb395c;
  unaff_r7[0x286] = uRam2cdb3958;
  unaff_r7[0x287] = uVar8;
  unaff_r7[0x288] = uVar16;
  unaff_r7[0x289] = uVar4;
  uVar4 = uRam2cdb3974;
  uVar16 = uRam2cdb3970;
  uVar8 = uRam2cdb396c;
  unaff_r7[0x28a] = uRam2cdb3968;
  unaff_r7[0x28b] = uVar8;
  unaff_r7[0x28c] = uVar16;
  unaff_r7[0x28d] = uVar4;
  uVar4 = uRam2cdb3984;
  uVar16 = uRam2cdb3980;
  uVar8 = uRam2cdb397c;
  unaff_r7[0x28e] = uRam2cdb3978;
  unaff_r7[0x28f] = uVar8;
  unaff_r7[0x290] = uVar16;
  unaff_r7[0x291] = uVar4;
  uVar8 = uRam2cdb398c;
  unaff_r4 = (int *)0x2013d3e0;
  unaff_r7[0x292] = uRam2cdb3988;
  unaff_r7[0x293] = uVar8;
  piVar34 = piRam2013d3e4;
  if (piRam2013d3e4 != (int *)0x0) {
    piVar24 = (int *)0x0;
    do {
      piRam2013d3e0[(int)piVar24] = 0;
      piVar33 = piRam2013d3e8;
      piVar24 = (int *)((int)piVar24 + 1);
    } while (piVar34 != piVar24);
    uRam2013d3ec = 0;
    piRam2013d3e8 = (int *)0x0;
    if (piVar33 != (int *)0x0) {
      puVar6 = unaff_r7 + 0x288;
      do {
        uVar2 = *(ushort *)(puVar6 + -2);
        iVar7 = puVar6[-1];
        *(ushort *)(piVar33 + 2) = uVar2;
        piVar33[3] = iVar7;
        param_3 = (int *)(uint)uVar2;
        piVar26 = (int *)*piVar33;
        piVar33[1] = (int)param_3;
        piVar34 = piRam2013d3e4;
        unaff_r7[10] = puVar6;
        if (piVar34 == (int *)0x0) {
          fVar32 = (float)FPRoundInt((float)(uRam2013d3ec + 1) / fRam2013d3f0,0x20,1,0);
          piVar27 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar27 < (int *)0x2) {
            piVar34 = (int *)FUN_0c689664(8);
            if (piRam2013d3e0 != (int *)0x0) {
              piVar27 = (int *)0x2;
              piVar24 = piRam2013d3e0;
              piRam2013d3e0 = piVar34;
              goto LAB_0c8d6db2;
            }
            piRam2013d3e0 = piVar34;
            *piVar34 = 0;
            piVar27 = (int *)0x2;
            piRam2013d3e4 = (int *)0x2;
LAB_0c8d6dcc:
            iVar7 = 4;
            do {
              pcVar15 = (char *)((int)piRam2013d3e0 + iVar7);
              pcVar15[0] = '\0';
              piVar34 = piRam2013d3e8;
              pcVar15[1] = '\0';
              pcVar15[2] = '\0';
              pcVar15[3] = '\0';
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)piVar27 * 4);
            piVar22 = piRam2013d3e4;
            if (piRam2013d3e8 != (int *)0x0) {
              pcVar15 = (char *)((int)piVar27 + -1);
              piVar24 = (int *)piRam2013d3e8[1];
              if (((uint)pcVar15 & (uint)piVar27) != 0) {
                if (piVar27 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar27 * ((uint)piVar24 / (uint)piVar27));
                }
                piRam2013d3e0[(int)piVar24] = 0x2013d3e8;
                piVar5 = (int *)*piVar34;
joined_r0x0c8d6e0c:
                piVar22 = piRam2013d3e4;
                if (piVar5 != (int *)0x0) {
                  do {
                    piVar23 = piVar5;
                    piVar22 = (int *)piVar23[1];
                    if (piVar27 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar27 * ((uint)piVar22 / (uint)piVar27));
                    }
                    if (piVar22 != piVar24) {
                      if (piRam2013d3e0[(int)piVar22] != 0) goto code_r0x0c8d6e1c;
                      piRam2013d3e0[(int)piVar22] = (int)piVar34;
                    }
                    piVar5 = (int *)*piVar23;
                    piVar34 = piVar23;
                    piVar24 = piVar22;
                    piVar22 = piRam2013d3e4;
                    if ((int *)*piVar23 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d6908;
              }
              goto LAB_0c8d7b74;
            }
          }
          else {
            if (piVar27 == (int *)0x0) {
              piVar27 = (int *)0x1;
            }
            piVar24 = (int *)((int)piVar27 + -1);
            if (((uint)piVar24 & (uint)piVar27) != 0) goto LAB_0c8d779e;
LAB_0c8d6d9a:
            cVar28 = (int)(piVar27 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar27) goto LAB_0c8d8c1a;
            piVar34 = (int *)FUN_0c689664((int)piVar27 << 2);
            bVar29 = piRam2013d3e0 != (int *)0x0;
            piVar24 = piRam2013d3e0;
            piRam2013d3e0 = piVar34;
            if (bVar29) {
LAB_0c8d6db2:
              FUN_0c688864(piVar24,(int)piRam2013d3e4 << 2);
            }
            piRam2013d3e4 = piVar27;
            *piRam2013d3e0 = 0;
            if (piVar27 != (int *)0x1) goto LAB_0c8d6dcc;
            piVar22 = piRam2013d3e4;
            if (piRam2013d3e8 == (int *)0x0) goto LAB_0c8d6908;
            pcVar15 = (char *)0x0;
            piVar24 = (int *)piRam2013d3e8[1];
LAB_0c8d7b74:
            piVar34 = piRam2013d3e8;
            piRam2013d3e0[(uint)piVar24 & (uint)pcVar15] = _FUN_0c8d7ba4;
            uVar20 = (uint)piVar24 & (uint)pcVar15;
            piVar24 = (int *)*piVar34;
            while (piVar27 = piVar24, piVar22 = piRam2013d3e4, piVar27 != (int *)0x0) {
              while (uVar14 = piVar27[1] & (uint)pcVar15, uVar20 != uVar14) {
                if (piRam2013d3e0[uVar14] == 0) {
                  piRam2013d3e0[uVar14] = (int)piVar34;
                  break;
                }
                *piVar34 = *piVar27;
                *piVar27 = *(int *)piRam2013d3e0[uVar14];
                *(int **)piRam2013d3e0[uVar14] = piVar27;
                piVar27 = (int *)*piVar34;
                piVar22 = piRam2013d3e4;
                if (piVar27 == (int *)0x0) goto LAB_0c8d6908;
              }
              uVar20 = uVar14;
              piVar34 = piVar27;
              piVar24 = (int *)*piVar27;
            }
          }
LAB_0c8d6908:
          piVar24 = piRam2013d3e0;
          pcVar15 = (char *)((int)piVar22 + -1);
          uVar20 = (uint)pcVar15 & (uint)piVar22;
          param_3 = (int *)piVar33[1];
          unaff_r7[0xb] = uVar20;
          piVar34 = piVar22;
LAB_0c8d6918:
          if (uVar20 == 0) goto LAB_0c8d722c;
          if (piVar34 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)piVar34 * ((uint)param_3 / (uint)piVar34));
          }
          piVar24 = (int *)piVar24[(int)param_3];
          if (piVar24 == (int *)0x0) goto LAB_0c8d723e;
LAB_0c8d6934:
          *piVar33 = *piVar24;
          *piVar24 = (int)piVar33;
        }
        else {
          pcVar15 = (char *)((int)piVar34 + -1);
          unaff_r7[0xb] = (uint)piVar34 & (uint)pcVar15;
          piVar24 = piRam2013d3e0;
          if (((uint)piVar34 & (uint)pcVar15) == 0) {
            piVar27 = (int *)((uint)param_3 & (uint)pcVar15);
            piVar22 = (int *)piRam2013d3e0[(int)piVar27];
            if (piVar22 == (int *)0x0) goto LAB_0c8d76b2;
LAB_0c8d405a:
            piVar22 = (int *)*piVar22;
            if (piVar22 == (int *)0x0) goto LAB_0c8d76b2;
            if (unaff_r7[0xb] == 0) {
              do {
                while (param_3 != (int *)piVar22[1]) {
                  if ((piVar27 != (int *)((uint)pcVar15 & (uint)piVar22[1])) ||
                     (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8d67a2;
                }
                if ((short)piVar22[2] == (short)piVar33[2]) goto LAB_0c8d4098;
                piVar22 = (int *)*piVar22;
              } while (piVar22 != (int *)0x0);
            }
            else {
              do {
                piVar5 = (int *)piVar22[1];
                if (param_3 == piVar5) {
                  if ((short)piVar33[2] == (short)piVar22[2]) goto LAB_0c8d4098;
                }
                else {
                  if (piVar34 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)piVar34 * ((uint)piVar5 / (uint)piVar34));
                  }
                  if (piVar27 != piVar5) break;
                }
                piVar22 = (int *)*piVar22;
              } while (piVar22 != (int *)0x0);
            }
LAB_0c8d67a2:
            fVar30 = (float)(uRam2013d3ec + 1);
            fVar32 = (float)piVar34 * fRam2013d3f0;
            if (fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32)))
            goto LAB_0c8d67ca;
            uVar20 = (uint)piVar34 & (uint)pcVar15;
            unaff_r7[0xb] = uVar20;
            goto LAB_0c8d6918;
          }
          piVar27 = param_3;
          if (piVar34 <= param_3) {
            piVar27 = (int *)((int)param_3 - (int)piVar34 * ((uint)param_3 / (uint)piVar34));
          }
          piVar22 = (int *)piRam2013d3e0[(int)piVar27];
          if (piVar22 != (int *)0x0) goto LAB_0c8d405a;
LAB_0c8d76b2:
          fVar30 = (float)(uRam2013d3ec + 1);
          if (-1 < (int)((uint)((float)piVar34 * fRam2013d3f0 < fVar30) << 0x1f)) {
            uVar20 = unaff_r7[0xb];
            goto LAB_0c8d6918;
          }
LAB_0c8d67ca:
          piVar22 = (int *)((int)piVar34 * 2);
          if (piVar34 < (int *)0x3) {
            fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3f0,0x20,1,0);
            piVar27 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (piVar27 < (int *)((int)piVar22 + 1)) {
              piVar27 = (int *)((int)piVar22 + 1);
            }
            piVar24 = (int *)((int)piVar27 + -1);
            if (((uint)piVar24 & (uint)piVar27) == 0) goto LAB_0c8d6d9a;
LAB_0c8d779e:
            piVar27 = (int *)FUN_0c14b6ec(piVar27);
            piVar34 = piRam2013d3e4;
LAB_0c8d6808:
            if (piVar34 < piVar27) goto LAB_0c8d6d9a;
            piVar22 = piVar34;
            param_3 = piVar27;
            if (piVar27 < piVar34) goto LAB_0c8d6810;
            goto LAB_0c8d6908;
          }
          fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3f0,0x20,1,0);
          piVar24 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (unaff_r7[0xb] != 0) {
            piVar22 = (int *)((int)piVar22 + 1);
          }
          piVar27 = piVar22;
          if (piVar22 < piVar24) {
            piVar27 = piVar24;
          }
          if (piVar27 != (int *)0x1) {
            piVar24 = (int *)((int)piVar27 + -1);
            if (((uint)piVar24 & (uint)piVar27) != 0) goto LAB_0c8d779e;
            goto LAB_0c8d6808;
          }
          param_3 = (int *)0x2;
LAB_0c8d6810:
          fVar32 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
          piVar27 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (((int *)0x2 < piVar34) &&
             (piVar24 = (int *)((int)piVar34 + -1), ((uint)piVar24 & (uint)piVar34) == 0)) {
            if ((int *)0x1 < piVar27) {
              piVar24 = (int *)(0x20 - LZCOUNT((char *)((int)piVar27 + -1)));
              piVar27 = (int *)(1 << ((uint)piVar24 & 0xff));
              if (param_3 < piVar27) goto LAB_0c8d7a14;
              goto LAB_0c8d6856;
            }
            if (piVar27 <= param_3) goto LAB_0c8d7200;
            param_3 = (int *)0x1;
LAB_0c8d685e:
            unaff_r7[0xb] = param_3;
            piVar27 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar24 = piRam2013d3e4;
            piVar34 = piRam2013d3e0;
            piVar5 = (int *)unaff_r7[0xb];
            bVar29 = piRam2013d3e0 != (int *)0x0;
            piRam2013d3e0 = piVar27;
            if (bVar29) {
              unaff_r7[0xb] = piVar5;
              FUN_0c688864(piVar34,(int)piVar24 << 2);
              piVar5 = (int *)unaff_r7[0xb];
            }
            pcVar15 = (char *)0x0;
            piRam2013d3e4 = piVar5;
            *piRam2013d3e0 = 0;
            if (piVar5 == (int *)0x1) {
              piVar22 = piRam2013d3e4;
              if (piRam2013d3e8 != (int *)0x0) {
                piVar34 = (int *)piRam2013d3e8[1];
LAB_0c8d8a18:
                piVar24 = piRam2013d3e8;
                piRam2013d3e0[(uint)piVar34 & (uint)pcVar15] = 0x2013d3e8;
                uVar20 = (uint)piVar34 & (uint)pcVar15;
                piVar34 = (int *)*piVar24;
                while (piVar27 = piVar34, piVar22 = piRam2013d3e4, piVar27 != (int *)0x0) {
                  uVar14 = piVar27[1] & (uint)pcVar15;
                  if (uVar20 != uVar14) {
                    if (piRam2013d3e0[uVar14] == 0) {
                      piRam2013d3e0[uVar14] = (int)piVar24;
                    }
                    else {
                      *piVar24 = *piVar27;
                      *piVar27 = *(int *)piRam2013d3e0[uVar14];
                      *(int **)piRam2013d3e0[uVar14] = piVar27;
                      piVar27 = piVar24;
                      uVar14 = uVar20;
                    }
                  }
                  uVar20 = uVar14;
                  piVar24 = piVar27;
                  piVar34 = (int *)*piVar27;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pcVar15 = (char *)((int)piRam2013d3e0 + iVar7);
                pcVar15[0] = '\0';
                piVar24 = piRam2013d3e8;
                pcVar15[1] = '\0';
                pcVar15[2] = '\0';
                pcVar15[3] = '\0';
                iVar7 = iVar7 + 4;
              } while ((int)param_3 * 4 - iVar7 != 0);
              piVar22 = piRam2013d3e4;
              if (piRam2013d3e8 != (int *)0x0) {
                pcVar15 = (char *)((int)piVar5 + -1);
                piVar34 = (int *)piRam2013d3e8[1];
                if (((uint)pcVar15 & (uint)piVar5) == 0) goto LAB_0c8d8a18;
                if (piVar5 <= piVar34) {
                  piVar34 = (int *)((int)piVar34 - (int)piVar5 * ((uint)piVar34 / (uint)piVar5));
                }
                piRam2013d3e0[(int)piVar34] = 0x2013d3e8;
LAB_0c8d68c0:
                piVar23 = piVar34;
                piVar27 = piVar24;
                piVar24 = (int *)*piVar27;
                piVar22 = piRam2013d3e4;
                if (piVar24 != (int *)0x0) {
                  while( true ) {
                    piVar34 = (int *)piVar24[1];
                    if (piVar5 <= piVar34) {
                      piVar34 = (int *)((int)piVar34 - (int)piVar5 * ((uint)piVar34 / (uint)piVar5))
                      ;
                    }
                    if (piVar34 == piVar23) goto LAB_0c8d68c0;
                    if (piRam2013d3e0[(int)piVar34] == 0) break;
                    *piVar27 = *piVar24;
                    *piVar24 = *(int *)piRam2013d3e0[(int)piVar34];
                    *(int **)piRam2013d3e0[(int)piVar34] = piVar24;
                    piVar24 = (int *)*piVar27;
                    piVar22 = piRam2013d3e4;
                    if (piVar24 == (int *)0x0) goto LAB_0c8d6908;
                  }
                  piRam2013d3e0[(int)piVar34] = (int)piVar27;
                  goto LAB_0c8d68c0;
                }
              }
            }
            goto LAB_0c8d6908;
          }
          piVar27 = (int *)FUN_0c14b6ec();
          if (param_3 < piVar27) {
LAB_0c8d7a14:
            param_3 = piVar27;
            piVar22 = piRam2013d3e4;
            if (piVar34 <= piVar27) goto LAB_0c8d6908;
LAB_0c8d6856:
            cVar28 = (int)(param_3 + -0x10000000) < 0;
            if (param_3 < (int *)0x40000000) goto LAB_0c8d685e;
            goto LAB_0c8d8c1a;
          }
LAB_0c8d7200:
          piVar27 = piRam2013d3e0;
          if (param_3 != (int *)0x0) goto LAB_0c8d6856;
          if (piRam2013d3e0 == (int *)0x0) {
            piVar24 = (int *)0x0;
            piRam2013d3e0 = param_3;
          }
          else {
            piRam2013d3e0 = param_3;
            FUN_0c688864(piVar27,(int)piRam2013d3e4 << 2);
            piVar24 = piRam2013d3e0;
          }
          piVar34 = (int *)0x0;
          pcVar15 = (char *)0xffffffff;
          param_3 = (int *)piVar33[1];
          piRam2013d3e4 = (int *)0x0;
LAB_0c8d722c:
          param_3 = (int *)((uint)param_3 & (uint)pcVar15);
          unaff_r7[0xb] = 0;
          piVar24 = (int *)piVar24[(int)param_3];
          if (piVar24 != (int *)0x0) goto LAB_0c8d6934;
LAB_0c8d723e:
          *piVar33 = (int)piRam2013d3e8;
          piRam2013d3e8 = piVar33;
          piRam2013d3e0[(int)param_3] = 0x2013d3e8;
          if (*piVar33 != 0) {
            piVar24 = *(int **)(*piVar33 + 4);
            if (unaff_r7[0xb] == 0) {
              piVar24 = (int *)((uint)piVar24 & (uint)pcVar15);
            }
            else if (piVar34 <= piVar24) {
              piVar24 = (int *)((int)piVar24 - (int)piVar34 * ((uint)piVar24 / (uint)piVar34));
            }
            piRam2013d3e0[(int)piVar24] = (int)piVar33;
          }
        }
        uRam2013d3ec = uRam2013d3ec + 1;
LAB_0c8d4098:
        if (piVar26 == (int *)0x0) goto LAB_0c8d40b4;
        puVar6 = puVar6 + 2;
        piVar33 = piVar26;
      } while (puVar6 != unaff_r7 + 0x296);
      do {
        piVar34 = (int *)*piVar26;
        FUN_0c688864(piVar26,0x10);
        piVar26 = piVar34;
      } while (piVar34 != (int *)0x0);
LAB_0c8d40b4:
      unaff_r7[6] = unaff_r7 + 0x294;
      if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) goto LAB_0c8d42ca;
      goto LAB_0c8d434a;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x286;
LAB_0c8d42ca:
  iVar7 = unaff_r7[10] + 8;
LAB_0c8d42d4:
  do {
    piVar24 = piRam2013d3e4;
    piVar34 = (int *)(uint)*(ushort *)(iVar7 + -8);
    unaff_r7[0xb] = iVar7;
    if (piVar24 == (int *)0x0) {
      iVar13 = 0;
    }
    else {
      pcVar15 = (char *)((int)piVar24 + -1);
      if (((uint)piVar24 & (uint)pcVar15) == 0) {
        piVar33 = (int *)((uint)piVar34 & (uint)pcVar15);
      }
      else {
        piVar33 = piVar34;
        if (piVar24 <= piVar34) {
          piVar33 = (int *)((int)piVar34 - (int)piVar24 * ((uint)piVar34 / (uint)piVar24));
        }
      }
      iVar13 = (int)piVar33 << 2;
      if (((int *)piRam2013d3e0[(int)piVar33] != (int *)0x0) &&
         (piVar26 = *(int **)piRam2013d3e0[(int)piVar33], piVar26 != (int *)0x0)) {
        if (((uint)piVar24 & (uint)pcVar15) == 0) {
          do {
            while (piVar34 != (int *)piVar26[1]) {
              if ((piVar33 != (int *)((uint)pcVar15 & (uint)piVar26[1])) ||
                 (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c8d4b9c;
            }
            if ((int *)(uint)*(ushort *)(piVar26 + 2) == piVar34) goto LAB_0c8d433a;
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
        else {
          do {
            piVar27 = (int *)piVar26[1];
            if (piVar34 == piVar27) {
              if ((int *)(uint)*(ushort *)(piVar26 + 2) == piVar34) goto LAB_0c8d433a;
            }
            else {
              if (piVar24 <= piVar27) {
                piVar27 = (int *)((int)piVar27 - (int)piVar24 * ((uint)piVar27 / (uint)piVar24));
              }
              if (piVar33 != piVar27) break;
            }
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
      }
    }
LAB_0c8d4b9c:
    unaff_r7[10] = piVar24;
    piVar33 = (int *)FUN_0c689664(0x10);
    piVar24 = (int *)unaff_r7[10];
    if (piVar33 + 2 != (int *)0x0) {
      iVar12 = *(int *)(iVar7 + -4);
      piVar33[2] = *(int *)(iVar7 + -8);
      piVar33[3] = iVar12;
    }
    fVar32 = fRam2013d3f0;
    param_3 = (int *)(uRam2013d3ec + 1);
    fVar31 = (float)param_3;
    fVar30 = (float)piVar24 * fRam2013d3f0;
    *piVar33 = 0;
    piVar33[1] = (int)piVar34;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      piVar26 = piRam2013d3e0;
      if (piVar24 == (int *)0x0) {
        piVar26 = (int *)0x1;
        goto LAB_0c8d5746;
      }
LAB_0c8d4bea:
      piVar34 = *(int **)((int)piVar26 + iVar13);
      if (piVar34 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
      piVar34 = piVar33;
      *piVar33 = (int)piRam2013d3e8;
      piRam2013d3e8 = piVar34;
      pcVar15 = (char *)((int)piVar26 + iVar13);
      pcVar15[0] = -0x18;
      pcVar15[1] = -0x2d;
      pcVar15[2] = '\x13';
      pcVar15[3] = ' ';
      if (*piVar33 != 0) {
        piVar34 = *(int **)(*piVar33 + 4);
        if (((uint)piVar24 & (uint)((int)piVar24 + -1)) == 0) {
          piVar34 = (int *)((uint)piVar34 & (uint)((int)piVar24 + -1));
        }
        else if (piVar24 <= piVar34) {
          piVar34 = (int *)((int)piVar34 - (int)piVar24 * ((uint)piVar34 / (uint)piVar24));
        }
        piRam2013d3e0[(int)piVar34] = (int)piVar33;
      }
    }
    else {
      piVar26 = (int *)((int)piVar24 * 2);
      if (piVar24 < (int *)0x3) {
        piVar26 = (int *)((int)piVar26 + 1);
      }
      else {
        param_3 = (int *)((int)piVar24 + -1);
        if (((uint)piVar24 & (uint)param_3) != 0) {
          piVar26 = (int *)((int)piVar26 + 1);
        }
      }
LAB_0c8d5746:
      fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
      piVar27 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (piVar27 < piVar26) {
        piVar27 = piVar26;
      }
      if (piVar27 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3e4) {
          piVar27 = (int *)0x2;
          goto LAB_0c8d5cd0;
        }
        piVar24 = (int *)FUN_0c689664(8);
        if (piRam2013d3e0 != (int *)0x0) {
          piVar27 = (int *)0x2;
          piVar26 = piRam2013d3e0;
          piRam2013d3e0 = piVar24;
          goto LAB_0c8d578a;
        }
        piVar27 = (int *)0x2;
        piRam2013d3e0 = piVar24;
        *piVar24 = 0;
        piRam2013d3e4 = (int *)0x2;
LAB_0c8d57a0:
        iVar13 = 4;
        do {
          pcVar15 = (char *)((int)piRam2013d3e0 + iVar13);
          pcVar15[0] = '\0';
          piVar24 = piRam2013d3e8;
          pcVar15[1] = '\0';
          pcVar15[2] = '\0';
          pcVar15[3] = '\0';
          iVar13 = iVar13 + 4;
        } while (iVar13 != (int)piVar27 * 4);
        if (piRam2013d3e8 != (int *)0x0) {
          pcVar15 = (char *)((int)piVar27 + -1);
          piVar26 = (int *)piRam2013d3e8[1];
          if (((uint)pcVar15 & (uint)piVar27) != 0) {
            if (piVar27 <= piVar26) {
              piVar26 = (int *)((int)piVar26 - (int)piVar27 * ((uint)piVar26 / (uint)piVar27));
            }
            piRam2013d3e0[(int)piVar26] = 0x2013d3e8;
            piVar22 = (int *)*piVar24;
joined_r0x0c8d57d4:
            if (piVar22 != (int *)0x0) {
              do {
                piVar5 = piVar22;
                piVar23 = (int *)piVar5[1];
                if (piVar27 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar27 * ((uint)piVar23 / (uint)piVar27));
                }
                if (piVar23 != piVar26) {
                  if (piRam2013d3e0[(int)piVar23] != 0) goto code_r0x0c8d57e4;
                  piRam2013d3e0[(int)piVar23] = (int)piVar24;
                }
                piVar22 = (int *)*piVar5;
                piVar24 = piVar5;
                piVar26 = piVar23;
                if ((int *)*piVar5 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d581e;
          }
LAB_0c8d63be:
          piVar24 = piRam2013d3e8;
          piRam2013d3e0[(uint)pcVar15 & (uint)piVar26] = 0x2013d3e8;
          uVar20 = (uint)pcVar15 & (uint)piVar26;
          piVar26 = (int *)*piVar24;
          while (piVar27 = piVar26, piVar27 != (int *)0x0) {
            uVar14 = piVar27[1] & (uint)pcVar15;
            if (uVar20 != uVar14) {
              if (piRam2013d3e0[uVar14] == 0) {
                piRam2013d3e0[uVar14] = (int)piVar24;
              }
              else {
                *piVar24 = *piVar27;
                *piVar27 = *(int *)piRam2013d3e0[uVar14];
                *(int **)piRam2013d3e0[uVar14] = piVar27;
                piVar27 = piVar24;
                uVar14 = uVar20;
              }
            }
            uVar20 = uVar14;
            piVar24 = piVar27;
            piVar26 = (int *)*piVar27;
          }
        }
      }
      else {
        if (((uint)((int)piVar27 + -1) & (uint)piVar27) != 0) {
          piVar27 = (int *)FUN_0c14b6ec(piVar27);
        }
        if (piRam2013d3e4 < piVar27) {
          cVar28 = (int)(piVar27 + -0x10000000) < 0;
          piVar24 = piRam2013d3e4;
          if ((int *)0x3fffffff < piVar27) goto LAB_0c8d8c1a;
          piVar24 = (int *)FUN_0c689664((int)piVar27 << 2);
          bVar29 = piRam2013d3e0 != (int *)0x0;
          piVar26 = piRam2013d3e0;
          piRam2013d3e0 = piVar24;
          if (bVar29) {
LAB_0c8d578a:
            FUN_0c688864(piVar26,(int)piRam2013d3e4 << 2);
          }
          piRam2013d3e4 = piVar27;
          *piRam2013d3e0 = 0;
          if (piVar27 != (int *)0x1) goto LAB_0c8d57a0;
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar15 = (char *)0x0;
            piVar26 = (int *)piRam2013d3e8[1];
            goto LAB_0c8d63be;
          }
        }
        else {
LAB_0c8d5cd0:
          param_3 = piVar27;
          if (param_3 < piRam2013d3e4) {
            fVar32 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((piRam2013d3e4 < (int *)0x3) ||
               (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) != 0)) {
              unaff_r7[10] = piRam2013d3e4;
              piVar26 = (int *)FUN_0c14b6ec();
              piVar24 = (int *)unaff_r7[10];
              if (param_3 < piVar26) {
LAB_0c8d5de6:
                param_3 = piVar26;
                if (piVar24 <= piVar26) goto LAB_0c8d581e;
              }
              else {
LAB_0c8d6704:
                piVar26 = piRam2013d3e0;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3e0 == (int *)0x0) {
                    piVar26 = (int *)0x0;
                    piRam2013d3e0 = param_3;
                  }
                  else {
                    piRam2013d3e0 = param_3;
                    FUN_0c688864(piVar26,(int)piRam2013d3e4 << 2);
                    piVar26 = piRam2013d3e0;
                  }
                  piVar24 = (int *)0x0;
                  iVar13 = (int)piVar34 << 2;
                  piRam2013d3e4 = (int *)0x0;
                  goto LAB_0c8d4bea;
                }
              }
LAB_0c8d5d16:
              cVar28 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              piVar24 = piRam2013d3e4;
              if ((int *)0x1 < piVar26) {
                piVar26 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar26 + -1)) & 0xff));
                if (param_3 < piVar26) goto LAB_0c8d5de6;
                goto LAB_0c8d5d16;
              }
              if (piVar26 < param_3 || (int)piVar26 - (int)param_3 == 0) goto LAB_0c8d6704;
              param_3 = (int *)0x1;
            }
            unaff_r7[10] = param_3;
            piVar27 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar26 = piRam2013d3e4;
            piVar24 = piRam2013d3e0;
            piVar22 = (int *)unaff_r7[10];
            bVar29 = piRam2013d3e0 != (int *)0x0;
            piRam2013d3e0 = piVar27;
            if (bVar29) {
              unaff_r7[10] = piVar22;
              FUN_0c688864(piVar24,(int)piVar26 << 2);
              piVar22 = (int *)unaff_r7[10];
            }
            piRam2013d3e4 = piVar22;
            *piRam2013d3e0 = 0;
            piVar24 = piRam2013d3e8;
            if (piVar22 == (int *)0x1) {
              unaff_r7[10] = piRam2013d3e8;
              if (piVar24 != (int *)0x0) {
                pcVar15 = (char *)0x0;
                piVar24 = (int *)piVar24[1];
LAB_0c8d87c0:
                piRam2013d3e0[(uint)pcVar15 & (uint)piVar24] = 0x2013d3e8;
                piVar26 = *(int **)unaff_r7[10];
                if (piVar26 != (int *)0x0) {
                  uVar20 = (uint)pcVar15 & (uint)piVar24;
                  piVar24 = (int *)unaff_r7[10];
                  do {
                    uVar14 = (uint)pcVar15 & piVar26[1];
                    piVar27 = piVar26;
                    if (uVar14 != uVar20) {
                      if (piRam2013d3e0[uVar14] == 0) {
                        piRam2013d3e0[uVar14] = (int)piVar24;
                      }
                      else {
                        *piVar24 = *piVar26;
                        *piVar26 = *(int *)piRam2013d3e0[uVar14];
                        *(int **)piRam2013d3e0[uVar14] = piVar26;
                        uVar14 = uVar20;
                        piVar27 = piVar24;
                      }
                    }
                    piVar26 = (int *)*piVar27;
                    uVar20 = uVar14;
                    piVar24 = piVar27;
                  } while (piVar26 != (int *)0x0);
                }
              }
            }
            else {
              iVar13 = 4;
              do {
                pcVar15 = (char *)((int)piRam2013d3e0 + iVar13);
                pcVar15[0] = '\0';
                piVar24 = piRam2013d3e8;
                pcVar15[1] = '\0';
                pcVar15[2] = '\0';
                pcVar15[3] = '\0';
                iVar13 = iVar13 + 4;
              } while ((int)param_3 * 4 - iVar13 != 0);
              unaff_r7[10] = piRam2013d3e8;
              if (piVar24 != (int *)0x0) {
                pcVar15 = (char *)((int)piVar22 + -1);
                piVar24 = (int *)piVar24[1];
                if (((uint)pcVar15 & (uint)piVar22) == 0) goto LAB_0c8d87c0;
                if (piVar22 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
                }
                piRam2013d3e0[(int)piVar24] = 0x2013d3e8;
                piVar26 = (int *)unaff_r7[10];
                while (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0) {
                  while( true ) {
                    piVar27 = (int *)piVar26[1];
                    if (piVar22 <= piVar27) {
                      piVar27 = (int *)((int)piVar27 -
                                       (int)piVar22 * ((uint)piVar27 / (uint)piVar22));
                    }
                    if (piVar27 == piVar24) goto LAB_0c8d8648;
                    if (piRam2013d3e0[(int)piVar27] == 0) break;
                    piVar5 = (int *)unaff_r7[10];
                    *piVar5 = *piVar26;
                    *piVar26 = *(int *)piRam2013d3e0[(int)piVar27];
                    *(int **)piRam2013d3e0[(int)piVar27] = piVar26;
                    piVar26 = (int *)*piVar5;
                    if (piVar26 == (int *)0x0) goto LAB_0c8d581e;
                  }
                  piRam2013d3e0[(int)piVar27] = unaff_r7[10];
LAB_0c8d8648:
                  unaff_r7[10] = piVar26;
                  piVar24 = piVar27;
                }
              }
            }
          }
        }
      }
LAB_0c8d581e:
      piVar26 = piRam2013d3e0;
      piVar24 = piRam2013d3e4;
      if (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) == 0) {
        piVar34 = (int *)((uint)piVar34 & (uint)((int)piRam2013d3e4 + -1));
LAB_0c8d5a48:
        iVar13 = (int)piVar34 << 2;
        goto LAB_0c8d4bea;
      }
      if (piVar34 < piRam2013d3e4) goto LAB_0c8d5a48;
      iVar12 = (int)piVar34 - (int)piRam2013d3e4 * ((uint)piVar34 / (uint)piRam2013d3e4);
      iVar13 = iVar12 * 4;
      piVar34 = (int *)piRam2013d3e0[iVar12];
      if (piVar34 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
      *piVar33 = *piVar34;
      *piVar34 = (int)piVar33;
    }
    uRam2013d3ec = uRam2013d3ec + 1;
    iVar7 = iVar7 + 8;
  } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x294);
  goto LAB_0c8d4348;
LAB_0c8d42a6:
  piVar26 = (int *)*piVar26;
  if (piVar26 == (int *)0x0) goto LAB_0c8d41f4;
  goto LAB_0c8d42ac;
code_r0x0c8d56a2:
  *piVar22 = *param_3;
  *param_3 = **(int **)(*unaff_r11 + (int)piVar5 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar5 * 4) = param_3;
  piVar27 = (int *)*piVar22;
  param_3 = piVar22;
  goto joined_r0x0c8d5682;
code_r0x0c8d6e1c:
  *piVar34 = *piVar23;
  *piVar23 = *(int *)piRam2013d3e0[(int)piVar22];
  *(int **)piRam2013d3e0[(int)piVar22] = piVar23;
  piVar5 = (int *)*piVar34;
  goto joined_r0x0c8d6e0c;
LAB_0c8d433a:
  iVar7 = iVar7 + 8;
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
  goto LAB_0c8d42d4;
code_r0x0c8d57e4:
  *piVar24 = *piVar5;
  *piVar5 = *(int *)piRam2013d3e0[(int)piVar23];
  *(int **)piRam2013d3e0[(int)piVar23] = piVar5;
  piVar22 = (int *)*piVar24;
  goto joined_r0x0c8d57d4;
LAB_0c8d4348:
  unaff_r7[6] = unaff_r7 + 0x294;
LAB_0c8d434a:
  uVar8 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar24 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar21 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar21;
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
  uVar21 = uRam2cca6216;
  *(undefined1 *)(unaff_r7 + 0xba) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x2e7) = uVar21;
  uVar8 = puVar6[1];
  uVar16 = puVar6[2];
  unaff_r7[0x2b7] = *puVar6;
  unaff_r7[0x2b8] = uVar8;
  unaff_r7[0x2b9] = uVar16;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar34 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar34 != (int *)0x0) {
    do {
      piRam2013d3cc[(int)piVar24] = 0;
      piVar33 = piRam2013d3d4;
      piVar24 = (int *)((int)piVar24 + 1);
    } while (piVar34 != piVar24);
    uRam2013d3d8 = 0;
    piRam2013d3d4 = (int *)0x0;
    if (piVar33 != (int *)0x0) {
      unaff_r7[10] = unaff_r7 + 0x2a8;
      unaff_r7[9] = piVar33;
      do {
        puVar6 = (undefined4 *)unaff_r7[9];
        iVar7 = unaff_r7[10];
        pbVar18 = (byte *)(puVar6 + 2);
        FUN_0c15daf8(pbVar18,iVar7);
        uVar8 = *puVar6;
        puVar6[5] = *(undefined4 *)(iVar7 + 0xc);
        uVar21 = *(undefined1 *)(iVar7 + 0x10);
        unaff_r7[0xb] = puVar6;
        *(undefined1 *)(puVar6 + 6) = uVar21;
        bVar1 = *pbVar18;
        unaff_r7[9] = uVar8;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          piVar24 = (int *)puVar6[3];
          pbVar9 = (byte *)puVar6[4];
        }
        else {
          piVar24 = (int *)(uint)(bVar1 >> 1);
          pbVar9 = (byte *)((int)puVar6 + 9);
        }
        piVar34 = piVar24;
        if ((int *)0x3 < piVar24) {
          pbVar19 = pbVar9;
          piVar33 = piVar24;
          do {
            pbVar10 = pbVar19 + 4;
            piVar33 = (int *)((int)piVar33 * 0x5bd1e995 ^
                             (*(int *)pbVar19 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar19 = pbVar10;
          } while (pbVar10 != pbVar9 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4);
          piVar34 = (int *)((uint)piVar24 & 3);
          pbVar9 = pbVar9 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4;
          piVar24 = piVar33;
        }
        if (piVar34 == (int *)0x2) {
LAB_0c8d7134:
          piVar24 = (int *)((uint)piVar24 ^ (uint)pbVar9[1] << 8);
LAB_0c8d4510:
          piVar24 = (int *)(((uint)piVar24 ^ (uint)*pbVar9) * 0x5bd1e995);
        }
        else {
          if (piVar34 == (int *)0x3) {
            piVar24 = (int *)((uint)piVar24 ^ (uint)pbVar9[2] << 0x10);
            goto LAB_0c8d7134;
          }
          if (piVar34 == (int *)0x1) goto LAB_0c8d4510;
        }
        uVar20 = ((uint)piVar24 ^ (uint)piVar24 >> 0xd) * 0x5bd1e995;
        piVar24 = (int *)unaff_r7[0xb];
        piVar26 = (int *)(uVar20 ^ uVar20 >> 0xf);
        piVar24[1] = (int)piVar26;
        piVar33 = piRam2013d3d0;
        if (piRam2013d3d0 == (int *)0x0) {
          fVar32 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (unaff_r4 < (int *)0x2) {
            piVar34 = (int *)FUN_0c689664(8);
            if (piRam2013d3cc != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar24 = piRam2013d3cc;
              piRam2013d3cc = piVar34;
              goto LAB_0c8d6c56;
            }
            unaff_r4 = (int *)0x2;
            piRam2013d3cc = piVar34;
            *piVar34 = 0;
            piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
            iVar7 = 4;
            do {
              pcVar15 = (char *)((int)piRam2013d3cc + iVar7);
              pcVar15[0] = '\0';
              piVar34 = piRam2013d3d4;
              pcVar15[1] = '\0';
              pcVar15[2] = '\0';
              pcVar15[3] = '\0';
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r4 * 4 - iVar7 != 0);
            piVar33 = piRam2013d3d0;
            if (piRam2013d3d4 != (int *)0x0) {
              pcVar15 = (char *)((int)unaff_r4 + -1);
              piVar24 = (int *)piRam2013d3d4[1];
              if (((uint)pcVar15 & (uint)unaff_r4) == 0) goto LAB_0c8d7aa6;
              if (unaff_r4 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)unaff_r4 * ((uint)piVar24 / (uint)unaff_r4));
              }
              piRam2013d3cc[(int)piVar24] = 0x2013d3d4;
LAB_0c8d6cac:
              piVar27 = piVar24;
              piVar26 = piVar34;
              piVar34 = (int *)*piVar26;
              piVar33 = piRam2013d3d0;
              if (piVar34 != (int *)0x0) {
                while( true ) {
                  piVar24 = (int *)piVar34[1];
                  if (unaff_r4 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 -
                                     (int)unaff_r4 * ((uint)piVar24 / (uint)unaff_r4));
                  }
                  if (piVar24 == piVar27) goto LAB_0c8d6cac;
                  if (piRam2013d3cc[(int)piVar24] == 0) break;
                  *piVar26 = *piVar34;
                  *piVar34 = *(int *)piRam2013d3cc[(int)piVar24];
                  *(int **)piRam2013d3cc[(int)piVar24] = piVar34;
                  piVar34 = (int *)*piVar26;
                  piVar33 = piRam2013d3d0;
                  if (piVar34 == (int *)0x0) goto LAB_0c8d6cf6;
                }
                piRam2013d3cc[(int)piVar24] = (int)piVar26;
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
            cVar28 = (int)(unaff_r4 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
            piVar34 = (int *)FUN_0c689664((int)unaff_r4 << 2);
            bVar29 = piRam2013d3cc != (int *)0x0;
            piVar24 = piRam2013d3cc;
            piRam2013d3cc = piVar34;
            if (bVar29) {
LAB_0c8d6c56:
              FUN_0c688864(piVar24,(int)piRam2013d3d0 << 2);
            }
            pcVar15 = (char *)0x0;
            piRam2013d3d0 = unaff_r4;
            *piRam2013d3cc = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d6c72;
            piVar33 = piRam2013d3d0;
            if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar24 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
            piVar34 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar24 & (uint)pcVar15] = 0x2013d3d4;
            uVar20 = (uint)piVar24 & (uint)pcVar15;
            piVar24 = (int *)*piVar34;
            while (piVar26 = piVar24, piVar33 = piRam2013d3d0, piVar26 != (int *)0x0) {
              uVar14 = piVar26[1] & (uint)pcVar15;
              if (uVar14 != uVar20) {
                if (piRam2013d3cc[uVar14] == 0) {
                  piRam2013d3cc[uVar14] = (int)piVar34;
                }
                else {
                  *piVar34 = *piVar26;
                  *piVar26 = *(int *)piRam2013d3cc[uVar14];
                  *(int **)piRam2013d3cc[uVar14] = piVar26;
                  piVar26 = piVar34;
                  uVar14 = uVar20;
                }
              }
              uVar20 = uVar14;
              piVar34 = piVar26;
              piVar24 = (int *)*piVar26;
            }
          }
LAB_0c8d6cf6:
          param_3 = (int *)((int)piVar33 + -1);
          uVar20 = (uint)piVar33 & (uint)param_3;
          piVar26 = *(int **)(unaff_r7[0xb] + 4);
          piVar24 = piRam2013d3cc;
          if (uVar20 != 0) goto LAB_0c8d45fc;
LAB_0c8d6d0c:
          piVar26 = (int *)((uint)piVar26 & (uint)param_3);
LAB_0c8d6d12:
          uVar20 = 0;
          puVar6 = (undefined4 *)piVar24[(int)piVar26];
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
          puVar11 = (undefined4 *)unaff_r7[0xb];
          *puVar11 = *puVar6;
          *puVar6 = puVar11;
        }
        else {
          param_3 = (int *)((int)piRam2013d3d0 + -1);
          uVar20 = (uint)piRam2013d3d0 & (uint)param_3;
          unaff_r7[5] = param_3;
          piVar24 = piRam2013d3cc;
          if (uVar20 != 0) {
            if (piVar26 < piVar33) {
              unaff_r7[8] = piVar26;
              piVar24 = piVar26;
              goto LAB_0c8d4544;
            }
            iVar7 = (int)piVar26 - (int)piVar33 * ((uint)piVar26 / (uint)piVar33);
            unaff_r7[8] = iVar7;
            puVar11 = (undefined4 *)piVar24[iVar7];
            if (puVar11 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
            fVar32 = (float)(uRam2013d3d8 + 1);
            if (-1 < (int)((uint)((float)piVar33 * fRam2013d3dc < fVar32) << 0x1f))
            goto LAB_0c8d45f4;
LAB_0c8d7556:
            unaff_r4 = (int *)((int)piVar33 * 2);
            if (piVar33 < (int *)0x3) {
              fVar32 = (float)FPRoundInt(fVar32 / fRam2013d3dc,0x20,1,0);
              piVar24 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              if (piVar24 < (int *)((int)unaff_r4 + 1)) {
                piVar24 = (int *)((int)unaff_r4 + 1);
              }
              param_3 = (int *)((int)piVar24 + -1);
              unaff_r4 = piVar24;
              if (((uint)param_3 & (uint)piVar24) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              piVar33 = piRam2013d3d0;
LAB_0c8d758c:
              if (piVar33 < unaff_r4) goto LAB_0c8d6c3c;
              if (unaff_r4 < piVar33) goto LAB_0c8d7596;
              goto LAB_0c8d6cf6;
            }
            fVar32 = (float)FPRoundInt(fVar32 / fRam2013d3dc,0x20,1,0);
            piVar24 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (uVar20 != 0) {
              unaff_r4 = (int *)((int)unaff_r4 + 1);
            }
            if (unaff_r4 < piVar24) {
              unaff_r4 = piVar24;
            }
            if (unaff_r4 != (int *)0x1) {
              param_3 = (int *)((int)unaff_r4 + -1);
              if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8d776a;
              goto LAB_0c8d758c;
            }
            unaff_r4 = (int *)0x2;
LAB_0c8d7596:
            fVar32 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            piVar34 = unaff_r4;
            if ((piVar33 < (int *)0x3) ||
               (param_3 = (int *)((int)piVar33 + -1), ((uint)param_3 & (uint)piVar33) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (unaff_r4 < piVar26) {
LAB_0c8d792e:
                bVar29 = piVar26 < piVar33;
                piVar34 = piVar26;
                piVar33 = piRam2013d3d0;
                if (bVar29) goto LAB_0c8d75dc;
                goto LAB_0c8d6cf6;
              }
LAB_0c8d7dfa:
              piVar33 = piRam2013d3cc;
              if (unaff_r4 != (int *)0x0) goto LAB_0c8d75dc;
              if (piRam2013d3cc == (int *)0x0) {
                piVar24 = (int *)0x0;
                piRam2013d3cc = unaff_r4;
              }
              else {
                piRam2013d3cc = unaff_r4;
                FUN_0c688864(piVar33,(int)piRam2013d3d0 << 2);
                piVar24 = piRam2013d3cc;
              }
              param_3 = (int *)0xffffffff;
              piVar33 = (int *)0x0;
              piVar26 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3d0 = unaff_r4;
              goto LAB_0c8d6d12;
            }
            if (piVar26 < (int *)0x2) {
              if (piVar26 < unaff_r4 || (int)piVar26 - (int)unaff_r4 == 0) goto LAB_0c8d7dfa;
              piVar34 = (int *)0x1;
            }
            else {
              param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
              piVar26 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r4 < piVar26) goto LAB_0c8d792e;
LAB_0c8d75dc:
              cVar28 = (int)(piVar34 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar34) goto LAB_0c8d8c1a;
            }
            piVar33 = (int *)FUN_0c689664((int)piVar34 * 4);
            piVar24 = piRam2013d3cc;
            bVar29 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar33;
            if (bVar29) {
              FUN_0c688864(piVar24,(int)piRam2013d3d0 << 2);
            }
            pcVar15 = (char *)0x0;
            piRam2013d3d0 = piVar34;
            *piRam2013d3cc = 0;
            if (piVar34 == (int *)0x1) {
              piVar33 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                piVar24 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
                piVar34 = piRam2013d3d4;
                piRam2013d3cc[(uint)piVar24 & (uint)pcVar15] = 0x2013d3d4;
                uVar20 = (uint)piVar24 & (uint)pcVar15;
                piVar24 = (int *)*piVar34;
                while (piVar26 = piVar24, piVar33 = piRam2013d3d0, piVar26 != (int *)0x0) {
                  uVar14 = piVar26[1] & (uint)pcVar15;
                  if (uVar20 != uVar14) {
                    if (piRam2013d3cc[uVar14] == 0) {
                      piRam2013d3cc[uVar14] = (int)piVar34;
                    }
                    else {
                      *piVar34 = *piVar26;
                      *piVar26 = *(int *)piRam2013d3cc[uVar14];
                      *(int **)piRam2013d3cc[uVar14] = piVar26;
                      piVar26 = piVar34;
                      uVar14 = uVar20;
                    }
                  }
                  uVar20 = uVar14;
                  piVar34 = piVar26;
                  piVar24 = (int *)*piVar26;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pcVar15 = (char *)((int)piRam2013d3cc + iVar7);
                pcVar15[0] = '\0';
                piVar26 = piRam2013d3d4;
                pcVar15[1] = '\0';
                pcVar15[2] = '\0';
                pcVar15[3] = '\0';
                iVar7 = iVar7 + 4;
              } while ((int)piVar34 * 4 - iVar7 != 0);
              piVar33 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar15 = (char *)((int)piVar34 + -1);
                piVar24 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar15 & (uint)piVar34) == 0) goto LAB_0c8d8a7c;
                if (piVar34 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar34 * ((uint)piVar24 / (uint)piVar34));
                }
                piRam2013d3cc[(int)piVar24] = 0x2013d3d4;
LAB_0c8d764a:
                piVar22 = piVar24;
                piVar27 = piVar26;
                piVar26 = (int *)*piVar27;
                piVar33 = piRam2013d3d0;
                if (piVar26 != (int *)0x0) {
                  while( true ) {
                    piVar24 = (int *)piVar26[1];
                    if (piVar34 <= piVar24) {
                      piVar24 = (int *)((int)piVar24 -
                                       (int)piVar34 * ((uint)piVar24 / (uint)piVar34));
                    }
                    if (piVar24 == piVar22) goto LAB_0c8d764a;
                    if (piRam2013d3cc[(int)piVar24] == 0) break;
                    *piVar27 = *piVar26;
                    *piVar26 = *(int *)piRam2013d3cc[(int)piVar24];
                    *(int **)piRam2013d3cc[(int)piVar24] = piVar26;
                    piVar26 = (int *)*piVar27;
                    piVar33 = piRam2013d3d0;
                    if (piVar26 == (int *)0x0) goto LAB_0c8d6cf6;
                  }
                  piRam2013d3cc[(int)piVar24] = (int)piVar27;
                  goto LAB_0c8d764a;
                }
              }
            }
            goto LAB_0c8d6cf6;
          }
          unaff_r7[8] = (int *)((uint)param_3 & (uint)piVar26);
          piVar24 = (int *)((uint)param_3 & (uint)piVar26);
LAB_0c8d4544:
          puVar11 = (undefined4 *)piRam2013d3cc[(int)piVar24];
          piVar24 = piRam2013d3cc;
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
          piVar34 = (int *)*puVar11;
          if (piVar34 == (int *)0x0) goto LAB_0c8d752c;
          unaff_r7[7] = uVar20;
          do {
            piVar24 = (int *)piVar34[1];
            if (piVar26 != piVar24) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((unaff_r7[8] != ((uint)piVar24 & unaff_r7[5])) ||
                     (piVar34 = (int *)*piVar34, piVar34 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar24 = (int *)piVar34[1];
                } while (piVar26 != piVar24);
              }
              else {
                do {
                  if (piVar33 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar33 * ((uint)piVar24 / (uint)piVar33))
                    ;
                  }
                  if (((int *)unaff_r7[8] != piVar24) ||
                     (piVar34 = (int *)*piVar34, piVar34 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar24 = (int *)piVar34[1];
                } while (piVar26 != piVar24);
              }
            }
            bVar1 = *(byte *)(piVar34 + 2);
            if ((bVar1 & 1) == 0) {
              uVar20 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar18 << 0x1f) < 0) goto LAB_0c8d6b74;
              if (uVar20 != *pbVar18 >> 1) goto LAB_0c8d45b6;
              iVar7 = (int)puVar6 + 9;
LAB_0c8d6b48:
              if (uVar20 == 0) goto LAB_0c8d4624;
              pcVar15 = (char *)(iVar7 + -1);
              piVar24 = piVar34 + 2;
              while( true ) {
                piVar24 = (int *)((int)piVar24 + 1);
                pcVar15 = pcVar15 + 1;
                if (*(char *)piVar24 != *pcVar15) break;
                if ((char *)((int)piVar34 + (uVar20 - (int)piVar24) + 8) == (char *)0x0)
                goto LAB_0c8d4624;
              }
            }
            else {
              uVar20 = piVar34[3];
              if ((int)((uint)*pbVar18 << 0x1f) < 0) {
LAB_0c8d6b74:
                if (uVar20 == puVar6[3]) {
                  iVar7 = puVar6[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
                  iVar13 = piVar34[4];
                  goto LAB_0c8d45ae;
                }
              }
              else if (uVar20 == *pbVar18 >> 1) {
                iVar13 = piVar34[4];
                iVar7 = (int)puVar6 + 9;
LAB_0c8d45ae:
                iVar7 = FUN_0c130b48(iVar13,iVar7);
                if (iVar7 == 0) goto LAB_0c8d4624;
              }
            }
LAB_0c8d45b6:
            piVar34 = (int *)*piVar34;
          } while (piVar34 != (int *)0x0);
LAB_0c8d45bc:
          param_3 = (int *)(uRam2013d3d8 + 1);
          fVar32 = (float)param_3;
          fVar30 = (float)piVar33 * fRam2013d3dc;
          uVar20 = unaff_r7[7];
          if (fVar32 != fVar30 && fVar32 < fVar30 == (NAN(fVar32) || NAN(fVar30)))
          goto LAB_0c8d7556;
          param_3 = (int *)unaff_r7[5];
          uVar20 = (uint)piVar33 & (uint)param_3;
          piVar24 = piRam2013d3cc;
LAB_0c8d45f4:
          if (uVar20 == 0) goto LAB_0c8d6d0c;
LAB_0c8d45fc:
          if (piVar33 <= piVar26) {
            piVar26 = (int *)((int)piVar26 - (int)piVar33 * ((uint)piVar26 / (uint)piVar33));
          }
          puVar6 = (undefined4 *)piVar24[(int)piVar26];
          if (puVar6 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
          piVar34 = (int *)unaff_r7[0xb];
          *piVar34 = (int)piRam2013d3d4;
          piRam2013d3d4 = piVar34;
          piRam2013d3cc[(int)piVar26] = 0x2013d3d4;
          if (*piVar34 != 0) {
            piVar34 = *(int **)(*piVar34 + 4);
            if (uVar20 == 0) {
              piVar34 = (int *)((uint)piVar34 & (uint)param_3);
            }
            else if (piVar33 <= piVar34) {
              piVar34 = (int *)((int)piVar34 - (int)piVar33 * ((uint)piVar34 / (uint)piVar33));
            }
            piRam2013d3cc[(int)piVar34] = unaff_r7[0xb];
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
      piVar34 = (int *)unaff_r7[9];
      bVar1 = *(byte *)(piVar34 + 2);
      piVar24 = (int *)*piVar34;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar34[4],piVar34[2] & 0xfffffffe);
          FUN_0c688864(piVar34,0x1c);
        }
        else {
          FUN_0c688864(piVar34,0x1c);
        }
        if (piVar24 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar24 + 2);
        piVar34 = piVar24;
        piVar24 = (int *)*piVar24;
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
      piVar24 = (int *)0x0;
      *(undefined1 *)((int)puVar6 + 0x15) = 0;
      uVar4 = uRam2cc99238;
      uVar16 = uRam2cc99234;
      uVar8 = uRam2cc99230;
      *puVar6 = uRam2cc9922c;
      puVar6[3] = uVar4;
      uVar21 = uRam2cc99240;
      uVar4 = uRam2cc9923c;
      puVar6[1] = uVar8;
      puVar6[2] = uVar16;
      puVar6[4] = uVar4;
      *(undefined1 *)(puVar6 + 5) = uVar21;
      puVar11 = (undefined4 *)FUN_0c689664(0x20);
      puVar17 = (undefined4 *)unaff_r7[6];
      *puVar17 = 0x21;
      puVar17[1] = 0x15;
      puVar17[2] = puVar11;
      uVar8 = *puVar6;
      *(undefined1 *)(puVar17 + 4) = 0;
      *puVar11 = uVar8;
      puVar11[1] = puVar6[1];
      puVar11[2] = puVar6[2];
      puVar11[3] = puVar6[3];
      puVar11[4] = puVar6[4];
      *(undefined2 *)(puVar11 + 5) = *(undefined2 *)(puVar6 + 5);
      puVar17[3] = &UNK_0c986aa9;
      puVar11 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)((int)puVar11 + 0xd) = 0;
      uVar21 = uRam2cc99228;
      uVar16 = uRam2cc99224;
      uVar8 = uRam2cc99220;
      *puVar11 = uRam2cc9921c;
      puVar11[1] = uVar8;
      puVar11[2] = uVar16;
      *(undefined1 *)(puVar11 + 3) = uVar21;
      unaff_r7[3] = puVar11;
      puVar11 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
      unaff_r7[0xbb] = 10;
      iVar13 = unaff_r7[6];
      *puVar11 = *(undefined4 *)unaff_r7[3];
      *(undefined4 *)(iVar13 + 0x14) = 0x11;
      iVar7 = unaff_r7[6];
      *(undefined1 *)(iVar13 + 0x24) = 0;
      *(undefined4 **)(iVar7 + 0x1c) = puVar11;
      uVar21 = uRam2cb9ec50;
      *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
      iVar7 = unaff_r7[3];
      *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar21;
      uVar8 = *(undefined4 *)(iVar7 + 4);
      *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
      puVar11[1] = uVar8;
      puVar11[2] = *(undefined4 *)(iVar7 + 8);
      *(undefined2 *)(puVar11 + 3) = *(undefined2 *)(iVar7 + 0xc);
      *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
      unaff_r7[0x29e] = unaff_r7[0xbb];
      unaff_r7[0x29f] = unaff_r7[0xbc];
      unaff_r7[0x2a0] = unaff_r7[0xbd];
      iVar7 = unaff_r7[6];
      *(undefined **)(iVar7 + 0x34) = &UNK_0c9878d1;
      *(undefined1 *)(iVar7 + 0x38) = 0;
      puVar11 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)(puVar11 + 3) = 0;
      uVar16 = uRam2cc99274;
      uVar8 = uRam2cc99270;
      *puVar11 = uRam2cc9926c;
      puVar11[1] = uVar8;
      puVar11[2] = uVar16;
      unaff_r7[2] = puVar11;
      puVar11 = (undefined4 *)FUN_0c689664(0x10,uVar8,uVar16,0x2cc99278);
      iVar7 = unaff_r7[6];
      puVar17 = (undefined4 *)unaff_r7[2];
      *(undefined4 *)(iVar7 + 0x40) = 0xc;
      *(undefined4 **)(iVar7 + 0x44) = puVar11;
      uVar8 = *puVar17;
      *(undefined4 *)(iVar7 + 0x3c) = 0x11;
      *puVar11 = uVar8;
      uVar8 = puVar17[1];
      *(undefined1 *)(iVar7 + 0x4c) = 0;
      puVar11[1] = uVar8;
      puVar11[2] = puVar17[2];
      *(undefined1 *)(puVar11 + 3) = *(undefined1 *)(puVar17 + 3);
      *(undefined **)(iVar7 + 0x48) = &UNK_0c9878b1;
      piVar34 = piRam2013d3bc;
      if (piRam2013d3bc != (int *)0x0) {
        do {
          piRam2013d3b8[(int)piVar24] = 0;
          piVar33 = piRam2013d3c0;
          piVar24 = (int *)((int)piVar24 + 1);
        } while (piVar34 != piVar24);
        uRam2013d3c4 = 0;
        piRam2013d3c0 = (int *)0x0;
        if (piVar33 != (int *)0x0) {
          unaff_r7[10] = unaff_r7[6];
          *unaff_r7 = puVar6;
LAB_0c8d4846:
          iVar7 = unaff_r7[10];
          pbVar18 = (byte *)(piVar33 + 2);
          unaff_r7[0xb] = piVar33;
          FUN_0c15daf8(pbVar18,iVar7);
          puVar6 = (undefined4 *)unaff_r7[0xb];
          puVar6[5] = *(undefined4 *)(iVar7 + 0xc);
          *(undefined1 *)(puVar6 + 6) = *(undefined1 *)(iVar7 + 0x10);
          param_3 = (int *)*puVar6;
          if ((int)((uint)*pbVar18 << 0x1f) < 0) {
            piVar24 = (int *)piVar33[3];
            pbVar9 = (byte *)piVar33[4];
          }
          else {
            piVar24 = (int *)(uint)(*pbVar18 >> 1);
            pbVar9 = (byte *)((int)piVar33 + 9);
          }
          piVar34 = piVar24;
          if ((int *)0x3 < piVar24) {
            pbVar19 = pbVar9;
            piVar26 = piVar24;
            do {
              pbVar10 = pbVar19 + 4;
              piVar26 = (int *)((int)piVar26 * 0x5bd1e995 ^
                               (*(int *)pbVar19 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar19 = pbVar10;
            } while (pbVar10 != pbVar9 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4);
            piVar34 = (int *)((uint)piVar24 & 3);
            pbVar9 = pbVar9 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4;
            piVar24 = piVar26;
          }
          if (piVar34 == (int *)0x2) {
LAB_0c8d7124:
            piVar24 = (int *)((uint)piVar24 ^ (uint)pbVar9[1] << 8);
LAB_0c8d48b6:
            piVar24 = (int *)(((uint)piVar24 ^ (uint)*pbVar9) * 0x5bd1e995);
          }
          else {
            if (piVar34 == (int *)0x3) {
              piVar24 = (int *)((uint)piVar24 ^ (uint)pbVar9[2] << 0x10);
              goto LAB_0c8d7124;
            }
            if (piVar34 == (int *)0x1) goto LAB_0c8d48b6;
          }
          uVar20 = ((uint)piVar24 ^ (uint)piVar24 >> 0xd) * 0x5bd1e995;
          piVar24 = (int *)(uVar20 ^ uVar20 >> 0xf);
          *(int **)(unaff_r7[0xb] + 4) = piVar24;
          piVar26 = piRam2013d3bc;
          if (piRam2013d3bc != (int *)0x0) {
            pcVar15 = (char *)((int)piRam2013d3bc + -1);
            uVar20 = (uint)piRam2013d3bc & (uint)pcVar15;
            unaff_r7[7] = pcVar15;
            if (uVar20 == 0) {
              unaff_r7[9] = (int *)((uint)pcVar15 & (uint)piVar24);
              piVar27 = (int *)((uint)pcVar15 & (uint)piVar24);
            }
            else if (piVar24 < piVar26) {
              unaff_r7[9] = piVar24;
              piVar27 = piVar24;
            }
            else {
              piVar27 = (int *)((int)piVar24 - (int)piVar26 * ((uint)piVar24 / (uint)piVar26));
              unaff_r7[9] = piVar27;
            }
            piVar22 = piRam2013d3b8;
            if (((undefined4 *)piRam2013d3b8[(int)piVar27] != (undefined4 *)0x0) &&
               (piVar34 = *(int **)piRam2013d3b8[(int)piVar27], piVar34 != (int *)0x0)) {
              unaff_r7[4] = pcVar15;
              unaff_r7[5] = param_3;
              unaff_r7[1] = piVar22;
              unaff_r7[8] = uVar20;
              do {
                piVar27 = (int *)piVar34[1];
                if (piVar24 != piVar27) {
                  if (unaff_r7[8] == 0) {
                    do {
                      if ((unaff_r7[9] != ((uint)piVar27 & unaff_r7[7])) ||
                         (piVar34 = (int *)*piVar34, piVar34 == (int *)0x0)) goto LAB_0c8d4968;
                      piVar27 = (int *)piVar34[1];
                    } while (piVar27 != piVar24);
                  }
                  else {
                    do {
                      if (piVar26 <= piVar27) {
                        piVar27 = (int *)((int)piVar27 -
                                         (int)piVar26 * ((uint)piVar27 / (uint)piVar26));
                      }
                      if (((int *)unaff_r7[9] != piVar27) ||
                         (piVar34 = (int *)*piVar34, piVar34 == (int *)0x0)) goto LAB_0c8d4968;
                      piVar27 = (int *)piVar34[1];
                    } while (piVar24 != piVar27);
                  }
                }
                bVar1 = *(byte *)(piVar34 + 2);
                if ((bVar1 & 1) == 0) {
                  uVar20 = (uint)(bVar1 >> 1);
                  if ((int)((uint)*pbVar18 << 0x1f) < 0) goto LAB_0c8d6b90;
                  if (uVar20 != *pbVar18 >> 1) goto LAB_0c8d4962;
                  pcVar15 = (char *)((int)piVar33 + 9);
LAB_0c8d6bc6:
                  if (uVar20 != 0) {
                    pcVar15 = pcVar15 + -1;
                    piVar27 = piVar34 + 2;
                    while( true ) {
                      piVar27 = (int *)((int)piVar27 + 1);
                      pcVar15 = pcVar15 + 1;
                      if (*(char *)piVar27 != *pcVar15) break;
                      if ((char *)((int)piVar34 + (uVar20 - (int)piVar27) + 8) == (char *)0x0)
                      goto LAB_0c8d6be8;
                    }
                    goto LAB_0c8d4962;
                  }
LAB_0c8d6be8:
                  puVar11 = (undefined4 *)(unaff_r7[10] + 0x14);
                  unaff_r7[10] = puVar11;
                  piVar33 = (int *)unaff_r7[5];
                  goto joined_r0x0c8d6bf2;
                }
                uVar20 = piVar34[3];
                if ((int)((uint)*pbVar18 << 0x1f) < 0) {
LAB_0c8d6b90:
                  if (uVar20 == piVar33[3]) {
                    pcVar15 = (char *)piVar33[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
                    iVar7 = piVar34[4];
                    goto LAB_0c8d4958;
                  }
                }
                else if (uVar20 == *pbVar18 >> 1) {
                  iVar7 = piVar34[4];
                  pcVar15 = (char *)((int)piVar33 + 9);
LAB_0c8d4958:
                  iVar7 = FUN_0c130b48(iVar7,pcVar15);
                  if (iVar7 == 0) goto LAB_0c8d6be8;
                }
LAB_0c8d4962:
                piVar34 = (int *)*piVar34;
              } while (piVar34 != (int *)0x0);
LAB_0c8d4968:
              piVar22 = (int *)unaff_r7[1];
              uVar20 = unaff_r7[8];
              pcVar15 = (char *)unaff_r7[4];
              param_3 = (int *)unaff_r7[5];
            }
            fVar30 = (float)(uRam2013d3c4 + 1);
            fVar32 = (float)piVar26 * fRam2013d3c8;
            if (fVar30 == fVar32 || fVar30 < fVar32 != (NAN(fVar30) || NAN(fVar32))) {
LAB_0c8d4ae6:
              if (uVar20 == 0) goto LAB_0c8d71b2;
              if (piVar26 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)piVar26 * ((uint)piVar24 / (uint)piVar26));
              }
              puVar6 = (undefined4 *)piVar22[(int)piVar24];
              if (puVar6 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
              piVar34 = (int *)unaff_r7[0xb];
              *piVar34 = (int)piRam2013d3c0;
              piRam2013d3c0 = piVar34;
              piRam2013d3b8[(int)piVar24] = 0x2013d3c0;
              if (*piVar34 != 0) {
                piVar34 = *(int **)(*piVar34 + 4);
                if (uVar20 == 0) {
                  piVar34 = (int *)((uint)piVar34 & (uint)pcVar15);
                }
                else if (piVar26 <= piVar34) {
                  piVar34 = (int *)((int)piVar34 - (int)piVar26 * ((uint)piVar34 / (uint)piVar26));
                }
                piRam2013d3b8[(int)piVar34] = unaff_r7[0xb];
              }
            }
            else {
              unaff_r4 = (int *)((int)piVar26 * 2);
              if (piVar26 < (int *)0x3) goto LAB_0c8d76e2;
              fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3c8,0x20,1,0);
              piVar24 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              if ((unaff_r7[7] & (uint)piVar26) != 0) {
                unaff_r4 = (int *)((int)unaff_r4 + 1);
              }
              if (unaff_r4 < piVar24) {
                unaff_r4 = piVar24;
              }
              if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
              unaff_r4 = (int *)0x2;
LAB_0c8d7146:
              fVar32 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
              piVar33 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              piVar34 = unaff_r4;
              if (((int *)0x2 < piVar26) &&
                 (piVar24 = (int *)((int)piVar26 + -1), ((uint)piVar24 & (uint)piVar26) == 0)) {
                if ((int *)0x1 < piVar33) {
                  piVar24 = (int *)(0x20 - LZCOUNT((char *)((int)piVar33 + -1)));
                  piVar33 = (int *)(1 << ((uint)piVar24 & 0xff));
                  if (unaff_r4 < piVar33) goto LAB_0c8d7852;
                  goto LAB_0c8d7858;
                }
                if (piVar33 < unaff_r4 || (int)piVar33 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
                piVar34 = (int *)0x1;
LAB_0c8d7860:
                unaff_r7[9] = param_3;
                piVar26 = (int *)FUN_0c689664((int)piVar34 * 4);
                piVar33 = piRam2013d3bc;
                piVar24 = piRam2013d3b8;
                param_3 = (int *)unaff_r7[9];
                bVar29 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar26;
                if (bVar29) {
                  unaff_r7[9] = param_3;
                  FUN_0c688864(piVar24,(int)piVar33 << 2);
                  param_3 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar34;
                *piRam2013d3b8 = 0;
                if (piVar34 == (int *)0x1) {
                  piVar26 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar15 = (char *)0x0;
                    piVar24 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
                    piVar34 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar24 & (uint)pcVar15] = 0x2013d3c0;
                    uVar20 = (uint)piVar24 & (uint)pcVar15;
                    piVar24 = (int *)*piVar34;
                    while (piVar33 = piVar24, piVar26 = piRam2013d3bc, piVar33 != (int *)0x0) {
                      uVar14 = piVar33[1] & (uint)pcVar15;
                      if (uVar14 != uVar20) {
                        if (piRam2013d3b8[uVar14] == 0) {
                          piRam2013d3b8[uVar14] = (int)piVar34;
                        }
                        else {
                          *piVar34 = *piVar33;
                          *piVar33 = *(int *)piRam2013d3b8[uVar14];
                          *(int **)piRam2013d3b8[uVar14] = piVar33;
                          piVar33 = piVar34;
                          uVar14 = uVar20;
                        }
                      }
                      uVar20 = uVar14;
                      piVar34 = piVar33;
                      piVar24 = (int *)*piVar33;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    pcVar15 = (char *)((int)piRam2013d3b8 + iVar7);
                    pcVar15[0] = '\0';
                    piVar33 = piRam2013d3c0;
                    pcVar15[1] = '\0';
                    pcVar15[2] = '\0';
                    pcVar15[3] = '\0';
                    iVar7 = iVar7 + 4;
                  } while ((int)piVar34 * 4 - iVar7 != 0);
                  piVar26 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar15 = (char *)((int)piVar34 + -1);
                    piVar24 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar15 & (uint)piVar34) == 0) goto LAB_0c8d8ae4;
                    if (piVar34 <= piVar24) {
                      piVar24 = (int *)((int)piVar24 -
                                       (int)piVar34 * ((uint)piVar24 / (uint)piVar34));
                    }
                    piRam2013d3b8[(int)piVar24] = 0x2013d3c0;
LAB_0c8d78d4:
                    piVar22 = piVar24;
                    piVar27 = piVar33;
                    piVar33 = (int *)*piVar27;
                    piVar26 = piRam2013d3bc;
                    if (piVar33 != (int *)0x0) {
                      while( true ) {
                        piVar24 = (int *)piVar33[1];
                        if (piVar34 <= piVar24) {
                          piVar24 = (int *)((int)piVar24 -
                                           (int)piVar34 * ((uint)piVar24 / (uint)piVar34));
                        }
                        if (piVar24 == piVar22) goto LAB_0c8d78d4;
                        if (piRam2013d3b8[(int)piVar24] == 0) break;
                        *piVar27 = *piVar33;
                        *piVar33 = *(int *)piRam2013d3b8[(int)piVar24];
                        *(int **)piRam2013d3b8[(int)piVar24] = piVar33;
                        piVar33 = (int *)*piVar27;
                        piVar26 = piRam2013d3bc;
                        if (piVar33 == (int *)0x0) goto LAB_0c8d4ad8;
                      }
                      piRam2013d3b8[(int)piVar24] = (int)piVar27;
                      goto LAB_0c8d78d4;
                    }
                  }
                }
                goto LAB_0c8d4ad8;
              }
              unaff_r7[9] = param_3;
              piVar33 = (int *)FUN_0c14b6ec();
              param_3 = (int *)unaff_r7[9];
              if (unaff_r4 < piVar33) {
LAB_0c8d7852:
                bVar29 = piVar26 <= piVar33;
                piVar34 = piVar33;
                piVar26 = piRam2013d3bc;
                if (bVar29) goto LAB_0c8d4ad8;
LAB_0c8d7858:
                cVar28 = (int)(piVar34 + -0x10000000) < 0;
                if (piVar34 < (int *)0x40000000) goto LAB_0c8d7860;
                goto LAB_0c8d8c1a;
              }
LAB_0c8d717c:
              piVar33 = piRam2013d3b8;
              if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
              if (piRam2013d3b8 == (int *)0x0) {
                piVar22 = (int *)0x0;
                piRam2013d3b8 = unaff_r4;
              }
              else {
                iVar7 = (int)piRam2013d3bc << 2;
                piRam2013d3b8 = unaff_r4;
                unaff_r7[9] = param_3;
                FUN_0c688864(piVar33,iVar7);
                param_3 = (int *)unaff_r7[9];
                piVar22 = piRam2013d3b8;
              }
              piVar26 = (int *)0x0;
              pcVar15 = (char *)0xffffffff;
              piVar24 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
              piVar24 = (int *)((uint)piVar24 & (uint)pcVar15);
              puVar6 = (undefined4 *)piVar22[(int)piVar24];
              uVar20 = 0;
              if (puVar6 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
              puVar11 = (undefined4 *)unaff_r7[0xb];
              *puVar11 = *puVar6;
              *puVar6 = puVar11;
            }
            uRam2013d3c4 = uRam2013d3c4 + 1;
            puVar11 = (undefined4 *)(unaff_r7[10] + 0x14);
            unaff_r7[10] = puVar11;
            piVar33 = param_3;
joined_r0x0c8d6bf2:
            if (piVar33 == (int *)0x0) {
              puVar6 = (undefined4 *)*unaff_r7;
              if (puVar11 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
              goto LAB_0c8d4dea;
            }
            if (puVar11 == unaff_r7 + 0x2a8) goto code_r0x0c8d4b2c;
            goto LAB_0c8d4846;
          }
          fVar32 = fRam2013d3c8 * 0.0;
          fVar30 = (float)(uRam2013d3c4 + 1);
          if (fVar30 == fVar32 || fVar30 < fVar32 != (NAN(fVar30) || NAN(fVar32))) {
            piVar24 = (int *)0x1;
          }
          else {
            unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
            piVar24 = (int *)((int)unaff_r4 + 1);
          }
          fVar32 = (float)FPRoundInt(fVar30 / fRam2013d3c8,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (unaff_r4 < piVar24) {
            unaff_r4 = piVar24;
          }
          if (unaff_r4 == (int *)0x1) {
            if ((int *)0x1 < piVar26) {
              unaff_r4 = (int *)0x2;
              piVar24 = (int *)0x1;
              goto LAB_0c8d7140;
            }
            unaff_r7[9] = param_3;
            piVar34 = (int *)FUN_0c689664(8);
            param_3 = (int *)unaff_r7[9];
            if (piRam2013d3b8 != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar24 = piRam2013d3b8;
              piRam2013d3b8 = piVar34;
              goto LAB_0c8d4a28;
            }
            unaff_r4 = (int *)0x2;
            piRam2013d3b8 = piVar34;
            *piVar34 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
            iVar7 = 4;
            do {
              pcVar15 = (char *)((int)piRam2013d3b8 + iVar7);
              pcVar15[0] = '\0';
              piVar34 = piRam2013d3c0;
              pcVar15[1] = '\0';
              pcVar15[2] = '\0';
              pcVar15[3] = '\0';
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r4 * 4 - iVar7 != 0);
            piVar26 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar15 = (char *)((int)unaff_r4 + -1);
              piVar24 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar15 & (uint)unaff_r4) != 0) {
                if (unaff_r4 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)unaff_r4 * ((uint)piVar24 / (uint)unaff_r4))
                  ;
                }
                piRam2013d3b8[(int)piVar24] = 0x2013d3c0;
                piVar33 = (int *)*piVar34;
joined_r0x0c8d4a86:
                piVar26 = piRam2013d3bc;
                if (piVar33 != (int *)0x0) {
                  do {
                    piVar26 = (int *)piVar33[1];
                    if (unaff_r4 <= piVar26) {
                      piVar26 = (int *)((int)piVar26 -
                                       (int)unaff_r4 * ((uint)piVar26 / (uint)unaff_r4));
                    }
                    if (piVar26 != piVar24) {
                      if (piRam2013d3b8[(int)piVar26] != 0) goto code_r0x0c8d4a98;
                      piRam2013d3b8[(int)piVar26] = (int)piVar34;
                    }
                    piVar27 = (int *)*piVar33;
                    piVar34 = piVar33;
                    piVar33 = piVar27;
                    piVar24 = piVar26;
                    piVar26 = piRam2013d3bc;
                    if (piVar27 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d4ad8;
              }
LAB_0c8d7a40:
              piVar34 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar24 & (uint)pcVar15] = 0x2013d3c0;
              uVar20 = (uint)piVar24 & (uint)pcVar15;
              piVar24 = (int *)*piVar34;
              while (piVar33 = piVar24, piVar26 = piRam2013d3bc, piVar33 != (int *)0x0) {
                uVar14 = piVar33[1] & (uint)pcVar15;
                if (uVar14 != uVar20) {
                  if (piRam2013d3b8[uVar14] == 0) {
                    piRam2013d3b8[uVar14] = (int)piVar34;
                  }
                  else {
                    *piVar34 = *piVar33;
                    *piVar33 = *(int *)piRam2013d3b8[uVar14];
                    *(int **)piRam2013d3b8[uVar14] = piVar33;
                    piVar33 = piVar34;
                    uVar14 = uVar20;
                  }
                }
                uVar20 = uVar14;
                piVar34 = piVar33;
                piVar24 = (int *)*piVar33;
              }
            }
          }
          else {
LAB_0c8d49cc:
            piVar24 = (int *)((int)unaff_r4 + -1);
            if (((uint)piVar24 & (uint)unaff_r4) != 0) {
              unaff_r7[9] = param_3;
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              param_3 = (int *)unaff_r7[9];
              piVar26 = piRam2013d3bc;
            }
            if (unaff_r4 <= piVar26) {
LAB_0c8d7140:
              if (unaff_r4 < piVar26) goto LAB_0c8d7146;
              goto LAB_0c8d4ad8;
            }
            cVar28 = (int)(unaff_r4 + -0x10000000) < 0;
            unaff_r7[9] = param_3;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
            piVar34 = (int *)FUN_0c689664((int)unaff_r4 << 2);
            param_3 = (int *)unaff_r7[9];
            bVar29 = piRam2013d3b8 != (int *)0x0;
            piVar24 = piRam2013d3b8;
            piRam2013d3b8 = piVar34;
            if (bVar29) {
LAB_0c8d4a28:
              piVar34 = piRam2013d3bc;
              unaff_r7[9] = param_3;
              FUN_0c688864(piVar24,(int)piVar34 << 2);
              param_3 = (int *)unaff_r7[9];
            }
            pcVar15 = (char *)0x0;
            piRam2013d3bc = unaff_r4;
            *piRam2013d3b8 = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
            piVar26 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              piVar24 = (int *)piRam2013d3c0[1];
              goto LAB_0c8d7a40;
            }
          }
LAB_0c8d4ad8:
          pcVar15 = (char *)((int)piVar26 + -1);
          piVar24 = *(int **)(unaff_r7[0xb] + 4);
          uVar20 = (uint)pcVar15 & (uint)piVar26;
          piVar22 = piRam2013d3b8;
          goto LAB_0c8d4ae6;
        }
      }
      unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
      unaff_r7[0xb] = unaff_r7[10] + 1;
      unaff_r7[1] = puVar6;
      do {
        piVar34 = piRam2013d3bc;
        pbVar18 = (byte *)unaff_r7[0xb];
        if ((int)((uint)pbVar18[-1] << 0x1f) < 0) {
          piVar24 = *(int **)(pbVar18 + 3);
          pbVar18 = *(byte **)(pbVar18 + 7);
        }
        else {
          piVar24 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
        }
        pbVar9 = pbVar18;
        param_3 = piVar24;
        piVar33 = piVar24;
        if ((int *)0x3 < piVar24) {
          do {
            pbVar19 = pbVar9 + 4;
            piVar33 = (int *)((int)piVar33 * 0x5bd1e995 ^
                             (*(int *)pbVar9 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar9 = pbVar19;
          } while (pbVar19 != pbVar18 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4);
          pbVar9 = pbVar18 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4;
          param_3 = (int *)((uint)piVar24 & 3);
        }
        if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
          piVar33 = (int *)((uint)piVar33 ^ (uint)pbVar9[1] << 8);
LAB_0c8d4e4e:
          param_3 = (int *)(uint)*pbVar9;
          piVar33 = (int *)(((uint)piVar33 ^ (uint)param_3) * 0x5bd1e995);
        }
        else {
          if (param_3 == (int *)0x3) {
            piVar33 = (int *)((uint)piVar33 ^ (uint)pbVar9[2] << 0x10);
            goto LAB_0c8d52fe;
          }
          if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
        }
        uVar20 = ((uint)piVar33 ^ (uint)piVar33 >> 0xd) * 0x5bd1e995;
        piVar33 = (int *)(uVar20 ^ uVar20 >> 0xf);
        if (piRam2013d3bc == (int *)0x0) {
          unaff_r7[8] = 0;
        }
        else {
          pcVar15 = (char *)((int)piRam2013d3bc + -1);
          uVar20 = (uint)piRam2013d3bc & (uint)pcVar15;
          unaff_r7[4] = pcVar15;
          unaff_r7[7] = uVar20;
          if (uVar20 == 0) {
            piVar26 = (int *)((uint)piVar33 & (uint)pcVar15);
          }
          else {
            piVar26 = piVar33;
            if (piVar34 <= piVar33) {
              piVar26 = (int *)((int)piVar33 - (int)piVar34 * ((uint)piVar33 / (uint)piVar34));
            }
          }
          param_3 = (int *)((int)piVar26 << 2);
          piVar27 = (int *)piRam2013d3b8[(int)piVar26];
          unaff_r7[8] = param_3;
          if ((piVar27 != (int *)0x0) && (piVar27 = (int *)*piVar27, piVar27 != (int *)0x0)) {
            unaff_r7[9] = piVar24;
            unaff_r7[5] = pbVar18;
            do {
              piVar24 = (int *)piVar27[1];
              if (piVar33 != piVar24) {
                param_3 = (int *)unaff_r7[7];
                if (param_3 == (int *)0x0) {
                  param_3 = (int *)unaff_r7[4];
                  do {
                    if ((piVar26 != (int *)((uint)piVar24 & (uint)param_3)) ||
                       (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar24 = (int *)piVar27[1];
                  } while (piVar33 != piVar24);
                }
                else {
                  do {
                    while (piVar24 < piVar34) {
                      if ((piVar26 != piVar24) || (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)
                         ) goto LAB_0c8d4ee4;
                      piVar24 = (int *)piVar27[1];
                      if (piVar33 == piVar24) goto LAB_0c8d4eba;
                    }
                    param_3 = (int *)((uint)piVar24 / (uint)piVar34);
                    if ((piVar26 != (int *)((int)piVar24 - (int)piVar34 * (int)param_3)) ||
                       (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar24 = (int *)piVar27[1];
                  } while (piVar24 != piVar33);
                }
              }
LAB_0c8d4eba:
              bVar1 = *(byte *)(piVar27 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                param_3 = (int *)unaff_r7[9];
                if (((int *)piVar27[3] == param_3) &&
                   (iVar7 = FUN_0c130b48(piVar27[4],unaff_r7[5]), iVar7 == 0)) goto LAB_0c8d4f6c;
              }
              else {
                param_3 = (int *)unaff_r7[9];
                if (param_3 == (int *)(uint)(bVar1 >> 1)) {
                  if (param_3 == (int *)0x0) goto LAB_0c8d4f6c;
                  param_3 = (int *)(unaff_r7[5] + -1);
                  piVar24 = piVar27 + 2;
                  while( true ) {
                    piVar24 = (int *)((int)piVar24 + 1);
                    param_3 = (int *)((int)param_3 + 1);
                    if (*(char *)piVar24 != *(char *)param_3) break;
                    if ((char *)((int)(piVar27 + 2) + ((uint)(bVar1 >> 1) - (int)piVar24)) ==
                        (char *)0x0) goto LAB_0c8d4f6c;
                  }
                }
              }
              piVar27 = (int *)*piVar27;
            } while (piVar27 != (int *)0x0);
          }
        }
LAB_0c8d4ee4:
        unaff_r4 = (int *)FUN_0c689664(0x1c);
        if (unaff_r4 + 2 != (int *)0x0) {
          piVar24 = (int *)unaff_r7[0xb];
          if ((int)((uint)*(byte *)((int)piVar24 + -1) << 0x1f) < 0) {
            param_3 = *(int **)((int)piVar24 + 3);
            uVar8 = *(undefined4 *)((int)piVar24 + 7);
            if (param_3 < (int *)0xb) {
              *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
              pcVar15 = (char *)((int)unaff_r4 + 9);
            }
            else {
              cVar28 = (int)((int)param_3 + 0x11) < 0;
              unaff_r7[5] = uVar8;
              if ((int *)0xffffffef < param_3) {
LAB_0c8d8c1a:
                uVar35 = heapcheck();
                if (cVar28 == '\0') {
                  uVar35 = CONCAT44(uRam00000023,0x13);
                  piStack_c = piVar34;
                  piStack_10 = unaff_r4;
                  unaff_r7 = auStack_28;
                  piVar24 = (int *)0x0;
                  param_3 = (int *)0x3f800000;
                  piVar34 = piRam00000013;
                }
                piVar26 = (int *)uVar35;
                unaff_r7[5] = (int)((ulonglong)uVar35 >> 0x20);
                iVar7 = piVar26[3];
                piVar26[4] = (int)param_3;
                *piVar26 = (int)piVar24;
                uVar20 = piVar26[1];
                piVar33 = (int *)piVar26[2];
                piVar26[3] = (int)piVar24;
                unaff_r7[1] = piVar34;
                unaff_r7[2] = uVar20;
                piVar26[1] = (int)piVar24;
                unaff_r7[3] = piVar33;
                piVar26[2] = (int)piVar24;
                unaff_r7[4] = iVar7;
                if (iVar7 != 0) {
                  uVar14 = piVar33[1];
                  if ((uVar20 & uVar20 - 1) == 0) {
                    uVar14 = uVar14 & uVar20 - 1;
                  }
                  else if (uVar20 <= uVar14) {
                    uVar14 = uVar14 - uVar20 * (uVar14 / uVar20);
                  }
                  piVar34[uVar14] = (int)(unaff_r7 + 3);
                  if (piVar26[3] != 0) {
                    uVar20 = piVar26[1];
                    uVar14 = *(uint *)(piVar26[2] + 4);
                    if ((uVar20 & uVar20 - 1) == 0) {
                      uVar14 = uVar14 & uVar20 - 1;
                    }
                    else if (uVar20 <= uVar14) {
                      uVar14 = uVar14 - uVar20 * (uVar14 / uVar20);
                    }
                    *(int **)(*piVar26 + uVar14 * 4) = piVar26 + 2;
                  }
                  piVar33 = (int *)unaff_r7[3];
                }
                if (piVar33 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar33 + 5);
                  piVar34 = (int *)*piVar33;
                  while( true ) {
                    piVar24 = piVar34;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar33[7],piVar33[5] & 0xfffffffe);
                      FUN_0c688864(piVar33,0x24);
                    }
                    else {
                      FUN_0c688864(piVar33,0x24);
                    }
                    if (piVar24 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar24 + 5);
                    piVar34 = (int *)*piVar24;
                    piVar33 = piVar24;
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
              pcVar15 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar20 = unaff_r7[9];
              param_3 = (int *)unaff_r7[7];
              unaff_r4[4] = (int)pcVar15;
              uVar8 = unaff_r7[5];
              unaff_r4[2] = uVar20 | 1;
              unaff_r4[3] = (int)param_3;
            }
            param_3 = (int *)((int)param_3 + 1);
            func_0x0ca00680(pcVar15,uVar8);
          }
          else {
            iVar7 = *(int *)((int)piVar24 + 3);
            param_3 = *(int **)((int)piVar24 + 7);
            unaff_r4[2] = *(int *)((int)piVar24 + -1);
            unaff_r4[3] = iVar7;
            unaff_r4[4] = (int)param_3;
          }
          iVar7 = *(int *)(unaff_r7[0xb] + 0xf);
          unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
          unaff_r4[6] = iVar7;
        }
        fVar32 = fRam2013d3c8;
        fVar31 = (float)(uRam2013d3c4 + 1);
        fVar30 = (float)piVar34 * fRam2013d3c8;
        unaff_r4[1] = (int)piVar33;
        *unaff_r4 = 0;
        if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
          if (piVar34 == (int *)0x0) {
            piVar24 = (int *)0x1;
            goto LAB_0c8d5480;
          }
          iVar7 = unaff_r7[8];
          piVar24 = piRam2013d3b8;
LAB_0c8d4f54:
          piVar33 = *(int **)((int)piVar24 + iVar7);
          if (piVar33 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
          *unaff_r4 = (int)piRam2013d3c0;
          pcVar15 = (char *)((int)piVar24 + unaff_r7[8]);
          piRam2013d3c0 = unaff_r4;
          pcVar15[0] = -0x40;
          pcVar15[1] = -0x2d;
          pcVar15[2] = '\x13';
          pcVar15[3] = ' ';
          if (*unaff_r4 != 0) {
            piVar24 = *(int **)(*unaff_r4 + 4);
            if (((uint)piVar34 & (uint)((int)piVar34 + -1)) == 0) {
              piVar24 = (int *)((uint)piVar24 & (uint)((int)piVar34 + -1));
            }
            else if (piVar34 <= piVar24) {
              piVar24 = (int *)((int)piVar24 - (int)piVar34 * ((uint)piVar24 / (uint)piVar34));
            }
            piRam2013d3b8[(int)piVar24] = (int)unaff_r4;
          }
        }
        else {
          piVar24 = (int *)((int)piVar34 * 2);
          if (piVar34 < (int *)0x3) {
            piVar24 = (int *)((int)piVar24 + 1);
          }
          else if (((uint)((int)piVar34 + -1) & (uint)piVar34) != 0) {
            piVar24 = (int *)((int)piVar24 + 1);
          }
LAB_0c8d5480:
          fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
          piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar26 < piVar24) {
            piVar26 = piVar24;
          }
          if (piVar26 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3bc) {
              piVar24 = (int *)0x1;
              piVar26 = (int *)0x2;
              goto LAB_0c8d5a5a;
            }
            piVar34 = (int *)FUN_0c689664(8);
            if (piRam2013d3b8 != (int *)0x0) {
              piVar26 = (int *)0x2;
              piVar24 = piRam2013d3b8;
              piRam2013d3b8 = piVar34;
              goto LAB_0c8d54ca;
            }
            piVar26 = (int *)0x2;
            piRam2013d3b8 = piVar34;
            *piVar34 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
            iVar7 = 4;
            do {
              pcVar15 = (char *)((int)piRam2013d3b8 + iVar7);
              pcVar15[0] = '\0';
              piVar34 = piRam2013d3c0;
              pcVar15[1] = '\0';
              pcVar15[2] = '\0';
              pcVar15[3] = '\0';
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)piVar26 * 4);
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar15 = (char *)((int)piVar26 + -1);
              piVar24 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar15 & (uint)piVar26) != 0) {
                if (piVar26 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar26 * ((uint)piVar24 / (uint)piVar26));
                }
                piRam2013d3b8[(int)piVar24] = 0x2013d3c0;
                piVar27 = (int *)*piVar34;
joined_r0x0c8d5524:
                if (piVar27 != (int *)0x0) {
                  do {
                    piVar22 = (int *)piVar27[1];
                    if (piVar26 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar26 * ((uint)piVar22 / (uint)piVar26));
                    }
                    if (piVar22 != piVar24) {
                      if (piRam2013d3b8[(int)piVar22] != 0) goto code_r0x0c8d5536;
                      piRam2013d3b8[(int)piVar22] = (int)piVar34;
                    }
                    piVar5 = (int *)*piVar27;
                    piVar24 = piVar22;
                    piVar34 = piVar27;
                    piVar27 = piVar5;
                    if (piVar5 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d5576;
              }
LAB_0c8d631c:
              piVar34 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar24 & (uint)pcVar15] = 0x2013d3c0;
              uVar20 = (uint)piVar24 & (uint)pcVar15;
              piVar24 = (int *)*piVar34;
              while (piVar26 = piVar24, piVar26 != (int *)0x0) {
                uVar14 = piVar26[1] & (uint)pcVar15;
                if (uVar14 != uVar20) {
                  if (piRam2013d3b8[uVar14] == 0) {
                    piRam2013d3b8[uVar14] = (int)piVar34;
                  }
                  else {
                    *piVar34 = *piVar26;
                    *piVar26 = *(int *)piRam2013d3b8[uVar14];
                    *(int **)piRam2013d3b8[uVar14] = piVar26;
                    piVar26 = piVar34;
                    uVar14 = uVar20;
                  }
                }
                uVar20 = uVar14;
                piVar34 = piVar26;
                piVar24 = (int *)*piVar26;
              }
            }
          }
          else {
            piVar24 = (int *)((int)piVar26 + -1);
            if (((uint)piVar24 & (uint)piVar26) != 0) {
              piVar26 = (int *)FUN_0c14b6ec(piVar26);
            }
            if (piRam2013d3bc < piVar26) {
              cVar28 = (int)(piVar26 + -0x10000000) < 0;
              piVar34 = piRam2013d3bc;
              if ((int *)0x3fffffff < piVar26) goto LAB_0c8d8c1a;
              piVar34 = (int *)FUN_0c689664((int)piVar26 << 2);
              bVar29 = piRam2013d3b8 != (int *)0x0;
              piVar24 = piRam2013d3b8;
              piRam2013d3b8 = piVar34;
              if (bVar29) {
LAB_0c8d54ca:
                FUN_0c688864(piVar24,(int)piRam2013d3bc << 2);
              }
              pcVar15 = (char *)0x0;
              piRam2013d3bc = piVar26;
              *piRam2013d3b8 = 0;
              if (piVar26 != (int *)0x1) goto LAB_0c8d54e6;
              if (piRam2013d3c0 != (int *)0x0) {
                piVar24 = (int *)piRam2013d3c0[1];
                goto LAB_0c8d631c;
              }
            }
            else {
LAB_0c8d5a5a:
              param_3 = piVar26;
              piVar34 = piRam2013d3bc;
              if (param_3 < piRam2013d3bc) {
                fVar32 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
                piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
                if ((piRam2013d3bc < (int *)0x3) ||
                   (piVar24 = (int *)((int)piRam2013d3bc + -1),
                   ((uint)piVar24 & (uint)piRam2013d3bc) != 0)) {
                  piVar26 = (int *)FUN_0c14b6ec();
                  if (param_3 < piVar26) {
LAB_0c8d5b88:
                    param_3 = piVar26;
                    if (piVar34 <= piVar26) goto LAB_0c8d5576;
                  }
                  else {
LAB_0c8d6670:
                    piVar26 = piRam2013d3b8;
                    if (param_3 == (int *)0x0) {
                      if (piRam2013d3b8 == (int *)0x0) {
                        piVar24 = (int *)0x0;
                        piRam2013d3b8 = param_3;
                      }
                      else {
                        piRam2013d3b8 = param_3;
                        FUN_0c688864(piVar26,(int)piRam2013d3bc << 2);
                        piVar24 = piRam2013d3b8;
                      }
                      iVar7 = (int)piVar33 << 2;
                      piVar34 = (int *)0x0;
                      piRam2013d3bc = param_3;
                      unaff_r7[8] = iVar7;
                      goto LAB_0c8d4f54;
                    }
                  }
LAB_0c8d5aa0:
                  cVar28 = (int)(param_3 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar26) {
                    piVar24 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                    piVar26 = (int *)(1 << ((uint)piVar24 & 0xff));
                    if (param_3 < piVar26) goto LAB_0c8d5b88;
                    goto LAB_0c8d5aa0;
                  }
                  if (piVar26 < param_3 || (int)piVar26 - (int)param_3 == 0) goto LAB_0c8d6670;
                  param_3 = (int *)0x1;
                }
                unaff_r7[9] = param_3;
                piVar26 = (int *)FUN_0c689664((int)param_3 * 4);
                piVar24 = piRam2013d3bc;
                piVar34 = piRam2013d3b8;
                piVar27 = (int *)unaff_r7[9];
                bVar29 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar26;
                if (bVar29) {
                  unaff_r7[9] = piVar27;
                  FUN_0c688864(piVar34,(int)piVar24 << 2);
                  piVar27 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar27;
                *piRam2013d3b8 = 0;
                if (piVar27 == (int *)0x1) {
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar15 = (char *)0x0;
                    piVar34 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                    piVar24 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar34 & (uint)pcVar15] = 0x2013d3c0;
                    uVar20 = (uint)piVar34 & (uint)pcVar15;
                    piVar34 = (int *)*piVar24;
                    while (piVar26 = piVar34, piVar26 != (int *)0x0) {
                      uVar14 = (uint)pcVar15 & piVar26[1];
                      if (uVar14 != uVar20) {
                        if (piRam2013d3b8[uVar14] == 0) {
                          piRam2013d3b8[uVar14] = (int)piVar24;
                        }
                        else {
                          *piVar24 = *piVar26;
                          *piVar26 = *(int *)piRam2013d3b8[uVar14];
                          *(int **)piRam2013d3b8[uVar14] = piVar26;
                          piVar26 = piVar24;
                          uVar14 = uVar20;
                        }
                      }
                      uVar20 = uVar14;
                      piVar24 = piVar26;
                      piVar34 = (int *)*piVar26;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    pcVar15 = (char *)((int)piRam2013d3b8 + iVar7);
                    pcVar15[0] = '\0';
                    piVar24 = piRam2013d3c0;
                    pcVar15[1] = '\0';
                    pcVar15[2] = '\0';
                    pcVar15[3] = '\0';
                    iVar7 = iVar7 + 4;
                  } while ((int)param_3 * 4 - iVar7 != 0);
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar15 = (char *)((int)piVar27 + -1);
                    piVar34 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar15 & (uint)piVar27) == 0) goto LAB_0c8d8750;
                    if (piVar27 <= piVar34) {
                      piVar34 = (int *)((int)piVar34 -
                                       (int)piVar27 * ((uint)piVar34 / (uint)piVar27));
                    }
                    piRam2013d3b8[(int)piVar34] = 0x2013d3c0;
                    piVar26 = (int *)*piVar24;
                    while (piVar22 = piVar26, piVar22 != (int *)0x0) {
                      piVar5 = (int *)piVar22[1];
                      if (piVar27 <= piVar5) {
                        piVar5 = (int *)((int)piVar5 - (int)piVar27 * ((uint)piVar5 / (uint)piVar27)
                                        );
                      }
                      if (piVar5 != piVar34) {
                        if (piRam2013d3b8[(int)piVar5] == 0) {
                          piRam2013d3b8[(int)piVar5] = (int)piVar24;
                        }
                        else {
                          *piVar24 = *piVar22;
                          *piVar22 = *(int *)piRam2013d3b8[(int)piVar5];
                          *(int **)piRam2013d3b8[(int)piVar5] = piVar22;
                          piVar22 = piVar24;
                          piVar5 = piVar34;
                        }
                      }
                      piVar34 = piVar5;
                      piVar24 = piVar22;
                      piVar26 = (int *)*piVar22;
                    }
                  }
                }
              }
            }
          }
LAB_0c8d5576:
          piVar34 = piRam2013d3bc;
          piVar24 = piRam2013d3b8;
          if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
            piVar33 = (int *)((uint)piVar33 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
            iVar7 = (int)piVar33 << 2;
            unaff_r7[8] = iVar7;
            goto LAB_0c8d4f54;
          }
          if (piVar33 < piRam2013d3bc) goto LAB_0c8d59d0;
          iVar7 = (int)piVar33 - (int)piRam2013d3bc * ((uint)piVar33 / (uint)piRam2013d3bc);
          unaff_r7[8] = iVar7 * 4;
          piVar33 = (int *)piVar24[iVar7];
          if (piVar33 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
          *unaff_r4 = *piVar33;
          *piVar33 = (int)unaff_r4;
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
        piVar24 = (int *)0x2013d3b0;
        piVar34 = piRam2013d410;
        do {
          piVar26 = piVar24;
          piVar33 = piVar24;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar7 = piRam2013d3b0[4];
            piVar26 = piRam2013d3b0;
            do {
              if (piVar34[2] < iVar7) {
                piVar27 = (int *)*piVar26;
                piVar33 = piVar26;
              }
              else {
                if (piVar34[2] <= iVar7) {
                  if (*piVar33 != 0) {
                    piVar34 = (int *)*piVar34;
                    goto joined_r0x0c8d6144;
                  }
                  break;
                }
                piVar27 = (int *)piVar26[1];
                piVar33 = piVar26 + 1;
              }
              if (piVar27 == (int *)0x0) break;
              iVar7 = piVar27[4];
              piVar26 = piVar27;
            } while( true );
          }
          piVar27 = (int *)FUN_0c689664(0x14);
          iVar7 = piVar34[2];
          *piVar27 = 0;
          piVar27[1] = 0;
          piVar27[4] = iVar7;
          piVar27[2] = (int)piVar26;
          *piVar33 = (int)piVar27;
          piVar26 = piRam2013d3b0;
          piVar22 = (int *)*piRam2013d3ac;
          if (piVar22 != (int *)0x0) {
            piVar27 = (int *)*piVar33;
            piRam2013d3ac = piVar22;
          }
          bVar29 = piVar27 == piRam2013d3b0;
          if (bVar29) {
            piVar22 = (int *)0x1;
          }
          uVar21 = SUB41(piVar22,0);
          if (!bVar29) {
            uVar21 = 0;
          }
          *(undefined1 *)(piVar27 + 3) = uVar21;
          if (!bVar29) {
            do {
              piVar33 = (int *)piVar27[2];
              if ((char)piVar33[3] != '\0') break;
              piVar5 = (int *)piVar33[2];
              piVar22 = (int *)*piVar5;
              if (piVar33 == piVar22) {
                piVar22 = (int *)piVar5[1];
                if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                  if ((int *)*piVar33 != piVar27) {
                    piVar26 = (int *)piVar33[1];
                    iVar7 = *piVar26;
                    piVar33[1] = iVar7;
                    if (iVar7 != 0) {
                      *(int **)(iVar7 + 8) = piVar33;
                      piVar5 = (int *)piVar33[2];
                    }
                    piVar26[2] = (int)piVar5;
                    piVar27 = (int *)*piVar5;
                    if (piVar33 == piVar27) {
                      *piVar5 = (int)piVar26;
                    }
                    if (piVar33 != piVar27) {
                      piVar5[1] = (int)piVar26;
                    }
                    *piVar26 = (int)piVar33;
                    piVar33[2] = (int)piVar26;
                    piVar5 = (int *)piVar26[2];
                    piVar33 = piVar26;
                  }
                  *(undefined1 *)(piVar33 + 3) = 1;
                  iVar13 = *piVar5;
                  *(undefined1 *)(piVar5 + 3) = 0;
                  iVar7 = *(int *)(iVar13 + 4);
                  *piVar5 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar5;
                  }
                  piVar26 = (int *)piVar5[2];
                  *(int **)(iVar13 + 8) = piVar26;
                  piVar33 = (int *)*piVar26;
                  if (piVar5 == piVar33) {
                    *piVar26 = iVar13;
                  }
                  if (piVar5 != piVar33) {
                    piVar26[1] = iVar13;
                  }
                  *(int **)(iVar13 + 4) = piVar5;
                  piVar5[2] = iVar13;
                  break;
                }
              }
              else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                if ((int *)*piVar33 == piVar27) {
                  iVar7 = piVar27[1];
                  *piVar33 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar33;
                    piVar5 = (int *)piVar33[2];
                  }
                  piVar27[2] = (int)piVar5;
                  piVar26 = (int *)*piVar5;
                  if (piVar33 == piVar26) {
                    *piVar5 = (int)piVar27;
                  }
                  if (piVar33 != piVar26) {
                    piVar5[1] = (int)piVar27;
                  }
                  piVar27[1] = (int)piVar33;
                  piVar33[2] = (int)piVar27;
                  piVar5 = (int *)piVar27[2];
                  piVar33 = piVar27;
                }
                *(undefined1 *)(piVar33 + 3) = 1;
                piVar33 = (int *)piVar5[1];
                *(undefined1 *)(piVar5 + 3) = 0;
                iVar7 = *piVar33;
                piVar5[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar5;
                }
                puVar6 = (undefined4 *)piVar5[2];
                piVar33[2] = (int)puVar6;
                piVar26 = (int *)*puVar6;
                if (piVar5 == piVar26) {
                  *puVar6 = piVar33;
                }
                if (piVar5 != piVar26) {
                  puVar6[1] = piVar33;
                }
                *piVar33 = (int)piVar5;
                piVar5[2] = (int)piVar33;
                break;
              }
              *(undefined1 *)(piVar33 + 3) = 1;
              *(bool *)(piVar5 + 3) = piVar26 == piVar5;
              *(undefined1 *)(piVar22 + 3) = 1;
              piVar27 = piVar5;
            } while (piVar26 != piVar5);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar34 = (int *)*piVar34;
joined_r0x0c8d6144:
        } while (piVar34 != (int *)0x0);
      }
      piVar34 = (int *)unaff_r11[2];
      if (piVar34 != (int *)0x0) {
        piVar24 = (int *)0x2013d3b0;
        do {
          piVar26 = piVar24;
          piVar33 = piVar24;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar7 = piRam2013d3b0[4];
            piVar26 = piRam2013d3b0;
            do {
              if (piVar34[2] < iVar7) {
                piVar27 = (int *)*piVar26;
                piVar33 = piVar26;
              }
              else {
                if (piVar34[2] <= iVar7) {
                  if (*piVar33 != 0) {
                    piVar34 = (int *)*piVar34;
                    goto joined_r0x0c8d6160;
                  }
                  break;
                }
                piVar27 = (int *)piVar26[1];
                piVar33 = piVar26 + 1;
              }
              if (piVar27 == (int *)0x0) break;
              iVar7 = piVar27[4];
              piVar26 = piVar27;
            } while( true );
          }
          piVar27 = (int *)FUN_0c689664(0x14);
          iVar7 = piVar34[2];
          *piVar27 = 0;
          piVar27[1] = 0;
          piVar27[4] = iVar7;
          piVar27[2] = (int)piVar26;
          *piVar33 = (int)piVar27;
          piVar26 = piRam2013d3b0;
          piVar22 = (int *)*piRam2013d3ac;
          if (piVar22 != (int *)0x0) {
            piVar27 = (int *)*piVar33;
            piRam2013d3ac = piVar22;
          }
          bVar29 = piVar27 == piRam2013d3b0;
          if (bVar29) {
            piVar22 = (int *)0x1;
          }
          uVar21 = SUB41(piVar22,0);
          if (!bVar29) {
            uVar21 = 0;
          }
          *(undefined1 *)(piVar27 + 3) = uVar21;
          if (!bVar29) {
            do {
              piVar33 = (int *)piVar27[2];
              if ((char)piVar33[3] != '\0') break;
              piVar5 = (int *)piVar33[2];
              piVar22 = (int *)*piVar5;
              if (piVar33 == piVar22) {
                piVar22 = (int *)piVar5[1];
                if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                  if (piVar27 != (int *)*piVar33) {
                    piVar26 = (int *)piVar33[1];
                    iVar7 = *piVar26;
                    piVar33[1] = iVar7;
                    if (iVar7 != 0) {
                      *(int **)(iVar7 + 8) = piVar33;
                      piVar5 = (int *)piVar33[2];
                    }
                    piVar26[2] = (int)piVar5;
                    piVar27 = (int *)*piVar5;
                    if (piVar33 == piVar27) {
                      *piVar5 = (int)piVar26;
                    }
                    if (piVar33 != piVar27) {
                      piVar5[1] = (int)piVar26;
                    }
                    *piVar26 = (int)piVar33;
                    piVar33[2] = (int)piVar26;
                    piVar5 = (int *)piVar26[2];
                    piVar33 = piVar26;
                  }
                  *(undefined1 *)(piVar33 + 3) = 1;
                  iVar13 = *piVar5;
                  *(undefined1 *)(piVar5 + 3) = 0;
                  iVar7 = *(int *)(iVar13 + 4);
                  *piVar5 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar5;
                  }
                  piVar26 = (int *)piVar5[2];
                  *(int **)(iVar13 + 8) = piVar26;
                  piVar33 = (int *)*piVar26;
                  if (piVar5 == piVar33) {
                    *piVar26 = iVar13;
                  }
                  if (piVar5 != piVar33) {
                    piVar26[1] = iVar13;
                  }
                  *(int **)(iVar13 + 4) = piVar5;
                  piVar5[2] = iVar13;
                  break;
                }
              }
              else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                piVar26 = (int *)*piVar33;
                if (piVar27 == piVar26) {
                  iVar7 = piVar26[1];
                  *piVar33 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar33;
                    piVar5 = (int *)piVar33[2];
                  }
                  piVar26[2] = (int)piVar5;
                  piVar27 = (int *)*piVar5;
                  if (piVar33 == piVar27) {
                    *piVar5 = (int)piVar26;
                  }
                  if (piVar33 != piVar27) {
                    piVar5[1] = (int)piVar26;
                  }
                  piVar26[1] = (int)piVar33;
                  piVar33[2] = (int)piVar26;
                  piVar5 = (int *)piVar26[2];
                  piVar33 = piVar26;
                }
                *(undefined1 *)(piVar33 + 3) = 1;
                piVar33 = (int *)piVar5[1];
                *(undefined1 *)(piVar5 + 3) = 0;
                iVar7 = *piVar33;
                piVar5[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar5;
                }
                puVar6 = (undefined4 *)piVar5[2];
                piVar33[2] = (int)puVar6;
                piVar26 = (int *)*puVar6;
                if (piVar5 == piVar26) {
                  *puVar6 = piVar33;
                }
                if (piVar5 != piVar26) {
                  puVar6[1] = piVar33;
                }
                *piVar33 = (int)piVar5;
                piVar5[2] = (int)piVar33;
                break;
              }
              *(undefined1 *)(piVar33 + 3) = 1;
              *(bool *)(piVar5 + 3) = piVar26 == piVar5;
              *(undefined1 *)(piVar22 + 3) = 1;
              piVar27 = piVar5;
            } while (piVar26 != piVar5);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar34 = (int *)*piVar34;
joined_r0x0c8d6160:
        } while (piVar34 != (int *)0x0);
      }
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  pbVar18 = (byte *)unaff_r7[0xb];
  if (-1 < (int)((uint)pbVar18[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
  piVar24 = *(int **)(pbVar18 + 3);
  pbVar18 = *(byte **)(pbVar18 + 7);
  param_3 = piVar24;
  if (piVar24 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar9 = pbVar18 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4;
  pbVar19 = pbVar18;
  piVar33 = piVar24;
  do {
    pbVar10 = pbVar19 + 4;
    piVar33 = (int *)((int)piVar33 * 0x5bd1e995 ^
                     (*(int *)pbVar19 * 0x5bd1e995 ^ (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
    pbVar19 = pbVar10;
  } while (pbVar10 != pbVar9);
  param_3 = (int *)((uint)piVar24 & 3);
  if (param_3 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (param_3 == (int *)0x3) {
    piVar33 = (int *)((uint)piVar33 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8);
  }
  else if (param_3 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    param_3 = (int *)(uint)*pbVar9;
    piVar33 = (int *)(((uint)piVar33 ^ (uint)param_3) * 0x5bd1e995);
LAB_0c8d4c8c:
    piVar34 = piRam2013d3d0;
    uVar20 = ((uint)piVar33 ^ (uint)piVar33 >> 0xd) * 0x5bd1e995;
    piVar33 = (int *)(uVar20 ^ uVar20 >> 0xf);
    if (piRam2013d3d0 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar15 = (char *)((int)piRam2013d3d0 + -1);
      uVar20 = (uint)piRam2013d3d0 & (uint)pcVar15;
      unaff_r7[4] = pcVar15;
      unaff_r7[7] = uVar20;
      if (uVar20 == 0) {
        piVar26 = (int *)((uint)piVar33 & (uint)pcVar15);
      }
      else {
        piVar26 = piVar33;
        if (piVar34 <= piVar33) {
          piVar26 = (int *)((int)piVar33 - (int)piVar34 * ((uint)piVar33 / (uint)piVar34));
        }
      }
      param_3 = (int *)((int)piVar26 << 2);
      piVar27 = (int *)piRam2013d3cc[(int)piVar26];
      unaff_r7[8] = param_3;
      if ((piVar27 != (int *)0x0) && (piVar27 = (int *)*piVar27, piVar27 != (int *)0x0)) {
        unaff_r7[9] = piVar24;
        unaff_r7[5] = pbVar18;
        do {
          piVar24 = (int *)piVar27[1];
          if (piVar33 != piVar24) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 == (int *)0x0) {
              param_3 = (int *)unaff_r7[4];
              do {
                if ((piVar26 != (int *)((uint)piVar24 & (uint)param_3)) ||
                   (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar24 = (int *)piVar27[1];
              } while (piVar33 != piVar24);
            }
            else {
              do {
                if (piVar34 <= piVar24) {
                  param_3 = (int *)((uint)piVar24 / (uint)piVar34);
                  piVar24 = (int *)((int)piVar24 - (int)piVar34 * (int)param_3);
                }
                if ((piVar26 != piVar24) || (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar24 = (int *)piVar27[1];
              } while (piVar33 != piVar24);
            }
          }
          bVar1 = *(byte *)(piVar27 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            param_3 = (int *)unaff_r7[9];
            if (((int *)piVar27[3] == param_3) &&
               (iVar7 = FUN_0c130b48(piVar27[4],unaff_r7[5]), iVar7 == 0)) goto LAB_0c8d4da2;
          }
          else {
            param_3 = (int *)unaff_r7[9];
            if (param_3 == (int *)(uint)(bVar1 >> 1)) {
              if (param_3 == (int *)0x0) goto LAB_0c8d4da2;
              param_3 = (int *)(unaff_r7[5] + -1);
              piVar24 = piVar27 + 2;
              while( true ) {
                piVar24 = (int *)((int)piVar24 + 1);
                param_3 = (int *)((int)param_3 + 1);
                if (*(char *)piVar24 != *(char *)param_3) break;
                if ((char *)((int)(piVar27 + 2) + ((uint)(bVar1 >> 1) - (int)piVar24)) ==
                    (char *)0x0) goto LAB_0c8d4da2;
              }
            }
          }
          piVar27 = (int *)*piVar27;
        } while (piVar27 != (int *)0x0);
      }
    }
LAB_0c8d4d1a:
    unaff_r4 = (int *)FUN_0c689664(0x1c);
    if (unaff_r4 + 2 != (int *)0x0) {
      piVar24 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar24 + -1) << 0x1f) < 0) {
        param_3 = *(int **)((int)piVar24 + 3);
        uVar8 = *(undefined4 *)((int)piVar24 + 7);
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
          pcVar15 = (char *)((int)unaff_r4 + 9);
        }
        else {
          cVar28 = (int)((int)param_3 + 0x11) < 0;
          unaff_r7[5] = uVar8;
          if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
          unaff_r7[7] = param_3;
          unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
          pcVar15 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar20 = unaff_r7[9];
          param_3 = (int *)unaff_r7[7];
          unaff_r4[4] = (int)pcVar15;
          uVar8 = unaff_r7[5];
          unaff_r4[2] = uVar20 | 1;
          unaff_r4[3] = (int)param_3;
        }
        param_3 = (int *)((int)param_3 + 1);
        func_0x0ca00680(pcVar15,uVar8);
      }
      else {
        iVar7 = *(int *)((int)piVar24 + 3);
        param_3 = *(int **)((int)piVar24 + 7);
        unaff_r4[2] = *(int *)((int)piVar24 + -1);
        unaff_r4[3] = iVar7;
        unaff_r4[4] = (int)param_3;
      }
      iVar7 = *(int *)(unaff_r7[0xb] + 0xf);
      unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
      unaff_r4[6] = iVar7;
    }
    fVar32 = fRam2013d3dc;
    fVar31 = (float)(uRam2013d3d8 + 1);
    fVar30 = (float)piVar34 * fRam2013d3dc;
    unaff_r4[1] = (int)piVar33;
    *unaff_r4 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      piVar24 = piRam2013d3cc;
      if (piVar34 == (int *)0x0) {
        piVar24 = (int *)0x1;
        goto LAB_0c8d5328;
      }
LAB_0c8d4d88:
      piVar33 = *(int **)((int)piVar24 + unaff_r7[8]);
      if (piVar33 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *unaff_r4 = (int)piRam2013d3d4;
      pcVar15 = (char *)((int)piVar24 + unaff_r7[8]);
      piRam2013d3d4 = unaff_r4;
      pcVar15[0] = -0x2c;
      pcVar15[1] = -0x2d;
      pcVar15[2] = '\x13';
      pcVar15[3] = ' ';
      if (*unaff_r4 != 0) {
        piVar24 = *(int **)(*unaff_r4 + 4);
        if (((uint)piVar34 & (uint)((int)piVar34 + -1)) == 0) {
          piVar24 = (int *)((uint)piVar24 & (uint)((int)piVar34 + -1));
        }
        else if (piVar34 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar34 * ((uint)piVar24 / (uint)piVar34));
        }
        piRam2013d3cc[(int)piVar24] = (int)unaff_r4;
      }
    }
    else {
      piVar24 = (int *)((int)piVar34 * 2);
      if (piVar34 < (int *)0x3) {
        piVar24 = (int *)((int)piVar24 + 1);
      }
      else if (((uint)((int)piVar34 + -1) & (uint)piVar34) != 0) {
        piVar24 = (int *)((int)piVar24 + 1);
      }
LAB_0c8d5328:
      fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
      piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (piVar26 < piVar24) {
        piVar26 = piVar24;
      }
      if (piVar26 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3d0) {
          piVar24 = (int *)0x1;
          piVar26 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        piVar34 = (int *)FUN_0c689664(8);
        if (piRam2013d3cc != (int *)0x0) {
          piVar26 = (int *)0x2;
          piVar24 = piRam2013d3cc;
          piRam2013d3cc = piVar34;
          goto LAB_0c8d5372;
        }
        piVar26 = (int *)0x2;
        piRam2013d3cc = piVar34;
        *piVar34 = 0;
        piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
        iVar7 = 4;
        do {
          pcVar15 = (char *)((int)piRam2013d3cc + iVar7);
          pcVar15[0] = '\0';
          piVar34 = piRam2013d3d4;
          pcVar15[1] = '\0';
          pcVar15[2] = '\0';
          pcVar15[3] = '\0';
          iVar7 = iVar7 + 4;
        } while ((int)piVar26 * 4 - iVar7 != 0);
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar15 = (char *)((int)piVar26 + -1);
          piVar24 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar15 & (uint)piVar26) != 0) {
            if (piVar26 <= piVar24) {
              piVar24 = (int *)((int)piVar24 - (int)piVar26 * ((uint)piVar24 / (uint)piVar26));
            }
            piRam2013d3cc[(int)piVar24] = 0x2013d3d4;
            piVar27 = (int *)*piVar34;
joined_r0x0c8d53cc:
            if (piVar27 != (int *)0x0) {
              do {
                piVar22 = (int *)piVar27[1];
                if (piVar26 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar26 * ((uint)piVar22 / (uint)piVar26));
                }
                if (piVar22 != piVar24) {
                  if (piRam2013d3cc[(int)piVar22] != 0) goto code_r0x0c8d53de;
                  piRam2013d3cc[(int)piVar22] = (int)piVar34;
                }
                piVar5 = (int *)*piVar27;
                piVar24 = piVar22;
                piVar34 = piVar27;
                piVar27 = piVar5;
                if (piVar5 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d62b4:
          piVar34 = piRam2013d3d4;
          piRam2013d3cc[(uint)piVar24 & (uint)pcVar15] = 0x2013d3d4;
          uVar20 = (uint)piVar24 & (uint)pcVar15;
          piVar24 = (int *)*piVar34;
          while (piVar26 = piVar24, piVar26 != (int *)0x0) {
            uVar14 = piVar26[1] & (uint)pcVar15;
            if (uVar14 != uVar20) {
              if (piRam2013d3cc[uVar14] == 0) {
                piRam2013d3cc[uVar14] = (int)piVar34;
              }
              else {
                *piVar34 = *piVar26;
                *piVar26 = *(int *)piRam2013d3cc[uVar14];
                *(int **)piRam2013d3cc[uVar14] = piVar26;
                piVar26 = piVar34;
                uVar14 = uVar20;
              }
            }
            uVar20 = uVar14;
            piVar34 = piVar26;
            piVar24 = (int *)*piVar26;
          }
        }
      }
      else {
        piVar24 = (int *)((int)piVar26 + -1);
        if (((uint)piVar24 & (uint)piVar26) != 0) {
          piVar26 = (int *)FUN_0c14b6ec(piVar26);
        }
        if (piRam2013d3d0 < piVar26) {
          cVar28 = (int)(piVar26 + -0x10000000) < 0;
          piVar34 = piRam2013d3d0;
          if ((int *)0x3fffffff < piVar26) goto LAB_0c8d8c1a;
          piVar34 = (int *)FUN_0c689664((int)piVar26 << 2);
          bVar29 = piRam2013d3cc != (int *)0x0;
          piVar24 = piRam2013d3cc;
          piRam2013d3cc = piVar34;
          if (bVar29) {
LAB_0c8d5372:
            FUN_0c688864(piVar24,(int)piRam2013d3d0 << 2);
          }
          pcVar15 = (char *)0x0;
          piRam2013d3d0 = piVar26;
          *piRam2013d3cc = 0;
          if (piVar26 != (int *)0x1) goto LAB_0c8d538e;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar24 = (int *)piRam2013d3d4[1];
            goto LAB_0c8d62b4;
          }
        }
        else {
LAB_0c8d5b9a:
          param_3 = piVar26;
          piVar34 = piRam2013d3d0;
          if (param_3 < piRam2013d3d0) {
            fVar32 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar24 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar24 & (uint)piRam2013d3d0) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (param_3 < piVar26) {
LAB_0c8d5cbe:
                param_3 = piVar26;
                if (piVar34 <= piVar26) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar26 = piRam2013d3cc;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar24 = (int *)0x0;
                    piRam2013d3cc = param_3;
                  }
                  else {
                    piRam2013d3cc = param_3;
                    FUN_0c688864(piVar26,(int)piRam2013d3d0 << 2);
                    piVar24 = piRam2013d3cc;
                  }
                  piVar34 = (int *)0x0;
                  piRam2013d3d0 = param_3;
                  unaff_r7[8] = (int)piVar33 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar28 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar26) {
                piVar24 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                piVar26 = (int *)(1 << ((uint)piVar24 & 0xff));
                if (param_3 < piVar26) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar26 < param_3 || (int)piVar26 - (int)param_3 == 0) goto LAB_0c8d66a2;
              param_3 = (int *)0x1;
            }
            unaff_r7[9] = param_3;
            piVar26 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar24 = piRam2013d3d0;
            piVar34 = piRam2013d3cc;
            piVar27 = (int *)unaff_r7[9];
            bVar29 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar26;
            if (bVar29) {
              unaff_r7[9] = piVar27;
              FUN_0c688864(piVar34,(int)piVar24 << 2);
              piVar27 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar27;
            *piRam2013d3cc = 0;
            if (piVar27 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar15 = (char *)0x0;
                piVar34 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar24 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar15 & (uint)piVar34] = 0x2013d3d4;
                uVar20 = (uint)pcVar15 & (uint)piVar34;
                piVar34 = (int *)*piVar24;
                while (piVar26 = piVar34, piVar26 != (int *)0x0) {
                  uVar14 = (uint)pcVar15 & piVar26[1];
                  if (uVar20 != uVar14) {
                    if (piRam2013d3cc[uVar14] == 0) {
                      piRam2013d3cc[uVar14] = (int)piVar24;
                    }
                    else {
                      *piVar24 = *piVar26;
                      *piVar26 = *(int *)piRam2013d3cc[uVar14];
                      *(int **)piRam2013d3cc[uVar14] = piVar26;
                      piVar26 = piVar24;
                      uVar14 = uVar20;
                    }
                  }
                  uVar20 = uVar14;
                  piVar24 = piVar26;
                  piVar34 = (int *)*piVar26;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pcVar15 = (char *)((int)piRam2013d3cc + iVar7);
                pcVar15[0] = '\0';
                piVar24 = piRam2013d3d4;
                pcVar15[1] = '\0';
                pcVar15[2] = '\0';
                pcVar15[3] = '\0';
                iVar7 = iVar7 + 4;
              } while ((int)param_3 * 4 - iVar7 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar15 = (char *)((int)piVar27 + -1);
                piVar34 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar15 & (uint)piVar27) == 0) goto FUN_0c8d882c;
                if (piVar27 <= piVar34) {
                  piVar34 = (int *)((int)piVar34 - (int)piVar27 * ((uint)piVar34 / (uint)piVar27));
                }
                piRam2013d3cc[(int)piVar34] = 0x2013d3d4;
                piVar26 = (int *)*piVar24;
                while (piVar22 = piVar26, piVar22 != (int *)0x0) {
                  piVar5 = (int *)piVar22[1];
                  if (piVar27 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)piVar27 * ((uint)piVar5 / (uint)piVar27));
                  }
                  if (piVar5 != piVar34) {
                    if (piRam2013d3cc[(int)piVar5] == 0) {
                      piRam2013d3cc[(int)piVar5] = (int)piVar24;
                    }
                    else {
                      *piVar24 = *piVar22;
                      *piVar22 = *(int *)piRam2013d3cc[(int)piVar5];
                      *(int **)piRam2013d3cc[(int)piVar5] = piVar22;
                      piVar22 = piVar24;
                      piVar5 = piVar34;
                    }
                  }
                  piVar34 = piVar5;
                  piVar24 = piVar22;
                  piVar26 = (int *)*piVar22;
                }
              }
            }
          }
        }
      }
LAB_0c8d541e:
      piVar34 = piRam2013d3d0;
      piVar24 = piRam2013d3cc;
      if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
        piVar33 = (int *)((uint)piVar33 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar33 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar33 < piRam2013d3d0) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar33 - (int)piRam2013d3d0 * ((uint)piVar33 / (uint)piRam2013d3d0)) * 4;
      piVar33 = *(int **)((int)piVar24 + unaff_r7[8]);
      if (piVar33 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *unaff_r4 = *piVar33;
      *piVar33 = (int)unaff_r4;
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
    iVar7 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar7 + 0x14);
    if ((undefined4 *)(iVar7 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
    pbVar18 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar18[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar24 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    param_3 = piVar24;
    if ((int *)0x3 < piVar24) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar9 = pbVar18;
    piVar33 = param_3;
    piVar24 = param_3;
    if (param_3 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar33 = (int *)((uint)piVar33 ^ (uint)pbVar9[1] << 8);
  } while( true );
code_r0x0c8d53de:
  *piVar34 = *piVar27;
  *piVar27 = *(int *)piRam2013d3cc[(int)piVar22];
  *(int **)piRam2013d3cc[(int)piVar22] = piVar27;
  piVar27 = (int *)*piVar34;
  goto joined_r0x0c8d53cc;
code_r0x0c8d4a98:
  *piVar34 = *piVar33;
  *piVar33 = *(int *)piRam2013d3b8[(int)piVar26];
  *(int **)piRam2013d3b8[(int)piVar26] = piVar33;
  piVar33 = (int *)*piVar34;
  goto joined_r0x0c8d4a86;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar33 + 2);
  puVar6 = (undefined4 *)*unaff_r7;
  piVar34 = (int *)*piVar33;
  while( true ) {
    piVar24 = piVar34;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar33[4],piVar33[2] & 0xfffffffe);
      FUN_0c688864(piVar33,0x1c);
    }
    else {
      FUN_0c688864(piVar33,0x1c);
    }
    if (piVar24 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar24 + 2);
    piVar34 = (int *)*piVar24;
    piVar33 = piVar24;
  }
  goto LAB_0c8d4f84;
code_r0x0c8d5536:
  *piVar34 = *piVar27;
  *piVar27 = *(int *)piRam2013d3b8[(int)piVar22];
  *(int **)piRam2013d3b8[(int)piVar22] = piVar27;
  piVar27 = (int *)*piVar34;
  goto joined_r0x0c8d5524;
LAB_0c8d6972:
  fVar32 = (float)unaff_r11[4];
  fVar31 = (float)(unaff_r11[3] + 1);
  fVar30 = (float)unaff_r4 * fVar32;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
    uVar20 = (uint)unaff_r4 & (uint)pcVar15;
    iVar7 = *unaff_r11;
    unaff_r7[0xb] = uVar20;
    goto LAB_0c8d6afa;
  }
LAB_0c8d699c:
  unaff_r5 = (int *)((int)unaff_r4 * 2);
  if (unaff_r4 < (int *)0x3) {
    in_s15 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
    goto code_r0x0c8d77b4;
  }
  fVar32 = (float)FPRoundInt(fVar31 / fVar32,0x20,1,0);
  piVar24 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
  if (unaff_r7[0xb] != 0) {
    unaff_r5 = (int *)((int)unaff_r5 + 1);
  }
  piVar34 = unaff_r5;
  if (unaff_r5 < piVar24) {
    piVar34 = piVar24;
  }
  if (piVar34 == (int *)0x1) {
    piVar34 = (int *)0x2;
  }
  else {
    piVar24 = (int *)((int)piVar34 + -1);
    if (((uint)piVar24 & (uint)piVar34) != 0) {
LAB_0c8d77ce:
      piVar34 = (int *)FUN_0c14b6ec(piVar34);
      unaff_r4 = (int *)unaff_r11[1];
    }
    if (unaff_r4 < piVar34) goto LAB_0c8d6e8c;
    if (unaff_r4 <= piVar34) goto LAB_0c8d6aea;
  }
  fVar32 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar33 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
  param_3 = piVar34;
  if ((unaff_r4 < (int *)0x3) ||
     (piVar24 = (int *)((int)unaff_r4 + -1), ((uint)piVar24 & (uint)unaff_r4) != 0)) {
    piVar33 = (int *)FUN_0c14b6ec();
    if (piVar34 < piVar33) goto LAB_0c8d7a2a;
  }
  else {
    if ((int *)0x1 < piVar33) {
      piVar24 = (int *)(0x20 - LZCOUNT((char *)((int)piVar33 + -1)));
      piVar33 = (int *)(1 << ((uint)piVar24 & 0xff));
      if (piVar33 <= piVar34) goto LAB_0c8d6a22;
LAB_0c8d7a2a:
      param_3 = piVar33;
      if (unaff_r4 <= piVar33) goto LAB_0c8d6ae6;
LAB_0c8d6a22:
      cVar28 = (int)(param_3 + -0x10000000) < 0;
      if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
LAB_0c8d6a2a:
      unaff_r7[0xb] = param_3;
      puVar6 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
      iVar7 = *unaff_r11;
      uVar20 = unaff_r7[0xb];
      *unaff_r11 = (int)puVar6;
      if (iVar7 == 0) {
        unaff_r11[1] = uVar20;
      }
      else {
        iVar13 = unaff_r11[1];
        unaff_r7[0xb] = uVar20;
        FUN_0c688864(iVar7,iVar13 << 2);
        uVar20 = unaff_r7[0xb];
        puVar6 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = uVar20;
      }
      uVar14 = 0;
      *puVar6 = 0;
      if (uVar20 == 1) {
        piVar34 = (int *)unaff_r11[2];
        if (piVar34 == (int *)0x0) goto LAB_0c8d6ae6;
        uVar25 = piVar34[1];
        goto LAB_0c8d89aa;
      }
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while ((int)param_3 * 4 - iVar7 != 0);
      piVar34 = (int *)unaff_r11[2];
      if (piVar34 == (int *)0x0) goto LAB_0c8d6ae6;
      uVar14 = uVar20 - 1;
      uVar25 = piVar34[1];
      if ((uVar14 & uVar20) == 0) goto LAB_0c8d89aa;
      if (uVar20 <= uVar25) {
        uVar25 = uVar25 - uVar20 * (uVar25 / uVar20);
      }
      *(undefined4 *)(*unaff_r11 + uVar25 * 4) = 0x2013d3fc;
LAB_0c8d6a9a:
      piVar24 = piVar34;
      uVar14 = uVar25;
      piVar34 = (int *)*piVar24;
      if (piVar34 != (int *)0x0) {
        while( true ) {
          uVar25 = piVar34[1];
          if (uVar20 <= uVar25) {
            uVar25 = uVar25 - uVar20 * (uVar25 / uVar20);
          }
          if (uVar25 == uVar14) goto LAB_0c8d6a9a;
          if (*(int *)(*unaff_r11 + uVar25 * 4) == 0) break;
          *piVar24 = *piVar34;
          *piVar34 = **(int **)(*unaff_r11 + uVar25 * 4);
          **(undefined4 **)(*unaff_r11 + uVar25 * 4) = piVar34;
          piVar34 = (int *)*piVar24;
          if (piVar34 == (int *)0x0) goto LAB_0c8d6ae6;
        }
        *(int **)(*unaff_r11 + uVar25 * 4) = piVar24;
        goto LAB_0c8d6a9a;
      }
      goto LAB_0c8d6ae6;
    }
    if (piVar34 < piVar33) {
      param_3 = (int *)0x1;
      goto LAB_0c8d6a2a;
    }
  }
  if (piVar34 == (int *)0x0) {
    iVar7 = *unaff_r11;
    *unaff_r11 = 0;
    if (iVar7 == 0) {
      unaff_r11[1] = 0;
      iVar7 = 0;
    }
    else {
      FUN_0c688864(iVar7,unaff_r11[1] << 2);
      iVar7 = *unaff_r11;
      unaff_r11[1] = 0;
    }
    unaff_r4 = (int *)0x0;
    pcVar15 = (char *)0xffffffff;
    param_3 = (int *)unaff_r8[1];
LAB_0c8d73c6:
    param_3 = (int *)((uint)param_3 & (uint)pcVar15);
    unaff_r7[0xb] = 0;
    puVar6 = *(undefined4 **)(iVar7 + (int)param_3 * 4);
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c8d73d6;
LAB_0c8d6b16:
    param_3 = (int *)*puVar6;
    *unaff_r8 = (int)param_3;
    *puVar6 = unaff_r8;
    goto LAB_0c8d6b20;
  }
  goto LAB_0c8d6a22;
LAB_0c8d89aa:
  *(undefined4 *)(*unaff_r11 + (uVar25 & uVar14) * 4) = 0x2013d3fc;
  uVar20 = uVar25 & uVar14;
  piVar24 = (int *)*piVar34;
  while (piVar33 = piVar24, piVar33 != (int *)0x0) {
    uVar25 = piVar33[1] & uVar14;
    if (uVar20 != uVar25) {
      if (*(int *)(*unaff_r11 + uVar25 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar25 * 4) = piVar34;
      }
      else {
        *piVar34 = *piVar33;
        *piVar33 = **(undefined4 **)(*unaff_r11 + uVar25 * 4);
        **(int **)(*unaff_r11 + uVar25 * 4) = (int)piVar33;
        uVar25 = uVar20;
        piVar33 = piVar34;
      }
    }
    uVar20 = uVar25;
    piVar34 = piVar33;
    piVar24 = (int *)*piVar33;
  }
  goto LAB_0c8d6ae6;
}


