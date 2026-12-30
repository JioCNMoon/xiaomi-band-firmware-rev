// FUN_0c8d77c0 @ 0xc8d77c0  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d77c0(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  char *pcVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  undefined1 uVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  int *unaff_r4;
  uint uVar27;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar28;
  int unaff_r10;
  int *unaff_r11;
  char in_CY;
  char cVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int *piVar34;
  undefined8 uVar35;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8d77c0:
  if (in_CY == '\0') {
    param_4 = unaff_r5;
  }
  piVar25 = (int *)((int)param_4 + -1);
  uVar21 = (uint)piVar25 & (uint)param_4;
joined_r0x0c8d77ca:
  if (uVar21 != 0) goto LAB_0c8d77ce;
LAB_0c8d6e8c:
  cVar29 = (int)(param_4 + -0x10000000) < 0;
  if (param_4 < (int *)0x40000000) {
    puVar6 = (undefined4 *)FUN_0c689664((int)param_4 << 2);
    iVar7 = *unaff_r11;
    *unaff_r11 = (int)puVar6;
    if (iVar7 != 0) goto LAB_0c8d6ea6;
LAB_0c8d6eb4:
    unaff_r11[1] = (int)param_4;
    *puVar6 = 0;
    if (param_4 == (int *)0x1) {
      piVar25 = (int *)unaff_r11[2];
      if (piVar25 == (int *)0x0) goto LAB_0c8d6ae6;
      pcVar16 = (char *)0x0;
      piVar34 = (int *)piVar25[1];
      goto LAB_0c8d7b0c;
    }
LAB_0c8d6ec2:
    iVar7 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar7) = 0;
      iVar7 = iVar7 + 4;
    } while (iVar7 != (int)param_4 * 4);
    piVar25 = (int *)unaff_r11[2];
    if (piVar25 != (int *)0x0) {
      pcVar16 = (char *)((int)param_4 + -1);
      piVar34 = (int *)piVar25[1];
      if (((uint)pcVar16 & (uint)param_4) != 0) {
        if (param_4 <= piVar34) {
          piVar34 = (int *)((int)piVar34 - (int)param_4 * ((uint)piVar34 / (uint)param_4));
        }
        *(undefined4 *)(*unaff_r11 + (int)piVar34 * 4) = 0x2013d3fc;
        piVar26 = (int *)*piVar25;
joined_r0x0c8d6f02:
        if (piVar26 != (int *)0x0) {
          do {
            piVar28 = piVar26;
            piVar23 = (int *)piVar28[1];
            if (param_4 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)param_4 * ((uint)piVar23 / (uint)param_4));
            }
            if (piVar23 != piVar34) {
              if (*(int *)(*unaff_r11 + (int)piVar23 * 4) != 0) goto code_r0x0c8d6f14;
              *(int **)(*unaff_r11 + (int)piVar23 * 4) = piVar25;
            }
            piVar26 = (int *)*piVar28;
            piVar25 = piVar28;
            piVar34 = piVar23;
            if ((int *)*piVar28 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8d6ae6;
      }
LAB_0c8d7b0c:
      *(undefined4 *)(*unaff_r11 + ((uint)piVar34 & (uint)pcVar16) * 4) = 0x2013d3fc;
      uVar21 = (uint)piVar34 & (uint)pcVar16;
      piVar34 = (int *)*piVar25;
      while (piVar26 = piVar34, piVar26 != (int *)0x0) {
        uVar15 = piVar26[1] & (uint)pcVar16;
        if (uVar15 != uVar21) {
          if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar15 * 4) = piVar25;
          }
          else {
            *piVar25 = *piVar26;
            *piVar26 = **(int **)(*unaff_r11 + uVar15 * 4);
            **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar26;
            piVar26 = piVar25;
            uVar15 = uVar21;
          }
        }
        uVar21 = uVar15;
        piVar25 = piVar26;
        piVar34 = (int *)*piVar26;
      }
    }
LAB_0c8d6ae6:
    unaff_r4 = (int *)unaff_r11[1];
LAB_0c8d6aea:
    pcVar16 = (char *)((int)unaff_r4 + -1);
    uVar21 = (uint)pcVar16 & (uint)unaff_r4;
    param_3 = (int *)unaff_r8[1];
    iVar7 = *unaff_r11;
    unaff_r7[0xb] = uVar21;
LAB_0c8d6afa:
    if (uVar21 == 0) goto LAB_0c8d73c6;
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
      piVar25 = *(int **)(*unaff_r8 + 4);
      if (unaff_r7[0xb] == 0) {
        piVar25 = (int *)((uint)piVar25 & (uint)pcVar16);
      }
      else if (unaff_r4 <= piVar25) {
        piVar25 = (int *)((int)piVar25 - (int)unaff_r4 * ((uint)piVar25 / (uint)unaff_r4));
      }
      param_3 = (int *)*unaff_r11;
      param_3[(int)piVar25] = (int)unaff_r8;
    }
LAB_0c8d6b20:
    unaff_r11[3] = unaff_r11[3] + 1;
    piVar25 = unaff_r6;
LAB_0c8d3f12:
    unaff_r8 = unaff_r9;
    if (unaff_r8 == (int *)0x0) goto LAB_0c8d3f60;
    unaff_r6 = piVar25 + 7;
    if (unaff_r7 + 0x30e == unaff_r6) {
      piVar25 = (int *)*unaff_r8;
      param_3 = (int *)(uint)*(byte *)(unaff_r8 + 5);
      if ((int)param_3 << 0x1f < 0) goto LAB_0c8d3f48;
      goto LAB_0c8d3f30;
    }
    piVar34 = unaff_r8 + 2;
    unaff_r8[2] = *piVar25;
    unaff_r8[3] = piVar25[1];
    unaff_r8[4] = piVar25[2];
    unaff_r7[10] = unaff_r6;
    FUN_0c15daf8(unaff_r8 + 5,piVar25 + 3);
    param_3 = (int *)*piVar34;
    *(char *)(unaff_r8 + 8) = (char)piVar25[6];
    unaff_r9 = (int *)*unaff_r8;
    unaff_r8[1] = (int)param_3;
    unaff_r4 = (int *)unaff_r11[1];
    if (unaff_r4 != (int *)0x0) {
      pcVar16 = (char *)((int)unaff_r4 + -1);
      unaff_r7[0xb] = (uint)unaff_r4 & (uint)pcVar16;
      if (((uint)unaff_r4 & (uint)pcVar16) == 0) {
        iVar7 = *unaff_r11;
        piVar26 = (int *)((uint)param_3 & (uint)pcVar16);
        puVar6 = *(undefined4 **)(iVar7 + (int)piVar26 * 4);
      }
      else {
        piVar26 = param_3;
        if (unaff_r4 <= param_3) {
          piVar26 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
        }
        iVar7 = *unaff_r11;
        puVar6 = *(undefined4 **)(iVar7 + (int)piVar26 * 4);
      }
      if ((puVar6 != (undefined4 *)0x0) && (piVar28 = (int *)*puVar6, piVar28 != (int *)0x0)) {
        piVar25 = unaff_r6;
        if (unaff_r7[0xb] != 0) {
          do {
            piVar23 = (int *)piVar28[1];
            if (param_3 == piVar23) {
              if (*piVar34 == piVar28[2]) goto LAB_0c8d3f12;
            }
            else {
              if (unaff_r4 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)unaff_r4 * ((uint)piVar23 / (uint)unaff_r4));
              }
              if (piVar26 != piVar23) goto LAB_0c8d6972;
            }
            piVar28 = (int *)*piVar28;
            if (piVar28 == (int *)0x0) goto LAB_0c8d6972;
          } while( true );
        }
        do {
          if (param_3 == (int *)piVar28[1]) {
            if (piVar28[2] == *piVar34) goto LAB_0c8d3f12;
            piVar28 = (int *)*piVar28;
          }
          else {
            if (piVar26 != (int *)((uint)pcVar16 & (uint)piVar28[1])) goto LAB_0c8d6972;
            piVar28 = (int *)*piVar28;
          }
          if (piVar28 == (int *)0x0) goto LAB_0c8d6972;
        } while( true );
      }
      fVar33 = (float)unaff_r11[4];
      fVar32 = (float)(unaff_r11[3] + 1);
      fVar31 = (float)unaff_r4 * fVar33;
      if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) goto LAB_0c8d699c;
      uVar21 = unaff_r7[0xb];
      goto LAB_0c8d6afa;
    }
    fVar33 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    param_4 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
    if ((int *)0x1 < param_4) {
      if (param_4 == (int *)0x0) {
        param_4 = (int *)0x1;
      }
      piVar25 = (int *)((int)param_4 + -1);
      uVar21 = (uint)piVar25 & (uint)param_4;
      goto joined_r0x0c8d77ca;
    }
    puVar6 = (undefined4 *)FUN_0c689664(8);
    iVar7 = *unaff_r11;
    *unaff_r11 = (int)puVar6;
    if (iVar7 == 0) {
      param_4 = (int *)0x2;
      *puVar6 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c8d6ec2;
    }
    param_4 = (int *)0x2;
LAB_0c8d6ea6:
    FUN_0c688864(iVar7,unaff_r11[1] << 2);
    puVar6 = (undefined4 *)*unaff_r11;
    goto LAB_0c8d6eb4;
  }
  goto LAB_0c8d8c1a;
code_r0x0c8d6f14:
  *piVar25 = *piVar28;
  *piVar28 = **(int **)(*unaff_r11 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar23 * 4) = piVar28;
  piVar26 = (int *)*piVar25;
  goto joined_r0x0c8d6f02;
LAB_0c8d3f30:
  FUN_0c688864(unaff_r8,0x24);
  unaff_r8 = piVar25;
  while( true ) {
    if (unaff_r8 == (int *)0x0) goto LAB_0c8d3f60;
    piVar25 = (int *)*unaff_r8;
    param_3 = (int *)(uint)*(byte *)(unaff_r8 + 5);
    if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8d3f48:
    FUN_0c688864(unaff_r8[7],unaff_r8[5] & 0xfffffffe);
    FUN_0c688864(unaff_r8,0x24);
    unaff_r8 = piVar25;
  }
  goto LAB_0c8d3f30;
LAB_0c8d3f60:
  if (unaff_r7[10] != unaff_r10) {
    unaff_r4 = (int *)unaff_r11[1];
    puVar6 = (undefined4 *)unaff_r7[10] + 7;
    unaff_r7[0xb] = puVar6;
    param_4 = *(int **)unaff_r7[10];
    do {
      piVar34 = unaff_r4;
      if (unaff_r4 != (int *)0x0) {
        pcVar16 = (char *)((int)unaff_r4 + -1);
        param_3 = (int *)((uint)unaff_r4 & (uint)pcVar16);
        if (param_3 == (int *)0x0) {
          piVar25 = (int *)((uint)param_4 & (uint)pcVar16);
        }
        else {
          piVar25 = param_4;
          if (unaff_r4 <= param_4) {
            piVar25 = (int *)((int)param_4 - (int)unaff_r4 * ((uint)param_4 / (uint)unaff_r4));
          }
        }
        piVar34 = (int *)((int)piVar25 << 2);
        piVar26 = *(int **)(*unaff_r11 + (int)piVar25 * 4);
        if ((piVar26 != (int *)0x0) && (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0)) {
          if (param_3 == (int *)0x0) {
LAB_0c8d42ac:
            if (param_4 == (int *)piVar26[1]) {
              param_3 = (int *)piVar26[2];
              if (param_4 != param_3) goto LAB_0c8d42a6;
              iVar7 = unaff_r7[0xb];
joined_r0x0c8d42c0:
              if (iVar7 != unaff_r10) goto LAB_0c8d41e2;
              break;
            }
            param_3 = (int *)((uint)piVar26[1] & (uint)pcVar16);
            if (piVar25 == param_3) goto LAB_0c8d42a6;
            goto LAB_0c8d41f4;
          }
          do {
            param_3 = (int *)piVar26[1];
            if (param_4 == param_3) {
              param_3 = (int *)piVar26[2];
              if (param_4 == param_3) {
                iVar7 = unaff_r7[0xb];
                goto joined_r0x0c8d42c0;
              }
            }
            else {
              if (unaff_r4 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
              }
              if (piVar25 != param_3) break;
            }
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
      }
LAB_0c8d41f4:
      piVar26 = (int *)FUN_0c689664(0x24);
      piVar25 = piVar26 + 2;
      if (piVar25 != (int *)0x0) {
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
            cVar29 = (int)((int)param_3 + 0x11) < 0;
            unaff_r7[7] = piVar25;
            if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
            unaff_r7[8] = param_3;
            unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
            iVar7 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar21 = unaff_r7[9];
            piVar25 = (int *)unaff_r7[7];
            param_3 = (int *)unaff_r7[8];
            piVar25[4] = (int)param_3;
            piVar25[5] = iVar7;
            piVar25[3] = uVar21 | 1;
          }
          unaff_r7[9] = piVar25;
          func_0x0ca00680(iVar7,unaff_r7[10],(char *)((int)param_3 + 1));
          piVar25 = (int *)unaff_r7[9];
        }
        else {
          iVar7 = puVar6[-3];
          iVar14 = puVar6[-2];
          piVar26[5] = puVar6[-4];
          piVar26[6] = iVar7;
          piVar26[7] = iVar14;
        }
        param_3 = (int *)(uint)*(byte *)(puVar6 + -1);
        *(byte *)(piVar25 + 6) = *(byte *)(puVar6 + -1);
      }
      *piVar26 = 0;
      fVar33 = (float)unaff_r11[4];
      fVar32 = (float)(unaff_r11[3] + 1);
      fVar31 = (float)unaff_r4 * fVar33;
      piVar26[1] = (int)param_4;
      if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
        if (unaff_r4 == (int *)0x0) {
          piVar25 = (int *)0x1;
          goto LAB_0c8d55d8;
        }
        iVar7 = *unaff_r11;
LAB_0c8d426c:
        puVar12 = *(undefined4 **)(iVar7 + (int)piVar34);
        if (puVar12 != (undefined4 *)0x0) goto LAB_0c8d4276;
LAB_0c8d570a:
        iVar14 = unaff_r11[2];
        unaff_r11[2] = (int)piVar26;
        *piVar26 = iVar14;
        pcVar16 = (char *)(iVar7 + (int)piVar34);
        pcVar16[0] = -4;
        pcVar16[1] = -0x2d;
        pcVar16[2] = '\x13';
        pcVar16[3] = ' ';
        if (*piVar26 != 0) {
          piVar25 = *(int **)(*piVar26 + 4);
          if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
            piVar25 = (int *)((uint)piVar25 & (uint)((int)unaff_r4 + -1));
          }
          else if (unaff_r4 <= piVar25) {
            piVar25 = (int *)((int)piVar25 - (int)unaff_r4 * ((uint)piVar25 / (uint)unaff_r4));
          }
          param_3 = (int *)*unaff_r11;
          param_3[(int)piVar25] = (int)piVar26;
        }
      }
      else {
        piVar25 = (int *)((int)unaff_r4 * 2);
        if (unaff_r4 < (int *)0x3) {
          piVar25 = (int *)((int)piVar25 + 1);
        }
        else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          piVar25 = (int *)((int)piVar25 + 1);
        }
LAB_0c8d55d8:
        fVar33 = (float)FPRoundInt(fVar32 / fVar33,0x20,1,0);
        piVar34 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (piVar34 < piVar25) {
          piVar34 = piVar25;
        }
        if (piVar34 == (int *)0x1) {
          unaff_r4 = (int *)unaff_r11[1];
          if ((int *)0x1 < unaff_r4) {
            piVar34 = (int *)0x2;
            goto LAB_0c8d5f4c;
          }
          puVar12 = (undefined4 *)FUN_0c689664(8);
          iVar7 = *unaff_r11;
          *unaff_r11 = (int)puVar12;
          if (iVar7 != 0) {
            piVar34 = (int *)0x2;
            goto LAB_0c8d5626;
          }
          *puVar12 = 0;
          piVar34 = (int *)0x2;
          unaff_r11[1] = 2;
LAB_0c8d5644:
          iVar7 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while ((int)piVar34 * 4 != iVar7);
          param_3 = (int *)unaff_r11[2];
          if (param_3 != (int *)0x0) {
            pcVar16 = (char *)((int)piVar34 + -1);
            piVar25 = (int *)param_3[1];
            if (((uint)pcVar16 & (uint)piVar34) != 0) {
              if (piVar34 <= piVar25) {
                piVar25 = (int *)((int)piVar25 - (int)piVar34 * ((uint)piVar25 / (uint)piVar34));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar25 * 4) = 0x2013d3fc;
              piVar28 = (int *)*param_3;
joined_r0x0c8d5682:
              piVar23 = param_3;
              if (piVar28 != (int *)0x0) {
                do {
                  param_3 = piVar28;
                  piVar5 = (int *)param_3[1];
                  if (piVar34 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)piVar34 * ((uint)piVar5 / (uint)piVar34));
                  }
                  if (piVar5 != piVar25) {
                    if (*(int *)(*unaff_r11 + (int)piVar5 * 4) != 0) goto code_r0x0c8d56a2;
                    *(int **)(*unaff_r11 + (int)piVar5 * 4) = piVar23;
                  }
                  piVar28 = (int *)*param_3;
                  piVar23 = param_3;
                  piVar25 = piVar5;
                  if ((int *)*param_3 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d56de;
            }
LAB_0c8d6420:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar25 & (uint)pcVar16) * 4) = 0x2013d3fc;
            uVar21 = (uint)piVar25 & (uint)pcVar16;
            piVar25 = (int *)*param_3;
            while (piVar34 = piVar25, piVar34 != (int *)0x0) {
              while (uVar15 = piVar34[1] & (uint)pcVar16, uVar15 != uVar21) {
                if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar15 * 4) = param_3;
                  break;
                }
                *param_3 = *piVar34;
                *piVar34 = **(int **)(*unaff_r11 + uVar15 * 4);
                **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar34;
                piVar34 = (int *)*param_3;
                if (piVar34 == (int *)0x0) goto LAB_0c8d56de;
              }
              uVar21 = uVar15;
              param_3 = piVar34;
              piVar25 = (int *)*piVar34;
            }
          }
