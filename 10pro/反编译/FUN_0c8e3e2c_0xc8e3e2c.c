// FUN_0c8e3e2c @ 0xc8e3e2c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8e3e2c(byte *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined4 uVar10;
  byte *pbVar11;
  undefined4 uVar12;
  uint *puVar13;
  int iVar14;
  int *piVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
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
  
LAB_0c8e3e0e:
  piVar4 = (int *)*param_3;
  piVar15 = param_3;
  uVar19 = unaff_r6;
joined_r0x0c8e3e12:
  param_3 = piVar4;
  if (param_3 != (int *)0x0) goto LAB_0c8e3e16;
LAB_0c8e3240:
  pbVar21 = (byte *)unaff_r11[1];
LAB_0c8e3244:
  iVar5 = *unaff_r11;
  if (((uint)(pbVar21 + -1) & (uint)pbVar21) == 0) {
    in_r12 = (byte *)((uint)in_r12 & (uint)(pbVar21 + -1));
LAB_0c8e3596:
    iVar14 = (int)in_r12 << 2;
    *(int *)(unaff_r7 + 0x1c) = iVar14;
    goto LAB_0c8e2c9a;
  }
  if (in_r12 < pbVar21) goto LAB_0c8e3596;
  iVar14 = ((int)in_r12 - (int)pbVar21 * ((uint)in_r12 / (uint)pbVar21)) * 4;
  *(int *)(unaff_r7 + 0x1c) = iVar14;
  piVar15 = *(int **)(iVar5 + iVar14);
