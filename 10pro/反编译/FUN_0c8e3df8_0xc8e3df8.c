// FUN_0c8e3df8 @ 0xc8e3df8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8e3df8(byte *param_1,int *param_2,int *param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  byte *pbVar7;
  char *pcVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  uint unaff_r6;
  undefined1 *unaff_r7;
  uint uVar22;
  int *unaff_r8;
  int unaff_r10;
  int *unaff_r11;
  byte *pbVar23;
  byte *in_r12;
  char cVar24;
  bool bVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  byte *pbVar29;
  byte *pbVar30;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e3df8:
  *param_2 = **(int **)(*unaff_r11 + param_4 * 4);
  **(undefined4 **)(*unaff_r11 + param_4 * 4) = param_2;
  param_2 = param_3;
  param_4 = unaff_r6;
LAB_0c8e3e0e:
  piVar14 = (int *)*param_2;
  param_3 = param_2;
  unaff_r6 = param_4;
joined_r0x0c8e3e12:
  param_2 = piVar14;
  if (param_2 != (int *)0x0) goto LAB_0c8e3e16;
LAB_0c8e3240:
  pbVar21 = (byte *)unaff_r11[1];
LAB_0c8e3244:
  iVar4 = *unaff_r11;
  if (((uint)(pbVar21 + -1) & (uint)pbVar21) == 0) {
    in_r12 = (byte *)((uint)in_r12 & (uint)(pbVar21 + -1));
LAB_0c8e3596:
    iVar13 = (int)in_r12 << 2;
    *(int *)(unaff_r7 + 0x1c) = iVar13;
    goto LAB_0c8e2c9a;
  }
  if (in_r12 < pbVar21) goto LAB_0c8e3596;
  iVar13 = ((int)in_r12 - (int)pbVar21 * ((uint)in_r12 / (uint)pbVar21)) * 4;
  *(int *)(unaff_r7 + 0x1c) = iVar13;
  piVar14 = *(int **)(iVar4 + iVar13);