LAB_0c8d56de:
          unaff_r4 = (int *)unaff_r11[1];
        }
        else {
          piVar25 = (int *)((int)piVar34 + -1);
          if (((uint)piVar25 & (uint)piVar34) != 0) {
            piVar34 = (int *)FUN_0c14b6ec(piVar34);
          }
          unaff_r4 = (int *)unaff_r11[1];
          if (unaff_r4 < piVar34) {
            cVar29 = (int)(piVar34 + -0x10000000) < 0;
            if (piVar34 < (int *)0x40000000) {
              puVar12 = (undefined4 *)FUN_0c689664((int)piVar34 << 2);
              iVar7 = *unaff_r11;
              *unaff_r11 = (int)puVar12;
              if (iVar7 != 0) {
LAB_0c8d5626:
                FUN_0c688864(iVar7,unaff_r11[1] << 2);
                puVar12 = (undefined4 *)*unaff_r11;
              }
              unaff_r11[1] = (int)piVar34;
              *puVar12 = 0;
              if (piVar34 != (int *)0x1) goto LAB_0c8d5644;
              param_3 = (int *)unaff_r11[2];
              if (param_3 != (int *)0x0) {
                pcVar16 = (char *)0x0;
                piVar25 = (int *)param_3[1];
                goto LAB_0c8d6420;
              }
              goto LAB_0c8d56de;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d5f4c:
          piVar25 = piVar34;
          if (piVar25 < unaff_r4) {
            fVar33 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar34 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((unaff_r4 < (int *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
              piVar34 = (int *)FUN_0c14b6ec();
              if (piVar25 < piVar34) {
LAB_0c8d6072:
                piVar25 = piVar34;
                if (unaff_r4 <= piVar34) goto LAB_0c8d56de;
              }
              else {
LAB_0c8d6728:
                if (piVar25 == (int *)0x0) {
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
                  piVar34 = (int *)((int)param_4 << 2);
                  goto LAB_0c8d426c;
                }
              }
LAB_0c8d5f92:
              cVar29 = (int)(piVar25 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar25) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar34) {
                param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar34 + -1)));
                piVar34 = (int *)(1 << ((uint)param_3 & 0xff));
                if (piVar25 < piVar34) goto LAB_0c8d6072;
                goto LAB_0c8d5f92;
              }
              if (piVar34 < piVar25 || (int)piVar34 - (int)piVar25 == 0) goto LAB_0c8d6728;
              piVar25 = (int *)0x1;
            }
            unaff_r7[10] = piVar25;
            param_3 = (int *)FUN_0c689664((int)piVar25 * 4);
            iVar7 = *unaff_r11;
            piVar34 = (int *)unaff_r7[10];
            *unaff_r11 = (int)param_3;
            if (iVar7 == 0) {
              unaff_r11[1] = (int)piVar34;
            }
            else {
              iVar14 = unaff_r11[1];
              unaff_r7[10] = piVar34;
              FUN_0c688864(iVar7,iVar14 << 2);
              piVar34 = (int *)unaff_r7[10];
              param_3 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar34;
            }
            pcVar16 = (char *)0x0;
            *param_3 = 0;
            if (piVar34 == (int *)0x1) {
              piVar25 = (int *)unaff_r11[2];
              if (piVar25 != (int *)0x0) {
                piVar28 = (int *)piVar25[1];
LAB_0c8d88aa:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar28 & (uint)pcVar16) * 4) = 0x2013d3fc;
                param_3 = (int *)*piVar25;
                uVar21 = (uint)piVar28 & (uint)pcVar16;
                if (param_3 == (int *)0x0) {
                  param_3 = (int *)0x0;
                }
                else {
                  do {
                    uVar15 = param_3[1] & (uint)pcVar16;
                    piVar34 = param_3;
                    if (uVar15 != uVar21) {
                      if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                        *(int **)(*unaff_r11 + uVar15 * 4) = piVar25;
                      }
                      else {
                        *piVar25 = *param_3;
                        *param_3 = **(int **)(*unaff_r11 + uVar15 * 4);
                        **(undefined4 **)(*unaff_r11 + uVar15 * 4) = param_3;
                        uVar15 = uVar21;
                        piVar34 = piVar25;
                      }
                    }
                    param_3 = (int *)*piVar34;
                    uVar21 = uVar15;
                    piVar25 = piVar34;
                  } while (param_3 != (int *)0x0);
                }
              }
            }
            else {
              param_3 = (int *)0x4;
              do {
                pcVar16 = (char *)(*unaff_r11 + (int)param_3);
                pcVar16[0] = '\0';
                pcVar16[1] = '\0';
                pcVar16[2] = '\0';
                pcVar16[3] = '\0';
                param_3 = param_3 + 1;
              } while ((int)piVar25 * 4 - (int)param_3 != 0);
              piVar25 = (int *)unaff_r11[2];
              if (piVar25 != (int *)0x0) {
                pcVar16 = (char *)((int)piVar34 + -1);
                piVar28 = (int *)piVar25[1];
                if (((uint)pcVar16 & (uint)piVar34) == 0) goto LAB_0c8d88aa;
                if (piVar34 <= piVar28) {
                  piVar28 = (int *)((int)piVar28 - (int)piVar34 * ((uint)piVar28 / (uint)piVar34));
                }
                param_3 = (int *)*unaff_r11;
                param_3[(int)piVar28] = 0x2013d3fc;
LAB_0c8d6012:
                piVar5 = piVar25;
                piVar23 = piVar28;
                piVar25 = (int *)*piVar5;
                if (piVar25 != (int *)0x0) {
                  while( true ) {
                    param_3 = (int *)piVar25[1];
                    if (piVar34 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar34 * ((uint)param_3 / (uint)piVar34));
                    }
                    piVar28 = param_3;
                    if (param_3 == piVar23) goto LAB_0c8d6012;
                    if (*(int *)(*unaff_r11 + (int)param_3 * 4) == 0) break;
                    *piVar5 = *piVar25;
                    *piVar25 = **(int **)(*unaff_r11 + (int)param_3 * 4);
                    param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                    *param_3 = (int)piVar25;
                    piVar25 = (int *)*piVar5;
                    if (piVar25 == (int *)0x0) goto LAB_0c8d56de;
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
          param_4 = (int *)((uint)param_4 & (uint)((int)unaff_r4 + -1));
LAB_0c8d5a3e:
          piVar34 = (int *)((int)param_4 << 2);
          goto LAB_0c8d426c;
        }
        if (param_4 < unaff_r4) goto LAB_0c8d5a3e;
        piVar34 = (int *)(((int)param_4 - (int)unaff_r4 * ((uint)param_4 / (uint)unaff_r4)) * 4);
        puVar12 = *(undefined4 **)(iVar7 + (int)piVar34);
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c8d570a;
LAB_0c8d4276:
        param_3 = (int *)*puVar12;
        *piVar26 = (int)param_3;
        *puVar12 = piVar26;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      if (unaff_r7[0xb] == unaff_r10) break;
LAB_0c8d41e2:
      puVar6 = puVar6 + 7;
      unaff_r4 = (int *)unaff_r11[1];
      param_4 = (int *)puVar6[-7];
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
  uVar17 = uRam2cdb3960;
  uVar9 = uRam2cdb395c;
  unaff_r7[0x286] = uRam2cdb3958;
  unaff_r7[0x287] = uVar9;
  unaff_r7[0x288] = uVar17;
  unaff_r7[0x289] = uVar4;
  uVar4 = uRam2cdb3974;
  uVar17 = uRam2cdb3970;
  uVar9 = uRam2cdb396c;
  unaff_r7[0x28a] = uRam2cdb3968;
  unaff_r7[0x28b] = uVar9;
  unaff_r7[0x28c] = uVar17;
  unaff_r7[0x28d] = uVar4;
  uVar4 = uRam2cdb3984;
  uVar17 = uRam2cdb3980;
  uVar9 = uRam2cdb397c;
  unaff_r7[0x28e] = uRam2cdb3978;
  unaff_r7[0x28f] = uVar9;
  unaff_r7[0x290] = uVar17;
  unaff_r7[0x291] = uVar4;
  uVar9 = uRam2cdb398c;
  unaff_r4 = (int *)0x2013d3e0;
  unaff_r7[0x292] = uRam2cdb3988;
  unaff_r7[0x293] = uVar9;
  piVar25 = piRam2013d3e4;
  if (piRam2013d3e4 != (int *)0x0) {
    piVar34 = (int *)0x0;
    do {
      piRam2013d3e0[(int)piVar34] = 0;
      piVar26 = piRam2013d3e8;
      piVar34 = (int *)((int)piVar34 + 1);
    } while (piVar25 != piVar34);
    uRam2013d3ec = 0;
    piRam2013d3e8 = (int *)0x0;
    if (piVar26 != (int *)0x0) {
      puVar6 = unaff_r7 + 0x288;
      do {
        uVar2 = *(ushort *)(puVar6 + -2);
        iVar7 = puVar6[-1];
        *(ushort *)(piVar26 + 2) = uVar2;
        piVar26[3] = iVar7;
        param_3 = (int *)(uint)uVar2;
        piVar34 = (int *)*piVar26;
        piVar26[1] = (int)param_3;
        param_4 = piRam2013d3e4;
        unaff_r7[10] = puVar6;
        if (param_4 == (int *)0x0) {
          fVar33 = (float)FPRoundInt((float)(uRam2013d3ec + 1) / fRam2013d3f0,0x20,1,0);
          piVar28 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (piVar28 < (int *)0x2) {
            piVar25 = (int *)FUN_0c689664(8);
            if (piRam2013d3e0 != (int *)0x0) {
              piVar28 = (int *)0x2;
              piVar23 = piRam2013d3e0;
              piRam2013d3e0 = piVar25;
              goto LAB_0c8d6db2;
            }
            piRam2013d3e0 = piVar25;
            *piVar25 = 0;
            piVar28 = (int *)0x2;
            piRam2013d3e4 = (int *)0x2;
LAB_0c8d6dcc:
            iVar7 = 4;
            do {
              pcVar16 = (char *)((int)piRam2013d3e0 + iVar7);
              pcVar16[0] = '\0';
              piVar25 = piRam2013d3e8;
              pcVar16[1] = '\0';
              pcVar16[2] = '\0';
              pcVar16[3] = '\0';
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)piVar28 * 4);
            piVar23 = piRam2013d3e4;
            if (piRam2013d3e8 != (int *)0x0) {
              pcVar16 = (char *)((int)piVar28 + -1);
              piVar5 = (int *)piRam2013d3e8[1];
              if (((uint)pcVar16 & (uint)piVar28) != 0) {
                if (piVar28 <= piVar5) {
                  piVar5 = (int *)((int)piVar5 - (int)piVar28 * ((uint)piVar5 / (uint)piVar28));
                }
                piRam2013d3e0[(int)piVar5] = 0x2013d3e8;
                piVar24 = (int *)*piVar25;
joined_r0x0c8d6e0c:
                piVar23 = piRam2013d3e4;
                if (piVar24 != (int *)0x0) {
                  do {
                    piVar8 = piVar24;
                    piVar23 = (int *)piVar8[1];
                    if (piVar28 <= piVar23) {
                      piVar23 = (int *)((int)piVar23 -
                                       (int)piVar28 * ((uint)piVar23 / (uint)piVar28));
                    }
                    if (piVar23 != piVar5) {
                      if (piRam2013d3e0[(int)piVar23] != 0) goto code_r0x0c8d6e1c;
                      piRam2013d3e0[(int)piVar23] = (int)piVar25;
                    }
                    piVar24 = (int *)*piVar8;
                    piVar25 = piVar8;
                    piVar5 = piVar23;
                    piVar23 = piRam2013d3e4;
                    if ((int *)*piVar8 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d6908;
              }
              goto LAB_0c8d7b74;
            }
          }
          else {
            if (piVar28 == (int *)0x0) {
              piVar28 = (int *)0x1;
            }
            piVar25 = (int *)((int)piVar28 + -1);
            if (((uint)piVar25 & (uint)piVar28) != 0) goto LAB_0c8d779e;
LAB_0c8d6d9a:
            cVar29 = (int)(piVar28 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
            piVar25 = (int *)FUN_0c689664((int)piVar28 << 2);
            bVar30 = piRam2013d3e0 != (int *)0x0;
            piVar23 = piRam2013d3e0;
            piRam2013d3e0 = piVar25;
            if (bVar30) {
LAB_0c8d6db2:
              FUN_0c688864(piVar23,(int)piRam2013d3e4 << 2);
            }
            piRam2013d3e4 = piVar28;
            *piRam2013d3e0 = 0;
            if (piVar28 != (int *)0x1) goto LAB_0c8d6dcc;
            piVar23 = piRam2013d3e4;
            if (piRam2013d3e8 == (int *)0x0) goto LAB_0c8d6908;
            pcVar16 = (char *)0x0;
            piVar5 = (int *)piRam2013d3e8[1];
LAB_0c8d7b74:
            piVar25 = piRam2013d3e8;
            piRam2013d3e0[(uint)piVar5 & (uint)pcVar16] = _FUN_0c8d7ba4;
            uVar21 = (uint)piVar5 & (uint)pcVar16;
            piVar28 = (int *)*piVar25;
            while (piVar5 = piVar28, piVar23 = piRam2013d3e4, piVar5 != (int *)0x0) {
              while (uVar15 = piVar5[1] & (uint)pcVar16, uVar21 != uVar15) {
                if (piRam2013d3e0[uVar15] == 0) {
                  piRam2013d3e0[uVar15] = (int)piVar25;
                  break;
                }
                *piVar25 = *piVar5;
                *piVar5 = *(int *)piRam2013d3e0[uVar15];
                *(int **)piRam2013d3e0[uVar15] = piVar5;
                piVar5 = (int *)*piVar25;
                piVar23 = piRam2013d3e4;
                if (piVar5 == (int *)0x0) goto LAB_0c8d6908;
              }
              uVar21 = uVar15;
              piVar25 = piVar5;
              piVar28 = (int *)*piVar5;
            }
          }
LAB_0c8d6908:
          piVar25 = piRam2013d3e0;
          pcVar16 = (char *)((int)piVar23 + -1);
          uVar21 = (uint)pcVar16 & (uint)piVar23;
          param_3 = (int *)piVar26[1];
          unaff_r7[0xb] = uVar21;
          param_4 = piVar23;
LAB_0c8d6918:
          if (uVar21 == 0) goto LAB_0c8d722c;
          if (param_4 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)param_4 * ((uint)param_3 / (uint)param_4));
          }
          piVar25 = (int *)piVar25[(int)param_3];
          if (piVar25 == (int *)0x0) goto LAB_0c8d723e;
LAB_0c8d6934:
          *piVar26 = *piVar25;
          *piVar25 = (int)piVar26;
        }
        else {
          pcVar16 = (char *)((int)param_4 + -1);
          unaff_r7[0xb] = (uint)param_4 & (uint)pcVar16;
          piVar25 = piRam2013d3e0;
          if (((uint)param_4 & (uint)pcVar16) == 0) {
            piVar28 = (int *)((uint)param_3 & (uint)pcVar16);
            piVar23 = (int *)piRam2013d3e0[(int)piVar28];
            if (piVar23 == (int *)0x0) goto LAB_0c8d76b2;
LAB_0c8d405a:
            piVar23 = (int *)*piVar23;
            if (piVar23 == (int *)0x0) goto LAB_0c8d76b2;
            if (unaff_r7[0xb] == 0) {
              do {
                while (param_3 != (int *)piVar23[1]) {
                  if ((piVar28 != (int *)((uint)pcVar16 & (uint)piVar23[1])) ||
                     (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c8d67a2;
                }
                if ((short)piVar23[2] == (short)piVar26[2]) goto LAB_0c8d4098;
                piVar23 = (int *)*piVar23;
              } while (piVar23 != (int *)0x0);
            }
            else {
              do {
                piVar5 = (int *)piVar23[1];
                if (param_3 == piVar5) {
                  if ((short)piVar26[2] == (short)piVar23[2]) goto LAB_0c8d4098;
                }
                else {
                  if (param_4 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)param_4 * ((uint)piVar5 / (uint)param_4));
                  }
                  if (piVar28 != piVar5) break;
                }
                piVar23 = (int *)*piVar23;
              } while (piVar23 != (int *)0x0);
            }
LAB_0c8d67a2:
            fVar31 = (float)(uRam2013d3ec + 1);
            fVar33 = (float)param_4 * fRam2013d3f0;
            if (fVar31 != fVar33 && fVar31 < fVar33 == (NAN(fVar31) || NAN(fVar33)))
            goto LAB_0c8d67ca;
            uVar21 = (uint)param_4 & (uint)pcVar16;
            unaff_r7[0xb] = uVar21;
            goto LAB_0c8d6918;
          }
          piVar28 = param_3;
          if (param_4 <= param_3) {
            piVar28 = (int *)((int)param_3 - (int)param_4 * ((uint)param_3 / (uint)param_4));
          }
          piVar23 = (int *)piRam2013d3e0[(int)piVar28];
          if (piVar23 != (int *)0x0) goto LAB_0c8d405a;
LAB_0c8d76b2:
          fVar31 = (float)(uRam2013d3ec + 1);
          if (-1 < (int)((uint)((float)param_4 * fRam2013d3f0 < fVar31) << 0x1f)) {
            uVar21 = unaff_r7[0xb];
            goto LAB_0c8d6918;
          }
LAB_0c8d67ca:
          piVar23 = (int *)((int)param_4 * 2);
          if (param_4 < (int *)0x3) {
            fVar33 = (float)FPRoundInt(fVar31 / fRam2013d3f0,0x20,1,0);
            piVar28 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (piVar28 < (int *)((int)piVar23 + 1)) {
              piVar28 = (int *)((int)piVar23 + 1);
            }
            piVar25 = (int *)((int)piVar28 + -1);
            if (((uint)piVar25 & (uint)piVar28) == 0) goto LAB_0c8d6d9a;
LAB_0c8d779e:
            piVar28 = (int *)FUN_0c14b6ec(piVar28);
            param_4 = piRam2013d3e4;
LAB_0c8d6808:
            if (param_4 < piVar28) goto LAB_0c8d6d9a;
            piVar23 = param_4;
            param_3 = piVar28;
            if (piVar28 < param_4) goto LAB_0c8d6810;
            goto LAB_0c8d6908;
          }
          fVar33 = (float)FPRoundInt(fVar31 / fRam2013d3f0,0x20,1,0);
          piVar25 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (unaff_r7[0xb] != 0) {
            piVar23 = (int *)((int)piVar23 + 1);
          }
          piVar28 = piVar23;
          if (piVar23 < piVar25) {
            piVar28 = piVar25;
          }
          if (piVar28 != (int *)0x1) {
            piVar25 = (int *)((int)piVar28 + -1);
            if (((uint)piVar25 & (uint)piVar28) != 0) goto LAB_0c8d779e;
            goto LAB_0c8d6808;
          }
          param_3 = (int *)0x2;
LAB_0c8d6810:
          fVar33 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
          piVar28 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (((int *)0x2 < param_4) &&
             (piVar25 = (int *)((int)param_4 + -1), ((uint)piVar25 & (uint)param_4) == 0)) {
            if ((int *)0x1 < piVar28) {
              piVar25 = (int *)(0x20 - LZCOUNT((char *)((int)piVar28 + -1)));
              piVar28 = (int *)(1 << ((uint)piVar25 & 0xff));
              if (param_3 < piVar28) goto LAB_0c8d7a14;
              goto LAB_0c8d6856;
            }
            if (piVar28 <= param_3) goto LAB_0c8d7200;
            param_3 = (int *)0x1;
LAB_0c8d685e:
            unaff_r7[0xb] = param_3;
            piVar23 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar28 = piRam2013d3e4;
            piVar25 = piRam2013d3e0;
            piVar5 = (int *)unaff_r7[0xb];
            bVar30 = piRam2013d3e0 != (int *)0x0;
            piRam2013d3e0 = piVar23;
            if (bVar30) {
              unaff_r7[0xb] = piVar5;
              FUN_0c688864(piVar25,(int)piVar28 << 2);
              piVar5 = (int *)unaff_r7[0xb];
            }
            pcVar16 = (char *)0x0;
            piRam2013d3e4 = piVar5;
            *piRam2013d3e0 = 0;
            if (piVar5 == (int *)0x1) {
              piVar23 = piRam2013d3e4;
              if (piRam2013d3e8 != (int *)0x0) {
                piVar25 = (int *)piRam2013d3e8[1];
LAB_0c8d8a18:
                piVar28 = piRam2013d3e8;
                piRam2013d3e0[(uint)piVar25 & (uint)pcVar16] = 0x2013d3e8;
                uVar21 = (uint)piVar25 & (uint)pcVar16;
                piVar25 = (int *)*piVar28;
                while (piVar5 = piVar25, piVar23 = piRam2013d3e4, piVar5 != (int *)0x0) {
                  uVar15 = piVar5[1] & (uint)pcVar16;
                  if (uVar21 != uVar15) {
                    if (piRam2013d3e0[uVar15] == 0) {
                      piRam2013d3e0[uVar15] = (int)piVar28;
                    }
                    else {
                      *piVar28 = *piVar5;
                      *piVar5 = *(int *)piRam2013d3e0[uVar15];
                      *(int **)piRam2013d3e0[uVar15] = piVar5;
                      piVar5 = piVar28;
                      uVar15 = uVar21;
                    }
                  }
                  uVar21 = uVar15;
                  piVar28 = piVar5;
                  piVar25 = (int *)*piVar5;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pcVar16 = (char *)((int)piRam2013d3e0 + iVar7);
                pcVar16[0] = '\0';
                piVar28 = piRam2013d3e8;
                pcVar16[1] = '\0';
                pcVar16[2] = '\0';
                pcVar16[3] = '\0';
                iVar7 = iVar7 + 4;
              } while ((int)param_3 * 4 - iVar7 != 0);
              piVar23 = piRam2013d3e4;
              if (piRam2013d3e8 != (int *)0x0) {
                pcVar16 = (char *)((int)piVar5 + -1);
                piVar25 = (int *)piRam2013d3e8[1];
                if (((uint)pcVar16 & (uint)piVar5) == 0) goto LAB_0c8d8a18;
                if (piVar5 <= piVar25) {
                  piVar25 = (int *)((int)piVar25 - (int)piVar5 * ((uint)piVar25 / (uint)piVar5));
                }
                piRam2013d3e0[(int)piVar25] = 0x2013d3e8;
LAB_0c8d68c0:
                piVar8 = piVar25;
                piVar24 = piVar28;
                piVar28 = (int *)*piVar24;
                piVar23 = piRam2013d3e4;
                if (piVar28 != (int *)0x0) {
                  while( true ) {
                    piVar25 = (int *)piVar28[1];
                    if (piVar5 <= piVar25) {
                      piVar25 = (int *)((int)piVar25 - (int)piVar5 * ((uint)piVar25 / (uint)piVar5))
                      ;
                    }
                    if (piVar25 == piVar8) goto LAB_0c8d68c0;
                    if (piRam2013d3e0[(int)piVar25] == 0) break;
                    *piVar24 = *piVar28;
                    *piVar28 = *(int *)piRam2013d3e0[(int)piVar25];
                    *(int **)piRam2013d3e0[(int)piVar25] = piVar28;
                    piVar28 = (int *)*piVar24;
                    piVar23 = piRam2013d3e4;
                    if (piVar28 == (int *)0x0) goto LAB_0c8d6908;
                  }
                  piRam2013d3e0[(int)piVar25] = (int)piVar24;
                  goto LAB_0c8d68c0;
                }
              }
            }
            goto LAB_0c8d6908;
          }
          piVar28 = (int *)FUN_0c14b6ec();
          if (param_3 < piVar28) {
LAB_0c8d7a14:
            param_3 = piVar28;
            piVar23 = piRam2013d3e4;
            if (param_4 <= piVar28) goto LAB_0c8d6908;
LAB_0c8d6856:
            cVar29 = (int)(param_3 + -0x10000000) < 0;
            if (param_3 < (int *)0x40000000) goto LAB_0c8d685e;
            goto LAB_0c8d8c1a;
          }
LAB_0c8d7200:
          piVar28 = piRam2013d3e0;
          if (param_3 != (int *)0x0) goto LAB_0c8d6856;
          if (piRam2013d3e0 == (int *)0x0) {
            piVar25 = (int *)0x0;
            piRam2013d3e0 = param_3;
          }
          else {
            piRam2013d3e0 = param_3;
            FUN_0c688864(piVar28,(int)piRam2013d3e4 << 2);
            piVar25 = piRam2013d3e0;
          }
          param_4 = (int *)0x0;
          pcVar16 = (char *)0xffffffff;
          param_3 = (int *)piVar26[1];
          piRam2013d3e4 = (int *)0x0;
LAB_0c8d722c:
          param_3 = (int *)((uint)param_3 & (uint)pcVar16);
          unaff_r7[0xb] = 0;
          piVar25 = (int *)piVar25[(int)param_3];
          if (piVar25 != (int *)0x0) goto LAB_0c8d6934;
LAB_0c8d723e:
          *piVar26 = (int)piRam2013d3e8;
          piRam2013d3e8 = piVar26;
          piRam2013d3e0[(int)param_3] = 0x2013d3e8;
          if (*piVar26 != 0) {
            piVar25 = *(int **)(*piVar26 + 4);
            if (unaff_r7[0xb] == 0) {
              piVar25 = (int *)((uint)piVar25 & (uint)pcVar16);
            }
            else if (param_4 <= piVar25) {
              piVar25 = (int *)((int)piVar25 - (int)param_4 * ((uint)piVar25 / (uint)param_4));
            }
            piRam2013d3e0[(int)piVar25] = (int)piVar26;
          }
        }
        uRam2013d3ec = uRam2013d3ec + 1;
LAB_0c8d4098:
        if (piVar34 == (int *)0x0) goto LAB_0c8d40b4;
        puVar6 = puVar6 + 2;
        piVar26 = piVar34;
      } while (puVar6 != unaff_r7 + 0x296);
      do {
        piVar25 = (int *)*piVar34;
        FUN_0c688864(piVar34,0x10);
        piVar34 = piVar25;
      } while (piVar25 != (int *)0x0);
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
    piVar25 = piRam2013d3e4;
    param_4 = (int *)(uint)*(ushort *)(iVar7 + -8);
    unaff_r7[0xb] = iVar7;
    if (piVar25 == (int *)0x0) {
      iVar14 = 0;
    }
    else {
      pcVar16 = (char *)((int)piVar25 + -1);
      if (((uint)piVar25 & (uint)pcVar16) == 0) {
        piVar34 = (int *)((uint)param_4 & (uint)pcVar16);
      }
      else {
        piVar34 = param_4;
        if (piVar25 <= param_4) {
          piVar34 = (int *)((int)param_4 - (int)piVar25 * ((uint)param_4 / (uint)piVar25));
        }
      }
      iVar14 = (int)piVar34 << 2;
      if (((int *)piRam2013d3e0[(int)piVar34] != (int *)0x0) &&
         (piVar26 = *(int **)piRam2013d3e0[(int)piVar34], piVar26 != (int *)0x0)) {
        if (((uint)piVar25 & (uint)pcVar16) == 0) {
          do {
            while (param_4 != (int *)piVar26[1]) {
              if ((piVar34 != (int *)((uint)pcVar16 & (uint)piVar26[1])) ||
                 (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c8d4b9c;
            }
            if ((int *)(uint)*(ushort *)(piVar26 + 2) == param_4) goto LAB_0c8d433a;
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
        else {
          do {
            piVar28 = (int *)piVar26[1];
            if (param_4 == piVar28) {
              if ((int *)(uint)*(ushort *)(piVar26 + 2) == param_4) goto LAB_0c8d433a;
            }
            else {
              if (piVar25 <= piVar28) {
                piVar28 = (int *)((int)piVar28 - (int)piVar25 * ((uint)piVar28 / (uint)piVar25));
              }
              if (piVar34 != piVar28) break;
            }
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
      }
    }
LAB_0c8d4b9c:
    unaff_r7[10] = piVar25;
    piVar34 = (int *)FUN_0c689664(0x10);
    piVar25 = (int *)unaff_r7[10];
    if (piVar34 + 2 != (int *)0x0) {
      iVar13 = *(int *)(iVar7 + -4);
      piVar34[2] = *(int *)(iVar7 + -8);
      piVar34[3] = iVar13;
    }
    fVar33 = fRam2013d3f0;
    param_3 = (int *)(uRam2013d3ec + 1);
    fVar32 = (float)param_3;
    fVar31 = (float)piVar25 * fRam2013d3f0;
    *piVar34 = 0;
    piVar34[1] = (int)param_4;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      piVar26 = piRam2013d3e0;
      if (piVar25 == (int *)0x0) {
        piVar26 = (int *)0x1;
        goto LAB_0c8d5746;
      }
LAB_0c8d4bea:
      piVar28 = *(int **)((int)piVar26 + iVar14);
      if (piVar28 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
      piVar28 = piVar34;
      *piVar34 = (int)piRam2013d3e8;
      piRam2013d3e8 = piVar28;
      pcVar16 = (char *)((int)piVar26 + iVar14);
      pcVar16[0] = -0x18;
      pcVar16[1] = -0x2d;
      pcVar16[2] = '\x13';
      pcVar16[3] = ' ';
      if (*piVar34 != 0) {
        piVar26 = *(int **)(*piVar34 + 4);
        if (((uint)piVar25 & (uint)((int)piVar25 + -1)) == 0) {
          piVar26 = (int *)((uint)piVar26 & (uint)((int)piVar25 + -1));
        }
        else if (piVar25 <= piVar26) {
          piVar26 = (int *)((int)piVar26 - (int)piVar25 * ((uint)piVar26 / (uint)piVar25));
        }
        piRam2013d3e0[(int)piVar26] = (int)piVar34;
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
      fVar33 = (float)FPRoundInt(fVar32 / fVar33,0x20,1,0);
      piVar28 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (piVar28 < piVar26) {
        piVar28 = piVar26;
      }
      if (piVar28 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3e4) {
          piVar28 = (int *)0x2;
          goto LAB_0c8d5cd0;
        }
        piVar25 = (int *)FUN_0c689664(8);
        if (piRam2013d3e0 != (int *)0x0) {
          piVar28 = (int *)0x2;
          piVar26 = piRam2013d3e0;
          piRam2013d3e0 = piVar25;
          goto LAB_0c8d578a;
        }
        piVar28 = (int *)0x2;
        piRam2013d3e0 = piVar25;
        *piVar25 = 0;
        piRam2013d3e4 = (int *)0x2;
LAB_0c8d57a0:
        iVar14 = 4;
        do {
          pcVar16 = (char *)((int)piRam2013d3e0 + iVar14);
          pcVar16[0] = '\0';
          piVar25 = piRam2013d3e8;
          pcVar16[1] = '\0';
          pcVar16[2] = '\0';
          pcVar16[3] = '\0';
          iVar14 = iVar14 + 4;
        } while (iVar14 != (int)piVar28 * 4);
        if (piRam2013d3e8 != (int *)0x0) {
          pcVar16 = (char *)((int)piVar28 + -1);
          piVar26 = (int *)piRam2013d3e8[1];
          if (((uint)pcVar16 & (uint)piVar28) != 0) {
            if (piVar28 <= piVar26) {
              piVar26 = (int *)((int)piVar26 - (int)piVar28 * ((uint)piVar26 / (uint)piVar28));
            }
            piRam2013d3e0[(int)piVar26] = 0x2013d3e8;
            piVar23 = (int *)*piVar25;
joined_r0x0c8d57d4:
            if (piVar23 != (int *)0x0) {
              do {
                piVar5 = piVar23;
                piVar24 = (int *)piVar5[1];
                if (piVar28 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar28 * ((uint)piVar24 / (uint)piVar28));
                }
                if (piVar24 != piVar26) {
                  if (piRam2013d3e0[(int)piVar24] != 0) goto code_r0x0c8d57e4;
                  piRam2013d3e0[(int)piVar24] = (int)piVar25;
                }
                piVar23 = (int *)*piVar5;
                piVar25 = piVar5;
                piVar26 = piVar24;
                if ((int *)*piVar5 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d581e;
          }
LAB_0c8d63be:
          piVar25 = piRam2013d3e8;
          piRam2013d3e0[(uint)pcVar16 & (uint)piVar26] = 0x2013d3e8;
          uVar21 = (uint)pcVar16 & (uint)piVar26;
          piVar26 = (int *)*piVar25;
          while (piVar28 = piVar26, piVar28 != (int *)0x0) {
            uVar15 = piVar28[1] & (uint)pcVar16;
            if (uVar21 != uVar15) {
              if (piRam2013d3e0[uVar15] == 0) {
                piRam2013d3e0[uVar15] = (int)piVar25;
              }
              else {
                *piVar25 = *piVar28;
                *piVar28 = *(int *)piRam2013d3e0[uVar15];
                *(int **)piRam2013d3e0[uVar15] = piVar28;
                piVar28 = piVar25;
                uVar15 = uVar21;
              }
            }
            uVar21 = uVar15;
            piVar25 = piVar28;
            piVar26 = (int *)*piVar28;
          }
        }
      }
      else {
        if (((uint)((int)piVar28 + -1) & (uint)piVar28) != 0) {
          piVar28 = (int *)FUN_0c14b6ec(piVar28);
        }
        if (piRam2013d3e4 < piVar28) {
          cVar29 = (int)(piVar28 + -0x10000000) < 0;
          piVar25 = piRam2013d3e4;
          if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
          piVar25 = (int *)FUN_0c689664((int)piVar28 << 2);
          bVar30 = piRam2013d3e0 != (int *)0x0;
          piVar26 = piRam2013d3e0;
          piRam2013d3e0 = piVar25;
          if (bVar30) {
LAB_0c8d578a:
            FUN_0c688864(piVar26,(int)piRam2013d3e4 << 2);
          }
          piRam2013d3e4 = piVar28;
          *piRam2013d3e0 = 0;
          if (piVar28 != (int *)0x1) goto LAB_0c8d57a0;
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar16 = (char *)0x0;
            piVar26 = (int *)piRam2013d3e8[1];
            goto LAB_0c8d63be;
          }
        }
        else {
LAB_0c8d5cd0:
          param_3 = piVar28;
          if (param_3 < piRam2013d3e4) {
            fVar33 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((piRam2013d3e4 < (int *)0x3) ||
               (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) != 0)) {
              unaff_r7[10] = piRam2013d3e4;
              piVar26 = (int *)FUN_0c14b6ec();
              piVar25 = (int *)unaff_r7[10];
              if (param_3 < piVar26) {
LAB_0c8d5de6:
                param_3 = piVar26;
                if (piVar25 <= piVar26) goto LAB_0c8d581e;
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
                  piVar25 = (int *)0x0;
                  iVar14 = (int)param_4 << 2;
                  piRam2013d3e4 = (int *)0x0;
                  goto LAB_0c8d4bea;
                }
              }
LAB_0c8d5d16:
              cVar29 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              piVar25 = piRam2013d3e4;
              if ((int *)0x1 < piVar26) {
                piVar26 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar26 + -1)) & 0xff));
                if (param_3 < piVar26) goto LAB_0c8d5de6;
                goto LAB_0c8d5d16;
              }
              if (piVar26 < param_3 || (int)piVar26 - (int)param_3 == 0) goto LAB_0c8d6704;
              param_3 = (int *)0x1;
            }
            unaff_r7[10] = param_3;
            piVar28 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar26 = piRam2013d3e4;
            piVar25 = piRam2013d3e0;
            piVar23 = (int *)unaff_r7[10];
            bVar30 = piRam2013d3e0 != (int *)0x0;
            piRam2013d3e0 = piVar28;
            if (bVar30) {
              unaff_r7[10] = piVar23;
              FUN_0c688864(piVar25,(int)piVar26 << 2);
              piVar23 = (int *)unaff_r7[10];
            }
            piRam2013d3e4 = piVar23;
            *piRam2013d3e0 = 0;
            piVar25 = piRam2013d3e8;
            if (piVar23 == (int *)0x1) {
              unaff_r7[10] = piRam2013d3e8;
              if (piVar25 != (int *)0x0) {
                pcVar16 = (char *)0x0;
                piVar25 = (int *)piVar25[1];
LAB_0c8d87c0:
                piRam2013d3e0[(uint)pcVar16 & (uint)piVar25] = 0x2013d3e8;
                piVar26 = *(int **)unaff_r7[10];
                if (piVar26 != (int *)0x0) {
                  uVar21 = (uint)pcVar16 & (uint)piVar25;
                  piVar25 = (int *)unaff_r7[10];
                  do {
                    uVar15 = (uint)pcVar16 & piVar26[1];
                    piVar28 = piVar26;
                    if (uVar15 != uVar21) {
                      if (piRam2013d3e0[uVar15] == 0) {
                        piRam2013d3e0[uVar15] = (int)piVar25;
                      }
                      else {
                        *piVar25 = *piVar26;
                        *piVar26 = *(int *)piRam2013d3e0[uVar15];
                        *(int **)piRam2013d3e0[uVar15] = piVar26;
                        uVar15 = uVar21;
                        piVar28 = piVar25;
                      }
                    }
                    piVar26 = (int *)*piVar28;
                    uVar21 = uVar15;
                    piVar25 = piVar28;
                  } while (piVar26 != (int *)0x0);
                }
              }
            }
            else {
              iVar14 = 4;
              do {
                pcVar16 = (char *)((int)piRam2013d3e0 + iVar14);
                pcVar16[0] = '\0';
                piVar25 = piRam2013d3e8;
                pcVar16[1] = '\0';
                pcVar16[2] = '\0';
                pcVar16[3] = '\0';
                iVar14 = iVar14 + 4;
              } while ((int)param_3 * 4 - iVar14 != 0);
              unaff_r7[10] = piRam2013d3e8;
              if (piVar25 != (int *)0x0) {
                pcVar16 = (char *)((int)piVar23 + -1);
                piVar25 = (int *)piVar25[1];
                if (((uint)pcVar16 & (uint)piVar23) == 0) goto LAB_0c8d87c0;
                if (piVar23 <= piVar25) {
                  piVar25 = (int *)((int)piVar25 - (int)piVar23 * ((uint)piVar25 / (uint)piVar23));
                }
                piRam2013d3e0[(int)piVar25] = 0x2013d3e8;
                piVar26 = (int *)unaff_r7[10];
                while (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0) {
                  while( true ) {
                    piVar28 = (int *)piVar26[1];
                    if (piVar23 <= piVar28) {
                      piVar28 = (int *)((int)piVar28 -
                                       (int)piVar23 * ((uint)piVar28 / (uint)piVar23));
                    }
                    if (piVar28 == piVar25) goto LAB_0c8d8648;
                    if (piRam2013d3e0[(int)piVar28] == 0) break;
                    piVar5 = (int *)unaff_r7[10];
                    *piVar5 = *piVar26;
                    *piVar26 = *(int *)piRam2013d3e0[(int)piVar28];
                    *(int **)piRam2013d3e0[(int)piVar28] = piVar26;
                    piVar26 = (int *)*piVar5;
                    if (piVar26 == (int *)0x0) goto LAB_0c8d581e;
                  }
                  piRam2013d3e0[(int)piVar28] = unaff_r7[10];
LAB_0c8d8648:
                  unaff_r7[10] = piVar26;
                  piVar25 = piVar28;
                }
              }
            }
          }
        }
      }
LAB_0c8d581e:
      piVar26 = piRam2013d3e0;
      piVar25 = piRam2013d3e4;
      if (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) == 0) {
        param_4 = (int *)((uint)param_4 & (uint)((int)piRam2013d3e4 + -1));
LAB_0c8d5a48:
        iVar14 = (int)param_4 << 2;
        goto LAB_0c8d4bea;
      }
      if (param_4 < piRam2013d3e4) goto LAB_0c8d5a48;
      iVar13 = (int)param_4 - (int)piRam2013d3e4 * ((uint)param_4 / (uint)piRam2013d3e4);
      iVar14 = iVar13 * 4;
      piVar28 = (int *)piRam2013d3e0[iVar13];
      if (piVar28 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
      *piVar34 = *piVar28;
      *piVar28 = (int)piVar34;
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
  *piVar23 = *param_3;
  *param_3 = **(int **)(*unaff_r11 + (int)piVar5 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar5 * 4) = param_3;
  piVar28 = (int *)*piVar23;
  param_3 = piVar23;
  goto joined_r0x0c8d5682;
code_r0x0c8d6e1c:
  *piVar25 = *piVar8;
  *piVar8 = *(int *)piRam2013d3e0[(int)piVar23];
  *(int **)piRam2013d3e0[(int)piVar23] = piVar8;
  piVar24 = (int *)*piVar25;
  goto joined_r0x0c8d6e0c;
LAB_0c8d433a:
  iVar7 = iVar7 + 8;
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
  goto LAB_0c8d42d4;
code_r0x0c8d57e4:
  *piVar25 = *piVar5;
  *piVar5 = *(int *)piRam2013d3e0[(int)piVar24];
  *(int **)piRam2013d3e0[(int)piVar24] = piVar5;
  piVar23 = (int *)*piVar25;
  goto joined_r0x0c8d57d4;
LAB_0c8d4348:
  unaff_r7[6] = unaff_r7 + 0x294;
LAB_0c8d434a:
  uVar9 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar34 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar22 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar22;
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
  uVar22 = uRam2cca6216;
  *(undefined1 *)(unaff_r7 + 0xba) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x2e7) = uVar22;
  uVar9 = puVar6[1];
  uVar17 = puVar6[2];
  unaff_r7[0x2b7] = *puVar6;
  unaff_r7[0x2b8] = uVar9;
  unaff_r7[0x2b9] = uVar17;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar25 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar25 != (int *)0x0) {
    do {
      piRam2013d3cc[(int)piVar34] = 0;
      piVar26 = piRam2013d3d4;
      piVar34 = (int *)((int)piVar34 + 1);
    } while (piVar25 != piVar34);
    uRam2013d3d8 = 0;
    piRam2013d3d4 = (int *)0x0;
    if (piVar26 != (int *)0x0) {
      unaff_r7[10] = unaff_r7 + 0x2a8;
      unaff_r7[9] = piVar26;
      do {
        puVar6 = (undefined4 *)unaff_r7[9];
        iVar7 = unaff_r7[10];
        pbVar19 = (byte *)(puVar6 + 2);
        FUN_0c15daf8(pbVar19,iVar7);
        uVar9 = *puVar6;
        puVar6[5] = *(undefined4 *)(iVar7 + 0xc);
        uVar22 = *(undefined1 *)(iVar7 + 0x10);
        unaff_r7[0xb] = puVar6;
        *(undefined1 *)(puVar6 + 6) = uVar22;
        bVar1 = *pbVar19;
        unaff_r7[9] = uVar9;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          piVar25 = (int *)puVar6[3];
          pbVar10 = (byte *)puVar6[4];
        }
        else {
          piVar25 = (int *)(uint)(bVar1 >> 1);
          pbVar10 = (byte *)((int)puVar6 + 9);
        }
        param_4 = piVar25;
        if ((int *)0x3 < piVar25) {
          pbVar20 = pbVar10;
          piVar34 = piVar25;
          do {
            pbVar11 = pbVar20 + 4;
            piVar34 = (int *)((int)piVar34 * 0x5bd1e995 ^
                             (*(int *)pbVar20 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar20 = pbVar11;
          } while (pbVar11 != pbVar10 + ((uint)(piVar25 + -1) & 0xfffffffc) + 4);
          param_4 = (int *)((uint)piVar25 & 3);
          pbVar10 = pbVar10 + ((uint)(piVar25 + -1) & 0xfffffffc) + 4;
          piVar25 = piVar34;
        }
        if (param_4 == (int *)0x2) {
LAB_0c8d7134:
          piVar25 = (int *)((uint)piVar25 ^ (uint)pbVar10[1] << 8);
LAB_0c8d4510:
          piVar25 = (int *)(((uint)piVar25 ^ (uint)*pbVar10) * 0x5bd1e995);
        }
        else {
          if (param_4 == (int *)0x3) {
            piVar25 = (int *)((uint)piVar25 ^ (uint)pbVar10[2] << 0x10);
            goto LAB_0c8d7134;
          }
          if (param_4 == (int *)0x1) goto LAB_0c8d4510;
        }
        uVar21 = ((uint)piVar25 ^ (uint)piVar25 >> 0xd) * 0x5bd1e995;
        piVar25 = (int *)unaff_r7[0xb];
        piVar26 = (int *)(uVar21 ^ uVar21 >> 0xf);
        piVar25[1] = (int)piVar26;
        piVar34 = piRam2013d3d0;
        if (piRam2013d3d0 == (int *)0x0) {
          fVar33 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (unaff_r4 < (int *)0x2) {
            piVar25 = (int *)FUN_0c689664(8);
            if (piRam2013d3cc != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar34 = piRam2013d3cc;
              piRam2013d3cc = piVar25;
              goto LAB_0c8d6c56;
            }
            unaff_r4 = (int *)0x2;
            piRam2013d3cc = piVar25;
            *piVar25 = 0;
            piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
            iVar7 = 4;
            do {
              pcVar16 = (char *)((int)piRam2013d3cc + iVar7);
              pcVar16[0] = '\0';
              piVar25 = piRam2013d3d4;
              pcVar16[1] = '\0';
              pcVar16[2] = '\0';
              pcVar16[3] = '\0';
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r4 * 4 - iVar7 != 0);
            piVar34 = piRam2013d3d0;
            if (piRam2013d3d4 != (int *)0x0) {
              pcVar16 = (char *)((int)unaff_r4 + -1);
              piVar34 = (int *)piRam2013d3d4[1];
              if (((uint)pcVar16 & (uint)unaff_r4) == 0) goto LAB_0c8d7aa6;
              if (unaff_r4 <= piVar34) {
                piVar34 = (int *)((int)piVar34 - (int)unaff_r4 * ((uint)piVar34 / (uint)unaff_r4));
              }
              piRam2013d3cc[(int)piVar34] = 0x2013d3d4;
LAB_0c8d6cac:
              piVar28 = piVar34;
              piVar26 = piVar25;
              piVar25 = (int *)*piVar26;
              piVar34 = piRam2013d3d0;
              if (piVar25 != (int *)0x0) {
                while( true ) {
                  piVar34 = (int *)piVar25[1];
                  if (unaff_r4 <= piVar34) {
                    piVar34 = (int *)((int)piVar34 -
                                     (int)unaff_r4 * ((uint)piVar34 / (uint)unaff_r4));
                  }
                  if (piVar34 == piVar28) goto LAB_0c8d6cac;
                  if (piRam2013d3cc[(int)piVar34] == 0) break;
                  *piVar26 = *piVar25;
                  *piVar25 = *(int *)piRam2013d3cc[(int)piVar34];
                  *(int **)piRam2013d3cc[(int)piVar34] = piVar25;
                  piVar25 = (int *)*piVar26;
                  piVar34 = piRam2013d3d0;
                  if (piVar25 == (int *)0x0) goto LAB_0c8d6cf6;
                }
                piRam2013d3cc[(int)piVar34] = (int)piVar26;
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
            cVar29 = (int)(unaff_r4 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
            piVar25 = (int *)FUN_0c689664((int)unaff_r4 << 2);
            bVar30 = piRam2013d3cc != (int *)0x0;
            piVar34 = piRam2013d3cc;
            piRam2013d3cc = piVar25;
            if (bVar30) {
LAB_0c8d6c56:
              FUN_0c688864(piVar34,(int)piRam2013d3d0 << 2);
            }
            pcVar16 = (char *)0x0;
            piRam2013d3d0 = unaff_r4;
            *piRam2013d3cc = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d6c72;
            piVar34 = piRam2013d3d0;
            if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar34 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
            piVar25 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar34 & (uint)pcVar16] = 0x2013d3d4;
            uVar21 = (uint)piVar34 & (uint)pcVar16;
            piVar34 = (int *)*piVar25;
            while (piVar26 = piVar34, piVar34 = piRam2013d3d0, piVar26 != (int *)0x0) {
              uVar15 = piVar26[1] & (uint)pcVar16;
              if (uVar15 != uVar21) {
                if (piRam2013d3cc[uVar15] == 0) {
                  piRam2013d3cc[uVar15] = (int)piVar25;
                }
                else {
                  *piVar25 = *piVar26;
                  *piVar26 = *(int *)piRam2013d3cc[uVar15];
                  *(int **)piRam2013d3cc[uVar15] = piVar26;
                  piVar26 = piVar25;
                  uVar15 = uVar21;
                }
              }
              uVar21 = uVar15;
              piVar25 = piVar26;
              piVar34 = (int *)*piVar26;
            }
          }
LAB_0c8d6cf6:
          param_3 = (int *)((int)piVar34 + -1);
          uVar21 = (uint)piVar34 & (uint)param_3;
          piVar26 = *(int **)(unaff_r7[0xb] + 4);
          piVar25 = piRam2013d3cc;
          if (uVar21 != 0) goto LAB_0c8d45fc;
LAB_0c8d6d0c:
          piVar26 = (int *)((uint)piVar26 & (uint)param_3);
LAB_0c8d6d12:
          uVar21 = 0;
          puVar6 = (undefined4 *)piVar25[(int)piVar26];
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
          puVar12 = (undefined4 *)unaff_r7[0xb];
          *puVar12 = *puVar6;
          *puVar6 = puVar12;
        }
        else {
          param_3 = (int *)((int)piRam2013d3d0 + -1);
          uVar21 = (uint)piRam2013d3d0 & (uint)param_3;
          unaff_r7[5] = param_3;
          piVar25 = piRam2013d3cc;
          if (uVar21 != 0) {
            if (piVar26 < piVar34) {
              unaff_r7[8] = piVar26;
              piVar25 = piVar26;
              goto LAB_0c8d4544;
            }
            iVar7 = (int)piVar26 - (int)piVar34 * ((uint)piVar26 / (uint)piVar34);
            unaff_r7[8] = iVar7;
            puVar12 = (undefined4 *)piVar25[iVar7];
            if (puVar12 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
            fVar33 = (float)(uRam2013d3d8 + 1);
            if (-1 < (int)((uint)((float)piVar34 * fRam2013d3dc < fVar33) << 0x1f))
            goto LAB_0c8d45f4;
LAB_0c8d7556:
            unaff_r4 = (int *)((int)piVar34 * 2);
            if (piVar34 < (int *)0x3) {
              fVar33 = (float)FPRoundInt(fVar33 / fRam2013d3dc,0x20,1,0);
              piVar25 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (piVar25 < (int *)((int)unaff_r4 + 1)) {
                piVar25 = (int *)((int)unaff_r4 + 1);
              }
              param_3 = (int *)((int)piVar25 + -1);
              unaff_r4 = piVar25;
              if (((uint)param_3 & (uint)piVar25) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              piVar34 = piRam2013d3d0;
LAB_0c8d758c:
              if (piVar34 < unaff_r4) goto LAB_0c8d6c3c;
              if (unaff_r4 < piVar34) goto LAB_0c8d7596;
              goto LAB_0c8d6cf6;
            }
            fVar33 = (float)FPRoundInt(fVar33 / fRam2013d3dc,0x20,1,0);
            piVar25 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (uVar21 != 0) {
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
            fVar33 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            param_4 = unaff_r4;
            if ((piVar34 < (int *)0x3) ||
               (param_3 = (int *)((int)piVar34 + -1), ((uint)param_3 & (uint)piVar34) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (unaff_r4 < piVar26) {
LAB_0c8d792e:
                bVar30 = piVar26 < piVar34;
                param_4 = piVar26;
                piVar34 = piRam2013d3d0;
                if (bVar30) goto LAB_0c8d75dc;
                goto LAB_0c8d6cf6;
              }
LAB_0c8d7dfa:
              piVar34 = piRam2013d3cc;
              if (unaff_r4 != (int *)0x0) goto LAB_0c8d75dc;
              if (piRam2013d3cc == (int *)0x0) {
                piVar25 = (int *)0x0;
                piRam2013d3cc = unaff_r4;
              }
              else {
                piRam2013d3cc = unaff_r4;
                FUN_0c688864(piVar34,(int)piRam2013d3d0 << 2);
                piVar25 = piRam2013d3cc;
              }
              param_3 = (int *)0xffffffff;
              piVar34 = (int *)0x0;
              piVar26 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3d0 = unaff_r4;
              goto LAB_0c8d6d12;
            }
            if (piVar26 < (int *)0x2) {
              if (piVar26 < unaff_r4 || (int)piVar26 - (int)unaff_r4 == 0) goto LAB_0c8d7dfa;
              param_4 = (int *)0x1;
            }
            else {
              param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
              piVar26 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r4 < piVar26) goto LAB_0c8d792e;
LAB_0c8d75dc:
              cVar29 = (int)(param_4 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_4) goto LAB_0c8d8c1a;
            }
            piVar34 = (int *)FUN_0c689664((int)param_4 * 4);
            piVar25 = piRam2013d3cc;
            bVar30 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar34;
            if (bVar30) {
              FUN_0c688864(piVar25,(int)piRam2013d3d0 << 2);
            }
            pcVar16 = (char *)0x0;
            piRam2013d3d0 = param_4;
            *piRam2013d3cc = 0;
            if (param_4 == (int *)0x1) {
              piVar34 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                piVar25 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
                piVar26 = piRam2013d3d4;
                piRam2013d3cc[(uint)piVar25 & (uint)pcVar16] = 0x2013d3d4;
                uVar21 = (uint)piVar25 & (uint)pcVar16;
                piVar25 = (int *)*piVar26;
                while (piVar28 = piVar25, piVar34 = piRam2013d3d0, piVar28 != (int *)0x0) {
                  uVar15 = piVar28[1] & (uint)pcVar16;
                  if (uVar21 != uVar15) {
                    if (piRam2013d3cc[uVar15] == 0) {
                      piRam2013d3cc[uVar15] = (int)piVar26;
                    }
                    else {
                      *piVar26 = *piVar28;
                      *piVar28 = *(int *)piRam2013d3cc[uVar15];
                      *(int **)piRam2013d3cc[uVar15] = piVar28;
                      piVar28 = piVar26;
                      uVar15 = uVar21;
                    }
                  }
                  uVar21 = uVar15;
                  piVar26 = piVar28;
                  piVar25 = (int *)*piVar28;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pcVar16 = (char *)((int)piRam2013d3cc + iVar7);
                pcVar16[0] = '\0';
                piVar26 = piRam2013d3d4;
                pcVar16[1] = '\0';
                pcVar16[2] = '\0';
                pcVar16[3] = '\0';
                iVar7 = iVar7 + 4;
              } while ((int)param_4 * 4 - iVar7 != 0);
              piVar34 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar16 = (char *)((int)param_4 + -1);
                piVar25 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar16 & (uint)param_4) == 0) goto LAB_0c8d8a7c;
                if (param_4 <= piVar25) {
                  piVar25 = (int *)((int)piVar25 - (int)param_4 * ((uint)piVar25 / (uint)param_4));
                }
                piRam2013d3cc[(int)piVar25] = 0x2013d3d4;
LAB_0c8d764a:
                piVar23 = piVar25;
                piVar28 = piVar26;
                piVar26 = (int *)*piVar28;
                piVar34 = piRam2013d3d0;
                if (piVar26 != (int *)0x0) {
                  while( true ) {
                    piVar25 = (int *)piVar26[1];
                    if (param_4 <= piVar25) {
                      piVar25 = (int *)((int)piVar25 -
                                       (int)param_4 * ((uint)piVar25 / (uint)param_4));
                    }
                    if (piVar25 == piVar23) goto LAB_0c8d764a;
                    if (piRam2013d3cc[(int)piVar25] == 0) break;
                    *piVar28 = *piVar26;
                    *piVar26 = *(int *)piRam2013d3cc[(int)piVar25];
                    *(int **)piRam2013d3cc[(int)piVar25] = piVar26;
                    piVar26 = (int *)*piVar28;
                    piVar34 = piRam2013d3d0;
                    if (piVar26 == (int *)0x0) goto LAB_0c8d6cf6;
                  }
                  piRam2013d3cc[(int)piVar25] = (int)piVar28;
                  goto LAB_0c8d764a;
                }
              }
            }
            goto LAB_0c8d6cf6;
          }
          unaff_r7[8] = (int *)((uint)param_3 & (uint)piVar26);
          piVar25 = (int *)((uint)param_3 & (uint)piVar26);
LAB_0c8d4544:
          puVar12 = (undefined4 *)piRam2013d3cc[(int)piVar25];
          piVar25 = piRam2013d3cc;
          if (puVar12 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
          param_4 = (int *)*puVar12;
          if (param_4 == (int *)0x0) goto LAB_0c8d752c;
          unaff_r7[7] = uVar21;
          do {
            piVar25 = (int *)param_4[1];
            if (piVar26 != piVar25) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((unaff_r7[8] != ((uint)piVar25 & unaff_r7[5])) ||
                     (param_4 = (int *)*param_4, param_4 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar25 = (int *)param_4[1];
                } while (piVar26 != piVar25);
              }
              else {
                do {
                  if (piVar34 <= piVar25) {
                    piVar25 = (int *)((int)piVar25 - (int)piVar34 * ((uint)piVar25 / (uint)piVar34))
                    ;
                  }
                  if (((int *)unaff_r7[8] != piVar25) ||
                     (param_4 = (int *)*param_4, param_4 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar25 = (int *)param_4[1];
                } while (piVar26 != piVar25);
              }
            }
            bVar1 = *(byte *)(param_4 + 2);
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar19 << 0x1f) < 0) goto LAB_0c8d6b74;
              if (uVar21 != *pbVar19 >> 1) goto LAB_0c8d45b6;
              iVar7 = (int)puVar6 + 9;
LAB_0c8d6b48:
              if (uVar21 == 0) goto LAB_0c8d4624;
              pcVar16 = (char *)(iVar7 + -1);
              piVar25 = param_4 + 2;
              while( true ) {
                piVar25 = (int *)((int)piVar25 + 1);
                pcVar16 = pcVar16 + 1;
                if (*(char *)piVar25 != *pcVar16) break;
                if ((char *)((int)param_4 + (uVar21 - (int)piVar25) + 8) == (char *)0x0)
                goto LAB_0c8d4624;
              }
            }
            else {
              uVar21 = param_4[3];
              if ((int)((uint)*pbVar19 << 0x1f) < 0) {
LAB_0c8d6b74:
                if (uVar21 == puVar6[3]) {
                  iVar7 = puVar6[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
                  iVar14 = param_4[4];
                  goto LAB_0c8d45ae;
                }
              }
              else if (uVar21 == *pbVar19 >> 1) {
                iVar14 = param_4[4];
                iVar7 = (int)puVar6 + 9;
LAB_0c8d45ae:
                iVar7 = FUN_0c130b48(iVar14,iVar7);
                if (iVar7 == 0) goto LAB_0c8d4624;
              }
            }
LAB_0c8d45b6:
            param_4 = (int *)*param_4;
          } while (param_4 != (int *)0x0);
LAB_0c8d45bc:
          param_3 = (int *)(uRam2013d3d8 + 1);
          fVar33 = (float)param_3;
          fVar31 = (float)piVar34 * fRam2013d3dc;
          uVar21 = unaff_r7[7];
          if (fVar33 != fVar31 && fVar33 < fVar31 == (NAN(fVar33) || NAN(fVar31)))
          goto LAB_0c8d7556;
          param_3 = (int *)unaff_r7[5];
          uVar21 = (uint)piVar34 & (uint)param_3;
          piVar25 = piRam2013d3cc;
LAB_0c8d45f4:
          if (uVar21 == 0) goto LAB_0c8d6d0c;
LAB_0c8d45fc:
          if (piVar34 <= piVar26) {
            piVar26 = (int *)((int)piVar26 - (int)piVar34 * ((uint)piVar26 / (uint)piVar34));
          }
          puVar6 = (undefined4 *)piVar25[(int)piVar26];
          if (puVar6 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
          piVar25 = (int *)unaff_r7[0xb];
          *piVar25 = (int)piRam2013d3d4;
          piRam2013d3d4 = piVar25;
          piRam2013d3cc[(int)piVar26] = 0x2013d3d4;
          if (*piVar25 != 0) {
            piVar25 = *(int **)(*piVar25 + 4);
            if (uVar21 == 0) {
              piVar25 = (int *)((uint)piVar25 & (uint)param_3);
            }
            else if (piVar34 <= piVar25) {
              piVar25 = (int *)((int)piVar25 - (int)piVar34 * ((uint)piVar25 / (uint)piVar34));
            }
            piRam2013d3cc[(int)piVar25] = unaff_r7[0xb];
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
      piVar25 = (int *)unaff_r7[9];
      bVar1 = *(byte *)(piVar25 + 2);
      piVar34 = (int *)*piVar25;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar25[4],piVar25[2] & 0xfffffffe);
          FUN_0c688864(piVar25,0x1c);
        }
        else {
          FUN_0c688864(piVar25,0x1c);
        }
        if (piVar34 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar34 + 2);
        piVar25 = piVar34;
        piVar34 = (int *)*piVar34;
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
      piVar34 = (int *)0x0;
      *(undefined1 *)((int)puVar6 + 0x15) = 0;
      uVar4 = uRam2cc99238;
      uVar17 = uRam2cc99234;
      uVar9 = uRam2cc99230;
      *puVar6 = uRam2cc9922c;
      puVar6[3] = uVar4;
      uVar22 = uRam2cc99240;
      uVar4 = uRam2cc9923c;
      puVar6[1] = uVar9;
      puVar6[2] = uVar17;
      puVar6[4] = uVar4;
      *(undefined1 *)(puVar6 + 5) = uVar22;
      puVar12 = (undefined4 *)FUN_0c689664(0x20);
      puVar18 = (undefined4 *)unaff_r7[6];
      *puVar18 = 0x21;
      puVar18[1] = 0x15;
      puVar18[2] = puVar12;
      uVar9 = *puVar6;
      *(undefined1 *)(puVar18 + 4) = 0;
      *puVar12 = uVar9;
      puVar12[1] = puVar6[1];
      puVar12[2] = puVar6[2];
      puVar12[3] = puVar6[3];
      puVar12[4] = puVar6[4];
      *(undefined2 *)(puVar12 + 5) = *(undefined2 *)(puVar6 + 5);
      puVar18[3] = &UNK_0c986aa9;
      puVar12 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)((int)puVar12 + 0xd) = 0;
      uVar22 = uRam2cc99228;
      uVar17 = uRam2cc99224;
      uVar9 = uRam2cc99220;
      *puVar12 = uRam2cc9921c;
      puVar12[1] = uVar9;
      puVar12[2] = uVar17;
      *(undefined1 *)(puVar12 + 3) = uVar22;
      unaff_r7[3] = puVar12;
      puVar12 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
      unaff_r7[0xbb] = 10;
      iVar14 = unaff_r7[6];
      *puVar12 = *(undefined4 *)unaff_r7[3];
      *(undefined4 *)(iVar14 + 0x14) = 0x11;
      iVar7 = unaff_r7[6];
      *(undefined1 *)(iVar14 + 0x24) = 0;
      *(undefined4 **)(iVar7 + 0x1c) = puVar12;
      uVar22 = uRam2cb9ec50;
      *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
      iVar7 = unaff_r7[3];
      *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar22;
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
      uVar17 = uRam2cc99274;
      uVar9 = uRam2cc99270;
      *puVar12 = uRam2cc9926c;
      puVar12[1] = uVar9;
      puVar12[2] = uVar17;
      unaff_r7[2] = puVar12;
      puVar12 = (undefined4 *)FUN_0c689664(0x10,uVar9,uVar17,0x2cc99278);
      iVar7 = unaff_r7[6];
      puVar18 = (undefined4 *)unaff_r7[2];
      *(undefined4 *)(iVar7 + 0x40) = 0xc;
      *(undefined4 **)(iVar7 + 0x44) = puVar12;
      uVar9 = *puVar18;
      *(undefined4 *)(iVar7 + 0x3c) = 0x11;
      *puVar12 = uVar9;
      uVar9 = puVar18[1];
      *(undefined1 *)(iVar7 + 0x4c) = 0;
      puVar12[1] = uVar9;
      puVar12[2] = puVar18[2];
      *(undefined1 *)(puVar12 + 3) = *(undefined1 *)(puVar18 + 3);
      *(undefined **)(iVar7 + 0x48) = &UNK_0c9878b1;
      piVar25 = piRam2013d3bc;
      if (piRam2013d3bc != (int *)0x0) {
        do {
          piRam2013d3b8[(int)piVar34] = 0;
          piVar26 = piRam2013d3c0;
          piVar34 = (int *)((int)piVar34 + 1);
        } while (piVar25 != piVar34);
        uRam2013d3c4 = 0;
        piRam2013d3c0 = (int *)0x0;
        if (piVar26 != (int *)0x0) {
          unaff_r7[10] = unaff_r7[6];
          *unaff_r7 = puVar6;
LAB_0c8d4846:
          iVar7 = unaff_r7[10];
          pbVar19 = (byte *)(piVar26 + 2);
          unaff_r7[0xb] = piVar26;
          FUN_0c15daf8(pbVar19,iVar7);
          puVar6 = (undefined4 *)unaff_r7[0xb];
          puVar6[5] = *(undefined4 *)(iVar7 + 0xc);
          *(undefined1 *)(puVar6 + 6) = *(undefined1 *)(iVar7 + 0x10);
          param_3 = (int *)*puVar6;
          if ((int)((uint)*pbVar19 << 0x1f) < 0) {
            piVar25 = (int *)piVar26[3];
            pbVar10 = (byte *)piVar26[4];
          }
          else {
            piVar25 = (int *)(uint)(*pbVar19 >> 1);
            pbVar10 = (byte *)((int)piVar26 + 9);
          }
          param_4 = piVar25;
          if ((int *)0x3 < piVar25) {
            pbVar20 = pbVar10;
            piVar34 = piVar25;
            do {
              pbVar11 = pbVar20 + 4;
              piVar34 = (int *)((int)piVar34 * 0x5bd1e995 ^
                               (*(int *)pbVar20 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar20 = pbVar11;
            } while (pbVar11 != pbVar10 + ((uint)(piVar25 + -1) & 0xfffffffc) + 4);
            param_4 = (int *)((uint)piVar25 & 3);
            pbVar10 = pbVar10 + ((uint)(piVar25 + -1) & 0xfffffffc) + 4;
            piVar25 = piVar34;
          }
          if (param_4 == (int *)0x2) {
LAB_0c8d7124:
            piVar25 = (int *)((uint)piVar25 ^ (uint)pbVar10[1] << 8);
LAB_0c8d48b6:
            piVar25 = (int *)(((uint)piVar25 ^ (uint)*pbVar10) * 0x5bd1e995);
          }
          else {
            if (param_4 == (int *)0x3) {
              piVar25 = (int *)((uint)piVar25 ^ (uint)pbVar10[2] << 0x10);
              goto LAB_0c8d7124;
            }
            if (param_4 == (int *)0x1) goto LAB_0c8d48b6;
          }
          uVar21 = ((uint)piVar25 ^ (uint)piVar25 >> 0xd) * 0x5bd1e995;
          piVar25 = (int *)(uVar21 ^ uVar21 >> 0xf);
          *(int **)(unaff_r7[0xb] + 4) = piVar25;
          piVar34 = piRam2013d3bc;
          if (piRam2013d3bc != (int *)0x0) {
            pcVar16 = (char *)((int)piRam2013d3bc + -1);
            uVar21 = (uint)piRam2013d3bc & (uint)pcVar16;
            unaff_r7[7] = pcVar16;
            if (uVar21 == 0) {
              unaff_r7[9] = (int *)((uint)pcVar16 & (uint)piVar25);
              piVar28 = (int *)((uint)pcVar16 & (uint)piVar25);
            }
            else if (piVar25 < piVar34) {
              unaff_r7[9] = piVar25;
              piVar28 = piVar25;
            }
            else {
              piVar28 = (int *)((int)piVar25 - (int)piVar34 * ((uint)piVar25 / (uint)piVar34));
              unaff_r7[9] = piVar28;
            }
            piVar23 = piRam2013d3b8;
            if (((undefined4 *)piRam2013d3b8[(int)piVar28] != (undefined4 *)0x0) &&
               (param_4 = *(int **)piRam2013d3b8[(int)piVar28], param_4 != (int *)0x0)) {
              unaff_r7[4] = pcVar16;
              unaff_r7[5] = param_3;
              unaff_r7[1] = piVar23;
              unaff_r7[8] = uVar21;
              do {
                piVar28 = (int *)param_4[1];
                if (piVar25 != piVar28) {
                  if (unaff_r7[8] == 0) {
                    do {
                      if ((unaff_r7[9] != ((uint)piVar28 & unaff_r7[7])) ||
                         (param_4 = (int *)*param_4, param_4 == (int *)0x0)) goto LAB_0c8d4968;
                      piVar28 = (int *)param_4[1];
                    } while (piVar28 != piVar25);
                  }
                  else {
                    do {
                      if (piVar34 <= piVar28) {
                        piVar28 = (int *)((int)piVar28 -
                                         (int)piVar34 * ((uint)piVar28 / (uint)piVar34));
                      }
                      if (((int *)unaff_r7[9] != piVar28) ||
                         (param_4 = (int *)*param_4, param_4 == (int *)0x0)) goto LAB_0c8d4968;
                      piVar28 = (int *)param_4[1];
                    } while (piVar25 != piVar28);
                  }
                }
                bVar1 = *(byte *)(param_4 + 2);
                if ((bVar1 & 1) == 0) {
                  uVar21 = (uint)(bVar1 >> 1);
                  if ((int)((uint)*pbVar19 << 0x1f) < 0) goto LAB_0c8d6b90;
                  if (uVar21 != *pbVar19 >> 1) goto LAB_0c8d4962;
                  pcVar16 = (char *)((int)piVar26 + 9);
LAB_0c8d6bc6:
                  if (uVar21 != 0) {
                    pcVar16 = pcVar16 + -1;
                    piVar28 = param_4 + 2;
                    while( true ) {
                      piVar28 = (int *)((int)piVar28 + 1);
                      pcVar16 = pcVar16 + 1;
                      if (*(char *)piVar28 != *pcVar16) break;
                      if ((char *)((int)param_4 + (uVar21 - (int)piVar28) + 8) == (char *)0x0)
                      goto LAB_0c8d6be8;
                    }
                    goto LAB_0c8d4962;
                  }
LAB_0c8d6be8:
                  puVar12 = (undefined4 *)(unaff_r7[10] + 0x14);
                  unaff_r7[10] = puVar12;
                  piVar26 = (int *)unaff_r7[5];
                  goto joined_r0x0c8d6bf2;
                }
                uVar21 = param_4[3];
                if ((int)((uint)*pbVar19 << 0x1f) < 0) {
LAB_0c8d6b90:
                  if (uVar21 == piVar26[3]) {
                    pcVar16 = (char *)piVar26[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
                    iVar7 = param_4[4];
                    goto LAB_0c8d4958;
                  }
                }
                else if (uVar21 == *pbVar19 >> 1) {
                  iVar7 = param_4[4];
                  pcVar16 = (char *)((int)piVar26 + 9);
LAB_0c8d4958:
                  iVar7 = FUN_0c130b48(iVar7,pcVar16);
                  if (iVar7 == 0) goto LAB_0c8d6be8;
                }
LAB_0c8d4962:
                param_4 = (int *)*param_4;
              } while (param_4 != (int *)0x0);
LAB_0c8d4968:
              piVar23 = (int *)unaff_r7[1];
              uVar21 = unaff_r7[8];
              pcVar16 = (char *)unaff_r7[4];
              param_3 = (int *)unaff_r7[5];
            }
            fVar31 = (float)(uRam2013d3c4 + 1);
            fVar33 = (float)piVar34 * fRam2013d3c8;
            if (fVar31 == fVar33 || fVar31 < fVar33 != (NAN(fVar31) || NAN(fVar33))) {
LAB_0c8d4ae6:
              if (uVar21 == 0) goto LAB_0c8d71b2;
              if (piVar34 <= piVar25) {
                piVar25 = (int *)((int)piVar25 - (int)piVar34 * ((uint)piVar25 / (uint)piVar34));
              }
              puVar6 = (undefined4 *)piVar23[(int)piVar25];
              if (puVar6 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
              piVar26 = (int *)unaff_r7[0xb];
              *piVar26 = (int)piRam2013d3c0;
              piRam2013d3c0 = piVar26;
              piRam2013d3b8[(int)piVar25] = 0x2013d3c0;
              if (*piVar26 != 0) {
                piVar25 = *(int **)(*piVar26 + 4);
                if (uVar21 == 0) {
                  piVar25 = (int *)((uint)piVar25 & (uint)pcVar16);
                }
                else if (piVar34 <= piVar25) {
                  piVar25 = (int *)((int)piVar25 - (int)piVar34 * ((uint)piVar25 / (uint)piVar34));
                }
                piRam2013d3b8[(int)piVar25] = unaff_r7[0xb];
              }
            }
            else {
              unaff_r4 = (int *)((int)piVar34 * 2);
              if (piVar34 < (int *)0x3) goto LAB_0c8d76e2;
              fVar33 = (float)FPRoundInt(fVar31 / fRam2013d3c8,0x20,1,0);
              piVar25 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
              if ((unaff_r7[7] & (uint)piVar34) != 0) {
                unaff_r4 = (int *)((int)unaff_r4 + 1);
              }
              if (unaff_r4 < piVar25) {
                unaff_r4 = piVar25;
              }
              if (unaff_r4 != (int *)0x1) goto LAB_0c8d49cc;
              unaff_r4 = (int *)0x2;
LAB_0c8d7146:
              fVar33 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
              piVar26 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
              param_4 = unaff_r4;
              if (((int *)0x2 < piVar34) &&
                 (piVar25 = (int *)((int)piVar34 + -1), ((uint)piVar25 & (uint)piVar34) == 0)) {
                if ((int *)0x1 < piVar26) {
                  piVar25 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                  piVar26 = (int *)(1 << ((uint)piVar25 & 0xff));
                  if (unaff_r4 < piVar26) goto LAB_0c8d7852;
                  goto LAB_0c8d7858;
                }
                if (piVar26 < unaff_r4 || (int)piVar26 - (int)unaff_r4 == 0) goto LAB_0c8d717c;
                param_4 = (int *)0x1;
LAB_0c8d7860:
                unaff_r7[9] = param_3;
                piVar26 = (int *)FUN_0c689664((int)param_4 * 4);
                piVar34 = piRam2013d3bc;
                piVar25 = piRam2013d3b8;
                param_3 = (int *)unaff_r7[9];
                bVar30 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar26;
                if (bVar30) {
                  unaff_r7[9] = param_3;
                  FUN_0c688864(piVar25,(int)piVar34 << 2);
                  param_3 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = param_4;
                *piRam2013d3b8 = 0;
                if (param_4 == (int *)0x1) {
                  piVar34 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar16 = (char *)0x0;
                    piVar25 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
                    piVar26 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar25 & (uint)pcVar16] = 0x2013d3c0;
                    uVar21 = (uint)piVar25 & (uint)pcVar16;
                    piVar25 = (int *)*piVar26;
                    while (piVar28 = piVar25, piVar34 = piRam2013d3bc, piVar28 != (int *)0x0) {
                      uVar15 = piVar28[1] & (uint)pcVar16;
                      if (uVar15 != uVar21) {
                        if (piRam2013d3b8[uVar15] == 0) {
                          piRam2013d3b8[uVar15] = (int)piVar26;
                        }
                        else {
                          *piVar26 = *piVar28;
                          *piVar28 = *(int *)piRam2013d3b8[uVar15];
                          *(int **)piRam2013d3b8[uVar15] = piVar28;
                          piVar28 = piVar26;
                          uVar15 = uVar21;
                        }
                      }
                      uVar21 = uVar15;
                      piVar26 = piVar28;
                      piVar25 = (int *)*piVar28;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    pcVar16 = (char *)((int)piRam2013d3b8 + iVar7);
                    pcVar16[0] = '\0';
                    piVar26 = piRam2013d3c0;
                    pcVar16[1] = '\0';
                    pcVar16[2] = '\0';
                    pcVar16[3] = '\0';
                    iVar7 = iVar7 + 4;
                  } while ((int)param_4 * 4 - iVar7 != 0);
                  piVar34 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar16 = (char *)((int)param_4 + -1);
                    piVar25 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar16 & (uint)param_4) == 0) goto LAB_0c8d8ae4;
                    if (param_4 <= piVar25) {
                      piVar25 = (int *)((int)piVar25 -
                                       (int)param_4 * ((uint)piVar25 / (uint)param_4));
                    }
                    piRam2013d3b8[(int)piVar25] = 0x2013d3c0;
LAB_0c8d78d4:
                    piVar23 = piVar25;
                    piVar28 = piVar26;
                    piVar26 = (int *)*piVar28;
                    piVar34 = piRam2013d3bc;
                    if (piVar26 != (int *)0x0) {
                      while( true ) {
                        piVar25 = (int *)piVar26[1];
                        if (param_4 <= piVar25) {
                          piVar25 = (int *)((int)piVar25 -
                                           (int)param_4 * ((uint)piVar25 / (uint)param_4));
                        }
                        if (piVar25 == piVar23) goto LAB_0c8d78d4;
                        if (piRam2013d3b8[(int)piVar25] == 0) break;
                        *piVar28 = *piVar26;
                        *piVar26 = *(int *)piRam2013d3b8[(int)piVar25];
                        *(int **)piRam2013d3b8[(int)piVar25] = piVar26;
                        piVar26 = (int *)*piVar28;
                        piVar34 = piRam2013d3bc;
                        if (piVar26 == (int *)0x0) goto LAB_0c8d4ad8;
                      }
                      piRam2013d3b8[(int)piVar25] = (int)piVar28;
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
                bVar30 = piVar34 <= piVar26;
                param_4 = piVar26;
                piVar34 = piRam2013d3bc;
                if (bVar30) goto LAB_0c8d4ad8;
LAB_0c8d7858:
                cVar29 = (int)(param_4 + -0x10000000) < 0;
                if (param_4 < (int *)0x40000000) goto LAB_0c8d7860;
                goto LAB_0c8d8c1a;
              }
LAB_0c8d717c:
              piVar34 = piRam2013d3b8;
              if (unaff_r4 != (int *)0x0) goto LAB_0c8d7858;
              if (piRam2013d3b8 == (int *)0x0) {
                piVar23 = (int *)0x0;
                piRam2013d3b8 = unaff_r4;
              }
              else {
                iVar7 = (int)piRam2013d3bc << 2;
                piRam2013d3b8 = unaff_r4;
                unaff_r7[9] = param_3;
                FUN_0c688864(piVar34,iVar7);
                param_3 = (int *)unaff_r7[9];
                piVar23 = piRam2013d3b8;
              }
              piVar34 = (int *)0x0;
              pcVar16 = (char *)0xffffffff;
              piVar25 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3bc = unaff_r4;
LAB_0c8d71b2:
              piVar25 = (int *)((uint)piVar25 & (uint)pcVar16);
              puVar6 = (undefined4 *)piVar23[(int)piVar25];
              uVar21 = 0;
              if (puVar6 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
              puVar12 = (undefined4 *)unaff_r7[0xb];
              *puVar12 = *puVar6;
              *puVar6 = puVar12;
            }
            uRam2013d3c4 = uRam2013d3c4 + 1;
            puVar12 = (undefined4 *)(unaff_r7[10] + 0x14);
            unaff_r7[10] = puVar12;
            piVar26 = param_3;
joined_r0x0c8d6bf2:
            if (piVar26 == (int *)0x0) {
              puVar6 = (undefined4 *)*unaff_r7;
              if (puVar12 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
              goto LAB_0c8d4dea;
            }
            if (puVar12 == unaff_r7 + 0x2a8) goto code_r0x0c8d4b2c;
            goto LAB_0c8d4846;
          }
          fVar33 = fRam2013d3c8 * 0.0;
          fVar31 = (float)(uRam2013d3c4 + 1);
          if (fVar31 == fVar33 || fVar31 < fVar33 != (NAN(fVar31) || NAN(fVar33))) {
            piVar25 = (int *)0x1;
          }
          else {
            unaff_r4 = (int *)0x0;
LAB_0c8d76e2:
            piVar25 = (int *)((int)unaff_r4 + 1);
          }
          fVar33 = (float)FPRoundInt(fVar31 / fRam2013d3c8,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (unaff_r4 < piVar25) {
            unaff_r4 = piVar25;
          }
          if (unaff_r4 == (int *)0x1) {
            if ((int *)0x1 < piVar34) {
              unaff_r4 = (int *)0x2;
              piVar25 = (int *)0x1;
              goto LAB_0c8d7140;
            }
            unaff_r7[9] = param_3;
            piVar25 = (int *)FUN_0c689664(8);
            param_3 = (int *)unaff_r7[9];
            if (piRam2013d3b8 != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar34 = piRam2013d3b8;
              piRam2013d3b8 = piVar25;
              goto LAB_0c8d4a28;
            }
            unaff_r4 = (int *)0x2;
            piRam2013d3b8 = piVar25;
            *piVar25 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
            iVar7 = 4;
            do {
              pcVar16 = (char *)((int)piRam2013d3b8 + iVar7);
              pcVar16[0] = '\0';
              piVar25 = piRam2013d3c0;
              pcVar16[1] = '\0';
              pcVar16[2] = '\0';
              pcVar16[3] = '\0';
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r4 * 4 - iVar7 != 0);
            piVar34 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar16 = (char *)((int)unaff_r4 + -1);
              piVar26 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar16 & (uint)unaff_r4) != 0) {
                if (unaff_r4 <= piVar26) {
                  piVar26 = (int *)((int)piVar26 - (int)unaff_r4 * ((uint)piVar26 / (uint)unaff_r4))
                  ;
                }
                piRam2013d3b8[(int)piVar26] = 0x2013d3c0;
                piVar28 = (int *)*piVar25;
joined_r0x0c8d4a86:
                piVar34 = piRam2013d3bc;
                if (piVar28 != (int *)0x0) {
                  do {
                    piVar34 = (int *)piVar28[1];
                    if (unaff_r4 <= piVar34) {
                      piVar34 = (int *)((int)piVar34 -
                                       (int)unaff_r4 * ((uint)piVar34 / (uint)unaff_r4));
                    }
                    if (piVar34 != piVar26) {
                      if (piRam2013d3b8[(int)piVar34] != 0) goto code_r0x0c8d4a98;
                      piRam2013d3b8[(int)piVar34] = (int)piVar25;
                    }
                    piVar23 = (int *)*piVar28;
                    piVar25 = piVar28;
                    piVar28 = piVar23;
                    piVar26 = piVar34;
                    piVar34 = piRam2013d3bc;
                    if (piVar23 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d4ad8;
              }
LAB_0c8d7a40:
              piVar25 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar26 & (uint)pcVar16] = 0x2013d3c0;
              uVar21 = (uint)piVar26 & (uint)pcVar16;
              piVar34 = (int *)*piVar25;
              while (piVar26 = piVar34, piVar34 = piRam2013d3bc, piVar26 != (int *)0x0) {
                uVar15 = piVar26[1] & (uint)pcVar16;
                if (uVar15 != uVar21) {
                  if (piRam2013d3b8[uVar15] == 0) {
                    piRam2013d3b8[uVar15] = (int)piVar25;
                  }
                  else {
                    *piVar25 = *piVar26;
                    *piVar26 = *(int *)piRam2013d3b8[uVar15];
                    *(int **)piRam2013d3b8[uVar15] = piVar26;
                    piVar26 = piVar25;
                    uVar15 = uVar21;
                  }
                }
                uVar21 = uVar15;
                piVar25 = piVar26;
                piVar34 = (int *)*piVar26;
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
              piVar34 = piRam2013d3bc;
            }
            if (unaff_r4 <= piVar34) {
LAB_0c8d7140:
              if (unaff_r4 < piVar34) goto LAB_0c8d7146;
              goto LAB_0c8d4ad8;
            }
            cVar29 = (int)(unaff_r4 + -0x10000000) < 0;
            unaff_r7[9] = param_3;
            if ((int *)0x3fffffff < unaff_r4) goto LAB_0c8d8c1a;
            piVar25 = (int *)FUN_0c689664((int)unaff_r4 << 2);
            param_3 = (int *)unaff_r7[9];
            bVar30 = piRam2013d3b8 != (int *)0x0;
            piVar34 = piRam2013d3b8;
            piRam2013d3b8 = piVar25;
            if (bVar30) {
LAB_0c8d4a28:
              piVar25 = piRam2013d3bc;
              unaff_r7[9] = param_3;
              FUN_0c688864(piVar34,(int)piVar25 << 2);
              param_3 = (int *)unaff_r7[9];
            }
            pcVar16 = (char *)0x0;
            piRam2013d3bc = unaff_r4;
            *piRam2013d3b8 = 0;
            if (unaff_r4 != (int *)0x1) goto LAB_0c8d4a48;
            piVar34 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              piVar26 = (int *)piRam2013d3c0[1];
              goto LAB_0c8d7a40;
            }
          }
LAB_0c8d4ad8:
          pcVar16 = (char *)((int)piVar34 + -1);
          piVar25 = *(int **)(unaff_r7[0xb] + 4);
          uVar21 = (uint)pcVar16 & (uint)piVar34;
          piVar23 = piRam2013d3b8;
          goto LAB_0c8d4ae6;
        }
      }
      unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
      unaff_r7[0xb] = unaff_r7[10] + 1;
      unaff_r7[1] = puVar6;
      do {
        param_4 = piRam2013d3bc;
        pbVar19 = (byte *)unaff_r7[0xb];
        if ((int)((uint)pbVar19[-1] << 0x1f) < 0) {
          piVar25 = *(int **)(pbVar19 + 3);
          pbVar19 = *(byte **)(pbVar19 + 7);
        }
        else {
          piVar25 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
        }
        pbVar10 = pbVar19;
        param_3 = piVar25;
        piVar34 = piVar25;
        if ((int *)0x3 < piVar25) {
          do {
            pbVar20 = pbVar10 + 4;
            piVar34 = (int *)((int)piVar34 * 0x5bd1e995 ^
                             (*(int *)pbVar10 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar10 = pbVar20;
          } while (pbVar20 != pbVar19 + ((uint)(piVar25 + -1) & 0xfffffffc) + 4);
          pbVar10 = pbVar19 + ((uint)(piVar25 + -1) & 0xfffffffc) + 4;
          param_3 = (int *)((uint)piVar25 & 3);
        }
        if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
          piVar34 = (int *)((uint)piVar34 ^ (uint)pbVar10[1] << 8);
LAB_0c8d4e4e:
          param_3 = (int *)(uint)*pbVar10;
          piVar34 = (int *)(((uint)piVar34 ^ (uint)param_3) * 0x5bd1e995);
        }
        else {
          if (param_3 == (int *)0x3) {
            piVar34 = (int *)((uint)piVar34 ^ (uint)pbVar10[2] << 0x10);
            goto LAB_0c8d52fe;
          }
          if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
        }
        uVar21 = ((uint)piVar34 ^ (uint)piVar34 >> 0xd) * 0x5bd1e995;
        piVar34 = (int *)(uVar21 ^ uVar21 >> 0xf);
        if (piRam2013d3bc == (int *)0x0) {
          unaff_r7[8] = 0;
        }
        else {
          pcVar16 = (char *)((int)piRam2013d3bc + -1);
          uVar21 = (uint)piRam2013d3bc & (uint)pcVar16;
          unaff_r7[4] = pcVar16;
          unaff_r7[7] = uVar21;
          if (uVar21 == 0) {
            piVar26 = (int *)((uint)piVar34 & (uint)pcVar16);
          }
          else {
            piVar26 = piVar34;
            if (param_4 <= piVar34) {
              piVar26 = (int *)((int)piVar34 - (int)param_4 * ((uint)piVar34 / (uint)param_4));
            }
          }
          param_3 = (int *)((int)piVar26 << 2);
          piVar28 = (int *)piRam2013d3b8[(int)piVar26];
          unaff_r7[8] = param_3;
          if ((piVar28 != (int *)0x0) && (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0)) {
            unaff_r7[9] = piVar25;
            unaff_r7[5] = pbVar19;
            do {
              piVar25 = (int *)piVar28[1];
              if (piVar34 != piVar25) {
                param_3 = (int *)unaff_r7[7];
                if (param_3 == (int *)0x0) {
                  param_3 = (int *)unaff_r7[4];
                  do {
                    if ((piVar26 != (int *)((uint)piVar25 & (uint)param_3)) ||
                       (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar25 = (int *)piVar28[1];
                  } while (piVar34 != piVar25);
                }
                else {
                  do {
                    while (piVar25 < param_4) {
                      if ((piVar26 != piVar25) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)
                         ) goto LAB_0c8d4ee4;
                      piVar25 = (int *)piVar28[1];
                      if (piVar34 == piVar25) goto LAB_0c8d4eba;
                    }
                    param_3 = (int *)((uint)piVar25 / (uint)param_4);
                    if ((piVar26 != (int *)((int)piVar25 - (int)param_4 * (int)param_3)) ||
                       (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar25 = (int *)piVar28[1];
                  } while (piVar25 != piVar34);
                }
              }
LAB_0c8d4eba:
              bVar1 = *(byte *)(piVar28 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                param_3 = (int *)unaff_r7[9];
                if (((int *)piVar28[3] == param_3) &&
                   (iVar7 = FUN_0c130b48(piVar28[4],unaff_r7[5]), iVar7 == 0)) goto LAB_0c8d4f6c;
              }
              else {
                param_3 = (int *)unaff_r7[9];
                if (param_3 == (int *)(uint)(bVar1 >> 1)) {
                  if (param_3 == (int *)0x0) goto LAB_0c8d4f6c;
                  param_3 = (int *)(unaff_r7[5] + -1);
                  piVar25 = piVar28 + 2;
                  while( true ) {
                    piVar25 = (int *)((int)piVar25 + 1);
                    param_3 = (int *)((int)param_3 + 1);
                    if (*(char *)piVar25 != *(char *)param_3) break;
                    if ((char *)((int)(piVar28 + 2) + ((uint)(bVar1 >> 1) - (int)piVar25)) ==
                        (char *)0x0) goto LAB_0c8d4f6c;
                  }
                }
              }
              piVar28 = (int *)*piVar28;
            } while (piVar28 != (int *)0x0);
          }
        }
LAB_0c8d4ee4:
        unaff_r4 = (int *)FUN_0c689664(0x1c);
        if (unaff_r4 + 2 != (int *)0x0) {
          piVar25 = (int *)unaff_r7[0xb];
          if ((int)((uint)*(byte *)((int)piVar25 + -1) << 0x1f) < 0) {
            param_3 = *(int **)((int)piVar25 + 3);
            uVar9 = *(undefined4 *)((int)piVar25 + 7);
            if (param_3 < (int *)0xb) {
              *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
              pcVar16 = (char *)((int)unaff_r4 + 9);
            }
            else {
              cVar29 = (int)((int)param_3 + 0x11) < 0;
              unaff_r7[5] = uVar9;
              if ((int *)0xffffffef < param_3) {
LAB_0c8d8c1a:
                uVar35 = heapcheck();
                if (cVar29 == '\0') {
                  uVar35 = CONCAT44(uRam00000023,0x13);
                  piStack_c = param_4;
                  piStack_10 = unaff_r4;
                  unaff_r7 = auStack_28;
                  piVar25 = (int *)0x0;
                  param_3 = (int *)0x3f800000;
                  param_4 = piRam00000013;
                }
                piVar26 = (int *)uVar35;
                unaff_r7[5] = (int)((ulonglong)uVar35 >> 0x20);
                iVar7 = piVar26[3];
                piVar26[4] = (int)param_3;
                *piVar26 = (int)piVar25;
                uVar21 = piVar26[1];
                piVar34 = (int *)piVar26[2];
                piVar26[3] = (int)piVar25;
                unaff_r7[1] = param_4;
                unaff_r7[2] = uVar21;
                piVar26[1] = (int)piVar25;
                unaff_r7[3] = piVar34;
                piVar26[2] = (int)piVar25;
                unaff_r7[4] = iVar7;
                if (iVar7 != 0) {
                  uVar15 = piVar34[1];
                  if ((uVar21 & uVar21 - 1) == 0) {
                    uVar15 = uVar15 & uVar21 - 1;
                  }
                  else if (uVar21 <= uVar15) {
                    uVar15 = uVar15 - uVar21 * (uVar15 / uVar21);
                  }
                  param_4[uVar15] = (int)(unaff_r7 + 3);
                  if (piVar26[3] != 0) {
                    uVar21 = piVar26[1];
                    uVar15 = *(uint *)(piVar26[2] + 4);
                    if ((uVar21 & uVar21 - 1) == 0) {
                      uVar15 = uVar15 & uVar21 - 1;
                    }
                    else if (uVar21 <= uVar15) {
                      uVar15 = uVar15 - uVar21 * (uVar15 / uVar21);
                    }
                    *(int **)(*piVar26 + uVar15 * 4) = piVar26 + 2;
                  }
                  piVar34 = (int *)unaff_r7[3];
                }
                if (piVar34 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar34 + 5);
                  piVar25 = (int *)*piVar34;
                  while( true ) {
                    piVar26 = piVar25;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar34[7],piVar34[5] & 0xfffffffe);
                      FUN_0c688864(piVar34,0x24);
                    }
                    else {
                      FUN_0c688864(piVar34,0x24);
                    }
                    if (piVar26 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar26 + 5);
                    piVar25 = (int *)*piVar26;
                    piVar34 = piVar26;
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
              pcVar16 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar21 = unaff_r7[9];
              param_3 = (int *)unaff_r7[7];
              unaff_r4[4] = (int)pcVar16;
              uVar9 = unaff_r7[5];
              unaff_r4[2] = uVar21 | 1;
              unaff_r4[3] = (int)param_3;
            }
            param_3 = (int *)((int)param_3 + 1);
            func_0x0ca00680(pcVar16,uVar9);
          }
          else {
            iVar7 = *(int *)((int)piVar25 + 3);
            param_3 = *(int **)((int)piVar25 + 7);
            unaff_r4[2] = *(int *)((int)piVar25 + -1);
            unaff_r4[3] = iVar7;
            unaff_r4[4] = (int)param_3;
          }
          iVar7 = *(int *)(unaff_r7[0xb] + 0xf);
          unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
          unaff_r4[6] = iVar7;
        }
        fVar33 = fRam2013d3c8;
        fVar32 = (float)(uRam2013d3c4 + 1);
        fVar31 = (float)param_4 * fRam2013d3c8;
        unaff_r4[1] = (int)piVar34;
        *unaff_r4 = 0;
        if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
          if (param_4 == (int *)0x0) {
            piVar25 = (int *)0x1;
            goto LAB_0c8d5480;
          }
          iVar7 = unaff_r7[8];
          piVar25 = piRam2013d3b8;
LAB_0c8d4f54:
          piVar34 = *(int **)((int)piVar25 + iVar7);
          if (piVar34 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
          *unaff_r4 = (int)piRam2013d3c0;
          pcVar16 = (char *)((int)piVar25 + unaff_r7[8]);
          piRam2013d3c0 = unaff_r4;
          pcVar16[0] = -0x40;
          pcVar16[1] = -0x2d;
          pcVar16[2] = '\x13';
          pcVar16[3] = ' ';
          if (*unaff_r4 != 0) {
            piVar25 = *(int **)(*unaff_r4 + 4);
            if (((uint)param_4 & (uint)((int)param_4 + -1)) == 0) {
              piVar25 = (int *)((uint)piVar25 & (uint)((int)param_4 + -1));
            }
            else if (param_4 <= piVar25) {
              piVar25 = (int *)((int)piVar25 - (int)param_4 * ((uint)piVar25 / (uint)param_4));
            }
            piRam2013d3b8[(int)piVar25] = (int)unaff_r4;
          }
        }
        else {
          piVar25 = (int *)((int)param_4 * 2);
          if (param_4 < (int *)0x3) {
            piVar25 = (int *)((int)piVar25 + 1);
          }
          else if (((uint)((int)param_4 + -1) & (uint)param_4) != 0) {
            piVar25 = (int *)((int)piVar25 + 1);
          }
LAB_0c8d5480:
          fVar33 = (float)FPRoundInt(fVar32 / fVar33,0x20,1,0);
          piVar26 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (piVar26 < piVar25) {
            piVar26 = piVar25;
          }
          if (piVar26 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3bc) {
              piVar25 = (int *)0x1;
              piVar26 = (int *)0x2;
              goto LAB_0c8d5a5a;
            }
            piVar25 = (int *)FUN_0c689664(8);
            if (piRam2013d3b8 != (int *)0x0) {
              piVar26 = (int *)0x2;
              piVar28 = piRam2013d3b8;
              piRam2013d3b8 = piVar25;
              goto LAB_0c8d54ca;
            }
            piVar26 = (int *)0x2;
            piRam2013d3b8 = piVar25;
            *piVar25 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
            iVar7 = 4;
            do {
              pcVar16 = (char *)((int)piRam2013d3b8 + iVar7);
              pcVar16[0] = '\0';
              piVar25 = piRam2013d3c0;
              pcVar16[1] = '\0';
              pcVar16[2] = '\0';
              pcVar16[3] = '\0';
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)piVar26 * 4);
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar16 = (char *)((int)piVar26 + -1);
              piVar28 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar16 & (uint)piVar26) != 0) {
                if (piVar26 <= piVar28) {
                  piVar28 = (int *)((int)piVar28 - (int)piVar26 * ((uint)piVar28 / (uint)piVar26));
                }
                piRam2013d3b8[(int)piVar28] = 0x2013d3c0;
                piVar23 = (int *)*piVar25;
joined_r0x0c8d5524:
                if (piVar23 != (int *)0x0) {
                  do {
                    piVar5 = (int *)piVar23[1];
                    if (piVar26 <= piVar5) {
                      piVar5 = (int *)((int)piVar5 - (int)piVar26 * ((uint)piVar5 / (uint)piVar26));
                    }
                    if (piVar5 != piVar28) {
                      if (piRam2013d3b8[(int)piVar5] != 0) goto code_r0x0c8d5536;
                      piRam2013d3b8[(int)piVar5] = (int)piVar25;
                    }
                    piVar24 = (int *)*piVar23;
                    piVar28 = piVar5;
                    piVar25 = piVar23;
                    piVar23 = piVar24;
                    if (piVar24 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d5576;
              }
LAB_0c8d631c:
              piVar25 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar28 & (uint)pcVar16] = 0x2013d3c0;
              uVar21 = (uint)piVar28 & (uint)pcVar16;
              piVar26 = (int *)*piVar25;
              while (piVar28 = piVar26, piVar28 != (int *)0x0) {
                uVar15 = piVar28[1] & (uint)pcVar16;
                if (uVar15 != uVar21) {
                  if (piRam2013d3b8[uVar15] == 0) {
                    piRam2013d3b8[uVar15] = (int)piVar25;
                  }
                  else {
                    *piVar25 = *piVar28;
                    *piVar28 = *(int *)piRam2013d3b8[uVar15];
                    *(int **)piRam2013d3b8[uVar15] = piVar28;
                    piVar28 = piVar25;
                    uVar15 = uVar21;
                  }
                }
                uVar21 = uVar15;
                piVar25 = piVar28;
                piVar26 = (int *)*piVar28;
              }
            }
          }
          else {
            piVar25 = (int *)((int)piVar26 + -1);
            if (((uint)piVar25 & (uint)piVar26) != 0) {
              piVar26 = (int *)FUN_0c14b6ec(piVar26);
            }
            if (piRam2013d3bc < piVar26) {
              cVar29 = (int)(piVar26 + -0x10000000) < 0;
              param_4 = piRam2013d3bc;
              if ((int *)0x3fffffff < piVar26) goto LAB_0c8d8c1a;
              piVar25 = (int *)FUN_0c689664((int)piVar26 << 2);
              bVar30 = piRam2013d3b8 != (int *)0x0;
              piVar28 = piRam2013d3b8;
              piRam2013d3b8 = piVar25;
              if (bVar30) {
LAB_0c8d54ca:
                FUN_0c688864(piVar28,(int)piRam2013d3bc << 2);
              }
              pcVar16 = (char *)0x0;
              piRam2013d3bc = piVar26;
              *piRam2013d3b8 = 0;
              if (piVar26 != (int *)0x1) goto LAB_0c8d54e6;
              if (piRam2013d3c0 != (int *)0x0) {
                piVar28 = (int *)piRam2013d3c0[1];
                goto LAB_0c8d631c;
              }
            }
            else {
LAB_0c8d5a5a:
              param_3 = piVar26;
              param_4 = piRam2013d3bc;
              if (param_3 < piRam2013d3bc) {
                fVar33 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
                piVar26 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
                if ((piRam2013d3bc < (int *)0x3) ||
                   (piVar25 = (int *)((int)piRam2013d3bc + -1),
                   ((uint)piVar25 & (uint)piRam2013d3bc) != 0)) {
                  piVar26 = (int *)FUN_0c14b6ec();
                  if (param_3 < piVar26) {
LAB_0c8d5b88:
                    param_3 = piVar26;
                    if (param_4 <= piVar26) goto LAB_0c8d5576;
                  }
                  else {
LAB_0c8d6670:
                    piVar26 = piRam2013d3b8;
                    if (param_3 == (int *)0x0) {
                      if (piRam2013d3b8 == (int *)0x0) {
                        piVar25 = (int *)0x0;
                        piRam2013d3b8 = param_3;
                      }
                      else {
                        piRam2013d3b8 = param_3;
                        FUN_0c688864(piVar26,(int)piRam2013d3bc << 2);
                        piVar25 = piRam2013d3b8;
                      }
                      iVar7 = (int)piVar34 << 2;
                      param_4 = (int *)0x0;
                      piRam2013d3bc = param_3;
                      unaff_r7[8] = iVar7;
                      goto LAB_0c8d4f54;
                    }
                  }
LAB_0c8d5aa0:
                  cVar29 = (int)(param_3 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar26) {
                    piVar25 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                    piVar26 = (int *)(1 << ((uint)piVar25 & 0xff));
                    if (param_3 < piVar26) goto LAB_0c8d5b88;
                    goto LAB_0c8d5aa0;
                  }
                  if (piVar26 < param_3 || (int)piVar26 - (int)param_3 == 0) goto LAB_0c8d6670;
                  param_3 = (int *)0x1;
                }
                unaff_r7[9] = param_3;
                piVar28 = (int *)FUN_0c689664((int)param_3 * 4);
                piVar26 = piRam2013d3bc;
                piVar25 = piRam2013d3b8;
                piVar23 = (int *)unaff_r7[9];
                bVar30 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar28;
                if (bVar30) {
                  unaff_r7[9] = piVar23;
                  FUN_0c688864(piVar25,(int)piVar26 << 2);
                  piVar23 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar23;
                *piRam2013d3b8 = 0;
                if (piVar23 == (int *)0x1) {
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar16 = (char *)0x0;
                    piVar25 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                    piVar26 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar25 & (uint)pcVar16] = 0x2013d3c0;
                    uVar21 = (uint)piVar25 & (uint)pcVar16;
                    piVar25 = (int *)*piVar26;
                    while (piVar28 = piVar25, piVar28 != (int *)0x0) {
                      uVar15 = (uint)pcVar16 & piVar28[1];
                      if (uVar15 != uVar21) {
                        if (piRam2013d3b8[uVar15] == 0) {
                          piRam2013d3b8[uVar15] = (int)piVar26;
                        }
                        else {
                          *piVar26 = *piVar28;
                          *piVar28 = *(int *)piRam2013d3b8[uVar15];
                          *(int **)piRam2013d3b8[uVar15] = piVar28;
                          piVar28 = piVar26;
                          uVar15 = uVar21;
                        }
                      }
                      uVar21 = uVar15;
                      piVar26 = piVar28;
                      piVar25 = (int *)*piVar28;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    pcVar16 = (char *)((int)piRam2013d3b8 + iVar7);
                    pcVar16[0] = '\0';
                    piVar26 = piRam2013d3c0;
                    pcVar16[1] = '\0';
                    pcVar16[2] = '\0';
                    pcVar16[3] = '\0';
                    iVar7 = iVar7 + 4;
                  } while ((int)param_3 * 4 - iVar7 != 0);
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar16 = (char *)((int)piVar23 + -1);
                    piVar25 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar16 & (uint)piVar23) == 0) goto LAB_0c8d8750;
                    if (piVar23 <= piVar25) {
                      piVar25 = (int *)((int)piVar25 -
                                       (int)piVar23 * ((uint)piVar25 / (uint)piVar23));
                    }
                    piRam2013d3b8[(int)piVar25] = 0x2013d3c0;
                    piVar28 = (int *)*piVar26;
                    while (piVar5 = piVar28, piVar5 != (int *)0x0) {
                      piVar24 = (int *)piVar5[1];
                      if (piVar23 <= piVar24) {
                        piVar24 = (int *)((int)piVar24 -
                                         (int)piVar23 * ((uint)piVar24 / (uint)piVar23));
                      }
                      if (piVar24 != piVar25) {
                        if (piRam2013d3b8[(int)piVar24] == 0) {
                          piRam2013d3b8[(int)piVar24] = (int)piVar26;
                        }
                        else {
                          *piVar26 = *piVar5;
                          *piVar5 = *(int *)piRam2013d3b8[(int)piVar24];
                          *(int **)piRam2013d3b8[(int)piVar24] = piVar5;
                          piVar5 = piVar26;
                          piVar24 = piVar25;
                        }
                      }
                      piVar25 = piVar24;
                      piVar26 = piVar5;
                      piVar28 = (int *)*piVar5;
                    }
                  }
                }
              }
            }
          }
LAB_0c8d5576:
          param_4 = piRam2013d3bc;
          piVar25 = piRam2013d3b8;
          if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
            piVar34 = (int *)((uint)piVar34 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
            iVar7 = (int)piVar34 << 2;
            unaff_r7[8] = iVar7;
            goto LAB_0c8d4f54;
          }
          if (piVar34 < piRam2013d3bc) goto LAB_0c8d59d0;
          iVar7 = (int)piVar34 - (int)piRam2013d3bc * ((uint)piVar34 / (uint)piRam2013d3bc);
          unaff_r7[8] = iVar7 * 4;
          piVar34 = (int *)piVar25[iVar7];
          if (piVar34 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
          *unaff_r4 = *piVar34;
          *piVar34 = (int)unaff_r4;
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
        piVar34 = (int *)0x2013d3b0;
        piVar25 = piRam2013d410;
        do {
          piVar28 = piVar34;
          piVar26 = piVar34;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar7 = piRam2013d3b0[4];
            piVar28 = piRam2013d3b0;
            do {
              if (piVar25[2] < iVar7) {
                piVar23 = (int *)*piVar28;
                piVar26 = piVar28;
              }
              else {
                if (piVar25[2] <= iVar7) {
                  if (*piVar26 != 0) {
                    piVar25 = (int *)*piVar25;
                    goto joined_r0x0c8d6144;
                  }
                  break;
                }
                piVar23 = (int *)piVar28[1];
                piVar26 = piVar28 + 1;
              }
              if (piVar23 == (int *)0x0) break;
              iVar7 = piVar23[4];
              piVar28 = piVar23;
            } while( true );
          }
          piVar23 = (int *)FUN_0c689664(0x14);
          iVar7 = piVar25[2];
          *piVar23 = 0;
          piVar23[1] = 0;
          piVar23[4] = iVar7;
          piVar23[2] = (int)piVar28;
          *piVar26 = (int)piVar23;
          piVar28 = piRam2013d3b0;
          piVar5 = (int *)*piRam2013d3ac;
          if (piVar5 != (int *)0x0) {
            piVar23 = (int *)*piVar26;
            piRam2013d3ac = piVar5;
          }
          bVar30 = piVar23 == piRam2013d3b0;
          if (bVar30) {
            piVar5 = (int *)0x1;
          }
          uVar22 = SUB41(piVar5,0);
          if (!bVar30) {
            uVar22 = 0;
          }
          *(undefined1 *)(piVar23 + 3) = uVar22;
          if (!bVar30) {
            do {
              piVar26 = (int *)piVar23[2];
              if ((char)piVar26[3] != '\0') break;
              piVar24 = (int *)piVar26[2];
              piVar5 = (int *)*piVar24;
              if (piVar26 == piVar5) {
                piVar5 = (int *)piVar24[1];
                if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
                  if ((int *)*piVar26 != piVar23) {
                    piVar28 = (int *)piVar26[1];
                    iVar7 = *piVar28;
                    piVar26[1] = iVar7;
                    if (iVar7 != 0) {
                      *(int **)(iVar7 + 8) = piVar26;
                      piVar24 = (int *)piVar26[2];
                    }
                    piVar28[2] = (int)piVar24;
                    piVar23 = (int *)*piVar24;
                    if (piVar26 == piVar23) {
                      *piVar24 = (int)piVar28;
                    }
                    if (piVar26 != piVar23) {
                      piVar24[1] = (int)piVar28;
                    }
                    *piVar28 = (int)piVar26;
                    piVar26[2] = (int)piVar28;
                    piVar24 = (int *)piVar28[2];
                    piVar26 = piVar28;
                  }
                  *(undefined1 *)(piVar26 + 3) = 1;
                  iVar14 = *piVar24;
                  *(undefined1 *)(piVar24 + 3) = 0;
                  iVar7 = *(int *)(iVar14 + 4);
                  *piVar24 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar24;
                  }
                  piVar28 = (int *)piVar24[2];
                  *(int **)(iVar14 + 8) = piVar28;
                  piVar26 = (int *)*piVar28;
                  if (piVar24 == piVar26) {
                    *piVar28 = iVar14;
                  }
                  if (piVar24 != piVar26) {
                    piVar28[1] = iVar14;
                  }
                  *(int **)(iVar14 + 4) = piVar24;
                  piVar24[2] = iVar14;
                  break;
                }
              }
              else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
                if ((int *)*piVar26 == piVar23) {
                  iVar7 = piVar23[1];
                  *piVar26 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar26;
                    piVar24 = (int *)piVar26[2];
                  }
                  piVar23[2] = (int)piVar24;
                  piVar28 = (int *)*piVar24;
                  if (piVar26 == piVar28) {
                    *piVar24 = (int)piVar23;
                  }
                  if (piVar26 != piVar28) {
                    piVar24[1] = (int)piVar23;
                  }
                  piVar23[1] = (int)piVar26;
                  piVar26[2] = (int)piVar23;
                  piVar24 = (int *)piVar23[2];
                  piVar26 = piVar23;
                }
                *(undefined1 *)(piVar26 + 3) = 1;
                piVar26 = (int *)piVar24[1];
                *(undefined1 *)(piVar24 + 3) = 0;
                iVar7 = *piVar26;
                piVar24[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar24;
                }
                puVar6 = (undefined4 *)piVar24[2];
                piVar26[2] = (int)puVar6;
                piVar28 = (int *)*puVar6;
                if (piVar24 == piVar28) {
                  *puVar6 = piVar26;
                }
                if (piVar24 != piVar28) {
                  puVar6[1] = piVar26;
                }
                *piVar26 = (int)piVar24;
                piVar24[2] = (int)piVar26;
                break;
              }
              *(undefined1 *)(piVar26 + 3) = 1;
              *(bool *)(piVar24 + 3) = piVar28 == piVar24;
              *(undefined1 *)(piVar5 + 3) = 1;
              piVar23 = piVar24;
            } while (piVar28 != piVar24);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar25 = (int *)*piVar25;
joined_r0x0c8d6144:
        } while (piVar25 != (int *)0x0);
      }
      piVar25 = (int *)unaff_r11[2];
      if (piVar25 != (int *)0x0) {
        piVar34 = (int *)0x2013d3b0;
        do {
          piVar28 = piVar34;
          piVar26 = piVar34;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar7 = piRam2013d3b0[4];
            piVar28 = piRam2013d3b0;
            do {
              if (piVar25[2] < iVar7) {
                piVar23 = (int *)*piVar28;
                piVar26 = piVar28;
              }
              else {
                if (piVar25[2] <= iVar7) {
                  if (*piVar26 != 0) {
                    piVar25 = (int *)*piVar25;
                    goto joined_r0x0c8d6160;
                  }
                  break;
                }
                piVar23 = (int *)piVar28[1];
                piVar26 = piVar28 + 1;
              }
              if (piVar23 == (int *)0x0) break;
              iVar7 = piVar23[4];
              piVar28 = piVar23;
            } while( true );
          }
          piVar23 = (int *)FUN_0c689664(0x14);
          iVar7 = piVar25[2];
          *piVar23 = 0;
          piVar23[1] = 0;
          piVar23[4] = iVar7;
          piVar23[2] = (int)piVar28;
          *piVar26 = (int)piVar23;
          piVar28 = piRam2013d3b0;
          piVar5 = (int *)*piRam2013d3ac;
          if (piVar5 != (int *)0x0) {
            piVar23 = (int *)*piVar26;
            piRam2013d3ac = piVar5;
          }
          bVar30 = piVar23 == piRam2013d3b0;
          if (bVar30) {
            piVar5 = (int *)0x1;
          }
          uVar22 = SUB41(piVar5,0);
          if (!bVar30) {
            uVar22 = 0;
          }
          *(undefined1 *)(piVar23 + 3) = uVar22;
          if (!bVar30) {
            do {
              piVar26 = (int *)piVar23[2];
              if ((char)piVar26[3] != '\0') break;
              piVar24 = (int *)piVar26[2];
              piVar5 = (int *)*piVar24;
              if (piVar26 == piVar5) {
                piVar5 = (int *)piVar24[1];
                if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
                  if (piVar23 != (int *)*piVar26) {
                    piVar28 = (int *)piVar26[1];
                    iVar7 = *piVar28;
                    piVar26[1] = iVar7;
                    if (iVar7 != 0) {
                      *(int **)(iVar7 + 8) = piVar26;
                      piVar24 = (int *)piVar26[2];
                    }
                    piVar28[2] = (int)piVar24;
                    piVar23 = (int *)*piVar24;
                    if (piVar26 == piVar23) {
                      *piVar24 = (int)piVar28;
                    }
                    if (piVar26 != piVar23) {
                      piVar24[1] = (int)piVar28;
                    }
                    *piVar28 = (int)piVar26;
                    piVar26[2] = (int)piVar28;
                    piVar24 = (int *)piVar28[2];
                    piVar26 = piVar28;
                  }
                  *(undefined1 *)(piVar26 + 3) = 1;
                  iVar14 = *piVar24;
                  *(undefined1 *)(piVar24 + 3) = 0;
                  iVar7 = *(int *)(iVar14 + 4);
                  *piVar24 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar24;
                  }
                  piVar28 = (int *)piVar24[2];
                  *(int **)(iVar14 + 8) = piVar28;
                  piVar26 = (int *)*piVar28;
                  if (piVar24 == piVar26) {
                    *piVar28 = iVar14;
                  }
                  if (piVar24 != piVar26) {
                    piVar28[1] = iVar14;
                  }
                  *(int **)(iVar14 + 4) = piVar24;
                  piVar24[2] = iVar14;
                  break;
                }
              }
              else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
                piVar28 = (int *)*piVar26;
                if (piVar23 == piVar28) {
                  iVar7 = piVar28[1];
                  *piVar26 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar26;
                    piVar24 = (int *)piVar26[2];
                  }
                  piVar28[2] = (int)piVar24;
                  piVar23 = (int *)*piVar24;
                  if (piVar26 == piVar23) {
                    *piVar24 = (int)piVar28;
                  }
                  if (piVar26 != piVar23) {
                    piVar24[1] = (int)piVar28;
                  }
                  piVar28[1] = (int)piVar26;
                  piVar26[2] = (int)piVar28;
                  piVar24 = (int *)piVar28[2];
                  piVar26 = piVar28;
                }
                *(undefined1 *)(piVar26 + 3) = 1;
                piVar26 = (int *)piVar24[1];
                *(undefined1 *)(piVar24 + 3) = 0;
                iVar7 = *piVar26;
                piVar24[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar24;
                }
                puVar6 = (undefined4 *)piVar24[2];
                piVar26[2] = (int)puVar6;
                piVar28 = (int *)*puVar6;
                if (piVar24 == piVar28) {
                  *puVar6 = piVar26;
                }
                if (piVar24 != piVar28) {
                  puVar6[1] = piVar26;
                }
                *piVar26 = (int)piVar24;
                piVar24[2] = (int)piVar26;
                break;
              }
              *(undefined1 *)(piVar26 + 3) = 1;
              *(bool *)(piVar24 + 3) = piVar28 == piVar24;
              *(undefined1 *)(piVar5 + 3) = 1;
              piVar23 = piVar24;
            } while (piVar28 != piVar24);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar25 = (int *)*piVar25;
joined_r0x0c8d6160:
        } while (piVar25 != (int *)0x0);
      }
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  pbVar19 = (byte *)unaff_r7[0xb];
  if (-1 < (int)((uint)pbVar19[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
  piVar25 = *(int **)(pbVar19 + 3);
  pbVar19 = *(byte **)(pbVar19 + 7);
  param_3 = piVar25;
  if (piVar25 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar10 = pbVar19 + ((uint)(piVar25 + -1) & 0xfffffffc) + 4;
  pbVar20 = pbVar19;
  piVar34 = piVar25;
  do {
    pbVar11 = pbVar20 + 4;
    piVar34 = (int *)((int)piVar34 * 0x5bd1e995 ^
                     (*(int *)pbVar20 * 0x5bd1e995 ^ (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
    pbVar20 = pbVar11;
  } while (pbVar11 != pbVar10);
  param_3 = (int *)((uint)piVar25 & 3);
  if (param_3 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (param_3 == (int *)0x3) {
    piVar34 = (int *)((uint)piVar34 ^ (uint)pbVar10[2] << 0x10 ^ (uint)pbVar10[1] << 8);
  }
  else if (param_3 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    param_3 = (int *)(uint)*pbVar10;
    piVar34 = (int *)(((uint)piVar34 ^ (uint)param_3) * 0x5bd1e995);
LAB_0c8d4c8c:
    param_4 = piRam2013d3d0;
    uVar21 = ((uint)piVar34 ^ (uint)piVar34 >> 0xd) * 0x5bd1e995;
    piVar34 = (int *)(uVar21 ^ uVar21 >> 0xf);
    if (piRam2013d3d0 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar16 = (char *)((int)piRam2013d3d0 + -1);
      uVar21 = (uint)piRam2013d3d0 & (uint)pcVar16;
      unaff_r7[4] = pcVar16;
      unaff_r7[7] = uVar21;
      if (uVar21 == 0) {
        piVar26 = (int *)((uint)piVar34 & (uint)pcVar16);
      }
      else {
        piVar26 = piVar34;
        if (param_4 <= piVar34) {
          piVar26 = (int *)((int)piVar34 - (int)param_4 * ((uint)piVar34 / (uint)param_4));
        }
      }
      param_3 = (int *)((int)piVar26 << 2);
      piVar28 = (int *)piRam2013d3cc[(int)piVar26];
      unaff_r7[8] = param_3;
      if ((piVar28 != (int *)0x0) && (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0)) {
        unaff_r7[9] = piVar25;
        unaff_r7[5] = pbVar19;
        do {
          piVar25 = (int *)piVar28[1];
          if (piVar34 != piVar25) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 == (int *)0x0) {
              param_3 = (int *)unaff_r7[4];
              do {
                if ((piVar26 != (int *)((uint)piVar25 & (uint)param_3)) ||
                   (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar25 = (int *)piVar28[1];
              } while (piVar34 != piVar25);
            }
            else {
              do {
                if (param_4 <= piVar25) {
                  param_3 = (int *)((uint)piVar25 / (uint)param_4);
                  piVar25 = (int *)((int)piVar25 - (int)param_4 * (int)param_3);
                }
                if ((piVar26 != piVar25) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar25 = (int *)piVar28[1];
              } while (piVar34 != piVar25);
            }
          }
          bVar1 = *(byte *)(piVar28 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            param_3 = (int *)unaff_r7[9];
            if (((int *)piVar28[3] == param_3) &&
               (iVar7 = FUN_0c130b48(piVar28[4],unaff_r7[5]), iVar7 == 0)) goto LAB_0c8d4da2;
          }
          else {
            param_3 = (int *)unaff_r7[9];
            if (param_3 == (int *)(uint)(bVar1 >> 1)) {
              if (param_3 == (int *)0x0) goto LAB_0c8d4da2;
              param_3 = (int *)(unaff_r7[5] + -1);
              piVar25 = piVar28 + 2;
              while( true ) {
                piVar25 = (int *)((int)piVar25 + 1);
                param_3 = (int *)((int)param_3 + 1);
                if (*(char *)piVar25 != *(char *)param_3) break;
                if ((char *)((int)(piVar28 + 2) + ((uint)(bVar1 >> 1) - (int)piVar25)) ==
                    (char *)0x0) goto LAB_0c8d4da2;
              }
            }
          }
          piVar28 = (int *)*piVar28;
        } while (piVar28 != (int *)0x0);
      }
    }
LAB_0c8d4d1a:
    unaff_r4 = (int *)FUN_0c689664(0x1c);
    if (unaff_r4 + 2 != (int *)0x0) {
      piVar25 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar25 + -1) << 0x1f) < 0) {
        param_3 = *(int **)((int)piVar25 + 3);
        uVar9 = *(undefined4 *)((int)piVar25 + 7);
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r4 + 2) = (char)((int)param_3 << 1);
          pcVar16 = (char *)((int)unaff_r4 + 9);
        }
        else {
          cVar29 = (int)((int)param_3 + 0x11) < 0;
          unaff_r7[5] = uVar9;
          if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
          unaff_r7[7] = param_3;
          unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
          pcVar16 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar21 = unaff_r7[9];
          param_3 = (int *)unaff_r7[7];
          unaff_r4[4] = (int)pcVar16;
          uVar9 = unaff_r7[5];
          unaff_r4[2] = uVar21 | 1;
          unaff_r4[3] = (int)param_3;
        }
        param_3 = (int *)((int)param_3 + 1);
        func_0x0ca00680(pcVar16,uVar9);
      }
      else {
        iVar7 = *(int *)((int)piVar25 + 3);
        param_3 = *(int **)((int)piVar25 + 7);
        unaff_r4[2] = *(int *)((int)piVar25 + -1);
        unaff_r4[3] = iVar7;
        unaff_r4[4] = (int)param_3;
      }
      iVar7 = *(int *)(unaff_r7[0xb] + 0xf);
      unaff_r4[5] = *(int *)(unaff_r7[0xb] + 0xb);
      unaff_r4[6] = iVar7;
    }
    fVar33 = fRam2013d3dc;
    fVar32 = (float)(uRam2013d3d8 + 1);
    fVar31 = (float)param_4 * fRam2013d3dc;
    unaff_r4[1] = (int)piVar34;
    *unaff_r4 = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      piVar25 = piRam2013d3cc;
      if (param_4 == (int *)0x0) {
        piVar25 = (int *)0x1;
        goto LAB_0c8d5328;
      }
LAB_0c8d4d88:
      piVar34 = *(int **)((int)piVar25 + unaff_r7[8]);
      if (piVar34 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *unaff_r4 = (int)piRam2013d3d4;
      pcVar16 = (char *)((int)piVar25 + unaff_r7[8]);
      piRam2013d3d4 = unaff_r4;
      pcVar16[0] = -0x2c;
      pcVar16[1] = -0x2d;
      pcVar16[2] = '\x13';
      pcVar16[3] = ' ';
      if (*unaff_r4 != 0) {
        piVar25 = *(int **)(*unaff_r4 + 4);
        if (((uint)param_4 & (uint)((int)param_4 + -1)) == 0) {
          piVar25 = (int *)((uint)piVar25 & (uint)((int)param_4 + -1));
        }
        else if (param_4 <= piVar25) {
          piVar25 = (int *)((int)piVar25 - (int)param_4 * ((uint)piVar25 / (uint)param_4));
        }
        piRam2013d3cc[(int)piVar25] = (int)unaff_r4;
      }
    }
    else {
      piVar25 = (int *)((int)param_4 * 2);
      if (param_4 < (int *)0x3) {
        piVar25 = (int *)((int)piVar25 + 1);
      }
      else if (((uint)((int)param_4 + -1) & (uint)param_4) != 0) {
        piVar25 = (int *)((int)piVar25 + 1);
      }
LAB_0c8d5328:
      fVar33 = (float)FPRoundInt(fVar32 / fVar33,0x20,1,0);
      piVar26 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (piVar26 < piVar25) {
        piVar26 = piVar25;
      }
      if (piVar26 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3d0) {
          piVar25 = (int *)0x1;
          piVar26 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        piVar25 = (int *)FUN_0c689664(8);
        if (piRam2013d3cc != (int *)0x0) {
          piVar26 = (int *)0x2;
          piVar28 = piRam2013d3cc;
          piRam2013d3cc = piVar25;
          goto LAB_0c8d5372;
        }
        piVar26 = (int *)0x2;
        piRam2013d3cc = piVar25;
        *piVar25 = 0;
        piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
        iVar7 = 4;
        do {
          pcVar16 = (char *)((int)piRam2013d3cc + iVar7);
          pcVar16[0] = '\0';
          piVar25 = piRam2013d3d4;
          pcVar16[1] = '\0';
          pcVar16[2] = '\0';
          pcVar16[3] = '\0';
          iVar7 = iVar7 + 4;
        } while ((int)piVar26 * 4 - iVar7 != 0);
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar16 = (char *)((int)piVar26 + -1);
          piVar28 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar16 & (uint)piVar26) != 0) {
            if (piVar26 <= piVar28) {
              piVar28 = (int *)((int)piVar28 - (int)piVar26 * ((uint)piVar28 / (uint)piVar26));
            }
            piRam2013d3cc[(int)piVar28] = 0x2013d3d4;
            piVar23 = (int *)*piVar25;
joined_r0x0c8d53cc:
            if (piVar23 != (int *)0x0) {
              do {
                piVar5 = (int *)piVar23[1];
                if (piVar26 <= piVar5) {
                  piVar5 = (int *)((int)piVar5 - (int)piVar26 * ((uint)piVar5 / (uint)piVar26));
                }
                if (piVar5 != piVar28) {
                  if (piRam2013d3cc[(int)piVar5] != 0) goto code_r0x0c8d53de;
                  piRam2013d3cc[(int)piVar5] = (int)piVar25;
                }
                piVar24 = (int *)*piVar23;
                piVar28 = piVar5;
                piVar25 = piVar23;
                piVar23 = piVar24;
                if (piVar24 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d62b4:
          piVar25 = piRam2013d3d4;
          piRam2013d3cc[(uint)piVar28 & (uint)pcVar16] = 0x2013d3d4;
          uVar21 = (uint)piVar28 & (uint)pcVar16;
          piVar26 = (int *)*piVar25;
          while (piVar28 = piVar26, piVar28 != (int *)0x0) {
            uVar15 = piVar28[1] & (uint)pcVar16;
            if (uVar15 != uVar21) {
              if (piRam2013d3cc[uVar15] == 0) {
                piRam2013d3cc[uVar15] = (int)piVar25;
              }
              else {
                *piVar25 = *piVar28;
                *piVar28 = *(int *)piRam2013d3cc[uVar15];
                *(int **)piRam2013d3cc[uVar15] = piVar28;
                piVar28 = piVar25;
                uVar15 = uVar21;
              }
            }
            uVar21 = uVar15;
            piVar25 = piVar28;
            piVar26 = (int *)*piVar28;
          }
        }
      }
      else {
        piVar25 = (int *)((int)piVar26 + -1);
        if (((uint)piVar25 & (uint)piVar26) != 0) {
          piVar26 = (int *)FUN_0c14b6ec(piVar26);
        }
        if (piRam2013d3d0 < piVar26) {
          cVar29 = (int)(piVar26 + -0x10000000) < 0;
          param_4 = piRam2013d3d0;
          if ((int *)0x3fffffff < piVar26) goto LAB_0c8d8c1a;
          piVar25 = (int *)FUN_0c689664((int)piVar26 << 2);
          bVar30 = piRam2013d3cc != (int *)0x0;
          piVar28 = piRam2013d3cc;
          piRam2013d3cc = piVar25;
          if (bVar30) {
LAB_0c8d5372:
            FUN_0c688864(piVar28,(int)piRam2013d3d0 << 2);
          }
          pcVar16 = (char *)0x0;
          piRam2013d3d0 = piVar26;
          *piRam2013d3cc = 0;
          if (piVar26 != (int *)0x1) goto LAB_0c8d538e;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar28 = (int *)piRam2013d3d4[1];
            goto LAB_0c8d62b4;
          }
        }
        else {
LAB_0c8d5b9a:
          param_3 = piVar26;
          param_4 = piRam2013d3d0;
          if (param_3 < piRam2013d3d0) {
            fVar33 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar25 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar25 & (uint)piRam2013d3d0) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (param_3 < piVar26) {
LAB_0c8d5cbe:
                param_3 = piVar26;
                if (param_4 <= piVar26) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar26 = piRam2013d3cc;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar25 = (int *)0x0;
                    piRam2013d3cc = param_3;
                  }
                  else {
                    piRam2013d3cc = param_3;
                    FUN_0c688864(piVar26,(int)piRam2013d3d0 << 2);
                    piVar25 = piRam2013d3cc;
                  }
                  param_4 = (int *)0x0;
                  piRam2013d3d0 = param_3;
                  unaff_r7[8] = (int)piVar34 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar29 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar26) {
                piVar25 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                piVar26 = (int *)(1 << ((uint)piVar25 & 0xff));
                if (param_3 < piVar26) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar26 < param_3 || (int)piVar26 - (int)param_3 == 0) goto LAB_0c8d66a2;
              param_3 = (int *)0x1;
            }
            unaff_r7[9] = param_3;
            piVar28 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar26 = piRam2013d3d0;
            piVar25 = piRam2013d3cc;
            piVar23 = (int *)unaff_r7[9];
            bVar30 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar28;
            if (bVar30) {
              unaff_r7[9] = piVar23;
              FUN_0c688864(piVar25,(int)piVar26 << 2);
              piVar23 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar23;
            *piRam2013d3cc = 0;
            if (piVar23 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar16 = (char *)0x0;
                piVar25 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar26 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar16 & (uint)piVar25] = 0x2013d3d4;
                uVar21 = (uint)pcVar16 & (uint)piVar25;
                piVar25 = (int *)*piVar26;
                while (piVar28 = piVar25, piVar28 != (int *)0x0) {
                  uVar15 = (uint)pcVar16 & piVar28[1];
                  if (uVar21 != uVar15) {
                    if (piRam2013d3cc[uVar15] == 0) {
                      piRam2013d3cc[uVar15] = (int)piVar26;
                    }
                    else {
                      *piVar26 = *piVar28;
                      *piVar28 = *(int *)piRam2013d3cc[uVar15];
                      *(int **)piRam2013d3cc[uVar15] = piVar28;
                      piVar28 = piVar26;
                      uVar15 = uVar21;
                    }
                  }
                  uVar21 = uVar15;
                  piVar26 = piVar28;
                  piVar25 = (int *)*piVar28;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pcVar16 = (char *)((int)piRam2013d3cc + iVar7);
                pcVar16[0] = '\0';
                piVar26 = piRam2013d3d4;
                pcVar16[1] = '\0';
                pcVar16[2] = '\0';
                pcVar16[3] = '\0';
                iVar7 = iVar7 + 4;
              } while ((int)param_3 * 4 - iVar7 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar16 = (char *)((int)piVar23 + -1);
                piVar25 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar16 & (uint)piVar23) == 0) goto FUN_0c8d882c;
                if (piVar23 <= piVar25) {
                  piVar25 = (int *)((int)piVar25 - (int)piVar23 * ((uint)piVar25 / (uint)piVar23));
                }
                piRam2013d3cc[(int)piVar25] = 0x2013d3d4;
                piVar28 = (int *)*piVar26;
                while (piVar5 = piVar28, piVar5 != (int *)0x0) {
                  piVar24 = (int *)piVar5[1];
                  if (piVar23 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar23 * ((uint)piVar24 / (uint)piVar23))
                    ;
                  }
                  if (piVar24 != piVar25) {
                    if (piRam2013d3cc[(int)piVar24] == 0) {
                      piRam2013d3cc[(int)piVar24] = (int)piVar26;
                    }
                    else {
                      *piVar26 = *piVar5;
                      *piVar5 = *(int *)piRam2013d3cc[(int)piVar24];
                      *(int **)piRam2013d3cc[(int)piVar24] = piVar5;
                      piVar5 = piVar26;
                      piVar24 = piVar25;
                    }
                  }
                  piVar25 = piVar24;
                  piVar26 = piVar5;
                  piVar28 = (int *)*piVar5;
                }
              }
            }
          }
        }
      }
LAB_0c8d541e:
      param_4 = piRam2013d3d0;
      piVar25 = piRam2013d3cc;
      if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
        piVar34 = (int *)((uint)piVar34 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar34 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar34 < piRam2013d3d0) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar34 - (int)piRam2013d3d0 * ((uint)piVar34 / (uint)piRam2013d3d0)) * 4;
      piVar34 = *(int **)((int)piVar25 + unaff_r7[8]);
      if (piVar34 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *unaff_r4 = *piVar34;
      *piVar34 = (int)unaff_r4;
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
    iVar7 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar7 + 0x14);
    if ((undefined4 *)(iVar7 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
    pbVar19 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar19[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar25 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    param_3 = piVar25;
    if ((int *)0x3 < piVar25) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar10 = pbVar19;
    piVar34 = param_3;
    piVar25 = param_3;
    if (param_3 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar34 = (int *)((uint)piVar34 ^ (uint)pbVar10[1] << 8);
  } while( true );
code_r0x0c8d53de:
  *piVar25 = *piVar23;
  *piVar23 = *(int *)piRam2013d3cc[(int)piVar5];
  *(int **)piRam2013d3cc[(int)piVar5] = piVar23;
  piVar23 = (int *)*piVar25;
  goto joined_r0x0c8d53cc;
code_r0x0c8d4a98:
  *piVar25 = *piVar28;
  *piVar28 = *(int *)piRam2013d3b8[(int)piVar34];
  *(int **)piRam2013d3b8[(int)piVar34] = piVar28;
  piVar28 = (int *)*piVar25;
  goto joined_r0x0c8d4a86;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar26 + 2);
  puVar6 = (undefined4 *)*unaff_r7;
  piVar25 = (int *)*piVar26;
  while( true ) {
    piVar34 = piVar25;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar26[4],piVar26[2] & 0xfffffffe);
      FUN_0c688864(piVar26,0x1c);
    }
    else {
      FUN_0c688864(piVar26,0x1c);
    }
    if (piVar34 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar34 + 2);
    piVar25 = (int *)*piVar34;
    piVar26 = piVar34;
  }
  goto LAB_0c8d4f84;
code_r0x0c8d5536:
  *piVar25 = *piVar23;
  *piVar23 = *(int *)piRam2013d3b8[(int)piVar5];
  *(int **)piRam2013d3b8[(int)piVar5] = piVar23;
  piVar23 = (int *)*piVar25;
  goto joined_r0x0c8d5524;
LAB_0c8d6972:
  fVar33 = (float)unaff_r11[4];
  fVar32 = (float)(unaff_r11[3] + 1);
  fVar31 = (float)unaff_r4 * fVar33;
  if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
    uVar21 = (uint)unaff_r4 & (uint)pcVar16;
    iVar7 = *unaff_r11;
    unaff_r7[0xb] = uVar21;
    goto LAB_0c8d6afa;
  }
LAB_0c8d699c:
  piVar34 = (int *)((int)unaff_r4 * 2);
  if (unaff_r4 < (int *)0x3) {
    fVar33 = (float)FPRoundInt(fVar32 / fVar33,0x20,1,0);
    param_4 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
    unaff_r5 = (int *)((int)piVar34 + 1);
    in_CY = unaff_r5 <= param_4;
    goto code_r0x0c8d77c0;
  }
  fVar33 = (float)FPRoundInt(fVar32 / fVar33,0x20,1,0);
  piVar25 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
  if (unaff_r7[0xb] != 0) {
    piVar34 = (int *)((int)piVar34 + 1);
  }
  param_4 = piVar34;
  if (piVar34 < piVar25) {
    param_4 = piVar25;
  }
  if (param_4 == (int *)0x1) {
    param_4 = (int *)0x2;
  }
  else {
    piVar25 = (int *)((int)param_4 + -1);
    if (((uint)piVar25 & (uint)param_4) != 0) {
LAB_0c8d77ce:
      param_4 = (int *)FUN_0c14b6ec(param_4);
      unaff_r4 = (int *)unaff_r11[1];
    }
    if (unaff_r4 < param_4) goto LAB_0c8d6e8c;
    if (unaff_r4 <= param_4) goto LAB_0c8d6aea;
  }
  fVar33 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar34 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
  param_3 = param_4;
  if ((unaff_r4 < (int *)0x3) ||
     (piVar25 = (int *)((int)unaff_r4 + -1), ((uint)piVar25 & (uint)unaff_r4) != 0)) {
    piVar34 = (int *)FUN_0c14b6ec();
    if (param_4 < piVar34) goto LAB_0c8d7a2a;
  }
  else {
    if ((int *)0x1 < piVar34) {
      piVar25 = (int *)(0x20 - LZCOUNT((char *)((int)piVar34 + -1)));
      piVar34 = (int *)(1 << ((uint)piVar25 & 0xff));
      if (piVar34 <= param_4) goto LAB_0c8d6a22;
LAB_0c8d7a2a:
      param_3 = piVar34;
      if (unaff_r4 <= piVar34) goto LAB_0c8d6ae6;
LAB_0c8d6a22:
      cVar29 = (int)(param_3 + -0x10000000) < 0;
      if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
LAB_0c8d6a2a:
      unaff_r7[0xb] = param_3;
      puVar6 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
      iVar7 = *unaff_r11;
      uVar21 = unaff_r7[0xb];
      *unaff_r11 = (int)puVar6;
      if (iVar7 == 0) {
        unaff_r11[1] = uVar21;
      }
      else {
        iVar14 = unaff_r11[1];
        unaff_r7[0xb] = uVar21;
        FUN_0c688864(iVar7,iVar14 << 2);
        uVar21 = unaff_r7[0xb];
        puVar6 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = uVar21;
      }
      uVar15 = 0;
      *puVar6 = 0;
      if (uVar21 == 1) {
        piVar25 = (int *)unaff_r11[2];
        if (piVar25 == (int *)0x0) goto LAB_0c8d6ae6;
        uVar27 = piVar25[1];
        goto LAB_0c8d89aa;
      }
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while ((int)param_3 * 4 - iVar7 != 0);
      piVar25 = (int *)unaff_r11[2];
      if (piVar25 == (int *)0x0) goto LAB_0c8d6ae6;
      uVar15 = uVar21 - 1;
      uVar27 = piVar25[1];
      if ((uVar15 & uVar21) == 0) goto LAB_0c8d89aa;
      if (uVar21 <= uVar27) {
        uVar27 = uVar27 - uVar21 * (uVar27 / uVar21);
      }
      *(undefined4 *)(*unaff_r11 + uVar27 * 4) = 0x2013d3fc;
LAB_0c8d6a9a:
      piVar34 = piVar25;
      uVar15 = uVar27;
      piVar25 = (int *)*piVar34;
      if (piVar25 != (int *)0x0) {
        while( true ) {
          uVar27 = piVar25[1];
          if (uVar21 <= uVar27) {
            uVar27 = uVar27 - uVar21 * (uVar27 / uVar21);
          }
          if (uVar27 == uVar15) goto LAB_0c8d6a9a;
          if (*(int *)(*unaff_r11 + uVar27 * 4) == 0) break;
          *piVar34 = *piVar25;
          *piVar25 = **(int **)(*unaff_r11 + uVar27 * 4);
          **(undefined4 **)(*unaff_r11 + uVar27 * 4) = piVar25;
          piVar25 = (int *)*piVar34;
          if (piVar25 == (int *)0x0) goto LAB_0c8d6ae6;
        }
        *(int **)(*unaff_r11 + uVar27 * 4) = piVar34;
        goto LAB_0c8d6a9a;
      }
      goto LAB_0c8d6ae6;
    }
    if (param_4 < piVar34) {
      param_3 = (int *)0x1;
      goto LAB_0c8d6a2a;
    }
  }
  if (param_4 == (int *)0x0) {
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
    pcVar16 = (char *)0xffffffff;
    param_3 = (int *)unaff_r8[1];
LAB_0c8d73c6:
    param_3 = (int *)((uint)param_3 & (uint)pcVar16);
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
  *(undefined4 *)(*unaff_r11 + (uVar27 & uVar15) * 4) = 0x2013d3fc;
  uVar21 = uVar27 & uVar15;
  piVar34 = (int *)*piVar25;
  while (piVar26 = piVar34, piVar26 != (int *)0x0) {
    uVar27 = piVar26[1] & uVar15;
    if (uVar21 != uVar27) {
      if (*(int *)(*unaff_r11 + uVar27 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar27 * 4) = piVar25;
      }
      else {
        *piVar25 = *piVar26;
        *piVar26 = **(undefined4 **)(*unaff_r11 + uVar27 * 4);
        **(int **)(*unaff_r11 + uVar27 * 4) = (int)piVar26;
        uVar27 = uVar21;
        piVar26 = piVar25;
      }
    }
    uVar21 = uVar27;
    piVar25 = piVar26;
    piVar34 = (int *)*piVar26;
  }
  goto LAB_0c8d6ae6;
}