joined_r0x0c8e3266:
  if (piVar15 == (int *)0x0) {
    *unaff_r8 = unaff_r11[2];
    iVar14 = *(int *)(unaff_r7 + 0x1c);
    unaff_r11[2] = (int)unaff_r8;
    *(undefined4 *)(iVar5 + iVar14) = 0x2013d444;
    if (*unaff_r8 != 0) {
      pbVar16 = *(byte **)(*unaff_r8 + 4);
      if (((uint)pbVar21 & (uint)(pbVar21 + -1)) == 0) {
        pbVar16 = (byte *)((uint)pbVar16 & (uint)(pbVar21 + -1));
      }
      else if (pbVar21 <= pbVar16) {
        pbVar16 = pbVar16 + -((int)pbVar21 * ((uint)pbVar16 / (uint)pbVar21));
      }
      *(int **)(*unaff_r11 + (int)pbVar16 * 4) = unaff_r8;
    }
  }
  else {
    *unaff_r8 = *piVar15;
    *piVar15 = (int)unaff_r8;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
  iVar5 = *(int *)(unaff_r7 + 0x20);
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
  *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar5 + 0x14);
  if ((undefined1 *)(iVar5 + 0x14) != unaff_r7 + 0xc4) {
    pbVar16 = *(byte **)(unaff_r7 + 0x24);
    if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
      uVar22 = *(uint *)(pbVar16 + 3);
      pbVar16 = *(byte **)(pbVar16 + 7);
      uVar19 = uVar22;
      if (uVar22 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
      pbVar21 = pbVar16 + (uVar22 - 4 & 0xfffffffc) + 4;
      pbVar23 = pbVar16;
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
      pbVar21 = pbVar16;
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
      piVar15 = *(int **)(*unaff_r11 + (int)pbVar30 * 4);
      *(int *)(unaff_r7 + 0x1c) = (int)pbVar30 << 2;
      if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x10) = pbVar23;
        *(byte **)(unaff_r7 + 0x14) = pbVar16;
        do {
          pbVar16 = (byte *)piVar15[1];
          if (in_r12 != pbVar16) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((pbVar30 != (byte *)((uint)pbVar16 & *(uint *)(unaff_r7 + 0x10))) ||
                   (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c8e2c28;
                pbVar16 = (byte *)piVar15[1];
              } while (in_r12 != pbVar16);
            }
            else {
              do {
                if (pbVar21 <= pbVar16) {
                  pbVar16 = pbVar16 + -((int)pbVar21 * ((uint)pbVar16 / (uint)pbVar21));
                }
                if ((pbVar30 != pbVar16) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                goto LAB_0c8e2c28;
                pbVar16 = (byte *)piVar15[1];
              } while (in_r12 != pbVar16);
            }
          }
          bVar1 = *(byte *)(piVar15 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar15[3] == uVar22) &&
               (iVar5 = FUN_0c130b48(piVar15[4],*(undefined4 *)(unaff_r7 + 0x14),uVar22), iVar5 == 0
               )) goto LAB_0c8e2cb6;
          }
          else if (uVar22 == bVar1 >> 1) {
            if (uVar22 == 0) goto LAB_0c8e2cb6;
            pcVar9 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
            piVar4 = piVar15 + 2;
            while( true ) {
              piVar4 = (int *)((int)piVar4 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar4 != *pcVar9) break;
              if ((char *)((int)(piVar15 + 2) + ((uint)(bVar1 >> 1) - (int)piVar4)) == (char *)0x0)
              goto LAB_0c8e2cb6;
            }
          }
          piVar15 = (int *)*piVar15;
          if (piVar15 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8e2c28:
    unaff_r8 = (int *)FUN_0c689664(0x1c);
    pbVar29 = (byte *)(unaff_r8 + 2);
    if (pbVar29 != (byte *)0x0) {
      pbVar11 = *(byte **)(unaff_r7 + 0x24);
      pbVar23 = (byte *)((uint)pbVar11[-1] << 0x1f);
      if (-1 < (int)pbVar23) {
        iVar5 = *(int *)(pbVar11 + 3);
        iVar14 = *(int *)(pbVar11 + 7);
        *(undefined4 *)pbVar29 = *(undefined4 *)(pbVar11 + -1);
        unaff_r8[3] = iVar5;
        unaff_r8[4] = iVar14;
LAB_0c8e2c4c:
        iVar5 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        unaff_r8[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        unaff_r8[6] = iVar5;
        goto LAB_0c8e2c5a;
      }
      uVar19 = *(uint *)(pbVar11 + 3);
      uVar10 = *(undefined4 *)(pbVar11 + 7);
      if (uVar19 < 0xb) {
        *(char *)(unaff_r8 + 2) = (char)(uVar19 << 1);
        iVar5 = (int)unaff_r8 + 9;
LAB_0c8e3ce4:
        func_0x0ca00680(iVar5,uVar10,uVar19 + 1);
        goto LAB_0c8e2c4c;
      }
      cVar24 = (int)(uVar19 + 0x11) < 0;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar10;
      if (uVar19 < 0xfffffff0) {
        uVar22 = uVar19 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0x18) = uVar22;
        iVar5 = FUN_0c689664(uVar22);
        uVar22 = *(uint *)(unaff_r7 + 0x18);
        unaff_r8[4] = iVar5;
        unaff_r8[2] = uVar22 | 1;
        uVar10 = *(undefined4 *)(unaff_r7 + 0x14);
        unaff_r8[3] = uVar19;
        goto LAB_0c8e3ce4;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e2c5a:
    fVar26 = (float)unaff_r11[4];
    fVar28 = (float)(unaff_r11[3] + 1);
    fVar27 = (float)pbVar21 * fVar26;
    pbVar11 = (byte *)0x0;
    unaff_r8[1] = (int)in_r12;
    *unaff_r8 = 0;
    if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) goto code_r0x0c8e2c8e;
    pbVar16 = (byte *)((int)pbVar21 * 2);
    if (pbVar21 < (byte *)0x3) {
      pbVar16 = pbVar16 + 1;
    }
    else if (((uint)(pbVar21 + -1) & (uint)pbVar21) != 0) {
      pbVar16 = pbVar16 + 1;
    }
LAB_0c8e314e:
    fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
    pbVar29 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
    if (pbVar29 < pbVar16) {
      pbVar29 = pbVar16;
    }
    if (pbVar29 == (byte *)0x1) {
      pbVar21 = (byte *)unaff_r11[1];
      if (pbVar21 < (byte *)0x2) {
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r11;
        *unaff_r11 = (int)puVar3;
        if (iVar5 != 0) {
          pbVar29 = (byte *)0x2;
LAB_0c8e3198:
          FUN_0c688864(iVar5,unaff_r11[1] << 2);
          puVar3 = (undefined4 *)*unaff_r11;
          goto LAB_0c8e31a6;
        }
        pbVar29 = (byte *)0x2;
        *puVar3 = 0;
        unaff_r11[1] = 2;
LAB_0c8e31b4:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)pbVar29 * 4 - iVar5 != 0);
        piVar15 = (int *)unaff_r11[2];
        if (piVar15 != (int *)0x0) {
          param_1 = pbVar29 + -1;
          pbVar21 = (byte *)piVar15[1];
          if (((uint)param_1 & (uint)pbVar29) == 0) goto LAB_0c8e3dd4;
          if (pbVar29 <= pbVar21) {
            pbVar21 = pbVar21 + -((int)pbVar29 * ((uint)pbVar21 / (uint)pbVar29));
          }
          *(undefined4 *)(*unaff_r11 + (int)pbVar21 * 4) = 0x2013d444;
          piVar4 = (int *)*piVar15;
joined_r0x0c8e31f2:
          do {
            if (piVar4 == (int *)0x0) break;
            pbVar16 = (byte *)piVar4[1];
            if (pbVar29 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)pbVar29 * ((uint)pbVar16 / (uint)pbVar29));
            }
            if (pbVar16 != pbVar21) {
              if (*(int *)(*unaff_r11 + (int)pbVar16 * 4) != 0) {
                *piVar15 = *piVar4;
                *piVar4 = **(int **)(*unaff_r11 + (int)pbVar16 * 4);
                **(undefined4 **)(*unaff_r11 + (int)pbVar16 * 4) = piVar4;
                piVar4 = (int *)*piVar15;
                goto joined_r0x0c8e31f2;
              }
              *(int **)(*unaff_r11 + (int)pbVar16 * 4) = piVar15;
            }
            piVar15 = piVar4;
            piVar4 = (int *)*piVar4;
            pbVar21 = pbVar16;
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
    pbVar16 = pbVar29;
    if ((pbVar21 < (byte *)0x3) || (pbVar23 = pbVar21 + -1, ((uint)pbVar23 & (uint)pbVar21) != 0)) {
      pbVar30 = (byte *)FUN_0c14b6ec();
      if (pbVar29 < pbVar30) {
LAB_0c8e370a:
        pbVar16 = pbVar30;
        if (pbVar21 <= pbVar30) goto LAB_0c8e3240;
      }
      else {
LAB_0c8e410a:
        if (pbVar29 == (byte *)0x0) {
          iVar5 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar5 == 0) {
            unaff_r11[1] = 0;
            iVar5 = 0;
          }
          else {
            FUN_0c688864(iVar5,unaff_r11[1] << 2);
            iVar5 = *unaff_r11;
            unaff_r11[1] = 0;
          }
          iVar14 = (int)in_r12 << 2;
          pbVar21 = (byte *)0x0;
          *(int *)(unaff_r7 + 0x1c) = iVar14;
          goto LAB_0c8e2c9a;
        }
      }
LAB_0c8e3636:
      cVar24 = (int)(pbVar16 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < pbVar16) goto LAB_0c8e57c2;
    }
    else {
      if ((byte *)0x1 < pbVar30) {
        pbVar23 = (byte *)(0x20 - LZCOUNT(pbVar30 + -1));
        pbVar30 = (byte *)(1 << ((uint)pbVar23 & 0xff));
        if (pbVar29 < pbVar30) goto LAB_0c8e370a;
        goto LAB_0c8e3636;
      }
      if (pbVar30 <= pbVar29) goto LAB_0c8e410a;
      pbVar16 = (byte *)0x1;
    }
    puVar3 = (undefined4 *)FUN_0c689664((int)pbVar16 * 4);
    iVar5 = *unaff_r11;
    *unaff_r11 = (int)puVar3;
    if (iVar5 == 0) {
      unaff_r11[1] = (int)pbVar16;
    }
    else {
      FUN_0c688864(iVar5,unaff_r11[1] << 2);
      puVar3 = (undefined4 *)*unaff_r11;
      unaff_r11[1] = (int)pbVar16;
    }
    pbVar21 = (byte *)0x0;
    *puVar3 = 0;
    if (pbVar16 == (byte *)0x1) {
      piVar15 = (int *)unaff_r11[2];
      if (piVar15 == (int *)0x0) goto LAB_0c8e3240;
      pbVar23 = (byte *)piVar15[1];
      goto LAB_0c8e54f2;
    }
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)pbVar16 * 4 != iVar5);
    piVar15 = (int *)unaff_r11[2];
    if (piVar15 == (int *)0x0) goto LAB_0c8e3240;
    pbVar21 = pbVar16 + -1;
    pbVar23 = (byte *)piVar15[1];
    if (((uint)pbVar21 & (uint)pbVar16) == 0) {
LAB_0c8e54f2:
      *(undefined4 *)(*unaff_r11 + ((uint)pbVar23 & (uint)pbVar21) * 4) = 0x2013d444;
      uVar19 = (uint)pbVar23 & (uint)pbVar21;
      piVar4 = (int *)*piVar15;
      while (piVar7 = piVar4, piVar7 != (int *)0x0) {
        uVar22 = piVar7[1] & (uint)pbVar21;
        if (uVar22 != uVar19) {
          if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar22 * 4) = piVar15;
          }
          else {
            *piVar15 = *piVar7;
            *piVar7 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
            **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar7;
            piVar7 = piVar15;
            uVar22 = uVar19;
          }
        }
        uVar19 = uVar22;
        piVar15 = piVar7;
        piVar4 = (int *)*piVar7;
      }
    }
    else {
      if (pbVar16 <= pbVar23) {
        pbVar23 = pbVar23 + -((int)pbVar16 * ((uint)pbVar23 / (uint)pbVar16));
      }
      *(undefined4 *)(*unaff_r11 + (int)pbVar23 * 4) = 0x2013d444;
LAB_0c8e36b2:
      pbVar21 = pbVar23;
      piVar4 = piVar15;
      piVar15 = (int *)*piVar4;
      if (piVar15 != (int *)0x0) {
        while( true ) {
          pbVar23 = (byte *)piVar15[1];
          if (pbVar16 <= pbVar23) {
            pbVar23 = pbVar23 + -((int)pbVar16 * ((uint)pbVar23 / (uint)pbVar16));
          }
          if (pbVar23 == pbVar21) goto LAB_0c8e36b2;
          if (*(int *)(*unaff_r11 + (int)pbVar23 * 4) == 0) break;
          *piVar4 = *piVar15;
          *piVar15 = **(int **)(*unaff_r11 + (int)pbVar23 * 4);
          **(undefined4 **)(*unaff_r11 + (int)pbVar23 * 4) = piVar15;
          piVar15 = (int *)*piVar4;
          if (piVar15 == (int *)0x0) goto LAB_0c8e3240;
        }
        *(int **)(*unaff_r11 + (int)pbVar23 * 4) = piVar4;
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
  pbVar16 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar10 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar21 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar10;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar21 == (byte *)0x0) goto LAB_0c8e2d00;
  do {
    pbVar23 = pbRam2013d428 + (int)pbVar16 * 4;
    pbVar23[0] = 0;
    pbVar30 = pbRam2013d430;
    pbVar23[1] = 0;
    pbVar23[2] = 0;
    pbVar23[3] = 0;
    pbVar16 = pbVar16 + 1;
  } while (pbVar21 != pbVar16);
  pbRam2013d430 = (byte *)0x0;
  uRam2013d434 = 0;
  if (pbVar30 == (byte *)0x0) goto LAB_0c8e2d00;
  pbVar21 = pbVar30 + 8;
  FUN_0c15daf8(pbVar21,unaff_r7 + 0x44);
  *(undefined4 *)(pbVar30 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
  pbVar30[0x18] = unaff_r7[0x54];
  if ((int)((uint)pbVar30[8] << 0x1f) < 0) {
    pbVar23 = *(byte **)(pbVar30 + 0xc);
    pbVar16 = *(byte **)(pbVar30 + 0x10);
  }
  else {
    pbVar23 = (byte *)(uint)(pbVar30[8] >> 1);
    pbVar16 = pbVar30 + 9;
  }
  piVar15 = *(int **)pbVar30;
  pbVar11 = pbVar16;
  pbVar29 = pbVar23;
  if ((byte *)0x3 < pbVar23) {
    pbVar29 = pbVar16;
    pbVar18 = pbVar23;
    do {
      pbVar11 = pbVar29 + 4;
      pbVar18 = (byte *)((int)pbVar18 * 0x5bd1e995 ^
                        (*(int *)pbVar29 * 0x5bd1e995 ^ (uint)(*(int *)pbVar29 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar29 = pbVar11;
    } while (pbVar11 != pbVar16 + ((uint)(pbVar23 + -4) & 0xfffffffc) + 4);
    pbVar29 = (byte *)((uint)pbVar23 & 3);
    pbVar16 = pbVar16 + ((uint)(pbVar23 + -4) & 0xfffffffc) + 4;
    pbVar23 = pbVar18;
  }
  if (pbVar29 == (byte *)0x2) {
LAB_0c8e3b68:
    pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar16[1] << 8);
LAB_0c8e26ba:
    pbVar11 = (byte *)0x5bd1e995;
    pbVar23 = (byte *)(((uint)*pbVar16 ^ (uint)pbVar23) * 0x5bd1e995);
  }
  else {
    if (pbVar29 == (byte *)0x3) {
      pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar16[2] << 0x10);
      goto LAB_0c8e3b68;
    }
    if (pbVar29 == (byte *)0x1) goto LAB_0c8e26ba;
  }
  uVar19 = ((uint)pbVar23 ^ (uint)pbVar23 >> 0xd) * 0x5bd1e995;
  pbVar23 = (byte *)(uVar19 ^ uVar19 >> 0xf);
  *(byte **)(pbVar30 + 4) = pbVar23;
  pbVar16 = pbRam2013d42c;
  if (pbRam2013d42c != (byte *)0x0) {
    pbVar11 = pbRam2013d42c + -1;
    uVar19 = (uint)pbRam2013d42c & (uint)pbVar11;
    *(byte **)(unaff_r7 + 0x24) = pbVar11;
    pbVar18 = pbRam2013d428;
    if (uVar19 == 0) {
      pbVar8 = (byte *)((uint)pbVar11 & (uint)pbVar23);
    }
    else {
      pbVar8 = pbVar23;
      if (pbVar16 <= pbVar23) {
        pbVar8 = pbVar23 + -((int)pbVar16 * ((uint)pbVar23 / (uint)pbVar16));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar8 * 4) == (undefined4 *)0x0) ||
       (pbVar29 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar8 * 4), pbVar29 == (byte *)0x0
       )) {
LAB_0c8e277c:
      fVar26 = (float)(uRam2013d434 + 1);
      fVar27 = (float)pbVar16 * fRam2013d438;
      if (fVar26 == fVar27 || fVar26 < fVar27 != (NAN(fVar26) || NAN(fVar27))) goto LAB_0c8e289a;
      in_r12 = (byte *)((int)pbVar16 * 2);
      if (pbVar16 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar26 = (float)FPRoundInt(fVar26 / fRam2013d438,0x20,1,0);
      pbVar23 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar16) != 0) {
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
      if (((byte *)0x2 < pbVar16) && (pbVar23 = pbVar16 + -1, ((uint)pbVar23 & (uint)pbVar16) == 0))
      {
        if ((byte *)0x1 < pbVar21) {
          pbVar23 = (byte *)(0x20 - LZCOUNT(pbVar21 + -1));
          pbVar18 = (byte *)(1 << ((uint)pbVar23 & 0xff));
          if (in_r12 < pbVar18) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar21 <= in_r12) goto LAB_0c8e3baa;
        pbVar29 = (byte *)0x1;
LAB_0c8e4450:
        pbVar16 = (byte *)FUN_0c689664((int)pbVar29 * 4);
        pbVar21 = pbRam2013d428;
        bVar25 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar16;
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
          pbVar16 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar21 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar11 = pbRam2013d430;
            pbVar16 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar23) * 4;
            pbVar16[0] = 0x30;
            pbVar16[1] = 0xd4;
            pbVar16[2] = 0x13;
            pbVar16[3] = 0x20;
            uVar19 = (uint)pbVar21 & (uint)pbVar23;
            pbVar21 = *(byte **)pbVar11;
            while (pbVar29 = pbVar21, pbVar16 = pbRam2013d42c, pbVar29 != (byte *)0x0) {
              uVar22 = *(uint *)(pbVar29 + 4) & (uint)pbVar23;
              if (uVar22 != uVar19) {
                if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar11;
                }
                else {
                  *(undefined4 *)pbVar11 = *(undefined4 *)pbVar29;
                  *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar29;
                  pbVar29 = pbVar11;
                  uVar22 = uVar19;
                }
              }
              uVar19 = uVar22;
              pbVar11 = pbVar29;
              pbVar21 = *(byte **)pbVar29;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            pbVar21 = pbRam2013d428 + iVar5;
            pbVar21[0] = 0;
            pbVar11 = pbRam2013d430;
            pbVar21[1] = 0;
            pbVar21[2] = 0;
            pbVar21[3] = 0;
            iVar5 = iVar5 + 4;
          } while ((int)pbVar29 * 4 - iVar5 != 0);
          pbVar16 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar23 = pbVar29 + -1;
            pbVar21 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar23 & (uint)pbVar29) == 0) goto LAB_0c8e564e;
            if (pbVar29 <= pbVar21) {
              pbVar21 = pbVar21 + -((int)pbVar29 * ((uint)pbVar21 / (uint)pbVar29));
            }
            pbVar16 = pbRam2013d428 + (int)pbVar21 * 4;
            pbVar16[0] = 0x30;
            pbVar16[1] = 0xd4;
            pbVar16[2] = 0x13;
            pbVar16[3] = 0x20;
            pbVar16 = *(byte **)pbVar11;
            while (pbVar23 = pbVar16, pbVar16 = pbRam2013d42c, pbVar23 != (byte *)0x0) {
              pbVar18 = *(byte **)(pbVar23 + 4);
              if (pbVar29 <= pbVar18) {
                pbVar18 = pbVar18 + -((int)pbVar29 * ((uint)pbVar18 / (uint)pbVar29));
              }
              if (pbVar18 != pbVar21) {
                if (*(int *)(pbRam2013d428 + (int)pbVar18 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar11;
                }
                else {
                  *(undefined4 *)pbVar11 = *(undefined4 *)pbVar23;
                  *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + (int)pbVar18 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar23;
                  pbVar23 = pbVar11;
                  pbVar18 = pbVar21;
                }
              }
              pbVar21 = pbVar18;
              pbVar11 = pbVar23;
              pbVar16 = *(byte **)pbVar23;
            }
          }
        }
        goto LAB_0c8e288c;
      }
      pbVar18 = (byte *)FUN_0c14b6ec(pbVar21);
      pbVar21 = pbVar23;
      if (in_r12 < pbVar18) {
LAB_0c8e4442:
        bVar25 = pbVar16 <= pbVar18;
        pbVar29 = pbVar18;
        pbVar16 = pbRam2013d42c;
        if (bVar25) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar24 = (int)(pbVar29 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar29) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar16 = pbRam2013d428;
      pbVar23 = pbVar21;
      if (in_r12 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar18 = (byte *)0x0;
        pbRam2013d428 = in_r12;
      }
      else {
        pbRam2013d428 = in_r12;
        FUN_0c688864(pbVar16,(int)pbRam2013d42c << 2);
        pbVar18 = pbRam2013d428;
      }
      pbVar16 = (byte *)0x0;
      pbVar11 = (byte *)0xffffffff;
      pbVar23 = *(byte **)(pbVar30 + 4);
      pbRam2013d42c = in_r12;
LAB_0c8e3bd2:
      pbVar23 = (byte *)((uint)pbVar23 & (uint)pbVar11);
      puVar3 = *(undefined4 **)(pbVar18 + (int)pbVar23 * 4);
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
          pbVar21 = (byte *)((uint)pbVar21 & (uint)pbVar11);
        }
        else if (pbVar16 <= pbVar21) {
          pbVar21 = pbVar21 + -((int)pbVar16 * ((uint)pbVar21 / (uint)pbVar16));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar30;
        pbVar11 = pbVar23;
      }
      goto LAB_0c8e28c2;
    }
    *(byte **)(unaff_r7 + 0x1c) = pbVar30;
    *(int **)(unaff_r7 + 0x20) = piVar15;
    *(byte **)(unaff_r7 + 0x18) = pbVar11;
    *(byte **)(unaff_r7 + 0x14) = pbVar18;
    do {
      pbVar11 = *(byte **)(pbVar29 + 4);
      if (pbVar23 != pbVar11) {
        if (uVar19 == 0) {
          while ((pbVar8 == (byte *)((uint)pbVar11 & *(uint *)(unaff_r7 + 0x24)) &&
                 (pbVar29 = *(byte **)pbVar29, pbVar29 != (byte *)0x0))) {
            pbVar11 = *(byte **)(pbVar29 + 4);
            if (pbVar23 == pbVar11) goto LAB_0c8e273a;
          }
        }
        else {
          while( true ) {
            if (pbVar16 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)pbVar16 * ((uint)pbVar11 / (uint)pbVar16));
            }
            if ((pbVar8 != pbVar11) || (pbVar29 = *(byte **)pbVar29, pbVar29 == (byte *)0x0)) break;
            pbVar11 = *(byte **)(pbVar29 + 4);
            if (pbVar23 == pbVar11) goto LAB_0c8e273a;
          }
        }