joined_r0x0c8e3266:
  if (piVar14 == (int *)0x0) {
    *unaff_r8 = unaff_r11[2];
    iVar13 = *(int *)(unaff_r7 + 0x1c);
    unaff_r11[2] = (int)unaff_r8;
    *(undefined4 *)(iVar4 + iVar13) = 0x2013d444;
    if (*unaff_r8 != 0) {
      pbVar15 = *(byte **)(*unaff_r8 + 4);
      if (((uint)pbVar21 & (uint)(pbVar21 + -1)) == 0) {
        pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar21 + -1));
      }
      else if (pbVar21 <= pbVar15) {
        pbVar15 = pbVar15 + -((int)pbVar21 * ((uint)pbVar15 / (uint)pbVar21));
      }
      *(int **)(*unaff_r11 + (int)pbVar15 * 4) = unaff_r8;
    }
  }
  else {
    *unaff_r8 = *piVar14;
    *piVar14 = (int)unaff_r8;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
  iVar4 = *(int *)(unaff_r7 + 0x20);
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
  *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar4 + 0x14);
  if ((undefined1 *)(iVar4 + 0x14) != unaff_r7 + 0xc4) {
    pbVar15 = *(byte **)(unaff_r7 + 0x24);
    if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
      uVar22 = *(uint *)(pbVar15 + 3);
      pbVar15 = *(byte **)(pbVar15 + 7);
      uVar19 = uVar22;
      if (uVar22 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
      pbVar21 = pbVar15 + (uVar22 - 4 & 0xfffffffc) + 4;
      pbVar23 = pbVar15;
      uVar20 = uVar22;
      do {
        pbVar30 = pbVar23 + 4;
        uVar20 = unaff_r10 * uVar20 ^
                 unaff_r10 *
                 (unaff_r10 * *(int *)pbVar23 ^ (uint)(unaff_r10 * *(int *)pbVar23) >> 0x18);
        pbVar23 = pbVar30;
      } while (pbVar30 != pbVar21);
      uVar19 = uVar22 & 3;
      if (uVar19 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
      if (uVar19 == 3) {
        uVar20 = uVar20 ^ (uint)pbVar21[2] << 0x10 ^ (uint)pbVar21[1] << 8;
        goto LAB_0c8e2b8e;
      }
      if (uVar19 == 1) goto LAB_0c8e2b8e;
    }
    else {
      uVar22 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar19 = uVar22;
      if (3 < uVar22) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar21 = pbVar15;
      uVar20 = uVar19;
      uVar22 = uVar19;
      if (uVar19 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar20 = uVar20 ^ (uint)pbVar21[1] << 8;
LAB_0c8e2b8e:
      uVar20 = unaff_r10 * (*pbVar21 ^ uVar20);
    }
    uVar19 = unaff_r10 * (uVar20 ^ uVar20 >> 0xd);
    pbVar21 = (byte *)unaff_r11[1];
    in_r12 = (byte *)(uVar19 ^ uVar19 >> 0xf);
    if (pbVar21 == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    }
    else {
      pbVar23 = pbVar21 + -1;
      *(uint *)(unaff_r7 + 0x18) = (uint)pbVar21 & (uint)pbVar23;
      if (((uint)pbVar21 & (uint)pbVar23) == 0) {
        pbVar30 = (byte *)((uint)in_r12 & (uint)pbVar23);
      }
      else {
        pbVar30 = in_r12;
        if (pbVar21 <= in_r12) {
          pbVar30 = in_r12 + -((int)pbVar21 * ((uint)in_r12 / (uint)pbVar21));
        }
      }
      piVar14 = *(int **)(*unaff_r11 + (int)pbVar30 * 4);
      *(int *)(unaff_r7 + 0x1c) = (int)pbVar30 << 2;
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x10) = pbVar23;
        *(byte **)(unaff_r7 + 0x14) = pbVar15;
        do {
          pbVar15 = (byte *)piVar14[1];
          if (in_r12 != pbVar15) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((pbVar30 != (byte *)((uint)pbVar15 & *(uint *)(unaff_r7 + 0x10))) ||
                   (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8e2c28;
                pbVar15 = (byte *)piVar14[1];
              } while (in_r12 != pbVar15);
            }
            else {
              do {
                if (pbVar21 <= pbVar15) {
                  pbVar15 = pbVar15 + -((int)pbVar21 * ((uint)pbVar15 / (uint)pbVar21));
                }
                if ((pbVar30 != pbVar15) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c8e2c28;
                pbVar15 = (byte *)piVar14[1];
              } while (in_r12 != pbVar15);
            }
          }
          bVar1 = *(byte *)(piVar14 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar14[3] == uVar22) &&
               (iVar4 = FUN_0c130b48(piVar14[4],*(undefined4 *)(unaff_r7 + 0x14),uVar22), iVar4 == 0
               )) goto LAB_0c8e2cb6;
          }
          else if (uVar22 == bVar1 >> 1) {
            if (uVar22 == 0) goto LAB_0c8e2cb6;
            pcVar8 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
            piVar18 = piVar14 + 2;
            while( true ) {
              piVar18 = (int *)((int)piVar18 + 1);
              pcVar8 = pcVar8 + 1;
              if (*(char *)piVar18 != *pcVar8) break;
              if ((char *)((int)(piVar14 + 2) + ((uint)(bVar1 >> 1) - (int)piVar18)) == (char *)0x0)
              goto LAB_0c8e2cb6;
            }
          }
          piVar14 = (int *)*piVar14;
          if (piVar14 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8e2c28:
    unaff_r8 = (int *)FUN_0c689664(0x1c);
    pbVar29 = (byte *)(unaff_r8 + 2);
    if (pbVar29 != (byte *)0x0) {
      pbVar10 = *(byte **)(unaff_r7 + 0x24);
      pbVar23 = (byte *)((uint)pbVar10[-1] << 0x1f);
      if (-1 < (int)pbVar23) {
        iVar4 = *(int *)(pbVar10 + 3);
        iVar13 = *(int *)(pbVar10 + 7);
        *(undefined4 *)pbVar29 = *(undefined4 *)(pbVar10 + -1);
        unaff_r8[3] = iVar4;
        unaff_r8[4] = iVar13;
LAB_0c8e2c4c:
        iVar4 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        unaff_r8[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        unaff_r8[6] = iVar4;
        goto LAB_0c8e2c5a;
      }
      uVar19 = *(uint *)(pbVar10 + 3);
      uVar9 = *(undefined4 *)(pbVar10 + 7);
      if (uVar19 < 0xb) {
        *(char *)(unaff_r8 + 2) = (char)(uVar19 << 1);
        iVar4 = (int)unaff_r8 + 9;
LAB_0c8e3ce4:
        func_0x0ca00680(iVar4,uVar9,uVar19 + 1);
        goto LAB_0c8e2c4c;
      }
      cVar24 = (int)(uVar19 + 0x11) < 0;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar9;
      if (uVar19 < 0xfffffff0) {
        uVar22 = uVar19 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0x18) = uVar22;
        iVar4 = FUN_0c689664(uVar22);
        uVar22 = *(uint *)(unaff_r7 + 0x18);
        unaff_r8[4] = iVar4;
        unaff_r8[2] = uVar22 | 1;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x14);
        unaff_r8[3] = uVar19;
        goto LAB_0c8e3ce4;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e2c5a:
    fVar26 = (float)unaff_r11[4];
    fVar28 = (float)(unaff_r11[3] + 1);
    fVar27 = (float)pbVar21 * fVar26;
    pbVar10 = (byte *)0x0;
    unaff_r8[1] = (int)in_r12;
    *unaff_r8 = 0;
    if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) goto code_r0x0c8e2c8e;
    pbVar15 = (byte *)((int)pbVar21 * 2);
    if (pbVar21 < (byte *)0x3) {
      pbVar15 = pbVar15 + 1;
    }
    else if (((uint)(pbVar21 + -1) & (uint)pbVar21) != 0) {
      pbVar15 = pbVar15 + 1;
    }
LAB_0c8e314e:
    fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
    pbVar29 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
    if (pbVar29 < pbVar15) {
      pbVar29 = pbVar15;
    }
    if (pbVar29 == (byte *)0x1) {
      pbVar21 = (byte *)unaff_r11[1];
      if (pbVar21 < (byte *)0x2) {
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar3;
        if (iVar4 != 0) {
          pbVar29 = (byte *)0x2;
LAB_0c8e3198:
          FUN_0c688864(iVar4,unaff_r11[1] << 2);
          puVar3 = (undefined4 *)*unaff_r11;
          goto LAB_0c8e31a6;
        }
        pbVar29 = (byte *)0x2;
        *puVar3 = 0;
        unaff_r11[1] = 2;
LAB_0c8e31b4:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar29 * 4 - iVar4 != 0);
        param_3 = (int *)unaff_r11[2];
        if (param_3 != (int *)0x0) {
          param_1 = pbVar29 + -1;
          pbVar21 = (byte *)param_3[1];
          if (((uint)param_1 & (uint)pbVar29) == 0) goto LAB_0c8e3dd4;
          if (pbVar29 <= pbVar21) {
            pbVar21 = pbVar21 + -((int)pbVar29 * ((uint)pbVar21 / (uint)pbVar29));
          }
          *(undefined4 *)(*unaff_r11 + (int)pbVar21 * 4) = 0x2013d444;
          piVar14 = (int *)*param_3;
joined_r0x0c8e31f2:
          do {
            if (piVar14 == (int *)0x0) break;
            pbVar15 = (byte *)piVar14[1];
            if (pbVar29 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar29 * ((uint)pbVar15 / (uint)pbVar29));
            }
            if (pbVar15 != pbVar21) {
              if (*(int *)(*unaff_r11 + (int)pbVar15 * 4) != 0) {
                *param_3 = *piVar14;
                *piVar14 = **(undefined4 **)(*unaff_r11 + (int)pbVar15 * 4);
                **(int **)(*unaff_r11 + (int)pbVar15 * 4) = (int)piVar14;
                piVar14 = (int *)*param_3;
                goto joined_r0x0c8e31f2;
              }
              *(int **)(*unaff_r11 + (int)pbVar15 * 4) = param_3;
            }
            param_3 = piVar14;
            piVar14 = (int *)*piVar14;
            pbVar21 = pbVar15;
          } while( true );
        }
        goto LAB_0c8e3240;
      }
      pbVar29 = (byte *)0x2;
      pbVar23 = (byte *)0x1;
    }
    else {
      pbVar23 = pbVar29 + -1;
      if (((uint)pbVar23 & (uint)pbVar29) != 0) {
        pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
      }
      pbVar21 = (byte *)unaff_r11[1];
      if (pbVar21 < pbVar29) goto code_r0x0c8e317e;
    }
    if (pbVar21 <= pbVar29) goto LAB_0c8e3244;
    fVar26 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    pbVar30 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
    pbVar15 = pbVar29;
    if ((pbVar21 < (byte *)0x3) || (pbVar23 = pbVar21 + -1, ((uint)pbVar23 & (uint)pbVar21) != 0)) {
      pbVar30 = (byte *)FUN_0c14b6ec();
      if (pbVar29 < pbVar30) {
LAB_0c8e370a:
        pbVar15 = pbVar30;
        if (pbVar21 <= pbVar30) goto LAB_0c8e3240;
      }
      else {
LAB_0c8e410a:
        if (pbVar29 == (byte *)0x0) {
          iVar4 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar4 == 0) {
            unaff_r11[1] = 0;
            iVar4 = 0;
          }
          else {
            FUN_0c688864(iVar4,unaff_r11[1] << 2);
            iVar4 = *unaff_r11;
            unaff_r11[1] = 0;
          }
          iVar13 = (int)in_r12 << 2;
          pbVar21 = (byte *)0x0;
          *(int *)(unaff_r7 + 0x1c) = iVar13;
          goto LAB_0c8e2c9a;
        }
      }
LAB_0c8e3636:
      cVar24 = (int)(pbVar15 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < pbVar15) goto LAB_0c8e57c2;
    }
    else {
      if ((byte *)0x1 < pbVar30) {
        pbVar23 = (byte *)(0x20 - LZCOUNT(pbVar30 + -1));
        pbVar30 = (byte *)(1 << ((uint)pbVar23 & 0xff));
        if (pbVar29 < pbVar30) goto LAB_0c8e370a;
        goto LAB_0c8e3636;
      }
      if (pbVar30 <= pbVar29) goto LAB_0c8e410a;
      pbVar15 = (byte *)0x1;
    }
    puVar3 = (undefined4 *)FUN_0c689664((int)pbVar15 * 4);
    iVar4 = *unaff_r11;
    *unaff_r11 = (int)puVar3;
    if (iVar4 == 0) {
      unaff_r11[1] = (int)pbVar15;
    }
    else {
      FUN_0c688864(iVar4,unaff_r11[1] << 2);
      puVar3 = (undefined4 *)*unaff_r11;
      unaff_r11[1] = (int)pbVar15;
    }
    pbVar21 = (byte *)0x0;
    *puVar3 = 0;
    if (pbVar15 == (byte *)0x1) {
      piVar14 = (int *)unaff_r11[2];
      if (piVar14 == (int *)0x0) goto LAB_0c8e3240;
      pbVar23 = (byte *)piVar14[1];
      goto LAB_0c8e54f2;
    }
    iVar4 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while ((int)pbVar15 * 4 != iVar4);
    piVar14 = (int *)unaff_r11[2];
    if (piVar14 == (int *)0x0) goto LAB_0c8e3240;
    pbVar21 = pbVar15 + -1;
    pbVar23 = (byte *)piVar14[1];
    if (((uint)pbVar21 & (uint)pbVar15) == 0) {
LAB_0c8e54f2:
      *(undefined4 *)(*unaff_r11 + ((uint)pbVar23 & (uint)pbVar21) * 4) = 0x2013d444;
      uVar19 = (uint)pbVar23 & (uint)pbVar21;
      piVar18 = (int *)*piVar14;
      while (piVar6 = piVar18, piVar6 != (int *)0x0) {
        uVar22 = piVar6[1] & (uint)pbVar21;
        if (uVar22 != uVar19) {
          if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar22 * 4) = piVar14;
          }
          else {
            *piVar14 = *piVar6;
            *piVar6 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
            **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar6;
            piVar6 = piVar14;
            uVar22 = uVar19;
          }
        }
        uVar19 = uVar22;
        piVar14 = piVar6;
        piVar18 = (int *)*piVar6;
      }
    }
    else {
      if (pbVar15 <= pbVar23) {
        pbVar23 = pbVar23 + -((int)pbVar15 * ((uint)pbVar23 / (uint)pbVar15));
      }
      *(undefined4 *)(*unaff_r11 + (int)pbVar23 * 4) = 0x2013d444;
LAB_0c8e36b2:
      pbVar21 = pbVar23;
      piVar18 = piVar14;
      piVar14 = (int *)*piVar18;
      if (piVar14 != (int *)0x0) {
        while( true ) {
          pbVar23 = (byte *)piVar14[1];
          if (pbVar15 <= pbVar23) {
            pbVar23 = pbVar23 + -((int)pbVar15 * ((uint)pbVar23 / (uint)pbVar15));
          }
          if (pbVar23 == pbVar21) goto LAB_0c8e36b2;
          if (*(int *)(*unaff_r11 + (int)pbVar23 * 4) == 0) break;
          *piVar18 = *piVar14;
          *piVar14 = **(int **)(*unaff_r11 + (int)pbVar23 * 4);
          **(undefined4 **)(*unaff_r11 + (int)pbVar23 * 4) = piVar14;
          piVar14 = (int *)*piVar18;
          if (piVar14 == (int *)0x0) goto LAB_0c8e3240;
        }
        *(int **)(*unaff_r11 + (int)pbVar23 * 4) = piVar18;
        goto LAB_0c8e36b2;
      }
    }
    goto LAB_0c8e3240;
  }
  if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x9c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x88] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
  }
  pbVar15 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar9 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar21 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar9;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar21 == (byte *)0x0) goto LAB_0c8e2d00;
  do {
    pbVar23 = pbRam2013d428 + (int)pbVar15 * 4;
    pbVar23[0] = 0;
    pbVar30 = pbRam2013d430;
    pbVar23[1] = 0;
    pbVar23[2] = 0;
    pbVar23[3] = 0;
    pbVar15 = pbVar15 + 1;
  } while (pbVar21 != pbVar15);
  pbRam2013d430 = (byte *)0x0;
  uRam2013d434 = 0;
  if (pbVar30 == (byte *)0x0) goto LAB_0c8e2d00;
  pbVar21 = pbVar30 + 8;
  FUN_0c15daf8(pbVar21,unaff_r7 + 0x44);
  *(undefined4 *)(pbVar30 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
  pbVar30[0x18] = unaff_r7[0x54];
  if ((int)((uint)pbVar30[8] << 0x1f) < 0) {
    pbVar23 = *(byte **)(pbVar30 + 0xc);
    pbVar15 = *(byte **)(pbVar30 + 0x10);
  }
  else {
    pbVar23 = (byte *)(uint)(pbVar30[8] >> 1);
    pbVar15 = pbVar30 + 9;
  }
  piVar14 = *(int **)pbVar30;
  pbVar10 = pbVar15;
  pbVar29 = pbVar23;
  if ((byte *)0x3 < pbVar23) {
    pbVar29 = pbVar15;
    pbVar17 = pbVar23;
    do {
      pbVar10 = pbVar29 + 4;
      pbVar17 = (byte *)((int)pbVar17 * 0x5bd1e995 ^
                        (*(int *)pbVar29 * 0x5bd1e995 ^ (uint)(*(int *)pbVar29 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar29 = pbVar10;
    } while (pbVar10 != pbVar15 + ((uint)(pbVar23 + -4) & 0xfffffffc) + 4);
    pbVar29 = (byte *)((uint)pbVar23 & 3);
    pbVar15 = pbVar15 + ((uint)(pbVar23 + -4) & 0xfffffffc) + 4;
    pbVar23 = pbVar17;
  }
  if (pbVar29 == (byte *)0x2) {
LAB_0c8e3b68:
    pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar15[1] << 8);
LAB_0c8e26ba:
    pbVar10 = (byte *)0x5bd1e995;
    pbVar23 = (byte *)(((uint)*pbVar15 ^ (uint)pbVar23) * 0x5bd1e995);
  }
  else {
    if (pbVar29 == (byte *)0x3) {
      pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar15[2] << 0x10);
      goto LAB_0c8e3b68;
    }
    if (pbVar29 == (byte *)0x1) goto LAB_0c8e26ba;
  }
  uVar19 = ((uint)pbVar23 ^ (uint)pbVar23 >> 0xd) * 0x5bd1e995;
  pbVar23 = (byte *)(uVar19 ^ uVar19 >> 0xf);
  *(byte **)(pbVar30 + 4) = pbVar23;
  pbVar15 = pbRam2013d42c;
  if (pbRam2013d42c != (byte *)0x0) {
    pbVar10 = pbRam2013d42c + -1;
    uVar19 = (uint)pbRam2013d42c & (uint)pbVar10;
    *(byte **)(unaff_r7 + 0x24) = pbVar10;
    pbVar17 = pbRam2013d428;
    if (uVar19 == 0) {
      pbVar7 = (byte *)((uint)pbVar10 & (uint)pbVar23);
    }
    else {
      pbVar7 = pbVar23;
      if (pbVar15 <= pbVar23) {
        pbVar7 = pbVar23 + -((int)pbVar15 * ((uint)pbVar23 / (uint)pbVar15));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar7 * 4) == (undefined4 *)0x0) ||
       (pbVar29 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar7 * 4), pbVar29 == (byte *)0x0
       )) {
LAB_0c8e277c:
      fVar26 = (float)(uRam2013d434 + 1);
      fVar27 = (float)pbVar15 * fRam2013d438;
      if (fVar26 == fVar27 || fVar26 < fVar27 != (NAN(fVar26) || NAN(fVar27))) goto LAB_0c8e289a;
      in_r12 = (byte *)((int)pbVar15 * 2);
      if (pbVar15 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar26 = (float)FPRoundInt(fVar26 / fRam2013d438,0x20,1,0);
      pbVar23 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar15) != 0) {
        in_r12 = in_r12 + 1;
      }
      if (in_r12 < pbVar23) {
        in_r12 = pbVar23;
      }
      if (in_r12 != (byte *)0x1) goto LAB_0c8e27d6;
      in_r12 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar26 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar21 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
      pbVar29 = in_r12;
      if (((byte *)0x2 < pbVar15) && (pbVar23 = pbVar15 + -1, ((uint)pbVar23 & (uint)pbVar15) == 0))
      {
        if ((byte *)0x1 < pbVar21) {
          pbVar23 = (byte *)(0x20 - LZCOUNT(pbVar21 + -1));
          pbVar17 = (byte *)(1 << ((uint)pbVar23 & 0xff));
          if (in_r12 < pbVar17) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar21 <= in_r12) goto LAB_0c8e3baa;
        pbVar29 = (byte *)0x1;
LAB_0c8e4450:
        pbVar15 = (byte *)FUN_0c689664((int)pbVar29 * 4);
        pbVar21 = pbRam2013d428;
        bVar25 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar15;
        if (bVar25) {
          FUN_0c688864(pbVar21,(int)pbRam2013d42c << 2);
        }
        pbVar23 = (byte *)0x0;
        pbVar21 = pbRam2013d428;
        pbRam2013d42c = pbVar29;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        if (pbVar29 == (byte *)0x1) {
          pbVar15 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar21 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar10 = pbRam2013d430;
            pbVar15 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar23) * 4;
            pbVar15[0] = 0x30;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            uVar19 = (uint)pbVar21 & (uint)pbVar23;
            pbVar21 = *(byte **)pbVar10;
            while (pbVar29 = pbVar21, pbVar15 = pbRam2013d42c, pbVar29 != (byte *)0x0) {
              uVar22 = *(uint *)(pbVar29 + 4) & (uint)pbVar23;
              if (uVar22 != uVar19) {
                if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar10;
                }
                else {
                  *(undefined4 *)pbVar10 = *(undefined4 *)pbVar29;
                  *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar29;
                  pbVar29 = pbVar10;
                  uVar22 = uVar19;
                }
              }
              uVar19 = uVar22;
              pbVar10 = pbVar29;
              pbVar21 = *(byte **)pbVar29;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            pbVar21 = pbRam2013d428 + iVar4;
            pbVar21[0] = 0;
            pbVar10 = pbRam2013d430;
            pbVar21[1] = 0;
            pbVar21[2] = 0;
            pbVar21[3] = 0;
            iVar4 = iVar4 + 4;
          } while ((int)pbVar29 * 4 - iVar4 != 0);
          pbVar15 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar23 = pbVar29 + -1;
            pbVar21 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar23 & (uint)pbVar29) == 0) goto LAB_0c8e564e;
            if (pbVar29 <= pbVar21) {
              pbVar21 = pbVar21 + -((int)pbVar29 * ((uint)pbVar21 / (uint)pbVar29));
            }
            pbVar15 = pbRam2013d428 + (int)pbVar21 * 4;
            pbVar15[0] = 0x30;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            pbVar15 = *(byte **)pbVar10;
            while (pbVar23 = pbVar15, pbVar15 = pbRam2013d42c, pbVar23 != (byte *)0x0) {
              pbVar17 = *(byte **)(pbVar23 + 4);
              if (pbVar29 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar29 * ((uint)pbVar17 / (uint)pbVar29));
              }
              if (pbVar17 != pbVar21) {
                if (*(int *)(pbRam2013d428 + (int)pbVar17 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar10;
                }
                else {
                  *(undefined4 *)pbVar10 = *(undefined4 *)pbVar23;
                  *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar23;
                  pbVar23 = pbVar10;
                  pbVar17 = pbVar21;
                }
              }
              pbVar21 = pbVar17;
              pbVar10 = pbVar23;
              pbVar15 = *(byte **)pbVar23;
            }
          }
        }
        goto LAB_0c8e288c;
      }
      pbVar17 = (byte *)FUN_0c14b6ec(pbVar21);
      pbVar21 = pbVar23;
      if (in_r12 < pbVar17) {
LAB_0c8e4442:
        bVar25 = pbVar15 <= pbVar17;
        pbVar29 = pbVar17;
        pbVar15 = pbRam2013d42c;
        if (bVar25) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar24 = (int)(pbVar29 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar29) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar15 = pbRam2013d428;
      pbVar23 = pbVar21;
      if (in_r12 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar17 = (byte *)0x0;
        pbRam2013d428 = in_r12;
      }
      else {
        pbRam2013d428 = in_r12;
        FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
        pbVar17 = pbRam2013d428;
      }
      pbVar15 = (byte *)0x0;
      pbVar10 = (byte *)0xffffffff;
      pbVar23 = *(byte **)(pbVar30 + 4);
      pbRam2013d42c = in_r12;
LAB_0c8e3bd2:
      pbVar23 = (byte *)((uint)pbVar23 & (uint)pbVar10);
      puVar3 = *(undefined4 **)(pbVar17 + (int)pbVar23 * 4);
      uVar19 = 0;
      if (puVar3 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar30 = pbRam2013d430;
      pbVar21 = pbRam2013d428 + (int)pbVar23 * 4;
      pbRam2013d430 = pbVar30;
      pbVar21[0] = 0x30;
      pbVar23 = pbRam2013d428;
      pbVar21[1] = 0xd4;
      pbVar21[2] = 0x13;
      pbVar21[3] = 0x20;
      if (*(int *)pbVar30 != 0) {
        pbVar21 = *(byte **)(*(int *)pbVar30 + 4);
        if (uVar19 == 0) {
          pbVar21 = (byte *)((uint)pbVar21 & (uint)pbVar10);
        }
        else if (pbVar15 <= pbVar21) {
          pbVar21 = pbVar21 + -((int)pbVar15 * ((uint)pbVar21 / (uint)pbVar15));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar30;
        pbVar10 = pbVar23;
      }
      goto LAB_0c8e28c2;
    }
    *(byte **)(unaff_r7 + 0x1c) = pbVar30;
    *(int **)(unaff_r7 + 0x20) = piVar14;
    *(byte **)(unaff_r7 + 0x18) = pbVar10;
    *(byte **)(unaff_r7 + 0x14) = pbVar17;
    do {
      pbVar10 = *(byte **)(pbVar29 + 4);
      if (pbVar23 != pbVar10) {
        if (uVar19 == 0) {
          while ((pbVar7 == (byte *)((uint)pbVar10 & *(uint *)(unaff_r7 + 0x24)) &&
                 (pbVar29 = *(byte **)pbVar29, pbVar29 != (byte *)0x0))) {
            pbVar10 = *(byte **)(pbVar29 + 4);
            if (pbVar23 == pbVar10) goto LAB_0c8e273a;
          }
        }
        else {
          while( true ) {
            if (pbVar15 <= pbVar10) {
              pbVar10 = pbVar10 + -((int)pbVar15 * ((uint)pbVar10 / (uint)pbVar15));
            }
            if ((pbVar7 != pbVar10) || (pbVar29 = *(byte **)pbVar29, pbVar29 == (byte *)0x0)) break;
            pbVar10 = *(byte **)(pbVar29 + 4);
            if (pbVar23 == pbVar10) goto LAB_0c8e273a;
          }
        }
LAB_0c8e2770:
        pbVar10 = *(byte **)(unaff_r7 + 0x18);
        pbVar30 = *(byte **)(unaff_r7 + 0x1c);
        piVar14 = *(int **)(unaff_r7 + 0x20);
        pbVar17 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c8e277c;
      }
LAB_0c8e273a:
      bVar1 = pbVar29[8];
      if ((bVar1 & 1) == 0) {
        pbVar10 = (byte *)(uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar21 << 0x1f) < 0) goto LAB_0c8e3534;
        if (pbVar10 != (byte *)(uint)(*pbVar21 >> 1)) goto LAB_0c8e276a;
        pbVar17 = pbVar30 + 9;
LAB_0c8e356a:
        if (pbVar10 != (byte *)0x0) {
          pbVar17 = pbVar17 + -1;
          pbVar16 = pbVar29 + 8;
          do {
            pbVar16 = pbVar16 + 1;
            pbVar17 = pbVar17 + 1;
            if (*pbVar16 != *pbVar17) goto LAB_0c8e276a;
          } while (pbVar29 + (int)(pbVar10 + (8 - (int)pbVar16)) != (byte *)0x0);
        }
LAB_0c8e358c:
        piVar14 = *(int **)(unaff_r7 + 0x20);
LAB_0c8e28c8:
        if (piVar14 == (int *)0x0) goto LAB_0c8e2e7e;
        pbVar10 = (byte *)(uint)*(byte *)(piVar14 + 2);
        piVar18 = (int *)*piVar14;
        if ((int)pbVar10 << 0x1f < 0) goto LAB_0c8e28fc;
        do {
          FUN_0c688864(piVar14,0x1c);
          piVar14 = piVar18;
          while( true ) {
            if (piVar14 == (int *)0x0) goto LAB_0c8e2e7e;
            pbVar10 = (byte *)(uint)*(byte *)(piVar14 + 2);
            piVar18 = (int *)*piVar14;
            if (-1 < (int)pbVar10 << 0x1f) break;
LAB_0c8e28fc:
            FUN_0c688864(piVar14[4],piVar14[2] & 0xfffffffe);
            FUN_0c688864(piVar14,0x1c);
            piVar14 = piVar18;
          }
        } while( true );
      }
      pbVar10 = *(byte **)(pbVar29 + 0xc);
      if ((int)((uint)*pbVar21 << 0x1f) < 0) {
LAB_0c8e3534:
        if (pbVar10 == *(byte **)(pbVar30 + 0xc)) {
          pbVar17 = *(byte **)(pbVar30 + 0x10);
          if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
          uVar9 = *(undefined4 *)(pbVar29 + 0x10);
          goto LAB_0c8e2760;
        }
      }
      else if (pbVar10 == (byte *)(uint)(*pbVar21 >> 1)) {
        uVar9 = *(undefined4 *)(pbVar29 + 0x10);
        pbVar17 = pbVar30 + 9;
LAB_0c8e2760:
        iVar4 = FUN_0c130b48(uVar9,pbVar17);
        if (iVar4 == 0) goto LAB_0c8e358c;
      }
LAB_0c8e276a:
      pbVar29 = *(byte **)pbVar29;
      if (pbVar29 == (byte *)0x0) goto LAB_0c8e2770;
    } while( true );
  }
  fVar26 = (float)(uRam2013d434 + 1);
  if ((int)((uint)(fRam2013d438 * 0.0 < fVar26) << 0x1f) < 0) {
    in_r12 = (byte *)0x0;
LAB_0c8e3db0:
    pbVar21 = in_r12 + 1;
  }
  else {
    pbVar21 = (byte *)0x1;
  }
  fVar26 = (float)FPRoundInt(fVar26 / fRam2013d438,0x20,1,0);
  in_r12 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
  if (in_r12 < pbVar21) {
    in_r12 = pbVar21;
  }
  if (in_r12 != (byte *)0x1) {
LAB_0c8e27d6:
    pbVar23 = in_r12 + -1;
    if (((uint)pbVar23 & (uint)in_r12) != 0) {
      in_r12 = (byte *)FUN_0c14b6ec(in_r12);
      pbVar15 = pbRam2013d42c;
    }
    if (in_r12 <= pbVar15) {
LAB_0c8e3b74:
      if (in_r12 < pbVar15) goto LAB_0c8e3b7a;
      goto LAB_0c8e288c;
    }
    cVar24 = (int)(in_r12 + -0x40000000) < 0;
    if (in_r12 < (byte *)0x40000000) {
      pbVar21 = (byte *)FUN_0c689664((int)in_r12 << 2);
      bVar25 = pbRam2013d428 != (byte *)0x0;
      pbVar15 = pbRam2013d428;
      pbRam2013d428 = pbVar21;
      if (bVar25) goto LAB_0c8e27fa;
LAB_0c8e2804:
      pbVar23 = (byte *)0x0;
      pbVar21 = pbRam2013d428;
      pbRam2013d42c = in_r12;
      pbVar21[0] = 0;
      pbVar21[1] = 0;
      pbVar21[2] = 0;
      pbVar21[3] = 0;
      if (in_r12 != (byte *)0x1) goto LAB_0c8e2810;
      pbVar15 = pbRam2013d42c;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar21 = *(byte **)(pbRam2013d430 + 4);
        goto LAB_0c8e4172;
      }
      goto LAB_0c8e288c;
    }
    goto LAB_0c8e57c2;
  }
  if ((byte *)0x1 < pbVar15) {
    in_r12 = (byte *)0x2;
    pbVar23 = (byte *)0x1;
    goto LAB_0c8e3b74;
  }
  pbVar21 = (byte *)FUN_0c689664(8);
  if (pbRam2013d428 != (byte *)0x0) {
    in_r12 = (byte *)0x2;
    pbVar15 = pbRam2013d428;
    pbRam2013d428 = pbVar21;
LAB_0c8e27fa:
    FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
    goto LAB_0c8e2804;
  }
  in_r12 = (byte *)0x2;
  pbRam2013d428 = pbVar21;
  pbVar21[0] = 0;
  pbVar21[1] = 0;
  pbVar21[2] = 0;
  pbVar21[3] = 0;
  pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
  iVar4 = 4;
  do {
    pbVar21 = pbRam2013d428 + iVar4;
    pbVar21[0] = 0;
    pbVar10 = pbRam2013d430;
    pbVar21[1] = 0;
    pbVar21[2] = 0;
    pbVar21[3] = 0;
    iVar4 = iVar4 + 4;
  } while ((int)in_r12 * 4 - iVar4 != 0);
  pbVar15 = pbRam2013d42c;
  if (pbRam2013d430 != (byte *)0x0) {
    pbVar23 = in_r12 + -1;
    pbVar21 = *(byte **)(pbRam2013d430 + 4);
    if (((uint)pbVar23 & (uint)in_r12) == 0) {
LAB_0c8e4172:
      pbVar10 = pbRam2013d430;
      pbVar15 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar23) * 4;
      pbVar15[0] = 0x30;
      pbVar15[1] = 0xd4;
      pbVar15[2] = 0x13;
      pbVar15[3] = 0x20;
      uVar19 = (uint)pbVar21 & (uint)pbVar23;
      pbVar21 = *(byte **)pbVar10;
      while (pbVar29 = pbVar21, pbVar15 = pbRam2013d42c, pbVar29 != (byte *)0x0) {
        uVar22 = *(uint *)(pbVar29 + 4) & (uint)pbVar23;
        if (uVar22 != uVar19) {
          if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
            *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar10;
          }
          else {
            *(undefined4 *)pbVar10 = *(undefined4 *)pbVar29;
            *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
            **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar29;
            pbVar29 = pbVar10;
            uVar22 = uVar19;
          }
        }
        uVar19 = uVar22;
        pbVar10 = pbVar29;
        pbVar21 = *(byte **)pbVar29;
      }
    }
    else {
      if (in_r12 <= pbVar21) {
        pbVar21 = pbVar21 + -((int)in_r12 * ((uint)pbVar21 / (uint)in_r12));
      }
      pbVar15 = pbRam2013d428 + (int)pbVar21 * 4;
      pbVar15[0] = 0x30;
      pbVar15[1] = 0xd4;
      pbVar15[2] = 0x13;
      pbVar15[3] = 0x20;
      pbVar15 = *(byte **)pbVar10;
      while (pbVar23 = pbVar15, pbVar15 = pbRam2013d42c, pbVar23 != (byte *)0x0) {
        pbVar29 = *(byte **)(pbVar23 + 4);
        if (in_r12 <= pbVar29) {
          pbVar29 = pbVar29 + -((int)in_r12 * ((uint)pbVar29 / (uint)in_r12));
        }
        if (pbVar29 == pbVar21) {
LAB_0c8e2882:
          pbVar15 = *(byte **)pbVar23;
          pbVar10 = pbVar23;
          pbVar21 = pbVar29;
        }
        else {
          if (*(int *)(pbRam2013d428 + (int)pbVar29 * 4) == 0) {
            *(byte **)(pbRam2013d428 + (int)pbVar29 * 4) = pbVar10;
            goto LAB_0c8e2882;
          }
          *(undefined4 *)pbVar10 = *(undefined4 *)pbVar23;
          *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + (int)pbVar29 * 4);
          **(undefined4 **)(pbRam2013d428 + (int)pbVar29 * 4) = pbVar23;
          pbVar15 = *(byte **)pbVar10;
        }
      }
    }
  }