LAB_0c8e2770:
        pbVar11 = *(byte **)(unaff_r7 + 0x18);
        pbVar30 = *(byte **)(unaff_r7 + 0x1c);
        piVar15 = *(int **)(unaff_r7 + 0x20);
        pbVar18 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c8e277c;
      }
LAB_0c8e273a:
      bVar1 = pbVar29[8];
      if ((bVar1 & 1) == 0) {
        pbVar11 = (byte *)(uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar21 << 0x1f) < 0) goto LAB_0c8e3534;
        if (pbVar11 != (byte *)(uint)(*pbVar21 >> 1)) goto LAB_0c8e276a;
        pbVar18 = pbVar30 + 9;
LAB_0c8e356a:
        if (pbVar11 != (byte *)0x0) {
          pbVar18 = pbVar18 + -1;
          pbVar17 = pbVar29 + 8;
          do {
            pbVar17 = pbVar17 + 1;
            pbVar18 = pbVar18 + 1;
            if (*pbVar17 != *pbVar18) goto LAB_0c8e276a;
          } while (pbVar29 + (int)(pbVar11 + (8 - (int)pbVar17)) != (byte *)0x0);
        }
LAB_0c8e358c:
        piVar15 = *(int **)(unaff_r7 + 0x20);
LAB_0c8e28c8:
        if (piVar15 == (int *)0x0) goto LAB_0c8e2e7e;
        pbVar11 = (byte *)(uint)*(byte *)(piVar15 + 2);
        piVar4 = (int *)*piVar15;
        if ((int)pbVar11 << 0x1f < 0) goto LAB_0c8e28fc;
        do {
          FUN_0c688864(piVar15,0x1c);
          piVar15 = piVar4;
          while( true ) {
            if (piVar15 == (int *)0x0) goto LAB_0c8e2e7e;
            pbVar11 = (byte *)(uint)*(byte *)(piVar15 + 2);
            piVar4 = (int *)*piVar15;
            if (-1 < (int)pbVar11 << 0x1f) break;
LAB_0c8e28fc:
            FUN_0c688864(piVar15[4],piVar15[2] & 0xfffffffe);
            FUN_0c688864(piVar15,0x1c);
            piVar15 = piVar4;
          }
        } while( true );
      }
      pbVar11 = *(byte **)(pbVar29 + 0xc);
      if ((int)((uint)*pbVar21 << 0x1f) < 0) {
LAB_0c8e3534:
        if (pbVar11 == *(byte **)(pbVar30 + 0xc)) {
          pbVar18 = *(byte **)(pbVar30 + 0x10);
          if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
          uVar10 = *(undefined4 *)(pbVar29 + 0x10);
          goto LAB_0c8e2760;
        }
      }
      else if (pbVar11 == (byte *)(uint)(*pbVar21 >> 1)) {
        uVar10 = *(undefined4 *)(pbVar29 + 0x10);
        pbVar18 = pbVar30 + 9;
LAB_0c8e2760:
        iVar5 = FUN_0c130b48(uVar10,pbVar18);
        if (iVar5 == 0) goto LAB_0c8e358c;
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
      pbVar16 = pbRam2013d42c;
    }
    if (in_r12 <= pbVar16) {
LAB_0c8e3b74:
      if (in_r12 < pbVar16) goto LAB_0c8e3b7a;
      goto LAB_0c8e288c;
    }
    cVar24 = (int)(in_r12 + -0x40000000) < 0;
    if (in_r12 < (byte *)0x40000000) {
      pbVar21 = (byte *)FUN_0c689664((int)in_r12 << 2);
      bVar25 = pbRam2013d428 != (byte *)0x0;
      pbVar16 = pbRam2013d428;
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
      pbVar16 = pbRam2013d42c;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar21 = *(byte **)(pbRam2013d430 + 4);
        goto LAB_0c8e4172;
      }
      goto LAB_0c8e288c;
    }
    goto LAB_0c8e57c2;
  }
  if ((byte *)0x1 < pbVar16) {
    in_r12 = (byte *)0x2;
    pbVar23 = (byte *)0x1;
    goto LAB_0c8e3b74;
  }
  pbVar21 = (byte *)FUN_0c689664(8);
  if (pbRam2013d428 != (byte *)0x0) {
    in_r12 = (byte *)0x2;
    pbVar16 = pbRam2013d428;
    pbRam2013d428 = pbVar21;
LAB_0c8e27fa:
    FUN_0c688864(pbVar16,(int)pbRam2013d42c << 2);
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
  iVar5 = 4;
  do {
    pbVar21 = pbRam2013d428 + iVar5;
    pbVar21[0] = 0;
    pbVar11 = pbRam2013d430;
    pbVar21[1] = 0;
    pbVar21[2] = 0;
    pbVar21[3] = 0;
    iVar5 = iVar5 + 4;
  } while ((int)in_r12 * 4 - iVar5 != 0);
  pbVar16 = pbRam2013d42c;
  if (pbRam2013d430 != (byte *)0x0) {
    pbVar23 = in_r12 + -1;
    pbVar21 = *(byte **)(pbRam2013d430 + 4);
    if (((uint)pbVar23 & (uint)in_r12) == 0) {
LAB_0c8e4172:
      pbVar11 = pbRam2013d430;
      pbVar16 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar23) * 4;
      pbVar16[0] = 0x30;
      pbVar16[1] = 0xd4;
      pbVar16[2] = 0x13;
      pbVar16[3] = 0x20;
      uVar19 = (uint)pbVar21 & (uint)pbVar23;
      pbVar21 = *(byte **)pbVar11;
      while (pbVar29 = pbVar21, pbVar16 = pbRam2013d42c, pbVar29 != (byte *)0x0) {
        uVar22 = *(uint *)(pbVar29 + 4) & (uint)pbVar23;
        if (uVar22 != uVar19) {
          if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
            *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar11;
          }
          else {
            *(undefined4 *)pbVar11 = *(undefined4 *)pbVar29;
            *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
            **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar29;
            pbVar29 = pbVar11;
            uVar22 = uVar19;
          }
        }
        uVar19 = uVar22;
        pbVar11 = pbVar29;
        pbVar21 = *(byte **)pbVar29;
      }
    }
    else {
      if (in_r12 <= pbVar21) {
        pbVar21 = pbVar21 + -((int)in_r12 * ((uint)pbVar21 / (uint)in_r12));
      }
      pbVar16 = pbRam2013d428 + (int)pbVar21 * 4;
      pbVar16[0] = 0x30;
      pbVar16[1] = 0xd4;
      pbVar16[2] = 0x13;
      pbVar16[3] = 0x20;
      pbVar16 = *(byte **)pbVar11;
      while (pbVar23 = pbVar16, pbVar16 = pbRam2013d42c, pbVar23 != (byte *)0x0) {
        pbVar29 = *(byte **)(pbVar23 + 4);
        if (in_r12 <= pbVar29) {
          pbVar29 = pbVar29 + -((int)in_r12 * ((uint)pbVar29 / (uint)in_r12));
        }
        if (pbVar29 == pbVar21) {
LAB_0c8e2882:
          pbVar16 = *(byte **)pbVar23;
          pbVar21 = pbVar29;
          pbVar11 = pbVar23;
        }
        else {
          if (*(int *)(pbRam2013d428 + (int)pbVar29 * 4) == 0) {
            *(byte **)(pbRam2013d428 + (int)pbVar29 * 4) = pbVar11;
            goto LAB_0c8e2882;
          }
          *(undefined4 *)pbVar11 = *(undefined4 *)pbVar23;
          *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + (int)pbVar29 * 4);
          **(undefined4 **)(pbRam2013d428 + (int)pbVar29 * 4) = pbVar23;
          pbVar16 = *(byte **)pbVar11;
        }
      }
    }
  }
LAB_0c8e288c:
  pbVar11 = pbVar16 + -1;
  pbVar23 = *(byte **)(pbVar30 + 4);
  uVar19 = (uint)pbVar16 & (uint)pbVar11;
  pbVar18 = pbRam2013d428;
LAB_0c8e289a:
  if (uVar19 == 0) goto LAB_0c8e3bd2;
  if (pbVar16 <= pbVar23) {
    pbVar23 = pbVar23 + -((int)pbVar16 * ((uint)pbVar23 / (uint)pbVar16));
  }
  puVar3 = *(undefined4 **)(pbVar18 + (int)pbVar23 * 4);
  if (puVar3 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
  pbVar11 = (byte *)*puVar3;
  *(byte **)pbVar30 = pbVar11;
  *puVar3 = pbVar30;
LAB_0c8e28c2:
  uRam2013d434 = uRam2013d434 + 1;
  goto LAB_0c8e28c8;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar16 = *(undefined4 *)pbVar23;
  *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar23;
  pbVar23 = *(byte **)pbVar16;
  goto joined_r0x0c8e309a;
code_r0x0c8e2c8e:
  if (pbVar21 == (byte *)0x0) {
    pbVar16 = (byte *)0x1;
    goto LAB_0c8e314e;
  }
  iVar5 = *unaff_r11;
  iVar14 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8e2c9a:
  piVar15 = *(int **)(iVar5 + iVar14);
  goto joined_r0x0c8e3266;
code_r0x0c8e317e:
  cVar24 = (int)(pbVar29 + -0x40000000) < 0;
  if ((byte *)0x3fffffff < pbVar29) goto LAB_0c8e57c2;
  puVar3 = (undefined4 *)FUN_0c689664((int)pbVar29 << 2);
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar3;
  if (iVar5 != 0) goto LAB_0c8e3198;
LAB_0c8e31a6:
  param_1 = (byte *)0x0;
  unaff_r11[1] = (int)pbVar29;
  *puVar3 = 0;
  if (pbVar29 != (byte *)0x1) goto LAB_0c8e31b4;
  piVar15 = (int *)unaff_r11[2];
  if (piVar15 == (int *)0x0) goto LAB_0c8e3240;
  pbVar21 = (byte *)piVar15[1];
LAB_0c8e3dd4:
  uVar19 = (uint)pbVar21 & (uint)param_1;
  *(undefined4 *)(*unaff_r11 + uVar19 * 4) = 0x2013d444;
  piVar4 = (int *)*piVar15;
  goto joined_r0x0c8e3e12;
LAB_0c8e3e16:
  unaff_r6 = param_3[1] & (uint)param_1;
  if (unaff_r6 != uVar19) {
    if (*(int *)(*unaff_r11 + unaff_r6 * 4) == 0) {
      *(int **)(*unaff_r11 + unaff_r6 * 4) = piVar15;
    }
    else {
      *piVar15 = *param_3;
      *param_3 = **(undefined4 **)(*unaff_r11 + unaff_r6 * 4);
      **(int **)(*unaff_r11 + unaff_r6 * 4) = (int)param_3;
      param_3 = piVar15;
      unaff_r6 = uVar19;
    }
  }
  goto LAB_0c8e3e0e;
LAB_0c8e2d00:
  pbVar21 = pbRam2013d42c;
  if ((unaff_r7[0x44] & 1) == 0) {
    pbVar11 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
    pbVar30 = unaff_r7 + 0x45;
    pbVar16 = pbVar11;
    pbVar23 = pbVar30;
    if (pbVar11 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
    pbVar30 = pbVar23 + ((uint)(pbVar16 + -4) & 0xfffffffc) + 4;
    pbVar11 = pbVar23;
    pbVar29 = pbVar16;
    do {
      pbVar18 = pbVar11 + 4;
      pbVar29 = (byte *)((int)pbVar29 * 0x5bd1e995 ^
                        (*(int *)pbVar11 * 0x5bd1e995 ^ (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar11 = pbVar18;
    } while (pbVar18 != pbVar30);
    pbVar11 = (byte *)((uint)pbVar16 & 3);
    if (pbVar11 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
    if (pbVar11 == (byte *)0x3) {
      pbVar29 = (byte *)((uint)pbVar29 ^ (uint)pbVar30[2] << 0x10 ^ (uint)pbVar30[1] << 8);
      goto LAB_0c8e2d5e;
    }
    if (pbVar11 == (byte *)0x1) goto LAB_0c8e2d5e;
  }
  else {
    pbVar11 = *(byte **)(unaff_r7 + 0x48);
    pbVar30 = *(byte **)(unaff_r7 + 0x4c);
    pbVar16 = pbVar11;
    pbVar23 = pbVar30;
    if ((byte *)0x3 < pbVar11) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
    pbVar29 = pbVar11;
    pbVar16 = pbVar11;
    pbVar23 = pbVar30;
    if (pbVar11 != (byte *)0x2) goto LAB_0c8e2d54;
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
    pbVar11 = (byte *)((int)pbVar29 << 2);
    piVar15 = *(int **)(pbRam2013d428 + (int)pbVar29 * 4);
    *(byte **)(unaff_r7 + 0x24) = pbVar11;
    if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar23;
      do {
        pbVar23 = (byte *)piVar15[1];
        if (in_r12 == pbVar23) {
LAB_0c8e2dd2:
          bVar1 = *(byte *)(piVar15 + 2);
        }
        else {
          pbVar11 = *(byte **)(unaff_r7 + 0x20);
          if (pbVar11 != (byte *)0x0) {
            do {
              if (pbVar21 <= pbVar23) {
                pbVar11 = (byte *)((uint)pbVar23 / (uint)pbVar21);
                pbVar23 = pbVar23 + -((int)pbVar21 * (int)pbVar11);
              }
              if ((pbVar29 != pbVar23) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c8e2dfc;
              pbVar23 = (byte *)piVar15[1];
            } while (in_r12 != pbVar23);
            goto LAB_0c8e2dd2;
          }
          do {
            if ((pbVar29 != (byte *)((uint)pbVar30 & (uint)pbVar23)) ||
               (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c8e2dfc;
            pbVar23 = (byte *)piVar15[1];
          } while (in_r12 != pbVar23);
          bVar1 = *(byte *)(piVar15 + 2);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if (((byte *)piVar15[3] == pbVar16) &&
             (pbVar11 = pbVar16, iVar5 = FUN_0c130b48(piVar15[4],*(undefined4 *)(unaff_r7 + 0x1c)),
             iVar5 == 0)) goto LAB_0c8e2e7e;
        }
        else if (pbVar16 == (byte *)(uint)(bVar1 >> 1)) {
          if (pbVar16 == (byte *)0x0) goto LAB_0c8e2e7e;
          pbVar18 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
          pbVar23 = (byte *)(piVar15 + 2);
          while( true ) {
            pbVar23 = pbVar23 + 1;
            pbVar18 = pbVar18 + 1;
            pbVar11 = (byte *)(uint)*pbVar18;
            if ((byte *)(uint)*pbVar23 != pbVar11) break;
            pbVar11 = (byte *)((int)(piVar15 + 2) + -(int)pbVar23);
            if (pbVar11 + (bVar1 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
          }
        }
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)0x0);
    }
  }
LAB_0c8e2dfc:
  pbVar29 = (byte *)FUN_0c689664(0x1c);
  if (pbVar29 + 8 != (byte *)0x0) {
    pbVar23 = (byte *)(uint)(byte)unaff_r7[0x44];
    pbVar11 = (byte *)((int)pbVar23 << 0x1f);
    if ((int)pbVar11 < 0) {
      uVar19 = *(uint *)(unaff_r7 + 0x48);
      uVar10 = *(undefined4 *)(unaff_r7 + 0x4c);
      if (uVar19 < 0xb) {
        pbVar29[8] = (byte)(uVar19 << 1);
        pbVar16 = pbVar29 + 9;
      }
      else {
        cVar24 = (int)(uVar19 + 0x11) < 0;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
        if (0xffffffef < uVar19) goto LAB_0c8e57c2;
        uVar22 = uVar19 + 0x10 & 0xfffffff0;
        pbVar16 = (byte *)FUN_0c689664(uVar22);
        *(byte **)(pbVar29 + 0x10) = pbVar16;
        uVar10 = *(undefined4 *)(unaff_r7 + 0x20);
        *(uint *)(pbVar29 + 8) = uVar22 | 1;
        *(uint *)(pbVar29 + 0xc) = uVar19;
      }
      func_0x0ca00680(pbVar16,uVar10,uVar19 + 1);
    }
    else {
      uVar10 = *(undefined4 *)(unaff_r7 + 0x48);
      uVar12 = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(pbVar29 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)(pbVar29 + 0xc) = uVar10;
      *(undefined4 *)(pbVar29 + 0x10) = uVar12;
    }
    uVar10 = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(pbVar29 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(pbVar29 + 0x18) = uVar10;
  }
  fVar26 = fRam2013d438;
  fVar28 = (float)(uRam2013d434 + 1);
  fVar27 = (float)pbVar21 * fRam2013d438;
  pbVar11 = (byte *)0x0;
  *(byte **)(pbVar29 + 4) = in_r12;
  pbVar29[0] = 0;
  pbVar29[1] = 0;
  pbVar29[2] = 0;
  pbVar29[3] = 0;
  if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
    if (pbVar21 == (byte *)0x0) {
      pbVar16 = (byte *)0x1;
      goto LAB_0c8e2ff4;
    }
    iVar5 = *(int *)(unaff_r7 + 0x24);
    pbVar16 = pbRam2013d428;
LAB_0c8e2e6a:
    puVar3 = *(undefined4 **)(pbVar16 + iVar5);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
    pbVar11 = (byte *)*puVar3;
    *(byte **)pbVar29 = pbVar11;
    *puVar3 = pbVar29;
  }
  else {
    pbVar16 = (byte *)((int)pbVar21 * 2);
    if (pbVar21 < (byte *)0x3) {
      pbVar16 = pbVar16 + 1;
    }
    else if (((uint)(pbVar21 + -1) & (uint)pbVar21) != 0) {
      pbVar16 = pbVar16 + 1;
    }
LAB_0c8e2ff4:
    fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
    pbVar30 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
    if (pbVar30 < pbVar16) {
      pbVar30 = pbVar16;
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
        pbVar16 = pbRam2013d428;
        pbRam2013d428 = pbVar21;
LAB_0c8e303e:
        FUN_0c688864(pbVar16,(int)pbRam2013d42c << 2);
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
      iVar5 = 4;
      do {
        pbVar21 = pbRam2013d428 + iVar5;
        pbVar21[0] = 0;
        pbVar16 = pbRam2013d430;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        iVar5 = iVar5 + 4;
      } while ((int)pbVar30 * 4 != iVar5);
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
          pbVar23 = *(byte **)pbVar16;
joined_r0x0c8e309a:
          if (pbVar23 != (byte *)0x0) {
            do {
              pbVar11 = *(byte **)(pbVar23 + 4);
              if (pbVar30 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)pbVar30 * ((uint)pbVar11 / (uint)pbVar30));
              }
              if (pbVar11 != pbVar21) {
                if (*(int *)(pbRam2013d428 + (int)pbVar11 * 4) != 0) goto code_r0x0c8e30b0;
                *(byte **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar16;
              }
              pbVar18 = *(byte **)pbVar23;
              pbVar21 = pbVar11;
              pbVar16 = pbVar23;
              pbVar23 = pbVar18;
              if (pbVar18 == (byte *)0x0) break;
            } while( true );
          }
          goto LAB_0c8e30ee;
        }
LAB_0c8e3e3a:
        pbVar30 = pbRam2013d430;
        pbVar16 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar23) * 4;
        pbVar16[0] = 0x30;
        pbVar16[1] = 0xd4;
        pbVar16[2] = 0x13;
        pbVar16[3] = 0x20;
        uVar19 = (uint)pbVar21 & (uint)pbVar23;
        pbVar21 = *(byte **)pbVar30;
        while (pbVar16 = pbVar21, pbVar16 != (byte *)0x0) {
          while (uVar22 = (uint)pbVar23 & *(uint *)(pbVar16 + 4), uVar22 != uVar19) {
            if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
              *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar30;
              break;
            }
            *(undefined4 *)pbVar30 = *(undefined4 *)pbVar16;
            *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
            **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar16;
            pbVar16 = *(byte **)pbVar30;
            if (pbVar16 == (byte *)0x0) goto LAB_0c8e30ee;
          }
          uVar19 = uVar22;
          pbVar30 = pbVar16;
          pbVar21 = *(byte **)pbVar16;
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
        pbVar16 = pbRam2013d428;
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
          pbVar16 = (byte *)((uint)(0.0 < fVar26) * (int)fVar26);
          if ((pbRam2013d42c < (byte *)0x3) ||
             (pbVar23 = pbRam2013d42c + -1, ((uint)pbVar23 & (uint)pbRam2013d42c) != 0)) {
            pbVar16 = (byte *)FUN_0c14b6ec();
            if (pbVar30 < pbVar16) {
LAB_0c8e3842:
              pbVar30 = pbVar16;
              if (pbVar21 <= pbVar16) goto LAB_0c8e30ee;
            }
            else {
LAB_0c8e413a:
              pbVar21 = pbRam2013d428;
              if (pbVar30 == (byte *)0x0) {
                if (pbRam2013d428 == (byte *)0x0) {
                  pbVar16 = (byte *)0x0;
                  pbRam2013d428 = pbVar30;
                }
                else {
                  pbRam2013d428 = pbVar30;
                  FUN_0c688864(pbVar21,(int)pbRam2013d42c << 2);
                  pbVar16 = pbRam2013d428;
                }
                iVar5 = (int)in_r12 << 2;
                pbVar21 = (byte *)0x0;
                pbRam2013d42c = pbVar30;
                *(int *)(unaff_r7 + 0x24) = iVar5;
                goto LAB_0c8e2e6a;
              }
            }
LAB_0c8e3770:
            cVar24 = (int)(pbVar30 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar30) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar16) {
              pbVar23 = (byte *)(0x20 - LZCOUNT(pbVar16 + -1));
              pbVar16 = (byte *)(1 << ((uint)pbVar23 & 0xff));
              if (pbVar30 < pbVar16) goto LAB_0c8e3842;
              goto LAB_0c8e3770;
            }
            if (pbVar16 <= pbVar30) goto LAB_0c8e413a;
            pbVar30 = (byte *)0x1;
          }
          pbVar16 = (byte *)FUN_0c689664((int)pbVar30 * 4);
          pbVar21 = pbRam2013d428;
          bVar25 = pbRam2013d428 != (byte *)0x0;
          pbRam2013d428 = pbVar16;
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
              pbVar16 = (byte *)0x0;
              pbVar21 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
              pbVar30 = pbRam2013d430;
              pbVar23 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar16) * 4;
              pbVar23[0] = 0x30;
              pbVar23[1] = 0xd4;
              pbVar23[2] = 0x13;
              pbVar23[3] = 0x20;
              uVar19 = (uint)pbVar21 & (uint)pbVar16;
              pbVar21 = *(byte **)pbVar30;
              while (pbVar23 = pbVar21, pbVar23 != (byte *)0x0) {
                uVar22 = (uint)pbVar16 & *(uint *)(pbVar23 + 4);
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
            iVar5 = 4;
            do {
              pbVar21 = pbRam2013d428 + iVar5;
              pbVar21[0] = 0;
              pbVar23 = pbRam2013d430;
              pbVar21[1] = 0;
              pbVar21[2] = 0;
              pbVar21[3] = 0;
              iVar5 = iVar5 + 4;
            } while ((int)pbVar30 * 4 != iVar5);
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar16 = pbVar30 + -1;
              pbVar21 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar16 & (uint)pbVar30) == 0) goto LAB_0c8e5482;
              if (pbVar30 <= pbVar21) {
                pbVar21 = pbVar21 + -((int)pbVar30 * ((uint)pbVar21 / (uint)pbVar30));
              }
              pbVar16 = pbRam2013d428 + (int)pbVar21 * 4;
              pbVar16[0] = 0x30;
              pbVar16[1] = 0xd4;
              pbVar16[2] = 0x13;
              pbVar16[3] = 0x20;
              pbVar16 = *(byte **)pbVar23;
              while (pbVar11 = pbVar16, pbVar11 != (byte *)0x0) {
                pbVar18 = *(byte **)(pbVar11 + 4);
                if (pbVar30 <= pbVar18) {
                  pbVar18 = pbVar18 + -((int)pbVar30 * ((uint)pbVar18 / (uint)pbVar30));
                }
                if (pbVar18 != pbVar21) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar18 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar23;
                  }
                  else {
                    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar11;
                    *(undefined4 *)pbVar11 = **(undefined4 **)(pbRam2013d428 + (int)pbVar18 * 4);
                    **(undefined4 **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar11;
                    pbVar18 = pbVar21;
                    pbVar11 = pbVar23;
                  }
                }
                pbVar21 = pbVar18;
                pbVar23 = pbVar11;
                pbVar16 = *(byte **)pbVar11;
              }
            }
          }
        }
      }
    }