LAB_0c8e288c:
  pbVar10 = pbVar15 + -1;
  pbVar23 = *(byte **)(pbVar30 + 4);
  uVar19 = (uint)pbVar15 & (uint)pbVar10;
  pbVar17 = pbRam2013d428;
LAB_0c8e289a:
  if (uVar19 == 0) goto LAB_0c8e3bd2;
  if (pbVar15 <= pbVar23) {
    pbVar23 = pbVar23 + -((int)pbVar15 * ((uint)pbVar23 / (uint)pbVar15));
  }
  puVar3 = *(undefined4 **)(pbVar17 + (int)pbVar23 * 4);
  if (puVar3 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
  pbVar10 = (byte *)*puVar3;
  *(byte **)pbVar30 = pbVar10;
  *puVar3 = pbVar30;
LAB_0c8e28c2:
  uRam2013d434 = uRam2013d434 + 1;
  goto LAB_0c8e28c8;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar23;
  *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar23;
  pbVar23 = *(byte **)pbVar15;
  goto joined_r0x0c8e309a;
code_r0x0c8e2c8e:
  if (pbVar21 == (byte *)0x0) {
    pbVar15 = (byte *)0x1;
    goto LAB_0c8e314e;
  }
  iVar4 = *unaff_r11;
  iVar13 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8e2c9a:
  piVar14 = *(int **)(iVar4 + iVar13);
  goto joined_r0x0c8e3266;
code_r0x0c8e317e:
  cVar24 = (int)(pbVar29 + -0x40000000) < 0;
  if ((byte *)0x3fffffff < pbVar29) goto LAB_0c8e57c2;
  puVar3 = (undefined4 *)FUN_0c689664((int)pbVar29 << 2);
  iVar4 = *unaff_r11;
  *unaff_r11 = (int)puVar3;
  if (iVar4 != 0) goto LAB_0c8e3198;
LAB_0c8e31a6:
  param_1 = (byte *)0x0;
  unaff_r11[1] = (int)pbVar29;
  *puVar3 = 0;
  if (pbVar29 != (byte *)0x1) goto LAB_0c8e31b4;
  param_3 = (int *)unaff_r11[2];
  if (param_3 == (int *)0x0) goto LAB_0c8e3240;
  pbVar21 = (byte *)param_3[1];
LAB_0c8e3dd4:
  unaff_r6 = (uint)pbVar21 & (uint)param_1;
  *(undefined4 *)(*unaff_r11 + unaff_r6 * 4) = 0x2013d444;
  piVar14 = (int *)*param_3;
  goto joined_r0x0c8e3e12;
LAB_0c8e3e16:
  param_4 = param_2[1] & (uint)param_1;
  if (param_4 == unaff_r6) goto LAB_0c8e3e0e;
  if (*(int *)(*unaff_r11 + param_4 * 4) == 0) {
    *(int **)(*unaff_r11 + param_4 * 4) = param_3;
    goto LAB_0c8e3e0e;
  }
  *param_3 = *param_2;
  goto code_r0x0c8e3df8;
LAB_0c8e2d00:
  pbVar21 = pbRam2013d42c;
  if ((unaff_r7[0x44] & 1) == 0) {
    pbVar10 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
    pbVar30 = unaff_r7 + 0x45;
    pbVar15 = pbVar10;
    pbVar23 = pbVar30;
    if (pbVar10 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
    pbVar30 = pbVar23 + ((uint)(pbVar15 + -4) & 0xfffffffc) + 4;
    pbVar10 = pbVar23;
    pbVar29 = pbVar15;
    do {
      pbVar17 = pbVar10 + 4;
      pbVar29 = (byte *)((int)pbVar29 * 0x5bd1e995 ^
                        (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar10 = pbVar17;
    } while (pbVar17 != pbVar30);
    pbVar10 = (byte *)((uint)pbVar15 & 3);
    if (pbVar10 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
    if (pbVar10 == (byte *)0x3) {
      pbVar29 = (byte *)((uint)pbVar29 ^ (uint)pbVar30[2] << 0x10 ^ (uint)pbVar30[1] << 8);
      goto LAB_0c8e2d5e;
    }
    if (pbVar10 == (byte *)0x1) goto LAB_0c8e2d5e;
  }
  else {
    pbVar10 = *(byte **)(unaff_r7 + 0x48);
    pbVar30 = *(byte **)(unaff_r7 + 0x4c);
    pbVar15 = pbVar10;
    pbVar23 = pbVar30;
    if ((byte *)0x3 < pbVar10) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
    pbVar29 = pbVar10;
    pbVar15 = pbVar10;
    pbVar23 = pbVar30;
    if (pbVar10 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
    pbVar29 = (byte *)((uint)pbVar29 ^ (uint)pbVar30[1] << 8);
LAB_0c8e2d5e:
    pbVar29 = (byte *)(((uint)*pbVar30 ^ (uint)pbVar29) * 0x5bd1e995);
  }
  uVar19 = ((uint)pbVar29 ^ (uint)pbVar29 >> 0xd) * 0x5bd1e995;
  in_r12 = (byte *)(uVar19 ^ uVar19 >> 0xf);
  if (pbRam2013d42c == (byte *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
  }
  else {
    pbVar30 = pbRam2013d42c + -1;
    uVar19 = (uint)pbRam2013d42c & (uint)pbVar30;
    *(uint *)(unaff_r7 + 0x20) = uVar19;
    if (uVar19 == 0) {
      pbVar29 = (byte *)((uint)in_r12 & (uint)pbVar30);
    }
    else {
      pbVar29 = in_r12;
      if (pbVar21 <= in_r12) {
        pbVar29 = in_r12 + -((int)pbVar21 * ((uint)in_r12 / (uint)pbVar21));
      }
    }
    pbVar10 = (byte *)((int)pbVar29 << 2);
    piVar14 = *(int **)(pbRam2013d428 + (int)pbVar29 * 4);
    *(byte **)(unaff_r7 + 0x24) = pbVar10;
    if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar23;
      do {
        pbVar23 = (byte *)piVar14[1];
        if (in_r12 == pbVar23) {
LAB_0c8e2dd2:
          bVar1 = *(byte *)(piVar14 + 2);
        }
        else {
          pbVar10 = *(byte **)(unaff_r7 + 0x20);
          if (pbVar10 != (byte *)0x0) {
            do {
              if (pbVar21 <= pbVar23) {
                pbVar10 = (byte *)((uint)pbVar23 / (uint)pbVar21);
                pbVar23 = pbVar23 + -((int)pbVar21 * (int)pbVar10);
              }
              if ((pbVar29 != pbVar23) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
              goto LAB_0c8e2dfc;
              pbVar23 = (byte *)piVar14[1];
            } while (in_r12 != pbVar23);
            goto LAB_0c8e2dd2;
          }
          do {
            if ((pbVar29 != (byte *)((uint)pbVar30 & (uint)pbVar23)) ||
               (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8e2dfc;
            pbVar23 = (byte *)piVar14[1];
          } while (in_r12 != pbVar23);
          bVar1 = *(byte *)(piVar14 + 2);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if (((byte *)piVar14[3] == pbVar15) &&
             (pbVar10 = pbVar15, iVar4 = FUN_0c130b48(piVar14[4],*(undefined4 *)(unaff_r7 + 0x1c)),
             iVar4 == 0)) goto LAB_0c8e2e7e;
        }
        else if (pbVar15 == (byte *)(uint)(bVar1 >> 1)) {
          if (pbVar15 == (byte *)0x0) goto LAB_0c8e2e7e;
          pbVar17 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
          pbVar23 = (byte *)(piVar14 + 2);
          while( true ) {
            pbVar23 = pbVar23 + 1;
            pbVar17 = pbVar17 + 1;
            pbVar10 = (byte *)(uint)*pbVar17;
            if ((byte *)(uint)*pbVar23 != pbVar10) break;
            pbVar10 = (byte *)((int)(piVar14 + 2) + -(int)pbVar23);
            if (pbVar10 + (bVar1 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
          }
        }
        piVar14 = (int *)*piVar14;
      } while (piVar14 != (int *)0x0);
    }
  }
LAB_0c8e2dfc:
  pbVar29 = (byte *)FUN_0c689664(0x1c);
  if (pbVar29 + 8 != (byte *)0x0) {
    pbVar23 = (byte *)(uint)(byte)unaff_r7[0x44];
    pbVar10 = (byte *)((int)pbVar23 << 0x1f);
    if ((int)pbVar10 < 0) {
      uVar19 = *(uint *)(unaff_r7 + 0x48);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x4c);
      if (uVar19 < 0xb) {
        pbVar29[8] = (byte)(uVar19 << 1);
        pbVar15 = pbVar29 + 9;
      }
      else {
        cVar24 = (int)(uVar19 + 0x11) < 0;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar9;
        if (0xffffffef < uVar19) goto LAB_0c8e57c2;
        uVar22 = uVar19 + 0x10 & 0xfffffff0;
        pbVar15 = (byte *)FUN_0c689664(uVar22);
        *(byte **)(pbVar29 + 0x10) = pbVar15;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x20);
        *(uint *)(pbVar29 + 8) = uVar22 | 1;
        *(uint *)(pbVar29 + 0xc) = uVar19;
      }
      func_0x0ca00680(pbVar15,uVar9,uVar19 + 1);
    }
    else {
      uVar9 = *(undefined4 *)(unaff_r7 + 0x48);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(pbVar29 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)(pbVar29 + 0xc) = uVar9;
      *(undefined4 *)(pbVar29 + 0x10) = uVar11;
    }
    uVar9 = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(pbVar29 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(pbVar29 + 0x18) = uVar9;
  }
  fVar26 = fRam2013d438;
  fVar28 = (float)(uRam2013d434 + 1);
  fVar27 = (float)pbVar21 * fRam2013d438;
  pbVar10 = (byte *)0x0;
  *(byte **)(pbVar29 + 4) = in_r12;
  pbVar29[0] = 0;
  pbVar29[1] = 0;
  pbVar29[2] = 0;
  pbVar29[3] = 0;
  if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
    if (pbVar21 == (byte *)0x0) {
      pbVar15 = (byte *)0x1;
      goto LAB_0c8e2ff4;
    }
    iVar4 = *(int *)(unaff_r7 + 0x24);
    pbVar15 = pbRam2013d428;
LAB_0c8e2e6a:
    puVar3 = *(undefined4 **)(pbVar15 + iVar4);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
    pbVar10 = (byte *)*puVar3;
    *(byte **)pbVar29 = pbVar10;
    *puVar3 = pbVar29;
  }
  else {
    pbVar15 = (byte *)((int)pbVar21 * 2);
    if (pbVar21 < (byte *)0x3) {
      pbVar15 = pbVar15 + 1;
    }
    else if (((uint)(pbVar21 + -1) & (uint)pbVar21) != 0) {
      pbVar15 = pbVar15 + 1;
    }
LAB_0c8e2ff4:
    fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
    pbVar30 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
    if (pbVar30 < pbVar15) {
      pbVar30 = pbVar15;
    }
    if (pbVar30 == (byte *)0x1) {
      if ((byte *)0x1 < pbRam2013d42c) {
        pbVar30 = (byte *)0x2;
        pbVar23 = (byte *)0x1;
        goto LAB_0c8e3720;
      }
      pbVar21 = (byte *)FUN_0c689664(8);
      if (pbRam2013d428 != (byte *)0x0) {
        pbVar30 = (byte *)0x2;
        pbVar15 = pbRam2013d428;
        pbRam2013d428 = pbVar21;
LAB_0c8e303e:
        FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
        goto LAB_0c8e3048;
      }
      pbRam2013d428 = pbVar21;
      pbVar21[0] = 0;
      pbVar21[1] = 0;
      pbVar21[2] = 0;
      pbVar21[3] = 0;
      pbVar30 = (byte *)0x2;
      pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
      iVar4 = 4;
      do {
        pbVar21 = pbRam2013d428 + iVar4;
        pbVar21[0] = 0;
        pbVar15 = pbRam2013d430;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        iVar4 = iVar4 + 4;
      } while ((int)pbVar30 * 4 != iVar4);
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar23 = pbVar30 + -1;
        pbVar21 = *(byte **)(pbRam2013d430 + 4);
        if (((uint)pbVar23 & (uint)pbVar30) != 0) {
          if (pbVar30 <= pbVar21) {
            pbVar21 = pbVar21 + -((int)pbVar30 * ((uint)pbVar21 / (uint)pbVar30));
          }
          pbVar23 = pbRam2013d428 + (int)pbVar21 * 4;
          pbVar23[0] = 0x30;
          pbVar23[1] = 0xd4;
          pbVar23[2] = 0x13;
          pbVar23[3] = 0x20;
          pbVar23 = *(byte **)pbVar15;
joined_r0x0c8e309a:
          if (pbVar23 != (byte *)0x0) {
            do {
              pbVar10 = *(byte **)(pbVar23 + 4);
              if (pbVar30 <= pbVar10) {
                pbVar10 = pbVar10 + -((int)pbVar30 * ((uint)pbVar10 / (uint)pbVar30));
              }
              if (pbVar10 != pbVar21) {
                if (*(int *)(pbRam2013d428 + (int)pbVar10 * 4) != 0) goto code_r0x0c8e30b0;
                *(byte **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar15;
              }
              pbVar17 = *(byte **)pbVar23;
              pbVar21 = pbVar10;
              pbVar15 = pbVar23;
              pbVar23 = pbVar17;
              if (pbVar17 == (byte *)0x0) break;
            } while( true );
          }
          goto LAB_0c8e30ee;
        }
LAB_0c8e3e3a:
        pbVar30 = pbRam2013d430;
        pbVar15 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar23) * 4;
        pbVar15[0] = 0x30;
        pbVar15[1] = 0xd4;
        pbVar15[2] = 0x13;
        pbVar15[3] = 0x20;
        uVar19 = (uint)pbVar21 & (uint)pbVar23;
        pbVar21 = *(byte **)pbVar30;
        while (pbVar15 = pbVar21, pbVar15 != (byte *)0x0) {
          while (uVar22 = (uint)pbVar23 & *(uint *)(pbVar15 + 4), uVar22 != uVar19) {
            if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
              *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar30;
              break;
            }
            *(undefined4 *)pbVar30 = *(undefined4 *)pbVar15;
            *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
            **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar15;
            pbVar15 = *(byte **)pbVar30;
            if (pbVar15 == (byte *)0x0) goto LAB_0c8e30ee;
          }
          uVar19 = uVar22;
          pbVar30 = pbVar15;
          pbVar21 = *(byte **)pbVar15;
        }
      }
    }
    else {
      pbVar23 = pbVar30 + -1;
      if (((uint)pbVar23 & (uint)pbVar30) != 0) {
        pbVar30 = (byte *)FUN_0c14b6ec(pbVar30);
      }
      if (pbRam2013d42c < pbVar30) {
        cVar24 = (int)(pbVar30 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar30) goto LAB_0c8e57c2;
        pbVar21 = (byte *)FUN_0c689664((int)pbVar30 << 2);
        bVar25 = pbRam2013d428 != (byte *)0x0;
        pbVar15 = pbRam2013d428;
        pbRam2013d428 = pbVar21;
        if (bVar25) goto LAB_0c8e303e;
LAB_0c8e3048:
        pbVar21 = pbRam2013d428;
        pbRam2013d42c = pbVar30;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        if (pbVar30 != (byte *)0x1) goto LAB_0c8e3058;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar23 = (byte *)0x0;
          pbVar21 = *(byte **)(pbRam2013d430 + 4);
          goto LAB_0c8e3e3a;
        }
      }
      else {
LAB_0c8e3720:
        pbVar21 = pbRam2013d42c;
        if (pbVar30 < pbRam2013d42c) {
          fVar26 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
          pbVar15 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
          if ((pbRam2013d42c < (byte *)0x3) ||
             (pbVar23 = pbRam2013d42c + -1, ((uint)pbVar23 & (uint)pbRam2013d42c) != 0)) {
            pbVar15 = (byte *)FUN_0c14b6ec();
            if (pbVar30 < pbVar15) {
LAB_0c8e3842:
              pbVar30 = pbVar15;
              if (pbVar21 <= pbVar15) goto LAB_0c8e30ee;
            }
            else {
LAB_0c8e413a:
              pbVar21 = pbRam2013d428;
              if (pbVar30 == (byte *)0x0) {
                if (pbRam2013d428 == (byte *)0x0) {
                  pbVar15 = (byte *)0x0;
                  pbRam2013d428 = pbVar30;
                }
                else {
                  pbRam2013d428 = pbVar30;
                  FUN_0c688864(pbVar21,(int)pbRam2013d42c << 2);
                  pbVar15 = pbRam2013d428;
                }
                iVar4 = (int)in_r12 << 2;
                pbVar21 = (byte *)0x0;
                pbRam2013d42c = pbVar30;
                *(int *)(unaff_r7 + 0x24) = iVar4;
                goto LAB_0c8e2e6a;
              }
            }
LAB_0c8e3770:
            cVar24 = (int)(pbVar30 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar30) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar15) {
              pbVar23 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
              pbVar15 = (byte *)(1 << ((uint)pbVar23 & 0xff));
              if (pbVar30 < pbVar15) goto LAB_0c8e3842;
              goto LAB_0c8e3770;
            }
            if (pbVar15 <= pbVar30) goto LAB_0c8e413a;
            pbVar30 = (byte *)0x1;
          }
          pbVar15 = (byte *)FUN_0c689664((int)pbVar30 * 4);
          pbVar21 = pbRam2013d428;
          bVar25 = pbRam2013d428 != (byte *)0x0;
          pbRam2013d428 = pbVar15;
          if (bVar25) {
            FUN_0c688864(pbVar21,(int)pbRam2013d42c << 2);
          }
          pbVar21 = pbRam2013d428;
          pbRam2013d42c = pbVar30;
          pbVar21[0] = 0;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          if (pbVar30 == (byte *)0x1) {
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar15 = (byte *)0x0;
              pbVar21 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
              pbVar30 = pbRam2013d430;
              pbVar23 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar15) * 4;
              pbVar23[0] = 0x30;
              pbVar23[1] = 0xd4;
              pbVar23[2] = 0x13;
              pbVar23[3] = 0x20;
              uVar19 = (uint)pbVar21 & (uint)pbVar15;
              pbVar21 = *(byte **)pbVar30;
              while (pbVar23 = pbVar21, pbVar23 != (byte *)0x0) {
                uVar22 = (uint)pbVar15 & *(uint *)(pbVar23 + 4);
                if (uVar22 != uVar19) {
                  if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar30;
                  }
                  else {
                    *(undefined4 *)pbVar30 = *(undefined4 *)pbVar23;
                    *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar23;
                    uVar22 = uVar19;
                    pbVar23 = pbVar30;
                  }
                }
                uVar19 = uVar22;
                pbVar30 = pbVar23;
                pbVar21 = *(byte **)pbVar23;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              pbVar21 = pbRam2013d428 + iVar4;
              pbVar21[0] = 0;
              pbVar23 = pbRam2013d430;
              pbVar21[1] = 0;
              pbVar21[2] = 0;
              pbVar21[3] = 0;
              iVar4 = iVar4 + 4;
            } while ((int)pbVar30 * 4 != iVar4);
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar15 = pbVar30 + -1;
              pbVar21 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar15 & (uint)pbVar30) == 0) goto LAB_0c8e5482;
              if (pbVar30 <= pbVar21) {
                pbVar21 = pbVar21 + -((int)pbVar30 * ((uint)pbVar21 / (uint)pbVar30));
              }
              pbVar15 = pbRam2013d428 + (int)pbVar21 * 4;
              pbVar15[0] = 0x30;
              pbVar15[1] = 0xd4;
              pbVar15[2] = 0x13;
              pbVar15[3] = 0x20;
              pbVar15 = *(byte **)pbVar23;
              while (pbVar10 = pbVar15, pbVar10 != (byte *)0x0) {
                pbVar17 = *(byte **)(pbVar10 + 4);
                if (pbVar30 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar30 * ((uint)pbVar17 / (uint)pbVar30));
                }
                if (pbVar17 != pbVar21) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar17 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar23;
                  }
                  else {
                    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar10;
                    *(undefined4 *)pbVar10 = **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4);
                    **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar10;
                    pbVar17 = pbVar21;
                    pbVar10 = pbVar23;
                  }
                }
                pbVar21 = pbVar17;
                pbVar23 = pbVar10;
                pbVar15 = *(byte **)pbVar10;
              }
            }
          }
        }
      }
    }