LAB_0c8e30ee:
    pbVar21 = pbRam2013d42c;
    pbVar16 = pbRam2013d428;
    if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
      in_r12 = (byte *)((uint)in_r12 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
      iVar5 = (int)in_r12 << 2;
      *(int *)(unaff_r7 + 0x24) = iVar5;
      goto LAB_0c8e2e6a;
    }
    if (in_r12 < pbRam2013d42c) goto LAB_0c8e35a0;
    iVar5 = ((int)in_r12 - (int)pbRam2013d42c * ((uint)in_r12 / (uint)pbRam2013d42c)) * 4;
    *(int *)(unaff_r7 + 0x24) = iVar5;
    puVar3 = *(undefined4 **)(pbVar16 + iVar5);
    if (puVar3 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
    *(byte **)pbVar29 = pbRam2013d430;
    pbVar11 = *(byte **)(unaff_r7 + 0x24);
    pbVar16 = pbVar16 + (int)pbVar11;
    pbRam2013d430 = pbVar29;
    pbVar16[0] = 0x30;
    pbVar23 = pbRam2013d428;
    pbVar16[1] = 0xd4;
    pbVar16[2] = 0x13;
    pbVar16[3] = 0x20;
    if (*(int *)pbVar29 != 0) {
      pbVar16 = *(byte **)(*(int *)pbVar29 + 4);
      if (((uint)pbVar21 & (uint)(pbVar21 + -1)) == 0) {
        pbVar16 = (byte *)((uint)pbVar16 & (uint)(pbVar21 + -1));
      }
      else if (pbVar21 <= pbVar16) {
        pbVar16 = pbVar16 + -((int)pbVar21 * ((uint)pbVar16 / (uint)pbVar21));
      }
      *(byte **)(pbRam2013d428 + (int)pbVar16 * 4) = pbVar29;
      pbVar11 = pbVar23;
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
      puVar6 = unaff_r7 + 0x1a5;
    }
    else {
      cVar24 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar29 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar16 = pbRam2013d420 + 0x10;
      puVar6 = (undefined1 *)FUN_0c689664((uint)pbVar16 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar16 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar21;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar6;
    }
    func_0x0ca00680(puVar6,uVar19,pbVar21 + 1);
  }
  else {
    puVar13 = *(uint **)(unaff_r7 + 0xc);
    *puVar13 = uRam2013d41c;
    puVar13[1] = (uint)pbVar21;
    puVar13[2] = uVar19;
  }
  pbVar11 = (byte *)FUN_0c8cb898();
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
      puVar6 = unaff_r7 + 0x1a5;
    }
    else {
      cVar24 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar29 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar16 = pbRam2013d420 + 0x10;
      puVar6 = (undefined1 *)FUN_0c689664((uint)pbVar16 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar16 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar21;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar6;
    }
    func_0x0ca00680(puVar6,uVar19,pbVar21 + 1);
  }
  else {
    puVar13 = *(uint **)(unaff_r7 + 0xc);
    *puVar13 = uRam2013d41c;
    puVar13[1] = (uint)pbVar21;
    puVar13[2] = uVar19;
  }
  uVar10 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar10);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar19 = uRam2013d424;
  pbVar21 = pbRam2013d420;
  pbVar23 = (byte *)(uRam2013d41c & 0xff);
  pbVar11 = (byte *)((int)pbVar23 << 0x1f);
  if ((int)pbVar11 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar6 = unaff_r7 + 0x1a5;
    }
    else {
      cVar24 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar29 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar14 = iRam0000001f;
        pbVar21 = pbRam0000001b;
        uVar19 = uRam00000017;
        iVar5 = iRam00000013;
        if (cVar24 != '\0') goto LAB_0c8e5854;
        pbStack_c = pbVar29;
        pbStack_10 = in_r12;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar5;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar14;
        if (iVar14 != 0) {
          uVar22 = *(uint *)(pbVar21 + 4);
          if ((uVar19 & uVar19 - 1) == 0) {
            uVar22 = uVar22 & uVar19 - 1;
          }
          else if (uVar19 <= uVar22) {
            uVar22 = uVar22 - uVar19 * (uVar22 / uVar19);
          }
          *(byte ***)(iVar5 + uVar22 * 4) = &pbStack_1c;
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
          puVar6 = auStack_28;
          if ((int)((uint)pbVar21[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar21,0x24), pbVar29 != (byte *)0x0) {
            while( true ) {
              pbVar23 = pbVar29 + 8;
              pbVar11 = (byte *)(uint)pbVar29[0x14];
              in_r12 = pbVar29;
              pbVar29 = *(byte **)pbVar29;
LAB_0c8e5854:
              pbVar21 = in_r12;
              puVar6 = unaff_r7;
              if (-1 < (int)pbVar11 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar6;
              FUN_0c688864(*(undefined4 *)(pbVar23 + 0x14),*(uint *)(pbVar23 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar21,0x24);
              if (pbVar29 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar5 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar5 != 0) {
          FUN_0c688864(iVar5,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar16 = pbRam2013d420 + 0x10;
      puVar6 = (undefined1 *)FUN_0c689664((uint)pbVar16 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar16 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar21;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar6;
    }
    func_0x0ca00680(puVar6,uVar19,pbVar21 + 1);
  }
  else {
    puVar13 = *(uint **)(unaff_r7 + 0xc);
    *puVar13 = uRam2013d41c;
    puVar13[1] = (uint)pbVar21;
    puVar13[2] = uVar19;
  }
  uVar10 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar10);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
}