LAB_0c8e30ee:
    pbVar21 = pbRam2013d42c;
    pbVar15 = pbRam2013d428;
    if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
      in_r12 = (byte *)((uint)in_r12 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
      iVar4 = (int)in_r12 << 2;
      *(int *)(unaff_r7 + 0x24) = iVar4;
      goto LAB_0c8e2e6a;
    }
    if (in_r12 < pbRam2013d42c) goto LAB_0c8e35a0;
    iVar4 = ((int)in_r12 - (int)pbRam2013d42c * ((uint)in_r12 / (uint)pbRam2013d42c)) * 4;
    *(int *)(unaff_r7 + 0x24) = iVar4;
    puVar3 = *(undefined4 **)(pbVar15 + iVar4);
    if (puVar3 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
    *(byte **)pbVar29 = pbRam2013d430;
    pbVar10 = *(byte **)(unaff_r7 + 0x24);
    pbVar15 = pbVar15 + (int)pbVar10;
    pbRam2013d430 = pbVar29;
    pbVar15[0] = 0x30;
    pbVar23 = pbRam2013d428;
    pbVar15[1] = 0xd4;
    pbVar15[2] = 0x13;
    pbVar15[3] = 0x20;
    if (*(int *)pbVar29 != 0) {
      pbVar15 = *(byte **)(*(int *)pbVar29 + 4);
      if (((uint)pbVar21 & (uint)(pbVar21 + -1)) == 0) {
        pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar21 + -1));
      }
      else if (pbVar21 <= pbVar15) {
        pbVar15 = pbVar15 + -((int)pbVar21 * ((uint)pbVar15 / (uint)pbVar21));
      }
      *(byte **)(pbRam2013d428 + (int)pbVar15 * 4) = pbVar29;
      pbVar10 = pbVar23;
    }
  }
  uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar19 = uRam2013d424;
  pbVar21 = pbRam2013d420;
  in_r12 = (byte *)0x2013d41c;
  pbVar23 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar23 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar24 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar29 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar15 = pbRam2013d420 + 0x10;
      puVar5 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar21;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar19,pbVar21 + 1);
  }
  else {
    puVar12 = *(uint **)(unaff_r7 + 0xc);
    *puVar12 = uRam2013d41c;
    puVar12[1] = (uint)pbVar21;
    puVar12[2] = uVar19;
  }
  pbVar10 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar19 = uRam2013d424;
  pbVar21 = pbRam2013d420;
  pbVar23 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar23 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar24 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar29 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar15 = pbRam2013d420 + 0x10;
      puVar5 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar21;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar19,pbVar21 + 1);
  }
  else {
    puVar12 = *(uint **)(unaff_r7 + 0xc);
    *puVar12 = uRam2013d41c;
    puVar12[1] = (uint)pbVar21;
    puVar12[2] = uVar19;
  }
  uVar9 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar9);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar19 = uRam2013d424;
  pbVar21 = pbRam2013d420;
  pbVar23 = (byte *)(uRam2013d41c & 0xff);
  pbVar10 = (byte *)((int)pbVar23 << 0x1f);
  if ((int)pbVar10 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar24 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar29 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar13 = iRam0000001f;
        pbVar21 = pbRam0000001b;
        uVar19 = uRam00000017;
        iVar4 = iRam00000013;
        if (cVar24 != '\0') goto LAB_0c8e5854;
        pbStack_c = pbVar29;
        pbStack_10 = in_r12;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar4;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar13;
        if (iVar13 != 0) {
          uVar22 = *(uint *)(pbVar21 + 4);
          if ((uVar19 & uVar19 - 1) == 0) {
            uVar22 = uVar22 & uVar19 - 1;
          }
          else if (uVar19 <= uVar22) {
            uVar22 = uVar22 - uVar19 * (uVar22 / uVar19);
          }
          *(byte ***)(iVar4 + uVar22 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar19 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar19 = uVar19 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar19) {
              uVar19 = uVar19 - uRam00000017 * (uVar19 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar19 * 4) = 0x1b;
          }
        }
        if (pbVar21 != (byte *)0x0) {
          pbVar23 = pbVar21 + 8;
          pbVar29 = *(byte **)pbVar21;
          unaff_r7 = auStack_28;
          puVar5 = auStack_28;
          if ((int)((uint)pbVar21[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar21,0x24), pbVar29 != (byte *)0x0) {
            while( true ) {
              pbVar23 = pbVar29 + 8;
              pbVar10 = (byte *)(uint)pbVar29[0x14];
              in_r12 = pbVar29;
              pbVar29 = *(byte **)pbVar29;
LAB_0c8e5854:
              pbVar21 = in_r12;
              puVar5 = unaff_r7;
              if (-1 < (int)pbVar10 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar5;
              FUN_0c688864(*(undefined4 *)(pbVar23 + 0x14),*(uint *)(pbVar23 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar21,0x24);
              if (pbVar29 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar4 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar4 != 0) {
          FUN_0c688864(iVar4,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar15 = pbRam2013d420 + 0x10;
      puVar5 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar21;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar19,pbVar21 + 1);
  }
  else {
    puVar12 = *(uint **)(unaff_r7 + 0xc);
    *puVar12 = uRam2013d41c;
    puVar12[1] = (uint)pbVar21;
    puVar12[2] = uVar19;
  }
  uVar9 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar9);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
}


