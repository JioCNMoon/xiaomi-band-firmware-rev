// FUN_0c903e70 @ 0xc903e70  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c903f42) */
/* WARNING: Removing unreachable block (ram,0x0c903f46) */
/* WARNING: Removing unreachable block (ram,0x0c903f4a) */
/* WARNING: Removing unreachable block (ram,0x0c903f4e) */
/* WARNING: Removing unreachable block (ram,0x0c903f7c) */
/* WARNING: Removing unreachable block (ram,0x0c90400a) */
/* WARNING: Removing unreachable block (ram,0x0c903f84) */
/* WARNING: Removing unreachable block (ram,0x0c903f88) */
/* WARNING: Removing unreachable block (ram,0x0c903f8c) */
/* WARNING: Removing unreachable block (ram,0x0c903f90) */
/* WARNING: Removing unreachable block (ram,0x0c903f9c) */
/* WARNING: Removing unreachable block (ram,0x0c90400e) */
/* WARNING: Removing unreachable block (ram,0x0c904012) */
/* WARNING: Removing unreachable block (ram,0x0c904016) */
/* WARNING: Removing unreachable block (ram,0x0c90401a) */
/* WARNING: Removing unreachable block (ram,0x0c903fac) */
/* WARNING: Removing unreachable block (ram,0x0c903fae) */
/* WARNING: Removing unreachable block (ram,0x0c903fb4) */
/* WARNING: Removing unreachable block (ram,0x0c903fb6) */
/* WARNING: Removing unreachable block (ram,0x0c903fb8) */
/* WARNING: Removing unreachable block (ram,0x0c903ea0) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c903e70(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  uint *puVar17;
  uint *puVar18;
  int iVar19;
  int *piVar20;
  uint *puVar21;
  undefined4 *puVar22;
  uint *unaff_r4;
  int iVar23;
  uint *puVar24;
  uint *unaff_r5;
  int *piVar25;
  int *piVar26;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint *puVar27;
  uint *unaff_r9;
  uint *puVar28;
  uint *unaff_r11;
  uint *puVar29;
  uint *in_r12;
  uint *puVar30;
  byte *in_lr;
  char cVar31;
  char cVar32;
  bool bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  
code_r0x0c903e70:
  if (in_r12 == (uint *)0x0) {
    puVar29 = (uint *)0x0;
  }
  else {
    do {
      uVar15 = in_r12[1] & (uint)in_lr;
      if (uVar15 != unaff_r6) {
        if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
          *(uint **)(*unaff_r4 + uVar15 * 4) = param_3;
        }
        else {
          *param_3 = *in_r12;
          *in_r12 = **(uint **)(*unaff_r4 + uVar15 * 4);
          **(undefined4 **)(*unaff_r4 + uVar15 * 4) = in_r12;
          in_r12 = param_3;
          uVar15 = unaff_r6;
        }
      }
      puVar29 = (uint *)*in_r12;
      param_3 = in_r12;
      unaff_r6 = uVar15;
      in_r12 = puVar29;
    } while (puVar29 != (uint *)0x0);
  }
LAB_0c9021fe:
  do {
    puVar27 = (uint *)unaff_r4[1];
LAB_0c902202:
    puVar17 = (uint *)((int)puVar27 + -1);
    puVar9 = (uint *)unaff_r11[1];
    puVar28 = (uint *)*unaff_r4;
    uVar15 = (uint)puVar27 & (uint)puVar17;
LAB_0c902212:
    if (uVar15 == 0) goto LAB_0c902824;
    if (puVar27 <= puVar9) {
      puVar9 = (uint *)((int)puVar9 - (int)puVar27 * ((uint)puVar9 / (uint)puVar27));
    }
    puVar22 = (undefined4 *)puVar28[(int)puVar9];
    puVar18 = puVar17;
joined_r0x0c90222a:
    if (puVar22 == (undefined4 *)0x0) {
      *unaff_r11 = unaff_r4[2];
      unaff_r4[2] = (uint)unaff_r11;
      *(undefined4 *)(*unaff_r4 + (int)puVar9 * 4) = 0x2013d5a8;
      if (*unaff_r11 != 0) {
        puVar9 = *(uint **)(*unaff_r11 + 4);
        if (uVar15 == 0) {
          puVar9 = (uint *)((uint)puVar9 & (uint)puVar18);
        }
        else if (puVar27 <= puVar9) {
          puVar9 = (uint *)((int)puVar9 - (int)puVar27 * ((uint)puVar9 / (uint)puVar27));
        }
        puVar18 = (uint *)*unaff_r4;
        puVar18[(int)puVar9] = (uint)unaff_r11;
      }
    }
    else {
      puVar18 = (uint *)*puVar22;
      *unaff_r11 = (uint)puVar18;
      *puVar22 = unaff_r11;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar30 = unaff_r9;
LAB_0c8febf4:
    unaff_r11 = unaff_r5;
    if (unaff_r11 == (uint *)0x0) goto LAB_0c8fec1e;
    unaff_r9 = puVar30 + 7;
    if (unaff_r7 + 0x43 == unaff_r9) break;
    puVar10 = unaff_r11 + 2;
    unaff_r11[2] = *puVar30;
    unaff_r11[3] = puVar30[1];
    unaff_r11[4] = puVar30[2];
    unaff_r7[7] = unaff_r9;
    FUN_0c15daf8(unaff_r11 + 5,puVar30 + 3);
    puVar9 = (uint *)*puVar10;
    *(byte *)(unaff_r11 + 8) = (byte)puVar30[6];
    unaff_r5 = (uint *)*unaff_r11;
    unaff_r11[1] = (uint)puVar9;
    puVar27 = (uint *)unaff_r4[1];
    if (puVar27 == (uint *)0x0) {
      fVar34 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
      puVar9 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (puVar9 < (uint *)0x2) {
        puVar22 = (undefined4 *)FUN_0c689664(8);
        uVar15 = *unaff_r4;
        *unaff_r4 = (uint)puVar22;
        if (uVar15 == 0) {
          puVar9 = (uint *)0x2;
          *puVar22 = 0;
          unaff_r4[1] = 2;
          goto LAB_0c902172;
        }
        puVar9 = (uint *)0x2;
        goto LAB_0c90215c;
      }
      if (puVar9 == (uint *)0x0) {
        puVar9 = (uint *)0x1;
      }
      puVar30 = (uint *)((int)puVar9 + -1);
      uVar15 = (uint)puVar30 & (uint)puVar9;
      goto joined_r0x0c902142;
    }
    puVar17 = (uint *)((int)puVar27 + -1);
    uVar15 = (uint)puVar27 & (uint)puVar17;
    if (uVar15 == 0) {
      puVar28 = (uint *)*unaff_r4;
      puVar21 = (uint *)((uint)puVar9 & (uint)puVar17);
      puVar22 = (undefined4 *)puVar28[(int)puVar21];
    }
    else {
      puVar21 = puVar9;
      if (puVar27 <= puVar9) {
        puVar21 = (uint *)((int)puVar9 - (int)puVar27 * ((uint)puVar9 / (uint)puVar27));
      }
      puVar28 = (uint *)*unaff_r4;
      puVar22 = (undefined4 *)puVar28[(int)puVar21];
    }
    puVar29 = puVar17;
    if ((puVar22 == (undefined4 *)0x0) || (piVar20 = (int *)*puVar22, piVar20 == (int *)0x0)) {
      fVar34 = (float)unaff_r4[4];
      fVar36 = (float)(unaff_r4[3] + 1);
      fVar35 = (float)puVar27 * fVar34;
      puVar18 = puVar17;
      if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) goto LAB_0c902212;
      goto LAB_0c902778;
    }
    puVar30 = unaff_r9;
    if (uVar15 != 0) {
      unaff_r7[6] = uVar15;
LAB_0c8febe6:
      puVar18 = (uint *)piVar20[1];
      if (puVar9 != puVar18) {
        if (puVar27 <= puVar18) {
          puVar28 = (uint *)((uint)puVar18 / (uint)puVar27);
          puVar18 = (uint *)((int)puVar18 - (int)puVar27 * (int)puVar28);
        }
        if (puVar21 == puVar18) goto LAB_0c8febde;
        goto LAB_0c90274e;
      }
      puVar18 = (uint *)piVar20[2];
      if ((uint *)*puVar10 != puVar18) goto LAB_0c8febde;
      goto LAB_0c8febf4;
    }
    do {
      if (puVar9 != (uint *)piVar20[1]) {
        puVar18 = (uint *)((uint)puVar17 & (uint)piVar20[1]);
        if (puVar21 == puVar18) {
          piVar20 = (int *)*piVar20;
          goto joined_r0x0c902d0a;
        }
        break;
      }
      puVar18 = (uint *)*puVar10;
      puVar28 = (uint *)0x0;
      if ((uint *)piVar20[2] == puVar18) goto LAB_0c8febf4;
      piVar20 = (int *)*piVar20;
joined_r0x0c902d0a:
    } while (piVar20 != (int *)0x0);
    puVar28 = (uint *)0x0;
LAB_0c902750:
    fVar34 = (float)unaff_r4[4];
    fVar36 = (float)(unaff_r4[3] + 1);
    fVar35 = (float)puVar27 * fVar34;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) goto LAB_0c90375a;
LAB_0c902778:
    puVar10 = (uint *)((int)puVar27 * 2);
    if (puVar27 < (uint *)0x3) goto LAB_0c902c6a;
    fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
    puVar30 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (uVar15 != 0) {
      puVar10 = (uint *)((int)puVar10 + 1);
    }
    puVar9 = puVar10;
    if (puVar10 < puVar30) {
      puVar9 = puVar30;
    }
    if (puVar9 == (uint *)0x1) {
      puVar9 = (uint *)0x2;
    }
    else {
      puVar30 = (uint *)((int)puVar9 + -1);
      if (((uint)puVar30 & (uint)puVar9) != 0) goto LAB_0c902c8c;
LAB_0c9027ae:
      puVar29 = puVar17;
      if (puVar27 < puVar9) goto LAB_0c902146;
      if (puVar27 <= puVar9) goto LAB_0c902202;
    }
    fVar34 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    puVar17 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
    puVar28 = puVar9;
    if ((puVar27 < (uint *)0x3) ||
       (puVar30 = (uint *)((int)puVar27 + -1), ((uint)puVar30 & (uint)puVar27) != 0)) {
      puVar17 = (uint *)FUN_0c14b6ec(puVar17);
      if (puVar9 < puVar17) {
LAB_0c902f3a:
        puVar28 = puVar17;
        if (puVar17 < puVar27) {
LAB_0c902f40:
          cVar31 = (int)(puVar28 + -0x10000000) < 0;
          cVar32 = puVar28 == (uint *)0x40000000;
          if ((uint *)0x3fffffff < puVar28) goto LAB_0c903f38;
          goto LAB_0c902f48;
        }
        goto LAB_0c9021fe;
      }
LAB_0c9027f4:
      if (puVar9 != (uint *)0x0) goto LAB_0c902f40;
      uVar15 = *unaff_r4;
      *unaff_r4 = 0;
      if (uVar15 == 0) {
        unaff_r4[1] = 0;
        puVar28 = (uint *)0x0;
      }
      else {
        FUN_0c688864(uVar15,unaff_r4[1] << 2);
        puVar28 = (uint *)*unaff_r4;
        unaff_r4[1] = 0;
      }
      puVar27 = (uint *)0x0;
      puVar17 = (uint *)0xffffffff;
      puVar9 = (uint *)unaff_r11[1];
LAB_0c902824:
      puVar9 = (uint *)((uint)puVar9 & (uint)puVar17);
      puVar22 = (undefined4 *)puVar28[(int)puVar9];
      uVar15 = 0;
      puVar18 = puVar17;
      goto joined_r0x0c90222a;
    }
    if ((uint *)0x1 < puVar17) {
      puVar30 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar17 + -1)));
      puVar17 = (uint *)(1 << ((uint)puVar30 & 0xff));
      if (puVar9 < puVar17) goto LAB_0c902f3a;
      goto LAB_0c902f40;
    }
    puVar30 = puVar17;
    if (puVar17 <= puVar9) goto LAB_0c9027f4;
    puVar28 = (uint *)0x1;
LAB_0c902f48:
    puVar22 = (undefined4 *)FUN_0c689664((int)puVar28 * 4);
    uVar15 = *unaff_r4;
    *unaff_r4 = (uint)puVar22;
    if (uVar15 == 0) {
      unaff_r4[1] = (uint)puVar28;
    }
    else {
      FUN_0c688864(uVar15,unaff_r4[1] << 2);
      puVar22 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = (uint)puVar28;
    }
    *puVar22 = 0;
    if (puVar28 == (uint *)0x1) {
      param_3 = (uint *)unaff_r4[2];
      if (param_3 == (uint *)0x0) goto LAB_0c9021fe;
      in_lr = (byte *)0x0;
      puVar27 = (uint *)param_3[1];
      goto LAB_0c903e60;
    }
    iVar23 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar23) = 0;
      iVar23 = iVar23 + 4;
    } while ((int)puVar28 * 4 != iVar23);
    param_3 = (uint *)unaff_r4[2];
    if (param_3 == (uint *)0x0) goto LAB_0c9021fe;
    in_lr = (byte *)((int)puVar28 + -1);
    puVar27 = (uint *)param_3[1];
    if (((uint)in_lr & (uint)puVar28) == 0) goto LAB_0c903e60;
    if (puVar28 <= puVar27) {
      puVar27 = (uint *)((int)puVar27 - (int)puVar28 * ((uint)puVar27 / (uint)puVar28));
    }
    *(undefined4 *)(*unaff_r4 + (int)puVar27 * 4) = 0x2013d5a8;
LAB_0c902faa:
    puVar29 = puVar27;
    puVar9 = param_3;
    param_3 = (uint *)*puVar9;
    if (param_3 != (uint *)0x0) {
      while( true ) {
        puVar27 = (uint *)param_3[1];
        if (puVar28 <= puVar27) {
          puVar27 = (uint *)((int)puVar27 - (int)puVar28 * ((uint)puVar27 / (uint)puVar28));
        }
        if (puVar27 == puVar29) goto LAB_0c902faa;
        if (*(int *)(*unaff_r4 + (int)puVar27 * 4) == 0) break;
        *puVar9 = *param_3;
        *param_3 = **(uint **)(*unaff_r4 + (int)puVar27 * 4);
        **(undefined4 **)(*unaff_r4 + (int)puVar27 * 4) = param_3;
        param_3 = (uint *)*puVar9;
        if (param_3 == (uint *)0x0) goto LAB_0c9021fe;
      }
      *(uint **)(*unaff_r4 + (int)puVar27 * 4) = puVar9;
      goto LAB_0c902faa;
    }
  } while( true );
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = puVar27, puVar27 != (uint *)0x0) {
LAB_0c8fec02:
    puVar27 = (uint *)*unaff_r11;
    if ((int)((uint)(byte)unaff_r11[5] << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = puVar27;
      if (puVar27 == (uint *)0x0) {
        puVar18 = (uint *)unaff_r7[7];
        unaff_r7[1] = unaff_r7 + 0x3c;
        if (puVar18 == unaff_r7 + 0x3c) goto LAB_0c8fec2a;
        goto LAB_0c8fec62;
      }
      goto LAB_0c8fec02;
    }
  }
LAB_0c8fec1e:
  puVar18 = (uint *)unaff_r7[7];
  unaff_r7[1] = unaff_r7 + 0x3c;
  if (puVar18 != unaff_r7 + 0x3c) {
LAB_0c8fec62:
    puVar28 = (uint *)(unaff_r7[7] + 0x1c);
LAB_0c8fec68:
    do {
      unaff_r5 = (uint *)unaff_r4[1];
      puVar9 = (uint *)puVar28[-7];
      if (unaff_r5 == (uint *)0x0) {
        unaff_r9 = (uint *)0x0;
      }
      else {
        pbVar11 = (byte *)((int)unaff_r5 + -1);
        puVar18 = (uint *)((uint)unaff_r5 & (uint)pbVar11);
        if (puVar18 == (uint *)0x0) {
          puVar27 = (uint *)((uint)puVar9 & (uint)pbVar11);
        }
        else {
          puVar27 = puVar9;
          if (unaff_r5 <= puVar9) {
            puVar27 = (uint *)((int)puVar9 - (int)unaff_r5 * ((uint)puVar9 / (uint)unaff_r5));
          }
        }
        unaff_r9 = (uint *)((int)puVar27 << 2);
        piVar20 = *(int **)(*unaff_r4 + (int)puVar27 * 4);
        if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
          if (puVar18 == (uint *)0x0) {
            do {
              while (puVar9 != (uint *)piVar20[1]) {
                puVar18 = (uint *)((uint)piVar20[1] & (uint)pbVar11);
                if ((puVar27 != puVar18) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                goto LAB_0c8ff27a;
              }
              puVar18 = (uint *)piVar20[2];
              if (puVar9 == puVar18) goto LAB_0c8fece4;
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
          }
          else {
            do {
              puVar18 = (uint *)piVar20[1];
              if (puVar9 == puVar18) {
                puVar18 = (uint *)piVar20[2];
                if (puVar9 == puVar18) goto LAB_0c8fece4;
              }
              else {
                if (unaff_r5 <= puVar18) {
                  puVar18 = (uint *)((int)puVar18 - (int)unaff_r5 * ((uint)puVar18 / (uint)unaff_r5)
                                    );
                }
                if (puVar27 != puVar18) break;
              }
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
          }
        }
      }
LAB_0c8ff27a:
      puVar27 = (uint *)FUN_0c689664(0x24);
      puVar30 = puVar27 + 2;
      unaff_r11 = puVar28;
      if (puVar30 != (uint *)0x0) {
        uVar15 = puVar28[-6];
        puVar27[2] = puVar28[-7];
        uVar7 = puVar28[-5];
        puVar27[3] = uVar15;
        puVar27[4] = uVar7;
        if ((int)((uint)(byte)puVar28[-4] << 0x1f) < 0) {
          puVar18 = (uint *)puVar28[-3];
          unaff_r7[7] = puVar28[-2];
          if (puVar18 < (uint *)0xb) {
            *(char *)(puVar27 + 5) = (char)((int)puVar18 << 1);
            uVar15 = (int)puVar27 + 0x15;
          }
          else {
            cVar31 = (int)((int)puVar18 + 0x11) < 0;
            cVar32 = puVar18 == (uint *)0xffffffef;
            unaff_r7[4] = puVar30;
            if ((uint *)0xffffffef < puVar18) goto LAB_0c903f38;
            unaff_r7[5] = puVar18;
            unaff_r7[6] = (uint)(puVar18 + 4) & 0xfffffff0;
            uVar15 = FUN_0c689664((uint)(puVar18 + 4) & 0xfffffff0);
            uVar7 = unaff_r7[6];
            puVar30 = (uint *)unaff_r7[4];
            puVar18 = (uint *)unaff_r7[5];
            puVar30[4] = (uint)puVar18;
            puVar30[5] = uVar15;
            puVar30[3] = uVar7 | 1;
          }
          unaff_r7[6] = puVar30;
          func_0x0ca00680(uVar15,unaff_r7[7],(byte *)((int)puVar18 + 1));
          puVar30 = (uint *)unaff_r7[6];
        }
        else {
          puVar29 = puVar27 + 5;
          uVar15 = puVar28[-3];
          uVar7 = puVar28[-2];
          *puVar29 = puVar28[-4];
          puVar27[6] = uVar15;
          puVar27[7] = uVar7;
        }
        puVar18 = (uint *)(uint)(byte)puVar28[-1];
        *(byte *)(puVar30 + 6) = (byte)puVar28[-1];
      }
      fVar34 = (float)unaff_r4[4];
      fVar36 = (float)(unaff_r4[3] + 1);
      fVar35 = (float)unaff_r5 * fVar34;
      puVar27[1] = (uint)puVar9;
      *puVar27 = 0;
      if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
        if (unaff_r5 == (uint *)0x0) {
          puVar17 = (uint *)0x1;
          goto LAB_0c900814;
        }
        uVar15 = *unaff_r4;
LAB_0c8ff2f2:
        puVar22 = *(undefined4 **)(uVar15 + (int)unaff_r9);
        if (puVar22 == (undefined4 *)0x0) goto LAB_0c90092c;
LAB_0c8ff2fc:
        puVar18 = (uint *)*puVar22;
        *puVar27 = (uint)puVar18;
        *puVar22 = puVar27;
      }
      else {
        puVar17 = (uint *)((int)unaff_r5 * 2);
        if (unaff_r5 < (uint *)0x3) {
          puVar17 = (uint *)((int)puVar17 + 1);
        }
        else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          puVar17 = (uint *)((int)puVar17 + 1);
        }
LAB_0c900814:
        fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
        unaff_r9 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (unaff_r9 < puVar17) {
          unaff_r9 = puVar17;
        }
        if (unaff_r9 == (uint *)0x1) {
          unaff_r5 = (uint *)unaff_r4[1];
          if ((uint *)0x1 < unaff_r5) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c901158;
          }
          puVar22 = (undefined4 *)FUN_0c689664(8);
          uVar15 = *unaff_r4;
          *unaff_r4 = (uint)puVar22;
          if (uVar15 != 0) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c90085c;
          }
          *puVar22 = 0;
          unaff_r9 = (uint *)0x2;
          unaff_r4[1] = 2;
LAB_0c900876:
          iVar23 = 4;
          do {
            puVar18 = (uint *)*unaff_r4;
            pbVar11 = (byte *)((int)puVar18 + iVar23);
            pbVar11[0] = 0;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            iVar23 = iVar23 + 4;
          } while (iVar23 != (int)unaff_r9 * 4);
          puVar17 = (uint *)unaff_r4[2];
          if (puVar17 != (uint *)0x0) {
            puVar18 = (uint *)((int)unaff_r9 + -1);
            puVar30 = (uint *)puVar17[1];
            if (((uint)puVar18 & (uint)unaff_r9) != 0) {
              if (unaff_r9 <= puVar30) {
                puVar30 = (uint *)((int)puVar30 - (int)unaff_r9 * ((uint)puVar30 / (uint)unaff_r9));
              }
              puVar18 = (uint *)0x2013d5a8;
              *(undefined4 *)(*unaff_r4 + (int)puVar30 * 4) = 0x2013d5a8;
              puVar10 = (uint *)*puVar17;
joined_r0x0c9008ae:
              puVar29 = puVar9;
              if (puVar10 != (uint *)0x0) {
                do {
                  puVar21 = (uint *)puVar10[1];
                  if (unaff_r9 <= puVar21) {
                    puVar18 = (uint *)((uint)puVar21 / (uint)unaff_r9);
                    puVar21 = (uint *)((int)puVar21 - (int)unaff_r9 * (int)puVar18);
                  }
                  if (puVar21 != puVar30) {
                    puVar18 = (uint *)*unaff_r4;
                    if (puVar18[(int)puVar21] != 0) goto code_r0x0c9008cc;
                    puVar18[(int)puVar21] = (uint)puVar17;
                  }
                  puVar24 = (uint *)*puVar10;
                  puVar30 = puVar21;
                  puVar17 = puVar10;
                  puVar10 = puVar24;
                  if (puVar24 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c900904;
            }
LAB_0c901878:
            *(undefined4 *)(*unaff_r4 + ((uint)puVar30 & (uint)puVar18) * 4) = 0x2013d5a8;
            puVar29 = (uint *)*puVar17;
            uVar15 = (uint)puVar30 & (uint)puVar18;
            puVar30 = puVar29;
            while (puVar10 = puVar30, puVar10 != (uint *)0x0) {
              while (uVar7 = puVar10[1] & (uint)puVar18, uVar7 != uVar15) {
                puVar29 = (uint *)*unaff_r4;
                if (puVar29[uVar7] == 0) {
                  puVar29[uVar7] = (uint)puVar17;
                  break;
                }
                *puVar17 = *puVar10;
                puVar29 = *(uint **)(*unaff_r4 + uVar7 * 4);
                *puVar10 = *puVar29;
                **(undefined4 **)(*unaff_r4 + uVar7 * 4) = puVar10;
                puVar10 = (uint *)*puVar17;
                if (puVar10 == (uint *)0x0) goto LAB_0c900904;
              }
              uVar15 = uVar7;
              puVar17 = puVar10;
              puVar30 = (uint *)*puVar10;
            }
          }
LAB_0c900904:
          unaff_r5 = (uint *)unaff_r4[1];
        }
        else {
          puVar30 = (uint *)((int)unaff_r9 + -1);
          if (((uint)puVar30 & (uint)unaff_r9) != 0) {
            unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
          }
          unaff_r5 = (uint *)unaff_r4[1];
          if (unaff_r5 < unaff_r9) {
            cVar31 = (int)(unaff_r9 + -0x10000000) < 0;
            cVar32 = unaff_r9 == (uint *)0x40000000;
            if (unaff_r9 < (uint *)0x40000000) {
              puVar22 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
              uVar15 = *unaff_r4;
              *unaff_r4 = (uint)puVar22;
              if (uVar15 != 0) {
LAB_0c90085c:
                FUN_0c688864(uVar15,unaff_r4[1] << 2);
                puVar22 = (undefined4 *)*unaff_r4;
              }
              puVar18 = (uint *)0x0;
              unaff_r4[1] = (uint)unaff_r9;
              *puVar22 = 0;
              if (unaff_r9 != (uint *)0x1) goto LAB_0c900876;
              puVar17 = (uint *)unaff_r4[2];
              if (puVar17 != (uint *)0x0) {
                puVar18 = (uint *)0x0;
                puVar30 = (uint *)puVar17[1];
                goto LAB_0c901878;
              }
              goto LAB_0c900904;
            }
            goto LAB_0c903f38;
          }
LAB_0c901158:
          if (unaff_r9 < unaff_r5) {
            fVar34 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            puVar17 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
            puVar30 = unaff_r9;
            if ((unaff_r5 < (uint *)0x3) || (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
              puVar17 = (uint *)FUN_0c14b6ec();
              if (unaff_r9 < puVar17) {
LAB_0c901274:
                puVar30 = puVar17;
                if (unaff_r5 <= puVar17) goto LAB_0c900904;
              }
              else {
LAB_0c901b42:
                if (unaff_r9 == (uint *)0x0) {
                  uVar15 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (uVar15 == 0) {
                    unaff_r4[1] = 0;
                    uVar15 = 0;
                  }
                  else {
                    FUN_0c688864(uVar15,unaff_r4[1] << 2);
                    uVar15 = *unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  unaff_r5 = (uint *)0x0;
                  unaff_r9 = (uint *)((int)puVar9 << 2);
                  goto LAB_0c8ff2f2;
                }
              }
LAB_0c90119e:
              cVar31 = (int)(puVar30 + -0x10000000) < 0;
              cVar32 = puVar30 == (uint *)0x40000000;
              if ((uint *)0x3fffffff < puVar30) goto LAB_0c903f38;
            }
            else {
              if ((uint *)0x1 < puVar17) {
                puVar18 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar17 + -1)));
                puVar17 = (uint *)(1 << ((uint)puVar18 & 0xff));
                if (unaff_r9 < puVar17) goto LAB_0c901274;
                goto LAB_0c90119e;
              }
              if (puVar17 <= unaff_r9) goto LAB_0c901b42;
              puVar30 = (uint *)0x1;
            }
            unaff_r7[7] = puVar30;
            puVar22 = (undefined4 *)FUN_0c689664((int)puVar30 * 4);
            uVar15 = *unaff_r4;
            puVar17 = (uint *)unaff_r7[7];
            *unaff_r4 = (uint)puVar22;
            if (uVar15 == 0) {
              unaff_r4[1] = (uint)puVar17;
            }
            else {
              uVar7 = unaff_r4[1];
              unaff_r7[7] = puVar17;
              FUN_0c688864(uVar15,uVar7 << 2);
              puVar17 = (uint *)unaff_r7[7];
              puVar22 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = (uint)puVar17;
            }
            puVar18 = (uint *)0x0;
            *puVar22 = 0;
            if (puVar17 == (uint *)0x1) {
              puVar30 = (uint *)unaff_r4[2];
              if (puVar30 != (uint *)0x0) {
                pbVar11 = (byte *)0x0;
                puVar10 = (uint *)puVar30[1];
LAB_0c903ac6:
                *(undefined4 *)(*unaff_r4 + ((uint)puVar10 & (uint)pbVar11) * 4) = 0x2013d5a8;
                uVar15 = (uint)puVar10 & (uint)pbVar11;
                puVar17 = (uint *)*puVar30;
                if ((uint *)*puVar30 == (uint *)0x0) {
                  puVar29 = (uint *)0x0;
                }
                else {
                  do {
                    uVar7 = puVar17[1] & (uint)pbVar11;
                    if (uVar15 != uVar7) {
                      puVar18 = *(uint **)(*unaff_r4 + uVar7 * 4);
                      if (puVar18 == (uint *)0x0) {
                        *(uint **)(*unaff_r4 + uVar7 * 4) = puVar30;
                      }
                      else {
                        *puVar30 = *puVar17;
                        *puVar17 = **(uint **)(*unaff_r4 + uVar7 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar7 * 4) = puVar17;
                        puVar17 = puVar30;
                        uVar7 = uVar15;
                      }
                    }
                    puVar29 = (uint *)*puVar17;
                    puVar30 = puVar17;
                    uVar15 = uVar7;
                    puVar17 = puVar29;
                  } while (puVar29 != (uint *)0x0);
                }
              }
            }
            else {
              iVar23 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar23) = 0;
                iVar23 = iVar23 + 4;
              } while ((int)puVar30 * 4 - iVar23 != 0);
              puVar30 = (uint *)unaff_r4[2];
              if (puVar30 != (uint *)0x0) {
                pbVar11 = (byte *)((int)puVar17 + -1);
                puVar10 = (uint *)puVar30[1];
                if (((uint)pbVar11 & (uint)puVar17) == 0) goto LAB_0c903ac6;
                if (puVar17 <= puVar10) {
                  puVar10 = (uint *)((int)puVar10 - (int)puVar17 * ((uint)puVar10 / (uint)puVar17));
                }
                puVar18 = (uint *)*unaff_r4;
                puVar18[(int)puVar10] = 0x2013d5a8;
LAB_0c901210:
                puVar24 = puVar10;
                puVar21 = puVar30;
                puVar29 = (uint *)*puVar21;
                if (puVar29 != (uint *)0x0) {
                  while( true ) {
                    puVar18 = (uint *)puVar29[1];
                    if (puVar17 <= puVar18) {
                      puVar18 = (uint *)((int)puVar18 -
                                        (int)puVar17 * ((uint)puVar18 / (uint)puVar17));
                    }
                    puVar30 = puVar29;
                    puVar10 = puVar18;
                    if (puVar18 == puVar24) goto LAB_0c901210;
                    if (*(int *)(*unaff_r4 + (int)puVar18 * 4) == 0) break;
                    *puVar21 = *puVar29;
                    *puVar29 = **(uint **)(*unaff_r4 + (int)puVar18 * 4);
                    puVar18 = *(uint **)(*unaff_r4 + (int)puVar18 * 4);
                    *puVar18 = (uint)puVar29;
                    puVar29 = (uint *)*puVar21;
                    if (puVar29 == (uint *)0x0) {
                      puVar29 = (uint *)0x0;
                      goto LAB_0c900904;
                    }
                  }
                  *(uint **)(*unaff_r4 + (int)puVar18 * 4) = puVar21;
                  goto LAB_0c901210;
                }
              }
            }
            goto LAB_0c900904;
          }
        }
        uVar15 = *unaff_r4;
        if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) == 0) {
          puVar9 = (uint *)((uint)puVar9 & (uint)((int)unaff_r5 + -1));
LAB_0c900c74:
          unaff_r9 = (uint *)((int)puVar9 << 2);
          goto LAB_0c8ff2f2;
        }
        if (puVar9 < unaff_r5) goto LAB_0c900c74;
        unaff_r9 = (uint *)(((int)puVar9 - (int)unaff_r5 * ((uint)puVar9 / (uint)unaff_r5)) * 4);
        puVar22 = *(undefined4 **)(uVar15 + (int)unaff_r9);
        if (puVar22 != (undefined4 *)0x0) goto LAB_0c8ff2fc;
LAB_0c90092c:
        uVar7 = unaff_r4[2];
        unaff_r4[2] = (uint)puVar27;
        *puVar27 = uVar7;
        pbVar11 = (byte *)(uVar15 + (int)unaff_r9);
        pbVar11[0] = 0xa8;
        pbVar11[1] = 0xd5;
        pbVar11[2] = 0x13;
        pbVar11[3] = 0x20;
        if (*puVar27 != 0) {
          puVar9 = *(uint **)(*puVar27 + 4);
          if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
            puVar9 = (uint *)((uint)puVar9 & (uint)((int)unaff_r5 + -1));
          }
          else if (unaff_r5 <= puVar9) {
            puVar9 = (uint *)((int)puVar9 - (int)unaff_r5 * ((uint)puVar9 / (uint)unaff_r5));
          }
          puVar18 = (uint *)*unaff_r4;
          puVar18[(int)puVar9] = (uint)puVar27;
        }
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      bVar33 = puVar28 != unaff_r7 + 0x3c;
      puVar28 = puVar28 + 7;
    } while (bVar33);
    goto LAB_0c8fecf0;
  }
LAB_0c8fec2a:
  bVar1 = *(byte *)(unaff_r7 + 0x38);
  puVar27 = puVar29;
joined_r0x0c8fecf8:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3a],unaff_r7[0x38] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x33],unaff_r7[0x31] & 0xfffffffe);
  }
  unaff_r7[0x4c] = 0xfa;
  iVar19 = 0;
  unaff_r7[0x5a] = 0xbe;
  unaff_r7[0x53] = 0xd8;
  unaff_r7[0x4d] = &UNK_0c9baa35;
  *(undefined1 *)(unaff_r7 + 0x52) = 2;
  unaff_r7[0x55] = &UNK_0c9baa55;
  unaff_r7[0x56] = 0;
  unaff_r7[0x54] = &UNK_0c9b9e3d;
  unaff_r4 = (uint *)0x2013d58c;
  *(undefined1 *)(unaff_r7 + 0x59) = 2;
  *(undefined1 *)(unaff_r7 + 0x60) = 2;
  *(undefined1 *)(unaff_r7 + 0x67) = 2;
  unaff_r7[0x5b] = &UNK_0c9bafb1;
  unaff_r7[0x62] = &UNK_0c9bafb1;
  unaff_r7[0x5c] = &UNK_0c9baaa9;
  unaff_r7[99] = &UNK_0c9baaa9;
  iVar23 = iRam2013d590;
  puVar18 = (uint *)&UNK_0c9b9e19;
  unaff_r7[0x4f] = 0;
  unaff_r7[0x5d] = 0;
  unaff_r7[100] = 0;
  unaff_r7[0x4e] = &UNK_0c9b9e19;
  unaff_r7[0x61] = 0xfe;
  if (iVar23 != 0) {
    do {
      puVar18 = puRam2013d58c;
      puRam2013d58c[iVar19] = 0;
      unaff_r11 = puRam2013d594;
      iVar19 = iVar19 + 1;
    } while (iVar23 != iVar19);
    puRam2013d594 = (uint *)0x0;
    uRam2013d598 = 0;
    if (unaff_r11 != (uint *)0x0) {
      unaff_r9 = unaff_r7 + 0x53;
      puVar29 = puVar27;
      goto LAB_0c8fed92;
    }
  }
  unaff_r7[7] = unaff_r7 + 0x4c;
  goto LAB_0c8ff322;
LAB_0c8fece4:
  bVar33 = puVar28 == unaff_r7 + 0x3c;
  puVar28 = puVar28 + 7;
  if (bVar33) goto LAB_0c8fecf0;
  goto LAB_0c8fec68;
code_r0x0c9008cc:
  *puVar17 = *puVar10;
  *puVar10 = **(uint **)(*unaff_r4 + (int)puVar21 * 4);
  puVar18 = (uint *)*unaff_r4;
  *(uint **)puVar18[(int)puVar21] = puVar10;
  puVar10 = (uint *)*puVar17;
  goto joined_r0x0c9008ae;
LAB_0c8fecf0:
  unaff_r7[1] = unaff_r7 + 0x3c;
  bVar1 = *(byte *)(unaff_r7 + 0x38);
  puVar27 = puVar29;
  goto joined_r0x0c8fecf8;
LAB_0c8febde:
  piVar20 = (int *)*piVar20;
  if (piVar20 == (int *)0x0) {
LAB_0c90274e:
    uVar15 = unaff_r7[6];
    goto LAB_0c902750;
  }
  goto LAB_0c8febe6;
LAB_0c90375a:
  puVar28 = (uint *)*unaff_r4;
  uVar15 = (uint)puVar27 & (uint)puVar17;
  goto LAB_0c902212;
LAB_0c902c6a:
  fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
  puVar9 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
  if (puVar9 < (uint *)((int)puVar10 + 1)) {
    puVar9 = (uint *)((int)puVar10 + 1);
  }
  puVar30 = (uint *)((int)puVar9 + -1);
  uVar15 = (uint)puVar30 & (uint)puVar9;
joined_r0x0c902142:
  puVar17 = puVar29;
  if (uVar15 != 0) {
LAB_0c902c8c:
    puVar9 = (uint *)FUN_0c14b6ec(puVar9);
    puVar27 = (uint *)unaff_r4[1];
    goto LAB_0c9027ae;
  }
LAB_0c902146:
  cVar31 = (int)(puVar9 + -0x10000000) < 0;
  cVar32 = puVar9 == (uint *)0x40000000;
  if ((uint *)0x3fffffff < puVar9) goto LAB_0c903f38;
  puVar22 = (undefined4 *)FUN_0c689664((int)puVar9 << 2);
  uVar15 = *unaff_r4;
  *unaff_r4 = (uint)puVar22;
  if (uVar15 != 0) {
LAB_0c90215c:
    FUN_0c688864(uVar15,unaff_r4[1] << 2);
    puVar22 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (uint)puVar9;
  *puVar22 = 0;
  if (puVar9 == (uint *)0x1) {
    puVar27 = (uint *)unaff_r4[2];
    if (puVar27 == (uint *)0x0) goto LAB_0c9021fe;
    pbVar11 = (byte *)0x0;
    puVar28 = (uint *)puVar27[1];
    goto LAB_0c90330e;
  }
LAB_0c902172:
  iVar23 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar23) = 0;
    iVar23 = iVar23 + 4;
  } while ((int)puVar9 * 4 - iVar23 != 0);
  puVar27 = (uint *)unaff_r4[2];
  if (puVar27 == (uint *)0x0) goto LAB_0c9021fe;
  pbVar11 = (byte *)((int)puVar9 + -1);
  puVar28 = (uint *)puVar27[1];
  if (((uint)pbVar11 & (uint)puVar9) != 0) {
    if (puVar9 <= puVar28) {
      puVar28 = (uint *)((int)puVar28 - (int)puVar9 * ((uint)puVar28 / (uint)puVar9));
    }
    *(undefined4 *)(*unaff_r4 + (int)puVar28 * 4) = 0x2013d5a8;
    puVar29 = (uint *)*puVar27;
    puVar17 = puVar29;
joined_r0x0c9021ae:
    if (puVar17 != (uint *)0x0) {
      do {
        puVar18 = puVar17;
        puVar30 = (uint *)puVar18[1];
        if (puVar9 <= puVar30) {
          puVar29 = (uint *)((uint)puVar30 / (uint)puVar9);
          puVar30 = (uint *)((int)puVar30 - (int)puVar9 * (int)puVar29);
        }
        if (puVar30 != puVar28) {
          puVar29 = (uint *)*unaff_r4;
          if (puVar29[(int)puVar30] != 0) goto code_r0x0c9021c4;
          puVar29[(int)puVar30] = (uint)puVar27;
        }
        puVar17 = (uint *)*puVar18;
        puVar28 = puVar30;
        puVar27 = puVar18;
        if ((uint *)*puVar18 == (uint *)0x0) break;
      } while( true );
    }
    goto LAB_0c9021fe;
  }
LAB_0c90330e:
  *(undefined4 *)(*unaff_r4 + ((uint)pbVar11 & (uint)puVar28) * 4) = 0x2013d5a8;
  puVar29 = (uint *)*puVar27;
  uVar15 = (uint)pbVar11 & (uint)puVar28;
  puVar28 = puVar29;
  while (puVar9 = puVar28, puVar9 != (uint *)0x0) {
    uVar7 = puVar9[1] & (uint)pbVar11;
    if (uVar7 != uVar15) {
      puVar29 = (uint *)*unaff_r4;
      if (puVar29[uVar7] == 0) {
        puVar29[uVar7] = (uint)puVar27;
      }
      else {
        *puVar27 = *puVar9;
        puVar29 = *(uint **)(*unaff_r4 + uVar7 * 4);
        *puVar9 = *puVar29;
        **(undefined4 **)(*unaff_r4 + uVar7 * 4) = puVar9;
        puVar9 = puVar27;
        uVar7 = uVar15;
      }
    }
    uVar15 = uVar7;
    puVar27 = puVar9;
    puVar28 = (uint *)*puVar9;
  }
  goto LAB_0c9021fe;
code_r0x0c9021c4:
  *puVar27 = *puVar18;
  puVar29 = *(uint **)(*unaff_r4 + (int)puVar30 * 4);
  *puVar18 = *puVar29;
  **(undefined4 **)(*unaff_r4 + (int)puVar30 * 4) = puVar18;
  puVar17 = (uint *)*puVar27;
  goto joined_r0x0c9021ae;
LAB_0c903f38:
  heapcheck();
  if (cVar31 != '\0') {
    while (unaff_r5 != (uint *)0x0) {
      puVar29 = (uint *)*unaff_r5;
      if ((int)((uint)(byte)unaff_r5[5] << 0x1f) < 0) {
        FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
        FUN_0c688864(unaff_r5,0x24);
        unaff_r5 = puVar29;
      }
      else {
        FUN_0c688864(unaff_r5,0x24);
        unaff_r5 = puVar29;
      }
    }
    iVar23 = unaff_r7[1];
    unaff_r7[1] = 0;
    if (iVar23 != 0) {
      FUN_0c688864(iVar23,unaff_r7[2] << 2);
    }
    return;
  }
  while( true ) {
    puVar27 = puVar30;
    if (cVar32 == '\0') {
      if (*(int *)(*unaff_r4 + (int)puVar30 * 4) == 0) {
        *(uint **)(*unaff_r4 + (int)puVar30 * 4) = puVar18;
      }
      else {
        *puVar18 = *puVar9;
        *puVar9 = **(uint **)(*unaff_r4 + (int)puVar30 * 4);
        **(undefined4 **)(*unaff_r4 + (int)puVar30 * 4) = puVar9;
        puVar9 = puVar18;
        puVar27 = unaff_r5;
      }
    }
    puVar17 = (uint *)*puVar9;
    if (puVar17 == (uint *)0x0) break;
LAB_0c903e38:
    puVar30 = (uint *)(puVar17[1] & (uint)puVar29);
    cVar32 = puVar30 == puVar27;
    puVar18 = puVar9;
    unaff_r5 = puVar27;
    puVar9 = puVar17;
  }
LAB_0c9020d2:
  puVar9 = (uint *)unaff_r4[1];
LAB_0c9020d4:
  puVar27 = (uint *)((int)puVar9 + -1);
  puVar18 = (uint *)puVar28[1];
  uVar15 = *unaff_r4;
  uVar7 = (uint)puVar9 & (uint)puVar27;
LAB_0c9020e2:
  if (uVar7 == 0) goto LAB_0c902680;
  if (puVar9 <= puVar18) {
    puVar18 = (uint *)((int)puVar18 - (int)puVar9 * ((uint)puVar18 / (uint)puVar9));
  }
  puVar17 = *(uint **)(uVar15 + (int)puVar18 * 4);
  if (puVar17 != (uint *)0x0) goto LAB_0c9020fe;
LAB_0c90268e:
  *puVar28 = unaff_r4[2];
  unaff_r4[2] = (uint)puVar28;
  *(undefined4 *)(*unaff_r4 + (int)puVar18 * 4) = 0x2013d594;
  if (*puVar28 != 0) {
    puVar17 = *(uint **)(*puVar28 + 4);
    if (uVar7 == 0) {
      puVar17 = (uint *)((uint)puVar17 & (uint)puVar27);
    }
    else if (puVar9 <= puVar17) {
      puVar17 = (uint *)((int)puVar17 - (int)puVar9 * ((uint)puVar17 / (uint)puVar9));
    }
    *(uint **)(*unaff_r4 + (int)puVar17 * 4) = puVar28;
  }
LAB_0c902108:
  puVar27 = puVar29;
  unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c8fee30:
  if (unaff_r11 != (uint *)0x0) {
    unaff_r9 = unaff_r9 + 7;
    puVar29 = puVar27;
    if (unaff_r7 + 0x6f != unaff_r9) {
LAB_0c8fed92:
      puVar28 = unaff_r11;
      puVar17 = puVar28 + 2;
      puVar28[2] = unaff_r9[-7];
      puVar28[3] = unaff_r9[-6];
      puVar28[4] = unaff_r9[-5];
      unaff_r7[7] = unaff_r9;
      FUN_0c15daf8(puVar28 + 5,unaff_r9 + -4);
      puVar18 = (uint *)*puVar17;
      *(byte *)(puVar28 + 8) = (byte)unaff_r9[-1];
      unaff_r11 = (uint *)*puVar28;
      puVar28[1] = (uint)puVar18;
      puVar9 = (uint *)unaff_r4[1];
      if (puVar9 != (uint *)0x0) {
        puVar27 = (uint *)((int)puVar9 + -1);
        uVar7 = (uint)puVar9 & (uint)puVar27;
        if (uVar7 == 0) {
          uVar15 = *unaff_r4;
          puVar30 = (uint *)((uint)puVar18 & (uint)puVar27);
          puVar22 = *(undefined4 **)(uVar15 + (int)puVar30 * 4);
        }
        else {
          puVar30 = puVar18;
          if (puVar9 <= puVar18) {
            puVar30 = (uint *)((int)puVar18 - (int)puVar9 * ((uint)puVar18 / (uint)puVar9));
          }
          uVar15 = *unaff_r4;
          puVar22 = *(undefined4 **)(uVar15 + (int)puVar30 * 4);
        }
        puVar29 = puVar27;
        if ((puVar22 != (undefined4 *)0x0) && (piVar20 = (int *)*puVar22, piVar20 != (int *)0x0)) {
          if (uVar7 != 0) {
            unaff_r7[6] = uVar7;
LAB_0c8fee22:
            puVar10 = (uint *)piVar20[1];
            if (puVar18 != puVar10) {
              if (puVar9 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar9 * ((uint)puVar10 / (uint)puVar9));
              }
              if (puVar30 == puVar10) goto LAB_0c8fee1a;
              goto LAB_0c9025b4;
            }
            if (*puVar17 != piVar20[2]) goto LAB_0c8fee1a;
            goto LAB_0c8fee30;
          }
          do {
            if (puVar18 == (uint *)piVar20[1]) {
              if (piVar20[2] == *puVar17) goto LAB_0c8fee30;
              piVar20 = (int *)*piVar20;
            }
            else {
              if (puVar30 != (uint *)((uint)puVar27 & (uint)piVar20[1])) goto LAB_0c9025b6;
              piVar20 = (int *)*piVar20;
            }
            if (piVar20 == (int *)0x0) goto LAB_0c9025b6;
          } while( true );
        }
        fVar34 = (float)unaff_r4[4];
        fVar36 = (float)(unaff_r4[3] + 1);
        fVar35 = (float)puVar9 * fVar34;
        if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) goto LAB_0c9020e2;
        goto LAB_0c9025de;
      }
      fVar34 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (unaff_r5 < (uint *)0x2) {
        puVar22 = (undefined4 *)FUN_0c689664(8);
        uVar15 = *unaff_r4;
        *unaff_r4 = (uint)puVar22;
        if (uVar15 == 0) {
          unaff_r5 = (uint *)0x2;
          *puVar22 = 0;
          unaff_r4[1] = 2;
          goto LAB_0c902054;
        }
        unaff_r5 = (uint *)0x2;
        goto LAB_0c90203e;
      }
      if (unaff_r5 == (uint *)0x0) {
        unaff_r5 = (uint *)0x1;
      }
      puVar30 = (uint *)((int)unaff_r5 + -1);
      uVar15 = (uint)puVar30 & (uint)unaff_r5;
      goto joined_r0x0c902024;
    }
    bVar1 = (byte)unaff_r11[5];
    puVar29 = (uint *)*unaff_r11;
    while( true ) {
      puVar9 = puVar29;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
        FUN_0c688864(unaff_r11,0x24);
      }
      else {
        FUN_0c688864(unaff_r11,0x24);
      }
      if (puVar9 == (uint *)0x0) break;
      bVar1 = (byte)puVar9[5];
      puVar29 = (uint *)*puVar9;
      unaff_r11 = puVar9;
    }
  }
  puVar18 = unaff_r7 + 0x68;
  if ((uint *)unaff_r7[7] != puVar18) {
LAB_0c8ff322:
    unaff_r5 = (uint *)unaff_r4[1];
    puVar28 = (undefined4 *)unaff_r7[7] + 7;
    puVar9 = *(uint **)unaff_r7[7];
    puVar29 = puVar27;
    do {
      unaff_r9 = unaff_r5;
      if (unaff_r5 == (uint *)0x0) {
LAB_0c8ff394:
        puVar27 = (uint *)FUN_0c689664(0x24);
        puVar30 = puVar27 + 2;
        unaff_r11 = puVar28;
        if (puVar30 != (uint *)0x0) {
          puVar27[2] = puVar28[-7];
          puVar27[4] = puVar28[-5];
          puVar27[3] = puVar28[-6];
          if ((int)((uint)(byte)puVar28[-4] << 0x1f) < 0) {
            puVar18 = (uint *)puVar28[-3];
            unaff_r7[7] = puVar28[-2];
            if (puVar18 < (uint *)0xb) {
              *(char *)(puVar27 + 5) = (char)((int)puVar18 << 1);
              uVar15 = (int)puVar27 + 0x15;
            }
            else {
              cVar31 = (int)((int)puVar18 + 0x11) < 0;
              cVar32 = puVar18 == (uint *)0xffffffef;
              unaff_r7[4] = puVar30;
              if ((uint *)0xffffffef < puVar18) goto LAB_0c903f38;
              unaff_r7[5] = puVar18;
              unaff_r7[6] = (uint)(puVar18 + 4) & 0xfffffff0;
              uVar15 = FUN_0c689664((uint)(puVar18 + 4) & 0xfffffff0);
              uVar7 = unaff_r7[6];
              puVar30 = (uint *)unaff_r7[4];
              puVar18 = (uint *)unaff_r7[5];
              puVar30[4] = (uint)puVar18;
              puVar30[5] = uVar15;
              puVar30[3] = uVar7 | 1;
            }
            unaff_r7[6] = puVar30;
            func_0x0ca00680(uVar15,unaff_r7[7],(byte *)((int)puVar18 + 1));
            puVar30 = (uint *)unaff_r7[6];
          }
          else {
            puVar29 = puVar27 + 5;
            uVar15 = puVar28[-3];
            uVar7 = puVar28[-2];
            *puVar29 = puVar28[-4];
            puVar27[6] = uVar15;
            puVar27[7] = uVar7;
          }
          puVar18 = (uint *)(uint)(byte)puVar28[-1];
          *(byte *)(puVar30 + 6) = (byte)puVar28[-1];
        }
        fVar34 = (float)unaff_r4[4];
        fVar36 = (float)(unaff_r4[3] + 1);
        fVar35 = (float)unaff_r5 * fVar34;
        puVar27[1] = (uint)puVar9;
        *puVar27 = 0;
        if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
          if (unaff_r5 == (uint *)0x0) {
            puVar17 = (uint *)0x1;
            goto LAB_0c90096a;
          }
          uVar15 = *unaff_r4;
LAB_0c8ff40c:
          puVar22 = *(undefined4 **)(uVar15 + (int)unaff_r9);
          if (puVar22 == (undefined4 *)0x0) goto LAB_0c900a74;
LAB_0c8ff416:
          puVar18 = (uint *)*puVar22;
          *puVar27 = (uint)puVar18;
          *puVar22 = puVar27;
        }
        else {
          puVar17 = (uint *)((int)unaff_r5 * 2);
          if (unaff_r5 < (uint *)0x3) {
            puVar17 = (uint *)((int)puVar17 + 1);
          }
          else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
            puVar17 = (uint *)((int)puVar17 + 1);
          }
LAB_0c90096a:
          fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
          unaff_r9 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (unaff_r9 < puVar17) {
            unaff_r9 = puVar17;
          }
          if (unaff_r9 == (uint *)0x1) {
            unaff_r5 = (uint *)unaff_r4[1];
            if (unaff_r5 < (uint *)0x2) {
              puVar22 = (undefined4 *)FUN_0c689664(8);
              uVar15 = *unaff_r4;
              *unaff_r4 = (uint)puVar22;
              if (uVar15 != 0) {
                unaff_r9 = (uint *)0x2;
                goto LAB_0c9009b2;
              }
              *puVar22 = 0;
              unaff_r9 = (uint *)0x2;
              unaff_r4[1] = 2;
LAB_0c9009cc:
              iVar23 = 4;
              do {
                puVar18 = (uint *)*unaff_r4;
                pbVar11 = (byte *)((int)puVar18 + iVar23);
                pbVar11[0] = 0;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                iVar23 = iVar23 + 4;
              } while (iVar23 != (int)unaff_r9 * 4);
              puVar17 = (uint *)unaff_r4[2];
              if (puVar17 == (uint *)0x0) goto LAB_0c900a4c;
              puVar18 = (uint *)((int)unaff_r9 + -1);
              puVar30 = (uint *)puVar17[1];
              if (((uint)puVar18 & (uint)unaff_r9) == 0) goto LAB_0c901808;
              if (unaff_r9 <= puVar30) {
                puVar30 = (uint *)((int)puVar30 - (int)unaff_r9 * ((uint)puVar30 / (uint)unaff_r9));
              }
              puVar18 = (uint *)0x2013d594;
              *(undefined4 *)(*unaff_r4 + (int)puVar30 * 4) = 0x2013d594;
              puVar29 = (uint *)*puVar17;
joined_r0x0c900a04:
              do {
                puVar10 = puVar29;
                puVar29 = puVar9;
                if (puVar10 == (uint *)0x0) goto LAB_0c900a4c;
                puVar21 = (uint *)puVar10[1];
                if (unaff_r9 <= puVar21) {
                  puVar18 = (uint *)((uint)puVar21 / (uint)unaff_r9);
                  puVar21 = (uint *)((int)puVar21 - (int)unaff_r9 * (int)puVar18);
                }
                if (puVar21 != puVar30) {
                  puVar18 = (uint *)*unaff_r4;
                  if (puVar18[(int)puVar21] != 0) {
                    *puVar17 = *puVar10;
                    *puVar10 = **(uint **)(*unaff_r4 + (int)puVar21 * 4);
                    puVar18 = (uint *)*unaff_r4;
                    *(uint **)puVar18[(int)puVar21] = puVar10;
                    puVar29 = (uint *)*puVar17;
                    goto joined_r0x0c900a04;
                  }
                  puVar18[(int)puVar21] = (uint)puVar17;
                }
                puVar29 = (uint *)*puVar10;
                puVar17 = puVar10;
                puVar30 = puVar21;
              } while( true );
            }
            unaff_r9 = (uint *)0x2;
LAB_0c90102c:
            if (unaff_r9 < unaff_r5) {
              fVar34 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              puVar17 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
              puVar30 = unaff_r9;
              if ((unaff_r5 < (uint *)0x3) || (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0))
              {
                puVar17 = (uint *)FUN_0c14b6ec();
                if (unaff_r9 < puVar17) {
LAB_0c901146:
                  puVar30 = puVar17;
                  if (unaff_r5 <= puVar17) goto LAB_0c900a4c;
                }
                else {
LAB_0c901b16:
                  if (unaff_r9 == (uint *)0x0) {
                    uVar15 = *unaff_r4;
                    *unaff_r4 = 0;
                    if (uVar15 == 0) {
                      unaff_r4[1] = 0;
                      uVar15 = 0;
                    }
                    else {
                      FUN_0c688864(uVar15,unaff_r4[1] << 2);
                      uVar15 = *unaff_r4;
                      unaff_r4[1] = 0;
                    }
                    unaff_r5 = (uint *)0x0;
                    unaff_r9 = (uint *)((int)puVar9 << 2);
                    goto LAB_0c8ff40c;
                  }
                }
LAB_0c901072:
                cVar31 = (int)(puVar30 + -0x10000000) < 0;
                cVar32 = puVar30 == (uint *)0x40000000;
                if ((uint *)0x3fffffff < puVar30) goto LAB_0c903f38;
              }
              else {
                if ((uint *)0x1 < puVar17) {
                  puVar18 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar17 + -1)));
                  puVar17 = (uint *)(1 << ((uint)puVar18 & 0xff));
                  if (unaff_r9 < puVar17) goto LAB_0c901146;
                  goto LAB_0c901072;
                }
                if (puVar17 <= unaff_r9) goto LAB_0c901b16;
                puVar30 = (uint *)0x1;
              }
              unaff_r7[7] = puVar30;
              puVar22 = (undefined4 *)FUN_0c689664((int)puVar30 * 4);
              uVar15 = *unaff_r4;
              puVar17 = (uint *)unaff_r7[7];
              *unaff_r4 = (uint)puVar22;
              if (uVar15 == 0) {
                unaff_r4[1] = (uint)puVar17;
              }
              else {
                uVar7 = unaff_r4[1];
                unaff_r7[7] = puVar17;
                FUN_0c688864(uVar15,uVar7 << 2);
                puVar17 = (uint *)unaff_r7[7];
                puVar22 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (uint)puVar17;
              }
              puVar18 = (uint *)0x0;
              *puVar22 = 0;
              if (puVar17 == (uint *)0x1) {
                puVar30 = (uint *)unaff_r4[2];
                if (puVar30 != (uint *)0x0) {
                  pbVar11 = (byte *)0x0;
                  puVar10 = (uint *)puVar30[1];
LAB_0c903a52:
                  *(undefined4 *)(*unaff_r4 + ((uint)puVar10 & (uint)pbVar11) * 4) = 0x2013d594;
                  uVar15 = (uint)puVar10 & (uint)pbVar11;
                  puVar17 = (uint *)*puVar30;
                  if ((uint *)*puVar30 == (uint *)0x0) {
                    puVar29 = (uint *)0x0;
                  }
                  else {
                    do {
                      uVar7 = puVar17[1] & (uint)pbVar11;
                      if (uVar7 != uVar15) {
                        puVar18 = *(uint **)(*unaff_r4 + uVar7 * 4);
                        if (puVar18 == (uint *)0x0) {
                          *(uint **)(*unaff_r4 + uVar7 * 4) = puVar30;
                        }
                        else {
                          *puVar30 = *puVar17;
                          *puVar17 = **(uint **)(*unaff_r4 + uVar7 * 4);
                          **(undefined4 **)(*unaff_r4 + uVar7 * 4) = puVar17;
                          puVar17 = puVar30;
                          uVar7 = uVar15;
                        }
                      }
                      puVar29 = (uint *)*puVar17;
                      puVar30 = puVar17;
                      uVar15 = uVar7;
                      puVar17 = puVar29;
                    } while (puVar29 != (uint *)0x0);
                  }
                }
                goto LAB_0c900a4c;
              }
              iVar23 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar23) = 0;
                iVar23 = iVar23 + 4;
              } while ((int)puVar30 * 4 - iVar23 != 0);
              puVar30 = (uint *)unaff_r4[2];
              if (puVar30 == (uint *)0x0) goto LAB_0c900a4c;
              pbVar11 = (byte *)((int)puVar17 + -1);
              puVar10 = (uint *)puVar30[1];
              if (((uint)pbVar11 & (uint)puVar17) == 0) goto LAB_0c903a52;
              if (puVar17 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar17 * ((uint)puVar10 / (uint)puVar17));
              }
              puVar18 = (uint *)*unaff_r4;
              puVar18[(int)puVar10] = 0x2013d594;
LAB_0c9010e4:
              do {
                puVar24 = puVar10;
                puVar21 = puVar30;
                puVar29 = (uint *)*puVar21;
                if (puVar29 == (uint *)0x0) goto LAB_0c900a4c;
                while( true ) {
                  puVar18 = (uint *)puVar29[1];
                  if (puVar17 <= puVar18) {
                    puVar18 = (uint *)((int)puVar18 - (int)puVar17 * ((uint)puVar18 / (uint)puVar17)
                                      );
                  }
                  puVar30 = puVar29;
                  puVar10 = puVar18;
                  if (puVar18 == puVar24) goto LAB_0c9010e4;
                  if (*(int *)(*unaff_r4 + (int)puVar18 * 4) == 0) break;
                  *puVar21 = *puVar29;
                  *puVar29 = **(uint **)(*unaff_r4 + (int)puVar18 * 4);
                  puVar18 = *(uint **)(*unaff_r4 + (int)puVar18 * 4);
                  *puVar18 = (uint)puVar29;
                  puVar29 = (uint *)*puVar21;
                  if (puVar29 == (uint *)0x0) {
                    puVar29 = (uint *)0x0;
                    goto LAB_0c900a4c;
                  }
                }
                *(uint **)(*unaff_r4 + (int)puVar18 * 4) = puVar21;
              } while( true );
            }
          }
          else {
            puVar30 = (uint *)((int)unaff_r9 + -1);
            if (((uint)puVar30 & (uint)unaff_r9) != 0) {
              unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
            }
            unaff_r5 = (uint *)unaff_r4[1];
            if (unaff_r9 <= unaff_r5) goto LAB_0c90102c;
            cVar31 = (int)(unaff_r9 + -0x10000000) < 0;
            cVar32 = unaff_r9 == (uint *)0x40000000;
            if ((uint *)0x3fffffff < unaff_r9) goto LAB_0c903f38;
            puVar22 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            uVar15 = *unaff_r4;
            *unaff_r4 = (uint)puVar22;
            if (uVar15 != 0) {
LAB_0c9009b2:
              FUN_0c688864(uVar15,unaff_r4[1] << 2);
              puVar22 = (undefined4 *)*unaff_r4;
            }
            puVar18 = (uint *)0x0;
            unaff_r4[1] = (uint)unaff_r9;
            *puVar22 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c9009cc;
            puVar17 = (uint *)unaff_r4[2];
            if (puVar17 != (uint *)0x0) {
              puVar18 = (uint *)0x0;
              puVar30 = (uint *)puVar17[1];
LAB_0c901808:
              *(undefined4 *)(*unaff_r4 + ((uint)puVar30 & (uint)puVar18) * 4) = 0x2013d594;
              puVar29 = (uint *)*puVar17;
              uVar15 = (uint)puVar30 & (uint)puVar18;
              puVar30 = puVar29;
              while (puVar10 = puVar30, puVar10 != (uint *)0x0) {
                while (uVar7 = puVar10[1] & (uint)puVar18, uVar7 != uVar15) {
                  puVar29 = (uint *)*unaff_r4;
                  if (puVar29[uVar7] == 0) {
                    puVar29[uVar7] = (uint)puVar17;
                    break;
                  }
                  *puVar17 = *puVar10;
                  puVar29 = *(uint **)(*unaff_r4 + uVar7 * 4);
                  *puVar10 = *puVar29;
                  **(undefined4 **)(*unaff_r4 + uVar7 * 4) = puVar10;
                  puVar10 = (uint *)*puVar17;
                  if (puVar10 == (uint *)0x0) goto LAB_0c900a4c;
                }
                uVar15 = uVar7;
                puVar17 = puVar10;
                puVar30 = (uint *)*puVar10;
              }
            }
LAB_0c900a4c:
            unaff_r5 = (uint *)unaff_r4[1];
          }
          uVar15 = *unaff_r4;
          if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) == 0) {
            puVar9 = (uint *)((uint)puVar9 & (uint)((int)unaff_r5 + -1));
LAB_0c900c62:
            unaff_r9 = (uint *)((int)puVar9 << 2);
            goto LAB_0c8ff40c;
          }
          if (puVar9 < unaff_r5) goto LAB_0c900c62;
          unaff_r9 = (uint *)(((int)puVar9 - (int)unaff_r5 * ((uint)puVar9 / (uint)unaff_r5)) * 4);
          puVar22 = *(undefined4 **)(uVar15 + (int)unaff_r9);
          if (puVar22 != (undefined4 *)0x0) goto LAB_0c8ff416;
LAB_0c900a74:
          uVar7 = unaff_r4[2];
          unaff_r4[2] = (uint)puVar27;
          *puVar27 = uVar7;
          pbVar11 = (byte *)(uVar15 + (int)unaff_r9);
          pbVar11[0] = 0x94;
          pbVar11[1] = 0xd5;
          pbVar11[2] = 0x13;
          pbVar11[3] = 0x20;
          if (*puVar27 != 0) {
            puVar9 = *(uint **)(*puVar27 + 4);
            if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
              puVar9 = (uint *)((uint)puVar9 & (uint)((int)unaff_r5 + -1));
            }
            else if (unaff_r5 <= puVar9) {
              puVar9 = (uint *)((int)puVar9 - (int)unaff_r5 * ((uint)puVar9 / (uint)unaff_r5));
            }
            puVar18 = (uint *)*unaff_r4;
            puVar18[(int)puVar9] = (uint)puVar27;
          }
        }
        unaff_r4[3] = unaff_r4[3] + 1;
      }
      else {
        pbVar11 = (byte *)((int)unaff_r5 + -1);
        puVar18 = (uint *)((uint)unaff_r5 & (uint)pbVar11);
        if (puVar18 == (uint *)0x0) {
          puVar27 = (uint *)((uint)puVar9 & (uint)pbVar11);
        }
        else {
          puVar27 = puVar9;
          if (unaff_r5 <= puVar9) {
            puVar27 = (uint *)((int)puVar9 - (int)unaff_r5 * ((uint)puVar9 / (uint)unaff_r5));
          }
        }
        unaff_r9 = (uint *)((int)puVar27 << 2);
        piVar20 = *(int **)(*unaff_r4 + (int)puVar27 * 4);
        if ((piVar20 == (int *)0x0) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
        goto LAB_0c8ff394;
        if (puVar18 == (uint *)0x0) {
          do {
            if (puVar9 == (uint *)piVar20[1]) {
              puVar18 = (uint *)piVar20[2];
              if (puVar9 == puVar18) goto joined_r0x0c8ff456;
            }
            else {
              puVar18 = (uint *)((uint)piVar20[1] & (uint)pbVar11);
              if (puVar27 != puVar18) break;
            }
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
          goto LAB_0c8ff394;
        }
        while( true ) {
          puVar18 = (uint *)piVar20[1];
          if (puVar9 != puVar18) {
            if (unaff_r5 <= puVar18) {
              puVar18 = (uint *)((int)puVar18 - (int)unaff_r5 * ((uint)puVar18 / (uint)unaff_r5));
            }
            if (puVar27 == puVar18) goto LAB_0c8ff368;
            goto LAB_0c8ff394;
          }
          puVar18 = (uint *)piVar20[2];
          if (puVar9 == puVar18) break;
LAB_0c8ff368:
          piVar20 = (int *)*piVar20;
          if (piVar20 == (int *)0x0) goto LAB_0c8ff394;
        }
      }
joined_r0x0c8ff456:
      if (puVar28 == unaff_r7 + 0x68) break;
      puVar28 = puVar28 + 7;
      unaff_r5 = (uint *)unaff_r4[1];
      puVar9 = (uint *)puVar28[-7];
    } while( true );
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x66],unaff_r7[100] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5d) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x5f],unaff_r7[0x5d] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x56) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x58],unaff_r7[0x56] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4f) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x51],unaff_r7[0x4f] & 0xfffffffe);
  }
  uVar6 = uRam2cdb428c;
  uVar3 = uRam2cdb4288;
  uVar8 = uRam2cdb4284;
  unaff_r7[0x1a] = uRam2cdb4280;
  unaff_r7[0x1b] = uVar8;
  unaff_r7[0x1c] = uVar3;
  unaff_r7[0x1d] = uVar6;
  uVar6 = uRam2cdb429c;
  uVar3 = uRam2cdb4298;
  uVar8 = uRam2cdb4294;
  unaff_r7[0x1e] = uRam2cdb4290;
  unaff_r7[0x1f] = uVar8;
  unaff_r7[0x20] = uVar3;
  unaff_r7[0x21] = uVar6;
  uVar8 = uRam2cdb42a4;
  unaff_r4 = (uint *)0x2013d578;
  unaff_r7[0x22] = uRam2cdb42a0;
  unaff_r7[0x23] = uVar8;
  puVar29 = puRam2013d57c;
  if (puRam2013d57c == (uint *)0x0) {
LAB_0c8ff45a:
    unaff_r7[7] = unaff_r7 + 0x1a;
LAB_0c8ff460:
    unaff_r9 = (uint *)((ushort *)unaff_r7[7] + 4);
    uVar2 = *(ushort *)unaff_r7[7];
    do {
      unaff_r5 = (uint *)(uint)uVar2;
      puVar27 = puRam2013d57c;
      if (puRam2013d57c == (uint *)0x0) {
LAB_0c8ff4d6:
        unaff_r7[7] = puRam2013d57c;
        puVar17 = (uint *)FUN_0c689664(0x10);
        puVar28 = (uint *)unaff_r7[7];
        if (puVar17 + 2 != (uint *)0x0) {
          uVar15 = unaff_r9[-1];
          puVar17[2] = unaff_r9[-2];
          puVar17[3] = uVar15;
        }
        fVar34 = fRam2013d588;
        fVar36 = (float)(uRam2013d584 + 1);
        fVar35 = (float)puVar28 * fRam2013d588;
        puVar17[1] = (uint)unaff_r5;
        *puVar17 = 0;
        if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
          puVar18 = puRam2013d578;
          if (puVar28 == (uint *)0x0) {
            puVar27 = (uint *)0x1;
            goto LAB_0c900ab0;
          }
LAB_0c8ff528:
          puVar9 = *(uint **)((int)puVar18 + (int)puVar27);
          if (puVar9 == (uint *)0x0) goto LAB_0c900bb0;
FUN_0c8ff530:
          *puVar17 = *puVar9;
          *puVar9 = (uint)puVar17;
        }
        else {
          puVar27 = (uint *)((int)puVar28 * 2);
          if (puVar28 < (uint *)0x3) {
            puVar27 = (uint *)((int)puVar27 + 1);
          }
          else if (((uint)((int)puVar28 + -1) & (uint)puVar28) != 0) {
            puVar27 = (uint *)((int)puVar27 + 1);
          }
LAB_0c900ab0:
          fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
          puVar9 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (puVar9 < puVar27) {
            puVar9 = puVar27;
          }
          unaff_r11 = (uint *)0x0;
          puVar28 = unaff_r9;
          if (puVar9 == (uint *)0x1) {
            if ((uint *)0x1 < puRam2013d57c) {
              puVar9 = (uint *)0x2;
              goto LAB_0c901286;
            }
            puVar27 = (uint *)FUN_0c689664(8);
            if (puRam2013d578 != (uint *)0x0) {
              puVar9 = (uint *)0x2;
              puVar28 = puRam2013d578;
              puRam2013d578 = puVar27;
              goto LAB_0c900af4;
            }
            puVar9 = (uint *)0x2;
            puRam2013d578 = puVar27;
            *puVar27 = 0;
            puRam2013d57c = (uint *)0x2;
LAB_0c900b0a:
            iVar23 = 4;
            do {
              pbVar11 = (byte *)((int)puRam2013d578 + iVar23);
              pbVar11[0] = 0;
              puVar27 = puRam2013d580;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              iVar23 = iVar23 + 4;
            } while (iVar23 != (int)puVar9 * 4);
            if (puRam2013d580 != (uint *)0x0) {
              pbVar11 = (byte *)((int)puVar9 + -1);
              puVar28 = (uint *)puRam2013d580[1];
              if (((uint)pbVar11 & (uint)puVar9) == 0) goto LAB_0c90179c;
              if (puVar9 <= puVar28) {
                puVar28 = (uint *)((int)puVar28 - (int)puVar9 * ((uint)puVar28 / (uint)puVar9));
              }
              puRam2013d578[(int)puVar28] = 0x2013d580;
              puVar18 = (uint *)*puVar27;
              puVar29 = puVar18;
              if (puVar18 == (uint *)0x0) goto LAB_0c900b92;
              do {
                puVar30 = puRam2013d578;
                puVar10 = (uint *)puVar18[1];
                if (puVar9 <= puVar10) {
                  puVar29 = (uint *)((uint)puVar10 / (uint)puVar9);
                  puVar10 = (uint *)((int)puVar10 - (int)puVar9 * (int)puVar29);
                }
                if (puVar10 == puVar28) {
LAB_0c900b88:
                  puVar30 = (uint *)*puVar18;
                  puVar28 = puVar10;
                  puVar27 = puVar18;
                }
                else {
                  if (puRam2013d578[(int)puVar10] == 0) {
                    puRam2013d578[(int)puVar10] = (uint)puVar27;
                    puVar29 = puVar30;
                    goto LAB_0c900b88;
                  }
                  *puVar27 = *puVar18;
                  puVar29 = (uint *)puRam2013d578[(int)puVar10];
                  *puVar18 = *puVar29;
                  *(uint **)puRam2013d578[(int)puVar10] = puVar18;
                  puVar30 = (uint *)*puVar27;
                }
                puVar18 = puVar30;
              } while (puVar18 != (uint *)0x0);
            }
          }
          else {
            puVar30 = (uint *)((int)puVar9 + -1);
            if (((uint)puVar30 & (uint)puVar9) != 0) {
              puVar9 = (uint *)FUN_0c14b6ec(puVar9);
            }
            if (puRam2013d57c < puVar9) {
              cVar31 = (int)(puVar9 + -0x10000000) < 0;
              cVar32 = puVar9 == (uint *)0x40000000;
              puVar18 = puRam2013d57c;
              if (puVar9 < (uint *)0x40000000) {
                puVar27 = (uint *)FUN_0c689664((int)puVar9 << 2);
                bVar33 = puRam2013d578 != (uint *)0x0;
                puVar28 = puRam2013d578;
                puRam2013d578 = puVar27;
                if (bVar33) {
LAB_0c900af4:
                  FUN_0c688864(puVar28,(int)puRam2013d57c << 2);
                }
                puRam2013d57c = puVar9;
                *puRam2013d578 = 0;
                if (puVar9 != (uint *)0x1) goto LAB_0c900b0a;
                if (puRam2013d580 != (uint *)0x0) {
                  pbVar11 = (byte *)0x0;
                  puVar28 = (uint *)puRam2013d580[1];
LAB_0c90179c:
                  puVar9 = puRam2013d580;
                  puRam2013d578[(uint)puVar28 & (uint)pbVar11] = 0x2013d580;
                  puVar29 = (uint *)*puVar9;
                  uVar15 = (uint)puVar28 & (uint)pbVar11;
                  puVar28 = puVar29;
                  puVar27 = puRam2013d578;
                  while (puVar18 = puVar28, puRam2013d578 = puVar27, puVar18 != (uint *)0x0) {
                    uVar7 = puVar18[1] & (uint)pbVar11;
                    if (uVar7 != uVar15) {
                      if (puVar27[uVar7] == 0) {
                        puVar27[uVar7] = (uint)puVar9;
                        puVar29 = puVar27;
                      }
                      else {
                        *puVar9 = *puVar18;
                        puVar29 = (uint *)puRam2013d578[uVar7];
                        *puVar18 = *puVar29;
                        *(uint **)puRam2013d578[uVar7] = puVar18;
                        puVar18 = puVar9;
                        uVar7 = uVar15;
                      }
                    }
                    uVar15 = uVar7;
                    puVar27 = puRam2013d578;
                    puVar9 = puVar18;
                    puVar28 = (uint *)*puVar18;
                  }
                }
                goto LAB_0c900b92;
              }
              goto LAB_0c903f38;
            }
LAB_0c901286:
            if (puVar9 < puRam2013d57c) {
              fVar34 = (float)FPRoundInt((float)uRam2013d584 / fRam2013d588,0x20,1,0);
              puVar27 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
              puVar30 = puVar9;
              if ((puRam2013d57c < (uint *)0x3) ||
                 (((uint)((int)puRam2013d57c + -1) & (uint)puRam2013d57c) != 0)) {
                unaff_r7[7] = puRam2013d57c;
                puVar27 = (uint *)FUN_0c14b6ec();
                puVar18 = (uint *)unaff_r7[7];
                if (puVar9 < puVar27) {
LAB_0c90139c:
                  puVar30 = puVar27;
                  if (puVar18 <= puVar27) goto LAB_0c900b92;
                }
                else {
LAB_0c901b6e:
                  puVar27 = puRam2013d578;
                  if (puVar9 == (uint *)0x0) {
                    bVar33 = puRam2013d578 != (uint *)0x0;
                    puVar18 = puRam2013d578;
                    puRam2013d578 = puVar9;
                    if (bVar33) {
                      FUN_0c688864(puVar27,(int)puRam2013d57c << 2);
                      puVar18 = puRam2013d578;
                    }
                    puVar28 = (uint *)0x0;
                    puVar27 = (uint *)((int)unaff_r5 << 2);
                    puRam2013d57c = puVar9;
                    goto LAB_0c8ff528;
                  }
                }
LAB_0c9012cc:
                cVar31 = (int)(puVar30 + -0x10000000) < 0;
                cVar32 = puVar30 == (uint *)0x40000000;
                if ((uint *)0x3fffffff < puVar30) goto LAB_0c903f38;
              }
              else {
                puVar18 = puRam2013d57c;
                if ((uint *)0x1 < puVar27) {
                  puVar27 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar27 + -1)) & 0xff));
                  if (puVar9 < puVar27) goto LAB_0c90139c;
                  goto LAB_0c9012cc;
                }
                if (puVar27 <= puVar9) goto LAB_0c901b6e;
                puVar30 = (uint *)0x1;
              }
              unaff_r7[7] = puVar30;
              puVar9 = (uint *)FUN_0c689664((int)puVar30 * 4);
              puVar28 = puRam2013d57c;
              puVar27 = puRam2013d578;
              puVar18 = (uint *)unaff_r7[7];
              bVar33 = puRam2013d578 != (uint *)0x0;
              puRam2013d578 = puVar9;
              if (bVar33) {
                unaff_r7[7] = puVar18;
                FUN_0c688864(puVar27,(int)puVar28 << 2);
                puVar18 = (uint *)unaff_r7[7];
              }
              puRam2013d57c = puVar18;
              *puRam2013d578 = 0;
              puVar27 = puRam2013d580;
              if (puVar18 == (uint *)0x1) {
                unaff_r7[7] = puRam2013d580;
                if (puVar27 != (uint *)0x0) {
                  pbVar11 = (byte *)0x0;
                  puVar29 = (uint *)puVar27[1];
LAB_0c903b3c:
                  puRam2013d578[(uint)puVar29 & (uint)pbVar11] = 0x2013d580;
                  uVar15 = (uint)puVar29 & (uint)pbVar11;
                  puVar27 = puRam2013d578;
                  for (piVar20 = *(int **)unaff_r7[7]; puRam2013d578 = puVar27,
                      piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
                    uVar7 = (uint)pbVar11 & piVar20[1];
                    if (uVar7 == uVar15) {
                      unaff_r7[7] = piVar20;
                    }
                    else if (puVar27[uVar7] == 0) {
                      uVar15 = unaff_r7[7];
                      unaff_r7[7] = piVar20;
                      puVar27[uVar7] = uVar15;
                    }
                    else {
                      piVar25 = (int *)unaff_r7[7];
                      *piVar25 = *piVar20;
                      *piVar20 = *(undefined4 *)puRam2013d578[uVar7];
                      *(int **)puRam2013d578[uVar7] = piVar20;
                      uVar7 = uVar15;
                      piVar20 = piVar25;
                    }
                    uVar15 = uVar7;
                    puVar27 = puRam2013d578;
                  }
                }
              }
              else {
                iVar23 = 4;
                do {
                  pbVar11 = (byte *)((int)puRam2013d578 + iVar23);
                  pbVar11[0] = 0;
                  puVar27 = puRam2013d580;
                  pbVar11[1] = 0;
                  pbVar11[2] = 0;
                  pbVar11[3] = 0;
                  iVar23 = iVar23 + 4;
                } while ((int)puVar30 * 4 - iVar23 != 0);
                unaff_r7[7] = puRam2013d580;
                if (puVar27 != (uint *)0x0) {
                  pbVar11 = (byte *)((int)puVar18 + -1);
                  puVar29 = (uint *)puVar27[1];
                  if (((uint)pbVar11 & (uint)puVar18) == 0) goto LAB_0c903b3c;
                  if (puVar18 <= puVar29) {
                    puVar29 = (uint *)((int)puVar29 - (int)puVar18 * ((uint)puVar29 / (uint)puVar18)
                                      );
                  }
                  puRam2013d578[(int)puVar29] = 0x2013d580;
                  piVar20 = (int *)unaff_r7[7];
                  while (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0) {
                    while( true ) {
                      puVar27 = (uint *)piVar20[1];
                      if (puVar18 <= puVar27) {
                        puVar27 = (uint *)((int)puVar27 -
                                          (int)puVar18 * ((uint)puVar27 / (uint)puVar18));
                      }
                      if (puVar27 == puVar29) goto LAB_0c9038b6;
                      if (puRam2013d578[(int)puVar27] == 0) break;
                      piVar25 = (int *)unaff_r7[7];
                      *piVar25 = *piVar20;
                      *piVar20 = *(int *)puRam2013d578[(int)puVar27];
                      *(int **)puRam2013d578[(int)puVar27] = piVar20;
                      piVar20 = (int *)*piVar25;
                      if (piVar20 == (int *)0x0) goto LAB_0c900b92;
                    }
                    puRam2013d578[(int)puVar27] = unaff_r7[7];
LAB_0c9038b6:
                    unaff_r7[7] = piVar20;
                    puVar29 = puVar27;
                  }
                }
              }
            }
          }
LAB_0c900b92:
          puVar18 = puRam2013d578;
          puVar28 = puRam2013d57c;
          if (((uint)((int)puRam2013d57c + -1) & (uint)puRam2013d57c) == 0) {
            unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)puRam2013d57c + -1));
LAB_0c900c6c:
            puVar27 = (uint *)((int)unaff_r5 << 2);
            goto LAB_0c8ff528;
          }
          if (unaff_r5 < puRam2013d57c) goto LAB_0c900c6c;
          iVar23 = (int)unaff_r5 - (int)puRam2013d57c * ((uint)unaff_r5 / (uint)puRam2013d57c);
          puVar27 = (uint *)(iVar23 * 4);
          puVar9 = (uint *)puRam2013d578[iVar23];
          if (puVar9 != (uint *)0x0) goto FUN_0c8ff530;
LAB_0c900bb0:
          puVar9 = puVar17;
          *puVar17 = (uint)puRam2013d580;
          puRam2013d580 = puVar9;
          pbVar11 = (byte *)((int)puVar18 + (int)puVar27);
          pbVar11[0] = 0x80;
          pbVar11[1] = 0xd5;
          pbVar11[2] = 0x13;
          pbVar11[3] = 0x20;
          if (*puVar17 != 0) {
            puVar27 = *(uint **)(*puVar17 + 4);
            if (((uint)puVar28 & (uint)((int)puVar28 + -1)) == 0) {
              puVar27 = (uint *)((uint)puVar27 & (uint)((int)puVar28 + -1));
            }
            else if (puVar28 <= puVar27) {
              puVar27 = (uint *)((int)puVar27 - (int)puVar28 * ((uint)puVar27 / (uint)puVar28));
            }
            puRam2013d578[(int)puVar27] = (uint)puVar17;
          }
        }
        uRam2013d584 = uRam2013d584 + 1;
      }
      else {
        puVar29 = (uint *)((int)puRam2013d57c + -1);
        if (((uint)puRam2013d57c & (uint)puVar29) == 0) {
          puVar28 = (uint *)((uint)unaff_r5 & (uint)puVar29);
        }
        else {
          puVar28 = unaff_r5;
          if (puRam2013d57c <= unaff_r5) {
            puVar28 = (uint *)((int)unaff_r5 -
                              (int)puRam2013d57c * ((uint)unaff_r5 / (uint)puRam2013d57c));
          }
        }
        puVar27 = (uint *)((int)puVar28 << 2);
        if (((int *)puRam2013d578[(int)puVar28] == (int *)0x0) ||
           (piVar20 = *(int **)puRam2013d578[(int)puVar28], piVar20 == (int *)0x0))
        goto LAB_0c8ff4d6;
        if (((uint)puRam2013d57c & (uint)puVar29) == 0) {
          do {
            if (unaff_r5 == (uint *)piVar20[1]) {
              if ((uint *)(uint)*(ushort *)(piVar20 + 2) == unaff_r5) goto joined_r0x0c8ff572;
            }
            else if (puVar28 != (uint *)((uint)puVar29 & (uint)piVar20[1])) break;
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
          goto LAB_0c8ff4d6;
        }
        while( true ) {
          puVar9 = (uint *)piVar20[1];
          if (unaff_r5 != puVar9) {
            if (puRam2013d57c <= puVar9) {
              puVar29 = (uint *)((uint)puVar9 / (uint)puRam2013d57c);
              puVar9 = (uint *)((int)puVar9 - (int)puRam2013d57c * (int)puVar29);
            }
            if (puVar28 == puVar9) goto LAB_0c8ff4aa;
            goto LAB_0c8ff4d6;
          }
          if ((uint *)(uint)*(ushort *)(piVar20 + 2) == unaff_r5) break;
LAB_0c8ff4aa:
          piVar20 = (int *)*piVar20;
          if (piVar20 == (int *)0x0) goto LAB_0c8ff4d6;
        }
      }
joined_r0x0c8ff572:
      if (unaff_r9 == unaff_r7 + 0x24) goto LAB_0c8fefc8;
      unaff_r9 = unaff_r9 + 2;
      uVar2 = (ushort)unaff_r9[-2];
    } while( true );
  }
  puVar27 = (uint *)0x0;
  do {
    puRam2013d578[(int)puVar27] = 0;
    unaff_r9 = puRam2013d580;
    puVar27 = (uint *)((int)puVar27 + 1);
  } while (puVar29 != puVar27);
  puRam2013d580 = (uint *)0x0;
  uRam2013d584 = 0;
  if (unaff_r9 == (uint *)0x0) goto LAB_0c8ff45a;
  puVar22 = unaff_r7 + 0x1c;
  do {
    uVar2 = *(ushort *)(puVar22 + -2);
    uVar15 = puVar22[-1];
    puVar27 = unaff_r9 + 2;
    *(ushort *)(unaff_r9 + 2) = uVar2;
    unaff_r9[3] = uVar15;
    puVar18 = (uint *)(uint)uVar2;
    puVar9 = (uint *)*unaff_r9;
    unaff_r9[1] = (uint)puVar18;
    unaff_r5 = puRam2013d57c;
    unaff_r7[7] = puVar22;
    if (unaff_r5 == (uint *)0x0) {
      fVar34 = (float)FPRoundInt((float)(uRam2013d584 + 1) / fRam2013d588,0x20,1,0);
      unaff_r11 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (unaff_r11 < (uint *)0x2) {
        puVar27 = (uint *)FUN_0c689664(8);
        if (puRam2013d578 != (uint *)0x0) {
          unaff_r11 = (uint *)0x2;
          puVar28 = puRam2013d578;
          puRam2013d578 = puVar27;
          goto LAB_0c902298;
        }
        puRam2013d578 = puVar27;
        *puVar27 = 0;
        unaff_r11 = (uint *)0x2;
        puRam2013d57c = (uint *)0x2;
LAB_0c9022b2:
        iVar23 = 4;
        do {
          pbVar11 = (byte *)((int)puRam2013d578 + iVar23);
          pbVar11[0] = 0;
          puVar27 = puRam2013d580;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar23 = iVar23 + 4;
        } while ((int)unaff_r11 * 4 != iVar23);
        puVar17 = puRam2013d57c;
        if (puRam2013d580 != (uint *)0x0) {
          pbVar11 = (byte *)((int)unaff_r11 + -1);
          puVar28 = (uint *)puRam2013d580[1];
          if (((uint)pbVar11 & (uint)unaff_r11) == 0) goto LAB_0c90323a;
          if (unaff_r11 <= puVar28) {
            puVar28 = (uint *)((int)puVar28 - (int)unaff_r11 * ((uint)puVar28 / (uint)unaff_r11));
          }
          puRam2013d578[(int)puVar28] = 0x2013d580;
          puVar29 = (uint *)*puVar27;
          while (puVar18 = puVar29, puVar17 = puRam2013d57c, puVar29 = puVar9,
                puVar18 != (uint *)0x0) {
            while( true ) {
              puVar17 = (uint *)puVar18[1];
              if (unaff_r11 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)unaff_r11 * ((uint)puVar17 / (uint)unaff_r11)
                                  );
              }
              if (puVar17 == puVar28) goto LAB_0c902332;
              if (puRam2013d578[(int)puVar17] == 0) break;
              *puVar27 = *puVar18;
              *puVar18 = *(uint *)puRam2013d578[(int)puVar17];
              *(uint **)puRam2013d578[(int)puVar17] = puVar18;
              puVar18 = (uint *)*puVar27;
              puVar17 = puRam2013d57c;
              if (puVar18 == (uint *)0x0) goto LAB_0c901d3a;
            }
            puRam2013d578[(int)puVar17] = (uint)puVar27;
LAB_0c902332:
            puVar28 = puVar17;
            puVar27 = puVar18;
            puVar29 = (uint *)*puVar18;
          }
        }
      }
      else {
        if (unaff_r11 == (uint *)0x0) {
          unaff_r11 = (uint *)0x1;
        }
        puVar30 = (uint *)((int)unaff_r11 + -1);
        if (((uint)puVar30 & (uint)unaff_r11) != 0) goto LAB_0c902cee;
LAB_0c902280:
        cVar31 = (int)(unaff_r11 + -0x10000000) < 0;
        cVar32 = unaff_r11 == (uint *)0x40000000;
        if ((uint *)0x3fffffff < unaff_r11) goto LAB_0c903f38;
        puVar27 = (uint *)FUN_0c689664((int)unaff_r11 << 2);
        bVar33 = puRam2013d578 != (uint *)0x0;
        puVar28 = puRam2013d578;
        puRam2013d578 = puVar27;
        if (bVar33) {
LAB_0c902298:
          FUN_0c688864(puVar28,(int)puRam2013d57c << 2);
        }
        puRam2013d57c = unaff_r11;
        *puRam2013d578 = 0;
        if (unaff_r11 != (uint *)0x1) goto LAB_0c9022b2;
        puVar17 = puRam2013d57c;
        if (puRam2013d580 == (uint *)0x0) goto LAB_0c901d3a;
        pbVar11 = (byte *)0x0;
        puVar28 = (uint *)puRam2013d580[1];
LAB_0c90323a:
        puVar27 = puRam2013d580;
        puRam2013d578[(uint)puVar28 & (uint)pbVar11] = 0x2013d580;
        puVar29 = (uint *)*puVar27;
        uVar15 = (uint)puVar28 & (uint)pbVar11;
        puVar28 = puVar29;
        while (puVar18 = puVar28, puVar17 = puRam2013d57c, puVar18 != (uint *)0x0) {
          while (puVar28 = puRam2013d578, uVar7 = puVar18[1] & (uint)pbVar11, uVar7 != uVar15) {
            if (puRam2013d578[uVar7] == 0) {
              puRam2013d578[uVar7] = (uint)puVar27;
              puVar29 = puVar28;
              break;
            }
            *puVar27 = *puVar18;
            puVar29 = (uint *)puRam2013d578[uVar7];
            *puVar18 = *puVar29;
            *(uint **)puRam2013d578[uVar7] = puVar18;
            puVar18 = (uint *)*puVar27;
            puVar17 = puRam2013d57c;
            if (puVar18 == (uint *)0x0) goto LAB_0c901d3a;
          }
          uVar15 = uVar7;
          puVar27 = puVar18;
          puVar28 = (uint *)*puVar18;
        }
      }
LAB_0c901d3a:
      puVar18 = (uint *)unaff_r9[1];
      uVar15 = (uint)puVar17 & (uint)((int)puVar17 + -1);
      unaff_r5 = puVar17;
      puVar17 = (uint *)((int)puVar17 + -1);
LAB_0c901d4a:
      puVar27 = puRam2013d578;
      if (uVar15 == 0) {
LAB_0c9026f6:
        puVar18 = (uint *)((uint)puVar18 & (uint)puVar17);
        puVar28 = (uint *)puVar27[(int)puVar18];
        uVar15 = 0;
        if (puVar28 == (uint *)0x0) goto LAB_0c902706;
LAB_0c901d66:
        *unaff_r9 = *puVar28;
        *puVar28 = (uint)unaff_r9;
      }
      else {
        if (unaff_r5 <= puVar18) {
          puVar18 = (uint *)((int)puVar18 - (int)unaff_r5 * ((uint)puVar18 / (uint)unaff_r5));
        }
        puVar28 = (uint *)puRam2013d578[(int)puVar18];
        if (puVar28 != (uint *)0x0) goto LAB_0c901d66;
LAB_0c902706:
        *unaff_r9 = (uint)puRam2013d580;
        puRam2013d580 = unaff_r9;
        puRam2013d578[(int)puVar18] = 0x2013d580;
        if (*unaff_r9 != 0) {
          puVar28 = *(uint **)(*unaff_r9 + 4);
          if (uVar15 == 0) {
            puVar28 = (uint *)((uint)puVar28 & (uint)puVar17);
          }
          else if (unaff_r5 <= puVar28) {
            puVar28 = (uint *)((int)puVar28 - (int)unaff_r5 * ((uint)puVar28 / (uint)unaff_r5));
          }
          puRam2013d578[(int)puVar28] = (uint)unaff_r9;
        }
      }
      uRam2013d584 = uRam2013d584 + 1;
    }
    else {
      puVar29 = (uint *)((int)unaff_r5 + -1);
      uVar15 = (uint)unaff_r5 & (uint)puVar29;
      puVar17 = puVar29;
      if (uVar15 == 0) {
        puVar28 = (uint *)((uint)puVar18 & (uint)puVar29);
        piVar20 = (int *)puRam2013d578[(int)puVar28];
        if (piVar20 != (int *)0x0) goto LAB_0c8fef3c;
LAB_0c902ab8:
        fVar35 = (float)(uRam2013d584 + 1);
        fVar34 = (float)unaff_r5 * fRam2013d588;
        puVar28 = puRam2013d578;
        if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) goto LAB_0c901d4a;
LAB_0c901c04:
        puVar27 = (uint *)((int)unaff_r5 * 2);
        if (unaff_r5 < (uint *)0x3) {
          fVar34 = (float)FPRoundInt(fVar35 / fRam2013d588,0x20,1,0);
          unaff_r11 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (unaff_r11 < (uint *)((int)puVar27 + 1)) {
            unaff_r11 = (uint *)((int)puVar27 + 1);
          }
          puVar30 = (uint *)((int)unaff_r11 + -1);
          if (((uint)puVar30 & (uint)unaff_r11) == 0) goto LAB_0c902280;
LAB_0c902cee:
          unaff_r11 = (uint *)FUN_0c14b6ec(unaff_r11);
          unaff_r5 = puRam2013d57c;
LAB_0c901c40:
          if (unaff_r5 < unaff_r11) goto LAB_0c902280;
          puVar17 = unaff_r5;
          if (unaff_r11 < unaff_r5) goto LAB_0c901c48;
          goto LAB_0c901d3a;
        }
        fVar34 = (float)FPRoundInt(fVar35 / fRam2013d588,0x20,1,0);
        puVar30 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (uVar15 != 0) {
          puVar27 = (uint *)((int)puVar27 + 1);
        }
        unaff_r11 = puVar27;
        if (puVar27 < puVar30) {
          unaff_r11 = puVar30;
        }
        if (unaff_r11 != (uint *)0x1) {
          puVar30 = (uint *)((int)unaff_r11 + -1);
          if (((uint)puVar30 & (uint)unaff_r11) != 0) goto LAB_0c902cee;
          goto LAB_0c901c40;
        }
        unaff_r11 = (uint *)0x2;
LAB_0c901c48:
        fVar34 = (float)FPRoundInt((float)uRam2013d584 / fRam2013d588,0x20,1,0);
        puVar27 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
        puVar28 = unaff_r11;
        if ((unaff_r5 < (uint *)0x3) ||
           (puVar30 = (uint *)((int)unaff_r5 + -1), ((uint)puVar30 & (uint)unaff_r5) != 0)) {
          puVar27 = (uint *)FUN_0c14b6ec(puVar27);
          if (unaff_r11 < puVar27) {
LAB_0c903002:
            puVar17 = puRam2013d57c;
            puVar28 = puVar27;
            if (puVar27 < unaff_r5) goto LAB_0c901c92;
            goto LAB_0c901d3a;
          }
LAB_0c9026c2:
          puVar27 = puRam2013d578;
          if (unaff_r11 != (uint *)0x0) goto LAB_0c901c92;
          bVar33 = puRam2013d578 != (uint *)0x0;
          puRam2013d578 = unaff_r11;
          if (bVar33) {
            FUN_0c688864(puVar27,(int)puRam2013d57c << 2);
            puVar27 = puRam2013d578;
          }
          unaff_r5 = (uint *)0x0;
          puVar17 = (uint *)0xffffffff;
          puVar18 = (uint *)unaff_r9[1];
          puRam2013d57c = unaff_r11;
          goto LAB_0c9026f6;
        }
        if (puVar27 < (uint *)0x2) {
          puVar30 = puVar27;
          if (puVar27 <= unaff_r11) goto LAB_0c9026c2;
          puVar28 = (uint *)0x1;
        }
        else {
          puVar30 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar27 + -1)));
          puVar27 = (uint *)(1 << ((uint)puVar30 & 0xff));
          if (unaff_r11 < puVar27) goto LAB_0c903002;
LAB_0c901c92:
          cVar31 = (int)(puVar28 + -0x10000000) < 0;
          cVar32 = puVar28 == (uint *)0x40000000;
          if ((uint *)0x3fffffff < puVar28) goto LAB_0c903f38;
        }
        puVar17 = (uint *)FUN_0c689664((int)puVar28 * 4);
        puVar27 = puRam2013d578;
        bVar33 = puRam2013d578 != (uint *)0x0;
        puRam2013d578 = puVar17;
        if (bVar33) {
          FUN_0c688864(puVar27,(int)puRam2013d57c << 2);
        }
        puRam2013d57c = puVar28;
        *puRam2013d578 = 0;
        if (puVar28 == (uint *)0x1) {
          puVar17 = puRam2013d57c;
          if (puRam2013d580 != (uint *)0x0) {
            pbVar11 = (byte *)0x0;
            puVar27 = (uint *)puRam2013d580[1];
LAB_0c903cc2:
            puVar28 = puRam2013d580;
            puRam2013d578[(uint)pbVar11 & (uint)puVar27] = 0x2013d580;
            puVar18 = (uint *)*puVar28;
            uVar15 = (uint)pbVar11 & (uint)puVar27;
            if (puVar18 == (uint *)0x0) {
              puVar17 = puRam2013d57c;
              puVar29 = (uint *)0x0;
            }
            else {
              do {
                uVar7 = puVar18[1] & (uint)pbVar11;
                if (uVar7 != uVar15) {
                  if (puRam2013d578[uVar7] == 0) {
                    puRam2013d578[uVar7] = (uint)puVar28;
                  }
                  else {
                    *puVar28 = *puVar18;
                    *puVar18 = *(uint *)puRam2013d578[uVar7];
                    *(uint **)puRam2013d578[uVar7] = puVar18;
                    puVar18 = puVar28;
                    uVar7 = uVar15;
                  }
                }
                puVar29 = (uint *)*puVar18;
                puVar28 = puVar18;
                uVar15 = uVar7;
                puVar17 = puRam2013d57c;
                puVar18 = puVar29;
              } while (puVar29 != (uint *)0x0);
            }
          }
          goto LAB_0c901d3a;
        }
        iVar23 = 4;
        do {
          pbVar11 = (byte *)((int)puRam2013d578 + iVar23);
          pbVar11[0] = 0;
          puVar18 = puRam2013d580;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar23 = iVar23 + 4;
        } while ((int)puVar28 * 4 != iVar23);
        puVar17 = puRam2013d57c;
        if (puRam2013d580 == (uint *)0x0) goto LAB_0c901d3a;
        pbVar11 = (byte *)((int)puVar28 + -1);
        puVar27 = (uint *)puRam2013d580[1];
        if (((uint)pbVar11 & (uint)puVar28) == 0) goto LAB_0c903cc2;
        if (puVar28 <= puVar27) {
          puVar27 = (uint *)((int)puVar27 - (int)puVar28 * ((uint)puVar27 / (uint)puVar28));
        }
        puRam2013d578[(int)puVar27] = 0x2013d580;
LAB_0c901cf8:
        do {
          puVar29 = puVar27;
          puVar30 = puVar18;
          puVar18 = (uint *)*puVar30;
          while( true ) {
            puVar17 = puRam2013d57c;
            if (puVar18 == (uint *)0x0) goto LAB_0c901d3a;
            puVar27 = (uint *)puVar18[1];
            if (puVar28 <= puVar27) {
              puVar27 = (uint *)((int)puVar27 - (int)puVar28 * ((uint)puVar27 / (uint)puVar28));
            }
            if (puVar27 == puVar29) goto LAB_0c901cf8;
            if (puRam2013d578[(int)puVar27] == 0) break;
            *puVar30 = *puVar18;
            *puVar18 = *(uint *)puRam2013d578[(int)puVar27];
            *(uint **)puRam2013d578[(int)puVar27] = puVar18;
            puVar18 = (uint *)*puVar30;
          }
          puRam2013d578[(int)puVar27] = (uint)puVar30;
        } while( true );
      }
      puVar28 = puVar18;
      if (unaff_r5 <= puVar18) {
        puVar28 = (uint *)((int)puVar18 - (int)unaff_r5 * ((uint)puVar18 / (uint)unaff_r5));
      }
      piVar20 = (int *)puRam2013d578[(int)puVar28];
      if (piVar20 == (int *)0x0) goto LAB_0c902ab8;
LAB_0c8fef3c:
      piVar20 = (int *)*piVar20;
      if (piVar20 == (int *)0x0) goto LAB_0c902ab8;
      if (uVar15 == 0) {
        do {
          while (puVar18 != (uint *)piVar20[1]) {
            if ((puVar28 != (uint *)((uint)puVar29 & (uint)piVar20[1])) ||
               (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c901bdc;
          }
          if (*(ushort *)(piVar20 + 2) == (ushort)*puVar27) goto LAB_0c8fefa0;
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
LAB_0c901bdc:
        fVar35 = (float)(uRam2013d584 + 1);
        fVar34 = (float)unaff_r5 * fRam2013d588;
        puVar28 = puVar27;
        if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34))) goto LAB_0c901c04;
        uVar15 = (uint)unaff_r5 & (uint)puVar29;
        goto LAB_0c901d4a;
      }
      while (puVar30 = (uint *)piVar20[1], puVar18 != puVar30) {
        if (puVar30 < unaff_r5) {
          if (puVar28 == puVar30) goto LAB_0c8fef88;
          goto LAB_0c901bdc;
        }
        if (puVar28 != (uint *)((int)puVar30 - (int)unaff_r5 * ((uint)puVar30 / (uint)unaff_r5)))
        goto LAB_0c901bdc;
LAB_0c8fef88:
        piVar20 = (int *)*piVar20;
        if (piVar20 == (int *)0x0) goto LAB_0c901bdc;
      }
      if ((ushort)*puVar27 != *(ushort *)(piVar20 + 2)) goto LAB_0c8fef88;
    }
LAB_0c8fefa0:
    if (puVar9 == (uint *)0x0) goto LAB_0c8fefbc;
    puVar22 = puVar22 + 2;
    unaff_r9 = puVar9;
    puVar28 = puVar27;
  } while (puVar22 != unaff_r7 + 0x26);
  do {
    puVar27 = (uint *)*puVar9;
    FUN_0c688864(puVar9,0x10);
    puVar9 = puVar27;
  } while (puVar27 != (uint *)0x0);
LAB_0c8fefbc:
  if ((undefined4 *)unaff_r7[7] != unaff_r7 + 0x24) goto LAB_0c8ff460;
LAB_0c8fefc8:
  uVar3 = uRam2cc99200;
  uVar8 = uRam2cc991fc;
  puVar27 = puRam2013d568;
  puVar9 = unaff_r7 + 0x24;
  puVar28 = (uint *)0x0;
  puVar29 = (uint *)0x2;
  unaff_r11 = (uint *)0x2013d564;
  *puVar9 = 0x10;
  *(undefined4 *)((int)unaff_r7 + 0x95) = uVar3;
  *(undefined4 *)((int)unaff_r7 + 0x91) = uVar8;
  unaff_r7[0x29] = 0x10;
  uVar3 = uRam2cc9920c;
  uVar8 = uRam2cc99208;
  unaff_r7[0x27] = &UNK_0c9bc491;
  *(undefined4 *)((int)unaff_r7 + 0xa9) = uVar3;
  *(undefined1 *)((int)unaff_r7 + 0x99) = 0;
  *(undefined1 *)(unaff_r7 + 0x28) = 2;
  *(undefined1 *)(unaff_r7 + 0x2d) = 2;
  *(undefined4 *)((int)unaff_r7 + 0xa5) = uVar8;
  unaff_r7[0x2c] = &UNK_0c9baab5;
  *(undefined1 *)((int)unaff_r7 + 0xad) = 0;
  if (puVar27 == (uint *)0x0) {
LAB_0c8ff576:
    unaff_r7[6] = puVar9;
FUN_0c8ff578:
    puVar28 = (uint *)0x5bd1e995;
    unaff_r7[7] = unaff_r7[6] + 1;
    *unaff_r7 = puVar9;
    do {
      unaff_r5 = puRam2013d568;
      pbVar11 = (byte *)unaff_r7[7];
      if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
        puVar27 = *(uint **)(pbVar11 + 3);
        pbVar11 = *(byte **)(pbVar11 + 7);
      }
      else {
        puVar27 = (uint *)(uint)(*(byte *)unaff_r7[6] >> 1);
      }
      pbVar14 = pbVar11;
      puVar17 = puVar27;
      puVar9 = puVar27;
      if ((uint *)0x3 < puVar27) {
        do {
          pbVar12 = pbVar14 + 4;
          puVar9 = (uint *)((int)puVar9 * 0x5bd1e995 ^
                           (*(int *)pbVar14 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar14 = pbVar12;
        } while (pbVar12 != pbVar11 + ((uint)(puVar27 + -1) & 0xfffffffc) + 4);
        pbVar14 = pbVar11 + ((uint)(puVar27 + -1) & 0xfffffffc) + 4;
        puVar17 = (uint *)((uint)puVar27 & 3);
      }
      if (puVar17 == (uint *)0x2) {
LAB_0c900394:
        puVar9 = (uint *)((uint)puVar9 ^ (uint)pbVar14[1] << 8);
LAB_0c8ff5dc:
        puVar17 = (uint *)(uint)*pbVar14;
        puVar9 = (uint *)(((uint)puVar9 ^ (uint)puVar17) * 0x5bd1e995);
      }
      else {
        if (puVar17 == (uint *)0x3) {
          puVar9 = (uint *)((uint)puVar9 ^ (uint)pbVar14[2] << 0x10);
          goto LAB_0c900394;
        }
        if (puVar17 == (uint *)0x1) goto LAB_0c8ff5dc;
      }
      uVar15 = ((uint)puVar9 ^ (uint)puVar9 >> 0xd) * 0x5bd1e995;
      unaff_r9 = (uint *)(uVar15 ^ uVar15 >> 0xf);
      if (puRam2013d568 != (uint *)0x0) {
        pbVar14 = (byte *)((int)puRam2013d568 + -1);
        uVar15 = (uint)puRam2013d568 & (uint)pbVar14;
        unaff_r7[2] = pbVar14;
        unaff_r7[4] = uVar15;
        if (uVar15 == 0) {
          puVar9 = (uint *)((uint)unaff_r9 & (uint)pbVar14);
        }
        else {
          puVar9 = unaff_r9;
          if (unaff_r5 <= unaff_r9) {
            puVar9 = (uint *)((int)unaff_r9 - (int)unaff_r5 * ((uint)unaff_r9 / (uint)unaff_r5));
          }
        }
        puVar17 = (uint *)((int)puVar9 << 2);
        piVar20 = (int *)puRam2013d564[(int)puVar9];
        unaff_r7[5] = puVar17;
        if ((piVar20 == (int *)0x0) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
        goto LAB_0c8ff676;
        unaff_r7[3] = pbVar11;
        do {
          puVar18 = (uint *)piVar20[1];
          if (unaff_r9 != puVar18) {
            puVar17 = (uint *)unaff_r7[4];
            if (puVar17 == (uint *)0x0) {
              puVar17 = (uint *)unaff_r7[2];
              while ((puVar9 == (uint *)((uint)puVar18 & (uint)puVar17) &&
                     (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0))) {
                puVar18 = (uint *)piVar20[1];
                if (unaff_r9 == puVar18) goto LAB_0c8ff64c;
              }
            }
            else {
              while( true ) {
                if (unaff_r5 <= puVar18) {
                  puVar17 = (uint *)((uint)puVar18 / (uint)unaff_r5);
                  puVar18 = (uint *)((int)puVar18 - (int)unaff_r5 * (int)puVar17);
                }
                if ((puVar9 != puVar18) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                break;
                puVar18 = (uint *)piVar20[1];
                if (unaff_r9 == puVar18) goto LAB_0c8ff64c;
              }
            }
            goto LAB_0c8ff676;
          }
LAB_0c8ff64c:
          bVar1 = *(byte *)(piVar20 + 2);
          puVar29 = (uint *)(piVar20 + 2);
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            if (puVar27 != (uint *)(uint)(bVar1 >> 1)) goto LAB_0c8ff670;
            if (puVar27 != (uint *)0x0) {
              pbVar11 = (byte *)(unaff_r7[3] + -1);
              puVar18 = puVar29;
              do {
                puVar18 = (uint *)((int)puVar18 + 1);
                pbVar11 = pbVar11 + 1;
                puVar17 = (uint *)(uint)*pbVar11;
                if ((uint *)(uint)*(byte *)puVar18 != puVar17) goto LAB_0c8ff670;
              } while ((byte *)((int)puVar29 + ((uint)(bVar1 >> 1) - (int)puVar18)) != (byte *)0x0);
            }
            goto LAB_0c8ff6fe;
          }
          if (((uint *)piVar20[3] == puVar27) &&
             (puVar17 = puVar27, iVar23 = FUN_0c130b48(piVar20[4],unaff_r7[3]), iVar23 == 0))
          goto LAB_0c8ff6fe;
LAB_0c8ff670:
          piVar20 = (int *)*piVar20;
          if (piVar20 == (int *)0x0) goto LAB_0c8ff676;
        } while( true );
      }
      unaff_r7[5] = 0;
LAB_0c8ff676:
      unaff_r4 = (uint *)FUN_0c689664(0x1c);
      puVar9 = unaff_r4 + 2;
      if (puVar9 != (uint *)0x0) {
        puVar18 = (uint *)unaff_r7[7];
        puVar30 = (uint *)(uint)*(byte *)((int)puVar18 + -1);
        if ((int)puVar30 << 0x1f < 0) {
          uVar15 = *(uint *)((int)puVar18 + 3);
          uVar8 = *(undefined4 *)((int)puVar18 + 7);
          if (uVar15 < 0xb) {
            *(byte *)(unaff_r4 + 2) = (byte)(uVar15 << 1);
            pbVar11 = (byte *)((int)unaff_r4 + 9);
          }
          else {
            cVar31 = (int)(uVar15 + 0x11) < 0;
            cVar32 = uVar15 == 0xffffffef;
            unaff_r7[3] = uVar8;
            if (0xffffffef < uVar15) goto LAB_0c903f38;
            uVar7 = uVar15 + 0x10 & 0xfffffff0;
            unaff_r7[4] = uVar7;
            pbVar11 = (byte *)FUN_0c689664(uVar7);
            uVar7 = unaff_r7[4];
            unaff_r4[4] = (uint)pbVar11;
            unaff_r4[2] = uVar7 | 1;
            uVar8 = unaff_r7[3];
            unaff_r4[3] = uVar15;
          }
          puVar17 = (uint *)(uVar15 + 1);
          func_0x0ca00680(pbVar11,uVar8);
        }
        else {
          uVar15 = *(uint *)((int)puVar18 + 3);
          puVar17 = *(uint **)((int)puVar18 + 7);
          *puVar9 = *(uint *)((int)puVar18 + -1);
          unaff_r4[3] = uVar15;
          unaff_r4[4] = (uint)puVar17;
        }
        uVar15 = *(uint *)(unaff_r7[7] + 0xf);
        unaff_r4[5] = *(uint *)(unaff_r7[7] + 0xb);
        unaff_r4[6] = uVar15;
      }
      fVar34 = fRam2013d574;
      fVar36 = (float)(uRam2013d570 + 1);
      fVar35 = (float)unaff_r5 * fRam2013d574;
      unaff_r4[1] = (uint)unaff_r9;
      *unaff_r4 = 0;
      if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
        if (unaff_r5 == (uint *)0x0) {
          puVar27 = (uint *)0x1;
          goto LAB_0c900560;
        }
        iVar23 = unaff_r7[5];
        puVar27 = puRam2013d564;
LAB_0c8ff6e6:
        puVar9 = *(uint **)((int)puVar27 + iVar23);
        if (puVar9 == (uint *)0x0) goto LAB_0c90067c;
LAB_0c8ff6ee:
        *unaff_r4 = *puVar9;
        *puVar9 = (uint)unaff_r4;
      }
      else {
        puVar27 = (uint *)((int)unaff_r5 * 2);
        if (unaff_r5 < (uint *)0x3) {
          puVar27 = (uint *)((int)puVar27 + 1);
        }
        else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          puVar27 = (uint *)((int)puVar27 + 1);
        }
LAB_0c900560:
        fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
        puVar9 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (puVar9 < puVar27) {
          puVar9 = puVar27;
        }
        if (puVar9 == (uint *)0x1) {
          if ((uint *)0x1 < puRam2013d568) {
            puVar30 = puVar9;
            puVar9 = (uint *)0x2;
            goto LAB_0c900eec;
          }
          puVar27 = (uint *)FUN_0c689664(8);
          if (puRam2013d564 != (uint *)0x0) {
            puVar9 = (uint *)0x2;
            puVar17 = puRam2013d564;
            puRam2013d564 = puVar27;
            goto LAB_0c9005aa;
          }
          puVar9 = (uint *)0x2;
          puRam2013d564 = puVar27;
          *puVar27 = 0;
          puRam2013d568 = (uint *)0x2;
LAB_0c9005c6:
          iVar23 = 4;
          do {
            pbVar11 = (byte *)((int)puRam2013d564 + iVar23);
            pbVar11[0] = 0;
            puVar27 = puRam2013d56c;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            iVar23 = iVar23 + 4;
          } while (iVar23 != (int)puVar9 * 4);
          if (puRam2013d56c != (uint *)0x0) {
            pbVar11 = (byte *)((int)puVar9 + -1);
            puVar17 = (uint *)puRam2013d56c[1];
            if (((uint)pbVar11 & (uint)puVar9) == 0) goto LAB_0c901614;
            if (puVar9 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)puVar9 * ((uint)puVar17 / (uint)puVar9));
            }
            puRam2013d564[(int)puVar17] = 0x2013d56c;
            puVar18 = (uint *)*puVar27;
            puVar29 = unaff_r4;
            if (puVar18 == (uint *)0x0) goto LAB_0c900656;
            do {
              puVar29 = (uint *)puVar18[1];
              if (puVar9 <= puVar29) {
                puVar29 = (uint *)((int)puVar29 - (int)puVar9 * ((uint)puVar29 / (uint)puVar9));
              }
              if (puVar29 == puVar17) {
LAB_0c90064a:
                puVar30 = (uint *)*puVar18;
                puVar27 = puVar18;
                puVar17 = puVar29;
              }
              else {
                if (puRam2013d564[(int)puVar29] == 0) {
                  puRam2013d564[(int)puVar29] = (uint)puVar27;
                  goto LAB_0c90064a;
                }
                *puVar27 = *puVar18;
                *puVar18 = *(uint *)puRam2013d564[(int)puVar29];
                *(uint **)puRam2013d564[(int)puVar29] = puVar18;
                puVar30 = (uint *)*puVar27;
              }
              puVar18 = puVar30;
              puVar29 = unaff_r4;
            } while (puVar18 != (uint *)0x0);
          }
        }
        else {
          puVar30 = (uint *)((int)puVar9 + -1);
          if (((uint)puVar30 & (uint)puVar9) != 0) {
            puVar9 = (uint *)FUN_0c14b6ec(puVar9);
          }
          if (puRam2013d568 < puVar9) {
            cVar31 = (int)(puVar9 + -0x10000000) < 0;
            cVar32 = puVar9 == (uint *)0x40000000;
            puVar18 = puVar17;
            unaff_r5 = puRam2013d568;
            if (puVar9 < (uint *)0x40000000) {
              puVar27 = (uint *)FUN_0c689664((int)puVar9 << 2);
              bVar33 = puRam2013d564 != (uint *)0x0;
              puVar17 = puRam2013d564;
              puRam2013d564 = puVar27;
              if (bVar33) {
LAB_0c9005aa:
                FUN_0c688864(puVar17,(int)puRam2013d568 << 2);
              }
              pbVar11 = (byte *)0x0;
              puRam2013d568 = puVar9;
              *puRam2013d564 = 0;
              if (puVar9 != (uint *)0x1) goto LAB_0c9005c6;
              if (puRam2013d56c != (uint *)0x0) {
                puVar17 = (uint *)puRam2013d56c[1];
LAB_0c901614:
                puVar27 = puRam2013d56c;
                puRam2013d564[(uint)puVar17 & (uint)pbVar11] = 0x2013d56c;
                uVar15 = (uint)puVar17 & (uint)pbVar11;
                puVar29 = (uint *)*puVar27;
                while (puVar9 = puVar29, puVar29 = unaff_r4, puVar9 != (uint *)0x0) {
                  uVar7 = puVar9[1] & (uint)pbVar11;
                  if (uVar7 != uVar15) {
                    if (puRam2013d564[uVar7] == 0) {
                      puRam2013d564[uVar7] = (uint)puVar27;
                    }
                    else {
                      *puVar27 = *puVar9;
                      *puVar9 = *(uint *)puRam2013d564[uVar7];
                      *(uint **)puRam2013d564[uVar7] = puVar9;
                      puVar9 = puVar27;
                      uVar7 = uVar15;
                    }
                  }
                  uVar15 = uVar7;
                  puVar27 = puVar9;
                  puVar29 = (uint *)*puVar9;
                }
              }
              goto LAB_0c900656;
            }
            goto LAB_0c903f38;
          }
LAB_0c900eec:
          unaff_r5 = puRam2013d568;
          if (puVar9 < puRam2013d568) {
            fVar34 = (float)FPRoundInt((float)uRam2013d570 / fRam2013d574,0x20,1,0);
            puVar18 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
            puVar27 = puVar9;
            if ((puRam2013d568 < (uint *)0x3) ||
               (puVar30 = (uint *)((int)puRam2013d568 + -1),
               ((uint)puVar30 & (uint)puRam2013d568) != 0)) {
              puVar18 = (uint *)FUN_0c14b6ec();
              if (puVar9 < puVar18) {
LAB_0c90100c:
                puVar27 = puVar18;
                if (unaff_r5 <= puVar18) goto LAB_0c900656;
              }
              else {
LAB_0c901a84:
                puVar18 = puRam2013d564;
                if (puVar9 == (uint *)0x0) {
                  bVar33 = puRam2013d564 != (uint *)0x0;
                  puVar27 = puRam2013d564;
                  puRam2013d564 = puVar9;
                  if (bVar33) {
                    FUN_0c688864(puVar18,(int)puRam2013d568 << 2);
                    puVar27 = puRam2013d564;
                  }
                  iVar23 = (int)unaff_r9 << 2;
                  unaff_r5 = (uint *)0x0;
                  puRam2013d568 = puVar9;
                  unaff_r7[5] = iVar23;
                  goto LAB_0c8ff6e6;
                }
              }
LAB_0c900f36:
              cVar31 = (int)(puVar27 + -0x10000000) < 0;
              cVar32 = puVar27 == (uint *)0x40000000;
              puVar18 = puVar17;
              if ((uint *)0x3fffffff < puVar27) goto LAB_0c903f38;
            }
            else {
              if ((uint *)0x1 < puVar18) {
                puVar30 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar18 + -1)));
                puVar18 = (uint *)(1 << ((uint)puVar30 & 0xff));
                if (puVar9 < puVar18) goto LAB_0c90100c;
                goto LAB_0c900f36;
              }
              if (puVar18 <= puVar9) goto LAB_0c901a84;
              puVar27 = (uint *)0x1;
            }
            puVar17 = (uint *)FUN_0c689664((int)puVar27 * 4);
            puVar9 = puRam2013d564;
            bVar33 = puRam2013d564 != (uint *)0x0;
            puRam2013d564 = puVar17;
            if (bVar33) {
              FUN_0c688864(puVar9,(int)puRam2013d568 << 2);
            }
            pbVar11 = (byte *)0x0;
            puRam2013d568 = puVar27;
            *puRam2013d564 = 0;
            if (puVar27 == (uint *)0x1) {
              if (puRam2013d56c != (uint *)0x0) {
                puVar9 = (uint *)puRam2013d56c[1];
LAB_0c903980:
                puVar27 = puRam2013d56c;
                puRam2013d564[(int)((uint)puVar9 & (uint)pbVar11)] = 0x2013d56c;
                puVar29 = (uint *)((uint)puVar9 & (uint)pbVar11);
                puVar9 = (uint *)*puVar27;
                while (puVar17 = puVar9, puVar17 != (uint *)0x0) {
                  puVar9 = (uint *)(puVar17[1] & (uint)pbVar11);
                  if (puVar9 != puVar29) {
                    if (puRam2013d564[(int)puVar9] == 0) {
                      puRam2013d564[(int)puVar9] = (uint)puVar27;
                    }
                    else {
                      *puVar27 = *puVar17;
                      *puVar17 = *(uint *)puRam2013d564[(int)puVar9];
                      *(uint **)puRam2013d564[(int)puVar9] = puVar17;
                      puVar17 = puVar27;
                      puVar9 = puVar29;
                    }
                  }
                  puVar29 = puVar9;
                  puVar27 = puVar17;
                  puVar9 = (uint *)*puVar17;
                }
              }
            }
            else {
              iVar23 = 4;
              do {
                pbVar11 = (byte *)((int)puRam2013d564 + iVar23);
                pbVar11[0] = 0;
                puVar17 = puRam2013d56c;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                iVar23 = iVar23 + 4;
              } while ((int)puVar27 * 4 != iVar23);
              if (puRam2013d56c != (uint *)0x0) {
                pbVar11 = (byte *)((int)puVar27 + -1);
                puVar9 = (uint *)puRam2013d56c[1];
                if (((uint)pbVar11 & (uint)puVar27) == 0) goto LAB_0c903980;
                if (puVar27 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)puVar27 * ((uint)puVar9 / (uint)puVar27));
                }
                puRam2013d564[(int)puVar9] = 0x2013d56c;
LAB_0c900fb2:
                puVar30 = puVar9;
                puVar18 = puVar17;
                puVar17 = (uint *)*puVar18;
                if (puVar17 != (uint *)0x0) {
                  while( true ) {
                    puVar9 = (uint *)puVar17[1];
                    if (puVar27 <= puVar9) {
                      puVar9 = (uint *)((int)puVar9 - (int)puVar27 * ((uint)puVar9 / (uint)puVar27))
                      ;
                    }
                    if (puVar9 == puVar30) goto LAB_0c900fb2;
                    if (puRam2013d564[(int)puVar9] == 0) break;
                    *puVar18 = *puVar17;
                    *puVar17 = *(uint *)puRam2013d564[(int)puVar9];
                    *(uint **)puRam2013d564[(int)puVar9] = puVar17;
                    puVar17 = (uint *)*puVar18;
                    if (puVar17 == (uint *)0x0) goto LAB_0c900656;
                  }
                  puRam2013d564[(int)puVar9] = (uint)puVar18;
                  goto LAB_0c900fb2;
                }
              }
            }
          }
        }
LAB_0c900656:
        unaff_r5 = puRam2013d568;
        puVar27 = puRam2013d564;
        if (((uint)((int)puRam2013d568 + -1) & (uint)puRam2013d568) == 0) {
          unaff_r9 = (uint *)((uint)unaff_r9 & (uint)((int)puRam2013d568 + -1));
LAB_0c900bec:
          iVar23 = (int)unaff_r9 << 2;
          unaff_r7[5] = iVar23;
          goto LAB_0c8ff6e6;
        }
        if (unaff_r9 < puRam2013d568) goto LAB_0c900bec;
        iVar23 = (int)unaff_r9 - (int)puRam2013d568 * ((uint)unaff_r9 / (uint)puRam2013d568);
        unaff_r7[5] = iVar23 * 4;
        puVar9 = (uint *)puVar27[iVar23];
        if (puVar9 != (uint *)0x0) goto LAB_0c8ff6ee;
LAB_0c90067c:
        *unaff_r4 = (uint)puRam2013d56c;
        pbVar11 = (byte *)((int)puVar27 + unaff_r7[5]);
        puRam2013d56c = unaff_r4;
        pbVar11[0] = 0x6c;
        pbVar11[1] = 0xd5;
        pbVar11[2] = 0x13;
        pbVar11[3] = 0x20;
        if (*unaff_r4 != 0) {
          puVar27 = *(uint **)(*unaff_r4 + 4);
          if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
            puVar27 = (uint *)((uint)puVar27 & (uint)((int)unaff_r5 + -1));
          }
          else if (unaff_r5 <= puVar27) {
            puVar27 = (uint *)((int)puVar27 - (int)unaff_r5 * ((uint)puVar27 / (uint)unaff_r5));
          }
          puRam2013d564[(int)puVar27] = (uint)unaff_r4;
        }
      }
      uRam2013d570 = uRam2013d570 + 1;
LAB_0c8ff6fe:
      iVar23 = unaff_r7[6];
      unaff_r7[6] = (undefined4 *)(iVar23 + 0x14);
      unaff_r7[7] = unaff_r7[7] + 0x14;
    } while ((undefined4 *)(iVar23 + 0x14) != unaff_r7 + 0x2e);
    puVar9 = (uint *)*unaff_r7;
  }
  else {
    do {
      puRam2013d564[(int)puVar28] = 0;
      puVar17 = puRam2013d56c;
      puVar28 = (uint *)((int)puVar28 + 1);
    } while (puVar27 != puVar28);
    uRam2013d570 = 0;
    puRam2013d56c = (uint *)0x0;
    if (puVar17 == (uint *)0x0) goto LAB_0c8ff576;
    unaff_r9 = (uint *)0x5bd1e995;
    unaff_r7[6] = puVar9;
    unaff_r7[7] = puVar17;
    unaff_r7[2] = puVar9;
    do {
      puVar27 = (uint *)unaff_r7[7];
      iVar23 = unaff_r7[6];
      puVar28 = puVar27 + 2;
      FUN_0c15daf8(puVar28,iVar23);
      puVar30 = (uint *)*puVar27;
      puVar27[5] = *(uint *)(iVar23 + 0xc);
      *(byte *)(puVar27 + 6) = *(byte *)(iVar23 + 0x10);
      uVar15 = *puVar28;
      unaff_r7[7] = puVar30;
      if ((int)((uint)(byte)uVar15 << 0x1f) < 0) {
        puVar9 = (uint *)puVar27[3];
        pbVar11 = (byte *)puVar27[4];
      }
      else {
        puVar9 = (uint *)(uint)(byte)((byte)uVar15 >> 1);
        pbVar11 = (byte *)((int)puVar27 + 9);
      }
      unaff_r5 = puVar9;
      if ((uint *)0x3 < puVar9) {
        pbVar14 = pbVar11;
        puVar17 = puVar9;
        do {
          pbVar12 = pbVar14 + 4;
          puVar30 = (uint *)((*(int *)pbVar14 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          puVar17 = (uint *)((int)puVar17 * 0x5bd1e995 ^ (uint)puVar30);
          pbVar14 = pbVar12;
        } while (pbVar12 != pbVar11 + ((uint)(puVar9 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (uint *)((uint)puVar9 & 3);
        pbVar11 = pbVar11 + ((uint)(puVar9 + -1) & 0xfffffffc) + 4;
        puVar9 = puVar17;
      }
      if (unaff_r5 == (uint *)0x2) {
LAB_0c9023c4:
        puVar9 = (uint *)((uint)puVar9 ^ (uint)pbVar11[1] << 8);
LAB_0c8ff0be:
        puVar9 = (uint *)(((uint)puVar9 ^ (uint)*pbVar11) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (uint *)0x3) {
          puVar9 = (uint *)((uint)puVar9 ^ (uint)pbVar11[2] << 0x10);
          goto LAB_0c9023c4;
        }
        if (unaff_r5 == (uint *)0x1) goto LAB_0c8ff0be;
      }
      uVar15 = ((uint)puVar9 ^ (uint)puVar9 >> 0xd) * 0x5bd1e995;
      puVar17 = (uint *)(uVar15 ^ uVar15 >> 0xf);
      puVar27[1] = (uint)puVar17;
      puVar9 = puRam2013d568;
      if (puRam2013d568 != (uint *)0x0) {
        pbVar11 = (byte *)((int)puRam2013d568 + -1);
        uVar15 = (uint)puRam2013d568 & (uint)pbVar11;
        unaff_r7[4] = pbVar11;
        if (uVar15 != 0) {
          puVar18 = puVar17;
          if (puVar9 <= puVar17) {
            puVar18 = (uint *)((int)puVar17 - (int)puVar9 * ((uint)puVar17 / (uint)puVar9));
          }
          puVar22 = (undefined4 *)puRam2013d564[(int)puVar18];
          if (puVar22 == (undefined4 *)0x0) goto LAB_0c902930;
LAB_0c8ff0fe:
          unaff_r5 = (uint *)*puVar22;
          if (unaff_r5 == (uint *)0x0) goto LAB_0c902930;
          unaff_r7[3] = puVar27;
          unaff_r7[5] = uVar15;
          do {
            puVar30 = (uint *)unaff_r5[1];
            if (puVar17 != puVar30) {
              if (unaff_r7[5] == 0) {
                while ((puVar18 == (uint *)((uint)puVar30 & unaff_r7[4]) &&
                       (unaff_r5 = (uint *)*unaff_r5, unaff_r5 != (uint *)0x0))) {
                  puVar30 = (uint *)unaff_r5[1];
                  if (puVar17 == puVar30) goto LAB_0c8ff138;
                }
              }
              else {
                while( true ) {
                  if (puVar9 <= puVar30) {
                    puVar30 = (uint *)((int)puVar30 - (int)puVar9 * ((uint)puVar30 / (uint)puVar9));
                  }
                  if ((puVar18 != puVar30) ||
                     (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) break;
                  puVar30 = (uint *)unaff_r5[1];
                  if (puVar17 == puVar30) goto LAB_0c8ff138;
                }
              }
LAB_0c8ff16c:
              fVar35 = (float)(uint *)(uRam2013d570 + 1);
              fVar34 = (float)puVar9 * fRam2013d574;
              puVar27 = (uint *)unaff_r7[3];
              uVar15 = unaff_r7[5];
              puVar18 = (uint *)(uRam2013d570 + 1);
              if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34)))
              goto LAB_0c90295a;
              pbVar11 = (byte *)unaff_r7[4];
              uVar15 = (uint)puVar9 & (uint)pbVar11;
              puVar18 = puRam2013d564;
              goto joined_r0x0c8ff1ac;
            }
LAB_0c8ff138:
            bVar1 = (byte)unaff_r5[2];
            puVar29 = (uint *)(bVar1 & 1);
            if ((bVar1 & 1) == 0) {
              uVar15 = (uint)(bVar1 >> 1);
              if ((int)((uint)(byte)*puVar28 << 0x1f) < 0) goto LAB_0c901e20;
              if (uVar15 != (byte)((byte)*puVar28 >> 1)) goto LAB_0c8ff166;
              pbVar11 = (byte *)((int)puVar27 + 9);
LAB_0c901df4:
              if (uVar15 != 0) {
                pbVar11 = pbVar11 + -1;
                puVar30 = unaff_r5 + 2;
                do {
                  puVar30 = (uint *)((int)puVar30 + 1);
                  pbVar11 = pbVar11 + 1;
                  puVar29 = (uint *)(uint)*pbVar11;
                  if ((uint *)(uint)*(byte *)puVar30 != puVar29) goto LAB_0c8ff166;
                  puVar29 = (uint *)((uVar15 - (int)puVar30) + -1);
                } while ((byte *)((int)unaff_r5 + 9) + (int)puVar29 != (byte *)0x0);
              }
              goto LAB_0c8ff1da;
            }
            uVar15 = unaff_r5[3];
            if ((int)((uint)(byte)*puVar28 << 0x1f) < 0) {
LAB_0c901e20:
              if (puVar27[3] == uVar15) {
                pbVar11 = (byte *)puVar27[4];
                if ((bVar1 & 1) == 0) goto LAB_0c901df4;
                uVar15 = unaff_r5[4];
                goto LAB_0c8ff15e;
              }
            }
            else if (uVar15 == (byte)((byte)*puVar28 >> 1)) {
              uVar15 = unaff_r5[4];
              pbVar11 = (byte *)((int)puVar27 + 9);
LAB_0c8ff15e:
              iVar23 = FUN_0c130b48(uVar15,pbVar11);
              if (iVar23 == 0) goto LAB_0c8ff1da;
            }
LAB_0c8ff166:
            unaff_r5 = (uint *)*unaff_r5;
            if (unaff_r5 == (uint *)0x0) goto LAB_0c8ff16c;
          } while( true );
        }
        puVar18 = (uint *)((uint)pbVar11 & (uint)puVar17);
        puVar22 = (undefined4 *)puRam2013d564[(int)puVar18];
        if (puVar22 != (undefined4 *)0x0) goto LAB_0c8ff0fe;
LAB_0c902930:
        fVar35 = (float)(uRam2013d570 + 1);
        fVar34 = (float)puVar9 * fRam2013d574;
        puVar18 = puRam2013d564;
        if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34)))
        goto joined_r0x0c8ff1ac;
LAB_0c90295a:
        unaff_r4 = (uint *)((int)puVar9 * 2);
        if (puVar9 < (uint *)0x3) {
          fVar34 = (float)FPRoundInt(fVar35 / fRam2013d574,0x20,1,0);
          puVar30 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (puVar30 < (uint *)((int)unaff_r4 + 1)) {
            puVar30 = (uint *)((int)unaff_r4 + 1);
          }
          puVar18 = (uint *)((int)puVar30 + -1);
          unaff_r4 = puVar30;
          if (((uint)puVar18 & (uint)puVar30) == 0) goto LAB_0c901ed4;
LAB_0c902c48:
          unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
          puVar9 = puRam2013d568;
LAB_0c902990:
          if (puVar9 < unaff_r4) goto LAB_0c901ed4;
          puVar10 = puVar9;
          if (unaff_r4 < puVar9) goto LAB_0c90299a;
          goto LAB_0c901f8e;
        }
        fVar34 = (float)FPRoundInt(fVar35 / fRam2013d574,0x20,1,0);
        puVar30 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (uVar15 != 0) {
          unaff_r4 = (uint *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < puVar30) {
          unaff_r4 = puVar30;
        }
        if (unaff_r4 != (uint *)0x1) {
          puVar18 = (uint *)((int)unaff_r4 + -1);
          if (((uint)puVar18 & (uint)unaff_r4) != 0) goto LAB_0c902c48;
          goto LAB_0c902990;
        }
        unaff_r4 = (uint *)0x2;
LAB_0c90299a:
        fVar34 = (float)FPRoundInt((float)uRam2013d570 / fRam2013d574,0x20,1,0);
        puVar17 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
        unaff_r5 = unaff_r4;
        if ((puVar9 < (uint *)0x3) ||
           (puVar18 = (uint *)((int)puVar9 + -1), ((uint)puVar18 & (uint)puVar9) != 0)) {
          puVar17 = (uint *)FUN_0c14b6ec(puVar17);
          if (unaff_r4 < puVar17) {
LAB_0c902e4e:
            unaff_r5 = puVar17;
            puVar10 = puRam2013d568;
            if (puVar17 < puVar9) goto LAB_0c9029e0;
            goto LAB_0c901f8e;
          }
LAB_0c903494:
          puVar17 = puRam2013d564;
          if (unaff_r4 != (uint *)0x0) goto LAB_0c9029e0;
          bVar33 = puRam2013d564 != (uint *)0x0;
          puVar18 = puRam2013d564;
          puRam2013d564 = unaff_r4;
          if (bVar33) {
            FUN_0c688864(puVar17,(int)puRam2013d568 << 2);
            puVar18 = puRam2013d564;
          }
          pbVar11 = (byte *)0xffffffff;
          puVar17 = (uint *)puVar27[1];
          puVar9 = (uint *)0x0;
          puRam2013d568 = unaff_r4;
          goto LAB_0c901faa;
        }
        puVar30 = puVar17;
        if (puVar17 < (uint *)0x2) {
          if (puVar17 <= unaff_r4) goto LAB_0c903494;
          unaff_r5 = (uint *)0x1;
        }
        else {
          puVar18 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar17 + -1)));
          puVar17 = (uint *)(1 << ((uint)puVar18 & 0xff));
          if (unaff_r4 < puVar17) goto LAB_0c902e4e;
LAB_0c9029e0:
          cVar31 = (int)(unaff_r5 + -0x10000000) < 0;
          cVar32 = unaff_r5 == (uint *)0x40000000;
          if ((uint *)0x3fffffff < unaff_r5) goto LAB_0c903f38;
        }
        puVar9 = (uint *)FUN_0c689664((int)unaff_r5 * 4);
        puVar28 = puRam2013d564;
        bVar33 = puRam2013d564 != (uint *)0x0;
        puRam2013d564 = puVar9;
        if (bVar33) {
          FUN_0c688864(puVar28,(int)puRam2013d568 << 2);
        }
        pbVar11 = (byte *)0x0;
        puRam2013d568 = unaff_r5;
        *puRam2013d564 = 0;
        if (unaff_r5 == (uint *)0x1) {
          puVar10 = puRam2013d568;
          if (puRam2013d56c != (uint *)0x0) {
            puVar28 = (uint *)puRam2013d56c[1];
LAB_0c903c42:
            puVar9 = puRam2013d56c;
            puRam2013d564[(uint)puVar28 & (uint)pbVar11] = 0x2013d56c;
            uVar15 = (uint)puVar28 & (uint)pbVar11;
            puVar28 = (uint *)*puVar9;
            while (puVar17 = puVar28, puVar10 = puRam2013d568, puVar17 != (uint *)0x0) {
              uVar7 = puVar17[1] & (uint)pbVar11;
              if (uVar7 != uVar15) {
                if (puRam2013d564[uVar7] == 0) {
                  puRam2013d564[uVar7] = (uint)puVar9;
                }
                else {
                  *puVar9 = *puVar17;
                  *puVar17 = *(uint *)puRam2013d564[uVar7];
                  *(uint **)puRam2013d564[uVar7] = puVar17;
                  puVar17 = puVar9;
                  uVar7 = uVar15;
                }
              }
              uVar15 = uVar7;
              puVar9 = puVar17;
              puVar28 = (uint *)*puVar17;
            }
          }
          goto LAB_0c901f8e;
        }
        iVar23 = 4;
        do {
          pbVar11 = (byte *)((int)puRam2013d564 + iVar23);
          pbVar11[0] = 0;
          puVar9 = puRam2013d56c;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar23 = iVar23 + 4;
        } while ((int)unaff_r5 * 4 - iVar23 != 0);
        puVar10 = puRam2013d568;
        if (puRam2013d56c == (uint *)0x0) goto LAB_0c901f8e;
        pbVar11 = (byte *)((int)unaff_r5 + -1);
        puVar28 = (uint *)puRam2013d56c[1];
        if (((uint)pbVar11 & (uint)unaff_r5) == 0) goto LAB_0c903c42;
        if (unaff_r5 <= puVar28) {
          puVar28 = (uint *)((int)puVar28 - (int)unaff_r5 * ((uint)puVar28 / (uint)unaff_r5));
        }
        puRam2013d564[(int)puVar28] = 0x2013d56c;
LAB_0c902a4e:
        do {
          puVar18 = puVar28;
          puVar17 = puVar9;
          puVar9 = (uint *)*puVar17;
          while( true ) {
            puVar10 = puRam2013d568;
            if (puVar9 == (uint *)0x0) goto LAB_0c901f8e;
            puVar28 = (uint *)puVar9[1];
            if (unaff_r5 <= puVar28) {
              puVar28 = (uint *)((int)puVar28 - (int)unaff_r5 * ((uint)puVar28 / (uint)unaff_r5));
            }
            if (puVar28 == puVar18) goto LAB_0c902a4e;
            if (puRam2013d564[(int)puVar28] == 0) break;
            *puVar17 = *puVar9;
            *puVar9 = *(uint *)puRam2013d564[(int)puVar28];
            *(uint **)puRam2013d564[(int)puVar28] = puVar9;
            puVar9 = (uint *)*puVar17;
          }
          puRam2013d564[(int)puVar28] = (uint)puVar17;
        } while( true );
      }
      fVar34 = (float)FPRoundInt((float)(uRam2013d570 + 1) / fRam2013d574,0x20,1,0);
      unaff_r4 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (unaff_r4 < (uint *)0x2) {
        puVar28 = (uint *)FUN_0c689664(8);
        if (puRam2013d564 != (uint *)0x0) {
          unaff_r4 = (uint *)0x2;
          puVar9 = puRam2013d564;
          puRam2013d564 = puVar28;
          goto LAB_0c901eee;
        }
        unaff_r4 = (uint *)0x2;
        puRam2013d564 = puVar28;
        *puVar28 = 0;
        puRam2013d568 = (uint *)0x2;
LAB_0c901f0a:
        iVar23 = 4;
        do {
          pbVar11 = (byte *)((int)puRam2013d564 + iVar23);
          pbVar11[0] = 0;
          puVar28 = puRam2013d56c;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar23 = iVar23 + 4;
        } while ((int)unaff_r4 * 4 - iVar23 != 0);
        puVar10 = puRam2013d568;
        if (puRam2013d56c != (uint *)0x0) {
          pbVar11 = (byte *)((int)unaff_r4 + -1);
          puVar9 = (uint *)puRam2013d56c[1];
          if (((uint)pbVar11 & (uint)unaff_r4) == 0) goto LAB_0c9030f0;
          if (unaff_r4 <= puVar9) {
            puVar9 = (uint *)((int)puVar9 - (int)unaff_r4 * ((uint)puVar9 / (uint)unaff_r4));
          }
          puRam2013d564[(int)puVar9] = 0x2013d56c;
LAB_0c901f44:
          puVar18 = puVar9;
          puVar17 = puVar28;
          puVar28 = (uint *)*puVar17;
          puVar10 = puRam2013d568;
          if (puVar28 != (uint *)0x0) {
            while( true ) {
              puVar9 = (uint *)puVar28[1];
              if (unaff_r4 <= puVar9) {
                puVar9 = (uint *)((int)puVar9 - (int)unaff_r4 * ((uint)puVar9 / (uint)unaff_r4));
              }
              if (puVar9 == puVar18) goto LAB_0c901f44;
              if (puRam2013d564[(int)puVar9] == 0) break;
              *puVar17 = *puVar28;
              *puVar28 = *(uint *)puRam2013d564[(int)puVar9];
              *(uint **)puRam2013d564[(int)puVar9] = puVar28;
              puVar28 = (uint *)*puVar17;
              puVar10 = puRam2013d568;
              if (puVar28 == (uint *)0x0) goto LAB_0c901f8e;
            }
            puRam2013d564[(int)puVar9] = (uint)puVar17;
            goto LAB_0c901f44;
          }
        }
      }
      else {
        if (unaff_r4 == (uint *)0x0) {
          unaff_r4 = (uint *)0x1;
        }
        puVar18 = (uint *)((int)unaff_r4 + -1);
        if (((uint)puVar18 & (uint)unaff_r4) != 0) goto LAB_0c902c48;
LAB_0c901ed4:
        cVar31 = (int)(unaff_r4 + -0x10000000) < 0;
        cVar32 = unaff_r4 == (uint *)0x40000000;
        if ((uint *)0x3fffffff < unaff_r4) goto LAB_0c903f38;
        puVar28 = (uint *)FUN_0c689664((int)unaff_r4 << 2);
        bVar33 = puRam2013d564 != (uint *)0x0;
        puVar9 = puRam2013d564;
        puRam2013d564 = puVar28;
        if (bVar33) {
LAB_0c901eee:
          FUN_0c688864(puVar9,(int)puRam2013d568 << 2);
        }
        pbVar11 = (byte *)0x0;
        puRam2013d568 = unaff_r4;
        *puRam2013d564 = 0;
        if (unaff_r4 != (uint *)0x1) goto LAB_0c901f0a;
        puVar10 = puRam2013d568;
        if (puRam2013d56c == (uint *)0x0) goto LAB_0c901f8e;
        puVar9 = (uint *)puRam2013d56c[1];
LAB_0c9030f0:
        puVar28 = puRam2013d56c;
        puRam2013d564[(uint)puVar9 & (uint)pbVar11] = 0x2013d56c;
        uVar15 = (uint)puVar9 & (uint)pbVar11;
        puVar9 = (uint *)*puVar28;
        while (puVar17 = puVar9, puVar10 = puRam2013d568, puVar17 != (uint *)0x0) {
          uVar7 = puVar17[1] & (uint)pbVar11;
          if (uVar7 != uVar15) {
            if (puRam2013d564[uVar7] == 0) {
              puRam2013d564[uVar7] = (uint)puVar28;
            }
            else {
              *puVar28 = *puVar17;
              *puVar17 = *(uint *)puRam2013d564[uVar7];
              *(uint **)puRam2013d564[uVar7] = puVar17;
              puVar17 = puVar28;
              uVar7 = uVar15;
            }
          }
          uVar15 = uVar7;
          puVar28 = puVar17;
          puVar9 = (uint *)*puVar17;
        }
      }
LAB_0c901f8e:
      pbVar11 = (byte *)((int)puVar10 + -1);
      uVar15 = (uint)puVar10 & (uint)pbVar11;
      puVar17 = (uint *)puVar27[1];
      puVar18 = puRam2013d564;
      puVar9 = puVar10;
joined_r0x0c8ff1ac:
      puRam2013d564 = puVar18;
      if (uVar15 == 0) {
        puVar17 = (uint *)((uint)puVar17 & (uint)pbVar11);
LAB_0c901faa:
        uVar15 = 0;
        puVar28 = (uint *)puVar18[(int)puVar17];
        if (puVar28 != (uint *)0x0) goto LAB_0c8ff1c6;
LAB_0c901fb4:
        *puVar27 = (uint)puRam2013d56c;
        puRam2013d56c = puVar27;
        puRam2013d564[(int)puVar17] = 0x2013d56c;
        if (*puVar27 != 0) {
          puVar28 = *(uint **)(*puVar27 + 4);
          if (uVar15 == 0) {
            puVar28 = (uint *)((uint)puVar28 & (uint)pbVar11);
          }
          else if (puVar9 <= puVar28) {
            puVar28 = (uint *)((int)puVar28 - (int)puVar9 * ((uint)puVar28 / (uint)puVar9));
          }
          puRam2013d564[(int)puVar28] = (uint)puVar27;
        }
      }
      else {
        if (puVar9 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar9 * ((uint)puVar17 / (uint)puVar9));
        }
        puVar28 = (uint *)puVar18[(int)puVar17];
        if (puVar28 == (uint *)0x0) goto LAB_0c901fb4;
LAB_0c8ff1c6:
        *puVar27 = *puVar28;
        *puVar28 = (uint)puVar27;
      }
      uRam2013d570 = uRam2013d570 + 1;
LAB_0c8ff1da:
      puVar22 = (undefined4 *)(unaff_r7[6] + 0x14);
      unaff_r7[6] = puVar22;
      if (unaff_r7[7] == 0) {
        puVar9 = (uint *)unaff_r7[2];
        if (puVar22 == unaff_r7 + 0x2e) goto LAB_0c8ff716;
        goto FUN_0c8ff578;
      }
    } while (puVar22 != unaff_r7 + 0x2e);
    piVar20 = (int *)unaff_r7[7];
    puVar9 = (uint *)unaff_r7[2];
    bVar1 = *(byte *)(piVar20 + 2);
    piVar25 = (int *)*piVar20;
    while( true ) {
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_0c688864(piVar20,0x1c);
        if (piVar25 != (int *)0x0) goto LAB_0c8ff216;
        break;
      }
      FUN_0c688864(piVar20[4],piVar20[2] & 0xfffffffe);
      FUN_0c688864(piVar20,0x1c);
      if (piVar25 == (int *)0x0) break;
LAB_0c8ff216:
      bVar1 = *(byte *)(piVar25 + 2);
      piVar20 = piVar25;
      piVar25 = (int *)*piVar25;
    }
  }
LAB_0c8ff716:
  if ((int)((uint)(byte)puVar9[5] << 0x1f) < 0) {
    FUN_0c688864(puVar9[7],puVar9[5] & 0xfffffffe);
  }
  if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
    FUN_0c688864(puVar9[2],*puVar9 & 0xfffffffe);
  }
  unaff_r7[0x3c] = 0xc;
  uVar8 = uRam2ccba90c;
  unaff_r7[0x40] = 6;
  uVar4 = uRam2ccba910;
  *(undefined2 *)((int)unaff_r7 + 0x101) = uRam2ccba904;
  uVar5 = uRam2ccba906;
  *(undefined4 *)((int)unaff_r7 + 0xf1) = uVar8;
  *(undefined2 *)((int)unaff_r7 + 0xf5) = uVar4;
  *(undefined1 *)((int)unaff_r7 + 0x103) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x43) = 1;
  *(undefined1 *)((int)unaff_r7 + 0xf7) = 0;
  *(undefined1 *)(unaff_r7 + 0x3f) = 0;
  *(undefined1 *)(unaff_r7 + 0x41) = 0;
  puVar22 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(unaff_r7 + 0x47) = 2;
  *(undefined1 *)((int)puVar22 + 0xe) = 0;
  unaff_r7[0x44] = 0x11;
  unaff_r7[0x45] = 0xe;
  unaff_r7[0x46] = puVar22;
  uVar3 = uRam2cca602c;
  uVar8 = uRam2cca6028;
  puVar22[2] = uRam2cca6030;
  uVar4 = uRam2cca6034;
  *puVar22 = uVar8;
  puVar22[1] = uVar3;
  *(undefined2 *)(puVar22 + 3) = uVar4;
  puVar22 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(unaff_r7 + 0x4b) = 3;
  unaff_r7[0x48] = 0x11;
  unaff_r7[0x49] = 0xb;
  uVar8 = uRam2cca620c;
  unaff_r11 = (uint *)0x2013d550;
  puVar22[1] = uRam2cca6210;
  uVar5 = uRam2cca6216;
  *(undefined2 *)(puVar22 + 2) = uRam2cca6214;
  puVar27 = puRam2013d554;
  *puVar22 = uVar8;
  unaff_r7[0x4a] = puVar22;
  *(undefined1 *)((int)puVar22 + 0xb) = 0;
  *(undefined1 *)((int)puVar22 + 10) = uVar5;
  if (puVar27 == (uint *)0x0) {
LAB_0c8ffebc:
    unaff_r7[6] = unaff_r7[1];
LAB_0c8ffec0:
    puVar28 = (uint *)0x5bd1e995;
    unaff_r7[7] = unaff_r7[6] + 1;
    pbVar11 = (byte *)unaff_r7[7];
    if (-1 < (int)((uint)pbVar11[-1] << 0x1f)) goto LAB_0c900068;
LAB_0c8ffed6:
    uVar7 = *(uint *)(pbVar11 + 3);
    pbVar11 = *(byte **)(pbVar11 + 7);
    uVar15 = uVar7;
    if (uVar7 < 4) goto LAB_0c90007c;
LAB_0c8ffee6:
    pbVar14 = pbVar11 + (uVar7 - 4 & 0xfffffffc) + 4;
    pbVar12 = pbVar11;
    uVar13 = uVar7;
    do {
      pbVar16 = pbVar12 + 4;
      uVar13 = uVar13 * 0x5bd1e995 ^
               (*(int *)pbVar12 * 0x5bd1e995 ^ (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar12 = pbVar16;
    } while (pbVar16 != pbVar14);
    uVar15 = uVar7 & 3;
    if (uVar15 == 2) goto LAB_0c900088;
LAB_0c8fff1c:
    if (uVar15 == 3) {
      uVar13 = uVar13 ^ (uint)pbVar14[2] << 0x10 ^ (uint)pbVar14[1] << 8;
    }
    else if (uVar15 != 1) goto LAB_0c8fff2e;
    do {
      uVar13 = (*pbVar14 ^ uVar13) * 0x5bd1e995;
LAB_0c8fff2e:
      puVar9 = puRam2013d554;
      uVar15 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
      unaff_r4 = (uint *)(uVar15 ^ uVar15 >> 0xf);
      if (puRam2013d554 != (uint *)0x0) {
        puVar29 = (uint *)((int)puRam2013d554 + -1);
        uVar15 = (uint)puRam2013d554 & (uint)puVar29;
        unaff_r7[4] = uVar15;
        if (uVar15 == 0) {
          unaff_r9 = (uint *)((uint)unaff_r4 & (uint)puVar29);
        }
        else {
          unaff_r9 = unaff_r4;
          if (puVar9 <= unaff_r4) {
            unaff_r9 = (uint *)((int)unaff_r4 - (int)puVar9 * ((uint)unaff_r4 / (uint)puVar9));
          }
        }
        piVar20 = (int *)puRam2013d550[(int)unaff_r9];
        unaff_r7[5] = (int)unaff_r9 << 2;
        if ((piVar20 == (int *)0x0) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
        goto LAB_0c8fffc0;
        unaff_r7[2] = puVar29;
        unaff_r7[3] = pbVar11;
        do {
          puVar27 = (uint *)piVar20[1];
          if (unaff_r4 != puVar27) {
            if (unaff_r7[4] == 0) {
              while ((unaff_r9 == (uint *)((uint)puVar27 & unaff_r7[2]) &&
                     (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0))) {
                puVar27 = (uint *)piVar20[1];
                if (puVar27 == unaff_r4) goto LAB_0c8fff96;
              }
            }
            else {
              while( true ) {
                if (puVar9 <= puVar27) {
                  puVar27 = (uint *)((int)puVar27 - (int)puVar9 * ((uint)puVar27 / (uint)puVar9));
                }
                if ((unaff_r9 != puVar27) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                break;
                puVar27 = (uint *)piVar20[1];
                if (unaff_r4 == puVar27) goto LAB_0c8fff96;
              }
            }
            goto LAB_0c8fffc0;
          }
LAB_0c8fff96:
          bVar1 = *(byte *)(piVar20 + 2);
          puVar29 = (uint *)(piVar20 + 2);
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            if (uVar7 != bVar1 >> 1) goto LAB_0c8fffba;
            if (uVar7 != 0) {
              pbVar11 = (byte *)(unaff_r7[3] + -1);
              puVar27 = puVar29;
              do {
                puVar27 = (uint *)((int)puVar27 + 1);
                pbVar11 = pbVar11 + 1;
                if (*(byte *)puVar27 != *pbVar11) goto LAB_0c8fffba;
              } while ((byte *)((int)puVar29 + ((uint)(bVar1 >> 1) - (int)puVar27)) != (byte *)0x0);
            }
            goto LAB_0c900046;
          }
          if ((piVar20[3] == uVar7) &&
             (iVar23 = FUN_0c130b48(piVar20[4],unaff_r7[3],uVar7), iVar23 == 0)) goto LAB_0c900046;
LAB_0c8fffba:
          piVar20 = (int *)*piVar20;
          if (piVar20 == (int *)0x0) goto LAB_0c8fffc0;
        } while( true );
      }
      unaff_r7[5] = 0;
LAB_0c8fffc0:
      puVar27 = (uint *)FUN_0c689664(0x18);
      unaff_r5 = puVar27 + 2;
      if (unaff_r5 != (uint *)0x0) {
        puVar18 = (uint *)unaff_r7[7];
        puVar30 = (uint *)(uint)*(byte *)((int)puVar18 + -1);
        if ((int)puVar30 << 0x1f < 0) {
          unaff_r9 = *(uint **)((int)puVar18 + 3);
          uVar8 = *(undefined4 *)((int)puVar18 + 7);
          if (unaff_r9 < (uint *)0xb) {
            *(byte *)(puVar27 + 2) = (byte)((int)unaff_r9 << 1);
            pbVar11 = (byte *)((int)puVar27 + 9);
          }
          else {
            cVar31 = (int)((int)unaff_r9 + 0x11) < 0;
            cVar32 = unaff_r9 == (uint *)0xffffffef;
            unaff_r7[3] = uVar8;
            if ((uint *)0xffffffef < unaff_r9) goto LAB_0c903f38;
            unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0;
            pbVar11 = (byte *)FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            uVar15 = unaff_r7[4];
            puVar27[4] = (uint)pbVar11;
            puVar27[2] = uVar15 | 1;
            uVar8 = unaff_r7[3];
            puVar27[3] = (uint)unaff_r9;
          }
          func_0x0ca00680(pbVar11,uVar8,(byte *)((int)unaff_r9 + 1));
        }
        else {
          uVar15 = *(uint *)((int)puVar18 + 3);
          uVar7 = *(uint *)((int)puVar18 + 7);
          *unaff_r5 = *(uint *)((int)puVar18 + -1);
          puVar27[3] = uVar15;
          puVar27[4] = uVar7;
        }
        *(byte *)(puVar27 + 5) = *(byte *)(unaff_r7[7] + 0xb);
      }
      fVar34 = fRam2013d560;
      fVar36 = (float)(uRam2013d55c + 1);
      fVar35 = (float)puVar9 * fRam2013d560;
      puVar18 = (uint *)0x0;
      puVar27[1] = (uint)unaff_r4;
      *puVar27 = 0;
      if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
        puVar17 = puRam2013d550;
        if (puVar9 == (uint *)0x0) {
          puVar17 = (uint *)0x1;
          goto LAB_0c9003ec;
        }
LAB_0c900028:
        puVar18 = *(uint **)((int)puVar17 + unaff_r7[5]);
        if (puVar18 == (uint *)0x0) goto LAB_0c90050a;
LAB_0c900032:
        *puVar27 = *puVar18;
        *puVar18 = (uint)puVar27;
      }
      else {
        puVar17 = (uint *)((int)puVar9 * 2);
        if (puVar9 < (uint *)0x3) {
          puVar17 = (uint *)((int)puVar17 + 1);
        }
        else if (((uint)((int)puVar9 + -1) & (uint)puVar9) != 0) {
          puVar17 = (uint *)((int)puVar17 + 1);
        }
LAB_0c9003ec:
        fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
        unaff_r5 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (unaff_r5 < puVar17) {
          unaff_r5 = puVar17;
        }
        if (unaff_r5 == (uint *)0x1) {
          if ((uint *)0x1 < puRam2013d554) {
            puVar30 = unaff_r5;
            unaff_r5 = (uint *)0x2;
            goto LAB_0c900db8;
          }
          puVar9 = (uint *)FUN_0c689664(8);
          if (puRam2013d550 != (uint *)0x0) {
            unaff_r5 = (uint *)0x2;
            puVar17 = puRam2013d550;
            puRam2013d550 = puVar9;
            goto LAB_0c900436;
          }
          unaff_r5 = (uint *)0x2;
          puRam2013d550 = puVar9;
          *puVar9 = 0;
          puRam2013d554 = (uint *)0x2;
LAB_0c900452:
          iVar23 = 4;
          do {
            pbVar11 = (byte *)((int)puRam2013d550 + iVar23);
            pbVar11[0] = 0;
            puVar9 = puRam2013d558;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            iVar23 = iVar23 + 4;
          } while ((int)unaff_r5 * 4 - iVar23 != 0);
          if (puRam2013d558 != (uint *)0x0) {
            pbVar11 = (byte *)((int)unaff_r5 + -1);
            puVar17 = (uint *)puRam2013d558[1];
            if (((uint)pbVar11 & (uint)unaff_r5) == 0) goto LAB_0c90167c;
            if (unaff_r5 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)unaff_r5 * ((uint)puVar17 / (uint)unaff_r5));
            }
            puRam2013d550[(int)puVar17] = 0x2013d558;
            puVar18 = (uint *)*puVar9;
            puVar29 = unaff_r4;
            if (puVar18 == (uint *)0x0) goto LAB_0c9004e2;
            do {
              puVar29 = (uint *)puVar18[1];
              if (unaff_r5 <= puVar29) {
                puVar29 = (uint *)((int)puVar29 - (int)unaff_r5 * ((uint)puVar29 / (uint)unaff_r5));
              }
              if (puVar29 == puVar17) {
LAB_0c9004d6:
                puVar30 = (uint *)*puVar18;
                puVar9 = puVar18;
                puVar17 = puVar29;
              }
              else {
                if (puRam2013d550[(int)puVar29] == 0) {
                  puRam2013d550[(int)puVar29] = (uint)puVar9;
                  goto LAB_0c9004d6;
                }
                *puVar9 = *puVar18;
                *puVar18 = *(uint *)puRam2013d550[(int)puVar29];
                *(uint **)puRam2013d550[(int)puVar29] = puVar18;
                puVar30 = (uint *)*puVar9;
              }
              puVar18 = puVar30;
              puVar29 = unaff_r4;
            } while (puVar18 != (uint *)0x0);
          }
        }
        else {
          puVar30 = (uint *)((int)unaff_r5 + -1);
          if (((uint)puVar30 & (uint)unaff_r5) != 0) {
            unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
          }
          if (puRam2013d554 < unaff_r5) {
            cVar31 = (int)(unaff_r5 + -0x10000000) < 0;
            cVar32 = unaff_r5 == (uint *)0x40000000;
            puVar9 = puRam2013d554;
            if (unaff_r5 < (uint *)0x40000000) {
              puVar9 = (uint *)FUN_0c689664((int)unaff_r5 << 2);
              bVar33 = puRam2013d550 != (uint *)0x0;
              puVar17 = puRam2013d550;
              puRam2013d550 = puVar9;
              if (bVar33) {
LAB_0c900436:
                FUN_0c688864(puVar17,(int)puRam2013d554 << 2);
              }
              pbVar11 = (byte *)0x0;
              puRam2013d554 = unaff_r5;
              *puRam2013d550 = 0;
              if (unaff_r5 != (uint *)0x1) goto LAB_0c900452;
              if (puRam2013d558 != (uint *)0x0) {
                puVar17 = (uint *)puRam2013d558[1];
LAB_0c90167c:
                puVar9 = puRam2013d558;
                puRam2013d550[(uint)puVar17 & (uint)pbVar11] = 0x2013d558;
                uVar15 = (uint)puVar17 & (uint)pbVar11;
                puVar29 = (uint *)*puVar9;
                while (puVar17 = puVar29, puVar29 = unaff_r4, puVar17 != (uint *)0x0) {
                  uVar7 = puVar17[1] & (uint)pbVar11;
                  if (uVar15 != uVar7) {
                    if (puRam2013d550[uVar7] == 0) {
                      puRam2013d550[uVar7] = (uint)puVar9;
                    }
                    else {
                      *puVar9 = *puVar17;
                      *puVar17 = *(uint *)puRam2013d550[uVar7];
                      *(uint **)puRam2013d550[uVar7] = puVar17;
                      puVar17 = puVar9;
                      uVar7 = uVar15;
                    }
                  }
                  uVar15 = uVar7;
                  puVar9 = puVar17;
                  puVar29 = (uint *)*puVar17;
                }
              }
              goto LAB_0c9004e2;
            }
            goto LAB_0c903f38;
          }
LAB_0c900db8:
          puVar9 = puRam2013d554;
          if (unaff_r5 < puRam2013d554) {
            fVar34 = (float)FPRoundInt((float)uRam2013d55c / fRam2013d560,0x20,1,0);
            puVar17 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((puRam2013d554 < (uint *)0x3) ||
               (puVar30 = (uint *)((int)puRam2013d554 + -1),
               ((uint)puVar30 & (uint)puRam2013d554) != 0)) {
              puVar10 = (uint *)FUN_0c14b6ec();
              if (unaff_r5 < puVar10) {
LAB_0c900ed8:
                unaff_r9 = puVar10;
                if (puVar9 <= puVar10) goto LAB_0c9004e2;
              }
              else {
LAB_0c901ae6:
                puVar17 = puRam2013d550;
                unaff_r9 = unaff_r5;
                if (unaff_r5 == (uint *)0x0) {
                  bVar33 = puRam2013d550 != (uint *)0x0;
                  puRam2013d550 = unaff_r5;
                  if (bVar33) {
                    FUN_0c688864(puVar17,(int)puRam2013d554 << 2);
                    puVar17 = puRam2013d550;
                  }
                  puVar9 = (uint *)0x0;
                  puRam2013d554 = unaff_r5;
                  unaff_r7[5] = (int)unaff_r4 << 2;
                  unaff_r9 = puVar10;
                  goto LAB_0c900028;
                }
              }
LAB_0c900e02:
              cVar31 = (int)(unaff_r9 + -0x10000000) < 0;
              cVar32 = unaff_r9 == (uint *)0x40000000;
              if ((uint *)0x3fffffff < unaff_r9) goto LAB_0c903f38;
            }
            else {
              if ((uint *)0x1 < puVar17) {
                puVar30 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar17 + -1)));
                puVar10 = (uint *)(1 << ((uint)puVar30 & 0xff));
                unaff_r9 = unaff_r5;
                if (unaff_r5 < puVar10) goto LAB_0c900ed8;
                goto LAB_0c900e02;
              }
              puVar10 = unaff_r9;
              if (puVar17 <= unaff_r5) goto LAB_0c901ae6;
              unaff_r9 = (uint *)0x1;
            }
            puVar17 = (uint *)FUN_0c689664((int)unaff_r9 * 4);
            puVar9 = puRam2013d550;
            bVar33 = puRam2013d550 != (uint *)0x0;
            puRam2013d550 = puVar17;
            if (bVar33) {
              FUN_0c688864(puVar9,(int)puRam2013d554 << 2);
            }
            puRam2013d554 = unaff_r9;
            *puRam2013d550 = 0;
            if (unaff_r9 == (uint *)0x1) {
              if (puRam2013d558 != (uint *)0x0) {
                puVar29 = (uint *)0x0;
                puVar9 = (uint *)puRam2013d558[1];
LAB_0c903baa:
                puVar17 = puRam2013d558;
                puRam2013d550[(uint)puVar9 & (uint)puVar29] = 0x2013d558;
                uVar15 = (uint)puVar9 & (uint)puVar29;
                puVar9 = (uint *)*puVar17;
                while (puVar18 = puVar9, puVar18 != (uint *)0x0) {
                  uVar7 = puVar18[1] & (uint)puVar29;
                  if (uVar15 != uVar7) {
                    if (puRam2013d550[uVar7] == 0) {
                      puRam2013d550[uVar7] = (uint)puVar17;
                    }
                    else {
                      *puVar17 = *puVar18;
                      *puVar18 = *(uint *)puRam2013d550[uVar7];
                      *(uint **)puRam2013d550[uVar7] = puVar18;
                      puVar18 = puVar17;
                      uVar7 = uVar15;
                    }
                  }
                  uVar15 = uVar7;
                  puVar17 = puVar18;
                  puVar9 = (uint *)*puVar18;
                }
              }
            }
            else {
              iVar23 = 4;
              do {
                pbVar11 = (byte *)((int)puRam2013d550 + iVar23);
                pbVar11[0] = 0;
                puVar17 = puRam2013d558;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                iVar23 = iVar23 + 4;
              } while (iVar23 != (int)unaff_r9 * 4);
              if (puRam2013d558 != (uint *)0x0) {
                puVar29 = (uint *)((int)unaff_r9 + -1);
                puVar9 = (uint *)puRam2013d558[1];
                if (((uint)puVar29 & (uint)unaff_r9) == 0) goto LAB_0c903baa;
                if (unaff_r9 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)unaff_r9 * ((uint)puVar9 / (uint)unaff_r9));
                }
                puRam2013d550[(int)puVar9] = 0x2013d558;
LAB_0c900e7e:
                puVar30 = puVar9;
                puVar18 = puVar17;
                puVar17 = (uint *)*puVar18;
                if (puVar17 != (uint *)0x0) {
                  while( true ) {
                    puVar9 = (uint *)puVar17[1];
                    if (unaff_r9 <= puVar9) {
                      puVar9 = (uint *)((int)puVar9 -
                                       (int)unaff_r9 * ((uint)puVar9 / (uint)unaff_r9));
                    }
                    if (puVar9 == puVar30) goto LAB_0c900e7e;
                    if (puRam2013d550[(int)puVar9] == 0) break;
                    *puVar18 = *puVar17;
                    *puVar17 = *(uint *)puRam2013d550[(int)puVar9];
                    *(uint **)puRam2013d550[(int)puVar9] = puVar17;
                    puVar17 = (uint *)*puVar18;
                    if (puVar17 == (uint *)0x0) goto LAB_0c9004e2;
                  }
                  puRam2013d550[(int)puVar9] = (uint)puVar18;
                  goto LAB_0c900e7e;
                }
              }
            }
          }
        }
LAB_0c9004e2:
        puVar9 = puRam2013d554;
        puVar17 = puRam2013d550;
        if (((uint)((int)puRam2013d554 + -1) & (uint)puRam2013d554) == 0) {
          unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)puRam2013d554 + -1));
LAB_0c900be0:
          unaff_r7[5] = (int)unaff_r4 << 2;
          goto LAB_0c900028;
        }
        if (unaff_r4 < puRam2013d554) goto LAB_0c900be0;
        unaff_r7[5] = ((int)unaff_r4 - (int)puRam2013d554 * ((uint)unaff_r4 / (uint)puRam2013d554))
                      * 4;
        puVar18 = *(uint **)((int)puVar17 + unaff_r7[5]);
        if (puVar18 != (uint *)0x0) goto LAB_0c900032;
LAB_0c90050a:
        *puVar27 = (uint)puRam2013d558;
        pbVar11 = (byte *)((int)puVar17 + unaff_r7[5]);
        puRam2013d558 = puVar27;
        pbVar11[0] = 0x58;
        pbVar11[1] = 0xd5;
        pbVar11[2] = 0x13;
        pbVar11[3] = 0x20;
        if (*puVar27 != 0) {
          puVar17 = *(uint **)(*puVar27 + 4);
          if (((uint)puVar9 & (uint)((int)puVar9 + -1)) == 0) {
            puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar9 + -1));
          }
          else if (puVar9 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)puVar9 * ((uint)puVar17 / (uint)puVar9));
          }
          puRam2013d550[(int)puVar17] = (uint)puVar27;
        }
      }
      uRam2013d55c = uRam2013d55c + 1;
LAB_0c900046:
      iVar23 = unaff_r7[6];
      unaff_r7[6] = (undefined4 *)(iVar23 + 0x10);
      unaff_r7[7] = unaff_r7[7] + 0x10;
      if ((undefined4 *)(iVar23 + 0x10) == unaff_r7 + 0x4c) goto LAB_0c8ffafe;
      pbVar11 = (byte *)unaff_r7[7];
      if ((int)((uint)pbVar11[-1] << 0x1f) < 0) goto LAB_0c8ffed6;
LAB_0c900068:
      uVar7 = (uint)(*(byte *)unaff_r7[6] >> 1);
      uVar15 = uVar7;
      if (3 < uVar7) goto LAB_0c8ffee6;
LAB_0c90007c:
      pbVar14 = pbVar11;
      uVar13 = uVar15;
      uVar7 = uVar15;
      if (uVar15 != 2) goto LAB_0c8fff1c;
LAB_0c900088:
      uVar13 = uVar13 ^ (uint)pbVar14[1] << 8;
    } while( true );
  }
  puVar28 = (uint *)0x0;
  do {
    puRam2013d550[(int)puVar28] = 0;
    puVar9 = puRam2013d558;
    puVar28 = (uint *)((int)puVar28 + 1);
  } while (puVar27 != puVar28);
  puRam2013d558 = (uint *)0x0;
  uRam2013d55c = 0;
  unaff_r7[7] = puVar9;
  if (puVar9 == (uint *)0x0) goto LAB_0c8ffebc;
  unaff_r9 = (uint *)0x5bd1e995;
  unaff_r7[6] = unaff_r7[1];
  do {
    puVar28 = (uint *)unaff_r7[7];
    unaff_r5 = (uint *)unaff_r7[6];
    puVar27 = puVar28 + 2;
    FUN_0c15daf8(puVar27,unaff_r5);
    *(byte *)(puVar28 + 5) = (byte)unaff_r5[3];
    if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) {
      uVar15 = puVar28[3];
      puVar9 = (uint *)puVar28[4];
    }
    else {
      uVar15 = (uint)(byte)((byte)*puVar27 >> 1);
      puVar9 = (uint *)((int)puVar28 + 9);
    }
    unaff_r7[7] = *puVar28;
    puVar18 = puVar9;
    uVar7 = uVar15;
    if (3 < uVar15) {
      puVar17 = (uint *)((uVar15 - 4 & 0xfffffffc) + 4 + (int)puVar9);
      do {
        puVar18 = puVar9 + 1;
        uVar7 = uVar7 * 0x5bd1e995 ^
                (*puVar9 * 0x5bd1e995 ^ *puVar9 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
        puVar9 = puVar18;
      } while (puVar18 != puVar17);
      uVar15 = uVar15 & 3;
      puVar9 = puVar17;
    }
    if (uVar15 == 2) {
LAB_0c902436:
      uVar7 = uVar7 ^ (uint)*(byte *)((int)puVar9 + 1) << 8;
LAB_0c8ff862:
      uVar7 = ((byte)*puVar9 ^ uVar7) * 0x5bd1e995;
    }
    else {
      if (uVar15 == 3) {
        uVar7 = uVar7 ^ (uint)*(byte *)((int)puVar9 + 2) << 0x10;
        goto LAB_0c902436;
      }
      if (uVar15 == 1) goto LAB_0c8ff862;
    }
    uVar15 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
    puVar17 = (uint *)(uVar15 ^ uVar15 >> 0xf);
    puVar28[1] = (uint)puVar17;
    puVar9 = puRam2013d554;
    if (puRam2013d554 == (uint *)0x0) {
      fVar34 = (float)(uRam2013d55c + 1);
      if ((int)((uint)(fRam2013d560 * 0.0 < fVar34) << 0x1f) < 0) {
        unaff_r4 = (uint *)0x0;
LAB_0c902b38:
        puVar27 = (uint *)((int)unaff_r4 + 1);
      }
      else {
        puVar27 = (uint *)0x1;
      }
      fVar34 = (float)FPRoundInt(fVar34 / fRam2013d560,0x20,1,0);
      puVar30 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (puVar30 < puVar27) {
        puVar30 = puVar27;
      }
      unaff_r4 = puVar30;
      if (puVar30 == (uint *)0x1) {
        if ((uint *)0x1 < puVar9) {
          unaff_r4 = (uint *)0x2;
          goto LAB_0c9024fa;
        }
        puVar27 = (uint *)FUN_0c689664(8);
        if (puRam2013d550 != (uint *)0x0) {
          unaff_r4 = (uint *)0x2;
          puVar9 = puRam2013d550;
          puRam2013d550 = puVar27;
          goto LAB_0c8ff9a4;
        }
        unaff_r4 = (uint *)0x2;
        puRam2013d550 = puVar27;
        *puVar27 = 0;
        puRam2013d554 = (uint *)0x2;
LAB_0c8ff9c0:
        iVar23 = 4;
        do {
          pbVar11 = (byte *)((int)puRam2013d550 + iVar23);
          pbVar11[0] = 0;
          puVar27 = puRam2013d558;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar23 = iVar23 + 4;
        } while (iVar23 != (int)unaff_r4 * 4);
        puVar10 = puRam2013d554;
        if (puRam2013d558 != (uint *)0x0) {
          pbVar11 = (byte *)((int)unaff_r4 + -1);
          puVar9 = (uint *)puRam2013d558[1];
          if (((uint)pbVar11 & (uint)unaff_r4) == 0) goto LAB_0c9031ba;
          if (unaff_r4 <= puVar9) {
            puVar9 = (uint *)((int)puVar9 - (int)unaff_r4 * ((uint)puVar9 / (uint)unaff_r4));
          }
          puRam2013d550[(int)puVar9] = 0x2013d558;
LAB_0c8ff9fa:
          puVar18 = puVar9;
          puVar17 = puVar27;
          puVar27 = (uint *)*puVar17;
          puVar10 = puRam2013d554;
          if (puVar27 != (uint *)0x0) {
            while( true ) {
              puVar9 = (uint *)puVar27[1];
              if (unaff_r4 <= puVar9) {
                puVar9 = (uint *)((int)puVar9 - (int)unaff_r4 * ((uint)puVar9 / (uint)unaff_r4));
              }
              if (puVar9 == puVar18) goto LAB_0c8ff9fa;
              if (puRam2013d550[(int)puVar9] == 0) break;
              *puVar17 = *puVar27;
              *puVar27 = *(uint *)puRam2013d550[(int)puVar9];
              *(uint **)puRam2013d550[(int)puVar9] = puVar27;
              puVar27 = (uint *)*puVar17;
              puVar10 = puRam2013d554;
              if (puVar27 == (uint *)0x0) goto LAB_0c8ffa68;
            }
            puRam2013d550[(int)puVar9] = (uint)puVar17;
            goto LAB_0c8ff9fa;
          }
        }
      }
      else {
LAB_0c8ff97c:
        puVar30 = (uint *)((int)unaff_r4 + -1);
        if (((uint)puVar30 & (uint)unaff_r4) != 0) {
          unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
          puVar9 = puRam2013d554;
        }
        if (unaff_r4 <= puVar9) {
LAB_0c9024fa:
          puVar10 = puVar9;
          if (unaff_r4 < puVar9) goto LAB_0c902500;
          goto LAB_0c8ffa68;
        }
        cVar31 = (int)(unaff_r4 + -0x10000000) < 0;
        cVar32 = unaff_r4 == (uint *)0x40000000;
        if ((uint *)0x3fffffff < unaff_r4) goto LAB_0c903f38;
        puVar27 = (uint *)FUN_0c689664((int)unaff_r4 << 2);
        bVar33 = puRam2013d550 != (uint *)0x0;
        puVar9 = puRam2013d550;
        puRam2013d550 = puVar27;
        if (bVar33) {
LAB_0c8ff9a4:
          FUN_0c688864(puVar9,(int)puRam2013d554 << 2);
        }
        pbVar11 = (byte *)0x0;
        puRam2013d554 = unaff_r4;
        *puRam2013d550 = 0;
        if (unaff_r4 != (uint *)0x1) goto LAB_0c8ff9c0;
        puVar10 = puRam2013d554;
        if (puRam2013d558 != (uint *)0x0) {
          puVar9 = (uint *)puRam2013d558[1];
LAB_0c9031ba:
          puVar27 = puRam2013d558;
          puRam2013d550[(uint)puVar9 & (uint)pbVar11] = 0x2013d558;
          uVar15 = (uint)puVar9 & (uint)pbVar11;
          puVar9 = (uint *)*puVar27;
          while (puVar17 = puVar9, puVar10 = puRam2013d554, puVar17 != (uint *)0x0) {
            uVar7 = puVar17[1] & (uint)pbVar11;
            if (uVar7 != uVar15) {
              if (puRam2013d550[uVar7] == 0) {
                puRam2013d550[uVar7] = (uint)puVar27;
              }
              else {
                *puVar27 = *puVar17;
                *puVar17 = *(uint *)puRam2013d550[uVar7];
                *(uint **)puRam2013d550[uVar7] = puVar17;
                puVar17 = puVar27;
                uVar7 = uVar15;
              }
            }
            uVar15 = uVar7;
            puVar27 = puVar17;
            puVar9 = (uint *)*puVar17;
          }
        }
      }
LAB_0c8ffa68:
      pbVar11 = (byte *)((int)puVar10 + -1);
      puVar17 = (uint *)puVar28[1];
      uVar15 = (uint)puVar10 & (uint)pbVar11;
      puVar27 = puRam2013d550;
      puVar9 = puVar10;
      goto LAB_0c8ffa76;
    }
    pbVar11 = (byte *)((int)puRam2013d554 + -1);
    uVar15 = (uint)puRam2013d554 & (uint)pbVar11;
    unaff_r7[4] = pbVar11;
    puVar30 = puRam2013d550;
    if (uVar15 == 0) {
      puVar18 = (uint *)((uint)pbVar11 & (uint)puVar17);
      puVar22 = (undefined4 *)puRam2013d550[(int)puVar18];
      if (puVar22 == (undefined4 *)0x0) goto LAB_0c902b02;
LAB_0c8ff8a4:
      unaff_r5 = (uint *)*puVar22;
      if (unaff_r5 == (uint *)0x0) goto LAB_0c902b02;
      unaff_r7[3] = puVar28;
      unaff_r7[2] = pbVar11;
      unaff_r7[5] = uVar15;
      unaff_r7[1] = puVar30;
      do {
        puVar30 = (uint *)unaff_r5[1];
        if (puVar17 != puVar30) {
          puVar10 = (uint *)unaff_r7[5];
          if (puVar10 == (uint *)0x0) {
            puVar10 = (uint *)unaff_r7[4];
            while ((puVar18 == (uint *)((uint)puVar30 & (uint)puVar10) &&
                   (unaff_r5 = (uint *)*unaff_r5, unaff_r5 != (uint *)0x0))) {
              puVar30 = (uint *)unaff_r5[1];
              if (puVar17 == puVar30) goto LAB_0c8ff8e2;
            }
          }
          else {
            while( true ) {
              if (puVar9 <= puVar30) {
                puVar10 = (uint *)((uint)puVar30 / (uint)puVar9);
                puVar30 = (uint *)((int)puVar30 - (int)puVar9 * (int)puVar10);
              }
              if ((puVar18 != puVar30) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
              break;
              puVar30 = (uint *)unaff_r5[1];
              if (puVar17 == puVar30) goto LAB_0c8ff8e2;
            }
          }
LAB_0c8ff918:
          pbVar11 = (byte *)unaff_r7[2];
          puVar28 = (uint *)unaff_r7[3];
          fVar34 = (float)(uRam2013d55c + 1);
          fVar35 = (float)puVar9 * fRam2013d560;
          uVar15 = unaff_r7[5];
          puVar27 = (uint *)unaff_r7[1];
          puVar18 = puVar10;
          if (fVar34 != fVar35 && fVar34 < fVar35 == (NAN(fVar34) || NAN(fVar35)))
          goto LAB_0c8ff94c;
          goto LAB_0c8ffa76;
        }
LAB_0c8ff8e2:
        bVar1 = (byte)unaff_r5[2];
        puVar29 = (uint *)(bVar1 & 1);
        if ((bVar1 & 1) == 0) {
          puVar10 = (uint *)(uint)(bVar1 >> 1);
          if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) goto LAB_0c901e3c;
          if (puVar10 != (uint *)(uint)(byte)((byte)*puVar27 >> 1)) goto LAB_0c8ff912;
          pbVar11 = (byte *)((int)puVar28 + 9);
LAB_0c901e72:
          if (puVar10 != (uint *)0x0) {
            pbVar11 = pbVar11 + -1;
            puVar30 = unaff_r5 + 2;
            do {
              puVar30 = (uint *)((int)puVar30 + 1);
              pbVar11 = pbVar11 + 1;
              puVar29 = (uint *)(uint)*pbVar11;
              if ((uint *)(uint)*(byte *)puVar30 != puVar29) goto LAB_0c8ff912;
              puVar29 = (uint *)((int)puVar10 + (-1 - (int)puVar30));
            } while ((byte *)((int)unaff_r5 + 9) + (int)puVar29 != (byte *)0x0);
          }
          goto LAB_0c8ffaa8;
        }
        puVar10 = (uint *)unaff_r5[3];
        if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) {
LAB_0c901e3c:
          if ((uint *)puVar28[3] == puVar10) {
            pbVar11 = (byte *)puVar28[4];
            if ((bVar1 & 1) == 0) goto LAB_0c901e72;
            uVar15 = unaff_r5[4];
            goto LAB_0c8ff908;
          }
        }
        else if (puVar10 == (uint *)(uint)(byte)((byte)*puVar27 >> 1)) {
          uVar15 = unaff_r5[4];
          pbVar11 = (byte *)((int)puVar28 + 9);
LAB_0c8ff908:
          iVar23 = FUN_0c130b48(uVar15,pbVar11);
          if (iVar23 == 0) goto LAB_0c8ffaa8;
        }
LAB_0c8ff912:
        unaff_r5 = (uint *)*unaff_r5;
        if (unaff_r5 == (uint *)0x0) goto LAB_0c8ff918;
      } while( true );
    }
    puVar18 = puVar17;
    if (puVar9 <= puVar17) {
      puVar18 = (uint *)((int)puVar17 - (int)puVar9 * ((uint)puVar17 / (uint)puVar9));
    }
    puVar22 = (undefined4 *)puRam2013d550[(int)puVar18];
    if (puVar22 != (undefined4 *)0x0) goto LAB_0c8ff8a4;
LAB_0c902b02:
    fVar34 = (float)(uRam2013d55c + 1);
    puVar27 = puRam2013d550;
    if ((int)((uint)((float)puVar9 * fRam2013d560 < fVar34) << 0x1f) < 0) {
LAB_0c8ff94c:
      unaff_r4 = (uint *)((int)puVar9 * 2);
      if (puVar9 < (uint *)0x3) goto LAB_0c902b38;
      fVar34 = (float)FPRoundInt(fVar34 / fRam2013d560,0x20,1,0);
      puVar30 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
      if ((unaff_r7[4] & (uint)puVar9) != 0) {
        unaff_r4 = (uint *)((int)unaff_r4 + 1);
      }
      if (unaff_r4 < puVar30) {
        unaff_r4 = puVar30;
      }
      if (unaff_r4 != (uint *)0x1) goto LAB_0c8ff97c;
      unaff_r4 = (uint *)0x2;
LAB_0c902500:
      fVar34 = (float)FPRoundInt((float)uRam2013d55c / fRam2013d560,0x20,1,0);
      puVar27 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
      unaff_r5 = unaff_r4;
      if (((uint *)0x2 < puVar9) &&
         (puVar30 = (uint *)((int)puVar9 + -1), ((uint)puVar30 & (uint)puVar9) == 0)) {
        if ((uint *)0x1 < puVar27) {
          puVar30 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar27 + -1)));
          puVar27 = (uint *)(1 << ((uint)puVar30 & 0xff));
          if (unaff_r4 < puVar27) goto LAB_0c902e68;
          goto LAB_0c902e6e;
        }
        puVar30 = puVar27;
        if (puVar27 <= unaff_r4) goto LAB_0c902536;
        unaff_r5 = (uint *)0x1;
LAB_0c902e76:
        puVar9 = (uint *)FUN_0c689664((int)unaff_r5 * 4);
        puVar27 = puRam2013d550;
        bVar33 = puRam2013d550 != (uint *)0x0;
        puRam2013d550 = puVar9;
        if (bVar33) {
          FUN_0c688864(puVar27,(int)puRam2013d554 << 2);
        }
        pbVar11 = (byte *)0x0;
        puRam2013d554 = unaff_r5;
        *puRam2013d550 = 0;
        if (unaff_r5 == (uint *)0x1) {
          puVar10 = puRam2013d554;
          if (puRam2013d558 != (uint *)0x0) {
            puVar27 = (uint *)puRam2013d558[1];
LAB_0c903d9a:
            puVar9 = puRam2013d558;
            puRam2013d550[(uint)puVar27 & (uint)pbVar11] = 0x2013d558;
            uVar15 = (uint)puVar27 & (uint)pbVar11;
            puVar27 = (uint *)*puVar9;
            while (puVar17 = puVar27, puVar10 = puRam2013d554, puVar17 != (uint *)0x0) {
              uVar7 = puVar17[1] & (uint)pbVar11;
              if (uVar15 != uVar7) {
                if (puRam2013d550[uVar7] == 0) {
                  puRam2013d550[uVar7] = (uint)puVar9;
                }
                else {
                  *puVar9 = *puVar17;
                  *puVar17 = *(uint *)puRam2013d550[uVar7];
                  *(uint **)puRam2013d550[uVar7] = puVar17;
                  puVar17 = puVar9;
                  uVar7 = uVar15;
                }
              }
              uVar15 = uVar7;
              puVar9 = puVar17;
              puVar27 = (uint *)*puVar17;
            }
          }
          goto LAB_0c8ffa68;
        }
        iVar23 = 4;
        do {
          pbVar11 = (byte *)((int)puRam2013d550 + iVar23);
          pbVar11[0] = 0;
          puVar9 = puRam2013d558;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar23 = iVar23 + 4;
        } while ((int)unaff_r5 * 4 - iVar23 != 0);
        puVar10 = puRam2013d554;
        if (puRam2013d558 == (uint *)0x0) goto LAB_0c8ffa68;
        pbVar11 = (byte *)((int)unaff_r5 + -1);
        puVar27 = (uint *)puRam2013d558[1];
        if (((uint)pbVar11 & (uint)unaff_r5) == 0) goto LAB_0c903d9a;
        if (unaff_r5 <= puVar27) {
          puVar27 = (uint *)((int)puVar27 - (int)unaff_r5 * ((uint)puVar27 / (uint)unaff_r5));
        }
        puRam2013d550[(int)puVar27] = 0x2013d558;
LAB_0c902edc:
        do {
          puVar18 = puVar27;
          puVar17 = puVar9;
          puVar9 = (uint *)*puVar17;
          while( true ) {
            puVar10 = puRam2013d554;
            if (puVar9 == (uint *)0x0) goto LAB_0c8ffa68;
            puVar27 = (uint *)puVar9[1];
            if (unaff_r5 <= puVar27) {
              puVar27 = (uint *)((int)puVar27 - (int)unaff_r5 * ((uint)puVar27 / (uint)unaff_r5));
            }
            if (puVar27 == puVar18) goto LAB_0c902edc;
            if (puRam2013d550[(int)puVar27] == 0) break;
            *puVar17 = *puVar9;
            *puVar9 = *(uint *)puRam2013d550[(int)puVar27];
            *(uint **)puRam2013d550[(int)puVar27] = puVar9;
            puVar9 = (uint *)*puVar17;
          }
          puRam2013d550[(int)puVar27] = (uint)puVar17;
        } while( true );
      }
      puVar27 = (uint *)FUN_0c14b6ec(puVar27);
      if (unaff_r4 < puVar27) {
LAB_0c902e68:
        unaff_r5 = puVar27;
        puVar10 = puRam2013d554;
        if (puVar9 <= puVar27) goto LAB_0c8ffa68;
LAB_0c902e6e:
        cVar31 = (int)(unaff_r5 + -0x10000000) < 0;
        cVar32 = unaff_r5 == (uint *)0x40000000;
        if (unaff_r5 < (uint *)0x40000000) goto LAB_0c902e76;
        goto LAB_0c903f38;
      }
LAB_0c902536:
      puVar27 = puRam2013d550;
      if (unaff_r4 != (uint *)0x0) goto LAB_0c902e6e;
      bVar33 = puRam2013d550 != (uint *)0x0;
      puRam2013d550 = unaff_r4;
      if (bVar33) {
        FUN_0c688864(puVar27,(int)puRam2013d554 << 2);
        puVar27 = puRam2013d550;
      }
      puVar9 = (uint *)0x0;
      pbVar11 = (byte *)0xffffffff;
      puVar17 = (uint *)puVar28[1];
      puRam2013d554 = unaff_r4;
LAB_0c902566:
      puVar17 = (uint *)((uint)puVar17 & (uint)pbVar11);
      puVar27 = (uint *)puVar27[(int)puVar17];
      uVar15 = 0;
    }
    else {
LAB_0c8ffa76:
      if (uVar15 == 0) goto LAB_0c902566;
      if (puVar9 <= puVar17) {
        puVar17 = (uint *)((int)puVar17 - (int)puVar9 * ((uint)puVar17 / (uint)puVar9));
      }
      puVar27 = (uint *)puVar27[(int)puVar17];
    }
    if (puVar27 == (uint *)0x0) {
      *puVar28 = (uint)puRam2013d558;
      puRam2013d558 = puVar28;
      puRam2013d550[(int)puVar17] = 0x2013d558;
      if (*puVar28 != 0) {
        puVar27 = *(uint **)(*puVar28 + 4);
        if (uVar15 == 0) {
          puVar27 = (uint *)((uint)puVar27 & (uint)pbVar11);
        }
        else if (puVar9 <= puVar27) {
          puVar27 = (uint *)((int)puVar27 - (int)puVar9 * ((uint)puVar27 / (uint)puVar9));
        }
        puRam2013d550[(int)puVar27] = (uint)puVar28;
      }
    }
    else {
      *puVar28 = *puVar27;
      *puVar27 = (uint)puVar28;
    }
    uRam2013d55c = uRam2013d55c + 1;
LAB_0c8ffaa8:
    piVar20 = (int *)unaff_r7[7];
    puVar22 = (undefined4 *)(unaff_r7[6] + 0x10);
    unaff_r7[6] = puVar22;
    if (piVar20 == (int *)0x0) {
      if (puVar22 == unaff_r7 + 0x4c) goto LAB_0c8ffafe;
      goto LAB_0c8ffec0;
    }
  } while (puVar22 != unaff_r7 + 0x4c);
  bVar1 = *(byte *)(piVar20 + 2);
  piVar25 = (int *)*piVar20;
  while( true ) {
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_0c688864(piVar20,0x18);
      if (piVar25 != (int *)0x0) goto LAB_0c8ffad8;
      break;
    }
    FUN_0c688864(piVar20[4],piVar20[2] & 0xfffffffe);
    FUN_0c688864(piVar20,0x18);
    if (piVar25 == (int *)0x0) break;
LAB_0c8ffad8:
    bVar1 = *(byte *)(piVar25 + 2);
    piVar20 = piVar25;
    piVar25 = (int *)*piVar25;
  }
LAB_0c8ffafe:
  puVar9 = unaff_r7 + 0x4c;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x48) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4a],unaff_r7[0x48] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) goto LAB_0c8ffb12;
LAB_0c9035a4:
    FUN_0c688864(unaff_r7[0x46],unaff_r7[0x44] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f)) goto LAB_0c8ffb1c;
LAB_0c9035be:
    FUN_0c688864(unaff_r7[0x42],unaff_r7[0x40] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x3c);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) goto LAB_0c9035a4;
LAB_0c8ffb12:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) goto LAB_0c9035be;
LAB_0c8ffb1c:
    bVar1 = *(byte *)(unaff_r7 + 0x3c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3e],unaff_r7[0x3c] & 0xfffffffe);
  }
  unaff_r7[0x16] = 0xe;
  puVar28 = (uint *)0x0;
  *(undefined1 *)(unaff_r7 + 0x19) = 1;
  uVar8 = uRam2cca757c;
  unaff_r7[0x12] = 8;
  uVar4 = uRam2cca7588;
  unaff_r11 = (uint *)0x2013d53c;
  *(undefined4 *)((int)unaff_r7 + 0x49) = uVar8;
  *(undefined2 *)((int)unaff_r7 + 0x5d) = uVar4;
  uVar5 = uRam2cca758a;
  uVar8 = uRam2cca7584;
  puVar27 = puRam2013d540;
  *(undefined1 *)((int)unaff_r7 + 0x4d) = 0;
  *(undefined1 *)(unaff_r7 + 0x15) = 0;
  *(undefined1 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x59) = uVar8;
  *(undefined1 *)((int)unaff_r7 + 0x5f) = uVar5;
  if (puVar27 == (uint *)0x0) {
LAB_0c900090:
    unaff_r7[6] = unaff_r7 + 0x12;
LAB_0c900096:
    puVar28 = (uint *)0x5bd1e995;
    unaff_r7[7] = unaff_r7[6] + 1;
    unaff_r7[1] = puVar9;
    do {
      puVar9 = puRam2013d540;
      pbVar11 = (byte *)unaff_r7[7];
      if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
        uVar15 = *(uint *)(pbVar11 + 3);
        pbVar11 = *(byte **)(pbVar11 + 7);
      }
      else {
        uVar15 = (uint)(*(byte *)unaff_r7[6] >> 1);
      }
      pbVar14 = pbVar11;
      uVar7 = uVar15;
      uVar13 = uVar15;
      if (3 < uVar15) {
        do {
          pbVar12 = pbVar14 + 4;
          uVar13 = uVar13 * 0x5bd1e995 ^
                   (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar14 = pbVar12;
        } while (pbVar12 != pbVar11 + (uVar15 - 4 & 0xfffffffc) + 4);
        pbVar14 = pbVar11 + (uVar15 - 4 & 0xfffffffc) + 4;
        uVar7 = uVar15 & 3;
      }
      if (uVar7 == 2) {
LAB_0c9003bc:
        uVar13 = uVar13 ^ (uint)pbVar14[1] << 8;
LAB_0c9000fe:
        uVar13 = (uVar13 ^ *pbVar14) * 0x5bd1e995;
      }
      else {
        if (uVar7 == 3) {
          uVar13 = uVar13 ^ (uint)pbVar14[2] << 0x10;
          goto LAB_0c9003bc;
        }
        if (uVar7 == 1) goto LAB_0c9000fe;
      }
      uVar7 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
      unaff_r4 = (uint *)(uVar7 ^ uVar7 >> 0xf);
      if (puRam2013d540 != (uint *)0x0) {
        puVar29 = (uint *)((int)puRam2013d540 + -1);
        uVar7 = (uint)puRam2013d540 & (uint)puVar29;
        unaff_r7[4] = uVar7;
        if (uVar7 == 0) {
          puVar27 = (uint *)((uint)unaff_r4 & (uint)puVar29);
        }
        else {
          puVar27 = unaff_r4;
          if (puVar9 <= unaff_r4) {
            puVar27 = (uint *)((int)unaff_r4 - (int)puVar9 * ((uint)unaff_r4 / (uint)puVar9));
          }
        }
        piVar20 = (int *)puRam2013d53c[(int)puVar27];
        unaff_r7[5] = (int)puVar27 << 2;
        unaff_r9 = puVar27;
        if ((piVar20 == (int *)0x0) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
        goto LAB_0c900198;
        unaff_r7[2] = puVar29;
        unaff_r7[3] = pbVar11;
        do {
          puVar17 = (uint *)piVar20[1];
          if (unaff_r4 != puVar17) {
            if (unaff_r7[4] == 0) {
              while ((puVar27 == (uint *)((uint)puVar17 & unaff_r7[2]) &&
                     (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0))) {
                puVar17 = (uint *)piVar20[1];
                if (puVar17 == unaff_r4) goto LAB_0c90016e;
              }
            }
            else {
              while( true ) {
                if (puVar9 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar9 * ((uint)puVar17 / (uint)puVar9));
                }
                if ((puVar27 != puVar17) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                break;
                puVar17 = (uint *)piVar20[1];
                if (unaff_r4 == puVar17) goto LAB_0c90016e;
              }
            }
            goto LAB_0c900198;
          }
LAB_0c90016e:
          bVar1 = *(byte *)(piVar20 + 2);
          puVar29 = (uint *)(piVar20 + 2);
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            if (uVar15 != bVar1 >> 1) goto LAB_0c900192;
            if (uVar15 != 0) {
              pbVar11 = (byte *)(unaff_r7[3] + -1);
              puVar17 = puVar29;
              do {
                puVar17 = (uint *)((int)puVar17 + 1);
                pbVar11 = pbVar11 + 1;
                if (*(byte *)puVar17 != *pbVar11) goto LAB_0c900192;
              } while ((byte *)((int)puVar29 + ((uint)(bVar1 >> 1) - (int)puVar17)) != (byte *)0x0);
            }
            goto LAB_0c90021e;
          }
          if ((piVar20[3] == uVar15) &&
             (iVar23 = FUN_0c130b48(piVar20[4],unaff_r7[3],uVar15), iVar23 == 0)) goto LAB_0c90021e;
LAB_0c900192:
          piVar20 = (int *)*piVar20;
          if (piVar20 == (int *)0x0) goto LAB_0c900198;
        } while( true );
      }
      unaff_r7[5] = 0;
LAB_0c900198:
      puVar17 = (uint *)FUN_0c689664(0x18);
      unaff_r5 = puVar17 + 2;
      if (unaff_r5 != (uint *)0x0) {
        puVar18 = (uint *)unaff_r7[7];
        puVar30 = (uint *)(uint)*(byte *)((int)puVar18 + -1);
        if ((int)puVar30 << 0x1f < 0) {
          unaff_r9 = *(uint **)((int)puVar18 + 3);
          uVar8 = *(undefined4 *)((int)puVar18 + 7);
          if (unaff_r9 < (uint *)0xb) {
            *(byte *)(puVar17 + 2) = (byte)((int)unaff_r9 << 1);
            pbVar11 = (byte *)((int)puVar17 + 9);
          }
          else {
            cVar31 = (int)((int)unaff_r9 + 0x11) < 0;
            cVar32 = unaff_r9 == (uint *)0xffffffef;
            unaff_r7[3] = uVar8;
            if ((uint *)0xffffffef < unaff_r9) goto LAB_0c903f38;
            unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0;
            pbVar11 = (byte *)FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            uVar15 = unaff_r7[4];
            puVar17[4] = (uint)pbVar11;
            puVar17[2] = uVar15 | 1;
            uVar8 = unaff_r7[3];
            puVar17[3] = (uint)unaff_r9;
          }
          func_0x0ca00680(pbVar11,uVar8,(byte *)((int)unaff_r9 + 1));
        }
        else {
          uVar15 = *(uint *)((int)puVar18 + 3);
          uVar7 = *(uint *)((int)puVar18 + 7);
          *unaff_r5 = *(uint *)((int)puVar18 + -1);
          puVar17[3] = uVar15;
          puVar17[4] = uVar7;
        }
        *(byte *)(puVar17 + 5) = *(byte *)(unaff_r7[7] + 0xb);
      }
      fVar34 = fRam2013d54c;
      fVar36 = (float)(uRam2013d548 + 1);
      fVar35 = (float)puVar9 * fRam2013d54c;
      puVar18 = (uint *)0x0;
      puVar17[1] = (uint)unaff_r4;
      *puVar17 = 0;
      puVar27 = unaff_r9;
      if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
        if (puVar9 == (uint *)0x0) {
          puVar30 = (uint *)0x1;
          goto LAB_0c9006b8;
        }
        iVar23 = unaff_r7[5];
        puVar18 = puRam2013d53c;
LAB_0c900202:
        puVar30 = *(uint **)((int)puVar18 + iVar23);
        if (puVar30 == (uint *)0x0) goto LAB_0c9007d4;
LAB_0c90020a:
        *puVar17 = *puVar30;
        *puVar30 = (uint)puVar17;
      }
      else {
        puVar30 = (uint *)((int)puVar9 * 2);
        if (puVar9 < (uint *)0x3) {
          puVar30 = (uint *)((int)puVar30 + 1);
        }
        else if (((uint)((int)puVar9 + -1) & (uint)puVar9) != 0) {
          puVar30 = (uint *)((int)puVar30 + 1);
        }
LAB_0c9006b8:
        fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
        unaff_r5 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (unaff_r5 < puVar30) {
          unaff_r5 = puVar30;
        }
        if (unaff_r5 == (uint *)0x1) {
          if ((uint *)0x1 < puRam2013d540) {
            puVar30 = unaff_r5;
            unaff_r5 = (uint *)0x2;
            goto LAB_0c900c88;
          }
          puVar9 = (uint *)FUN_0c689664(8);
          if (puRam2013d53c != (uint *)0x0) {
            unaff_r5 = (uint *)0x2;
            puVar18 = puRam2013d53c;
            puRam2013d53c = puVar9;
            goto LAB_0c900702;
          }
          unaff_r5 = (uint *)0x2;
          puRam2013d53c = puVar9;
          *puVar9 = 0;
          puRam2013d540 = (uint *)0x2;
LAB_0c90071e:
          iVar23 = 4;
          do {
            pbVar11 = (byte *)((int)puRam2013d53c + iVar23);
            pbVar11[0] = 0;
            puVar9 = puRam2013d544;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            iVar23 = iVar23 + 4;
          } while ((int)unaff_r5 * 4 - iVar23 != 0);
          if (puRam2013d544 != (uint *)0x0) {
            pbVar11 = (byte *)((int)unaff_r5 + -1);
            puVar18 = (uint *)puRam2013d544[1];
            if (((uint)pbVar11 & (uint)unaff_r5) == 0) goto LAB_0c9016e2;
            if (unaff_r5 <= puVar18) {
              puVar18 = (uint *)((int)puVar18 - (int)unaff_r5 * ((uint)puVar18 / (uint)unaff_r5));
            }
            puRam2013d53c[(int)puVar18] = 0x2013d544;
            puVar30 = (uint *)*puVar9;
            puVar29 = unaff_r4;
            if (puVar30 == (uint *)0x0) goto LAB_0c9007ae;
            do {
              puVar29 = (uint *)puVar30[1];
              if (unaff_r5 <= puVar29) {
                puVar29 = (uint *)((int)puVar29 - (int)unaff_r5 * ((uint)puVar29 / (uint)unaff_r5));
              }
              if (puVar29 == puVar18) {
LAB_0c9007a2:
                puVar10 = (uint *)*puVar30;
                puVar9 = puVar30;
                puVar18 = puVar29;
              }
              else {
                if (puRam2013d53c[(int)puVar29] == 0) {
                  puRam2013d53c[(int)puVar29] = (uint)puVar9;
                  goto LAB_0c9007a2;
                }
                *puVar9 = *puVar30;
                *puVar30 = *(uint *)puRam2013d53c[(int)puVar29];
                *(uint **)puRam2013d53c[(int)puVar29] = puVar30;
                puVar10 = (uint *)*puVar9;
              }
              puVar30 = puVar10;
              puVar29 = unaff_r4;
            } while (puVar30 != (uint *)0x0);
          }
        }
        else {
          puVar30 = (uint *)((int)unaff_r5 + -1);
          if (((uint)puVar30 & (uint)unaff_r5) != 0) {
            unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
          }
          if (puRam2013d540 < unaff_r5) {
            cVar31 = (int)(unaff_r5 + -0x10000000) < 0;
            cVar32 = unaff_r5 == (uint *)0x40000000;
            puVar9 = puRam2013d540;
            if (unaff_r5 < (uint *)0x40000000) {
              puVar9 = (uint *)FUN_0c689664((int)unaff_r5 << 2);
              bVar33 = puRam2013d53c != (uint *)0x0;
              puVar18 = puRam2013d53c;
              puRam2013d53c = puVar9;
              if (bVar33) {
LAB_0c900702:
                FUN_0c688864(puVar18,(int)puRam2013d540 << 2);
              }
              pbVar11 = (byte *)0x0;
              puRam2013d540 = unaff_r5;
              *puRam2013d53c = 0;
              if (unaff_r5 != (uint *)0x1) goto LAB_0c90071e;
              if (puRam2013d544 != (uint *)0x0) {
                puVar18 = (uint *)puRam2013d544[1];
LAB_0c9016e2:
                puVar9 = puRam2013d544;
                puRam2013d53c[(uint)puVar18 & (uint)pbVar11] = 0x2013d544;
                uVar15 = (uint)puVar18 & (uint)pbVar11;
                puVar29 = (uint *)*puVar9;
                while (puVar18 = puVar29, puVar29 = unaff_r4, puVar18 != (uint *)0x0) {
                  uVar7 = puVar18[1] & (uint)pbVar11;
                  if (uVar7 != uVar15) {
                    if (puRam2013d53c[uVar7] == 0) {
                      puRam2013d53c[uVar7] = (uint)puVar9;
                    }
                    else {
                      *puVar9 = *puVar18;
                      *puVar18 = *(uint *)puRam2013d53c[uVar7];
                      *(uint **)puRam2013d53c[uVar7] = puVar18;
                      puVar18 = puVar9;
                      uVar7 = uVar15;
                    }
                  }
                  uVar15 = uVar7;
                  puVar9 = puVar18;
                  puVar29 = (uint *)*puVar18;
                }
              }
              goto LAB_0c9007ae;
            }
            goto LAB_0c903f38;
          }
LAB_0c900c88:
          puVar9 = puRam2013d540;
          if (unaff_r5 < puRam2013d540) {
            fVar34 = (float)FPRoundInt((float)uRam2013d548 / fRam2013d54c,0x20,1,0);
            puVar10 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((puRam2013d540 < (uint *)0x3) ||
               (puVar30 = (uint *)((int)puRam2013d540 + -1),
               ((uint)puVar30 & (uint)puRam2013d540) != 0)) {
              puVar27 = (uint *)FUN_0c14b6ec();
              if (unaff_r5 < puVar27) {
LAB_0c900da6:
                unaff_r9 = puVar27;
                if (puVar9 <= puVar27) goto LAB_0c9007ae;
              }
              else {
LAB_0c901ab6:
                puVar10 = puRam2013d53c;
                unaff_r9 = unaff_r5;
                if (unaff_r5 == (uint *)0x0) {
                  bVar33 = puRam2013d53c != (uint *)0x0;
                  puVar18 = puRam2013d53c;
                  puRam2013d53c = unaff_r5;
                  if (bVar33) {
                    FUN_0c688864(puVar10,(int)puRam2013d540 << 2);
                    puVar18 = puRam2013d53c;
                  }
                  iVar23 = (int)unaff_r4 << 2;
                  puVar9 = (uint *)0x0;
                  puRam2013d540 = unaff_r5;
                  unaff_r7[5] = iVar23;
                  goto LAB_0c900202;
                }
              }
LAB_0c900cd2:
              cVar31 = (int)(unaff_r9 + -0x10000000) < 0;
              cVar32 = unaff_r9 == (uint *)0x40000000;
              if ((uint *)0x3fffffff < unaff_r9) goto LAB_0c903f38;
            }
            else {
              if ((uint *)0x1 < puVar10) {
                puVar30 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar10 + -1)));
                puVar27 = (uint *)(1 << ((uint)puVar30 & 0xff));
                unaff_r9 = unaff_r5;
                if (unaff_r5 < puVar27) goto LAB_0c900da6;
                goto LAB_0c900cd2;
              }
              if (puVar10 <= unaff_r5) goto LAB_0c901ab6;
              unaff_r9 = (uint *)0x1;
            }
            puVar9 = (uint *)FUN_0c689664((int)unaff_r9 * 4);
            puVar27 = puRam2013d53c;
            bVar33 = puRam2013d53c != (uint *)0x0;
            puRam2013d53c = puVar9;
            if (bVar33) {
              FUN_0c688864(puVar27,(int)puRam2013d540 << 2);
            }
            puRam2013d540 = unaff_r9;
            *puRam2013d53c = 0;
            puVar27 = unaff_r9;
            if (unaff_r9 == (uint *)0x1) {
              if (puRam2013d544 != (uint *)0x0) {
                puVar29 = (uint *)0x0;
                puVar9 = (uint *)puRam2013d544[1];
LAB_0c9039e8:
                puVar18 = puRam2013d544;
                puRam2013d53c[(uint)puVar9 & (uint)puVar29] = 0x2013d544;
                uVar15 = (uint)puVar9 & (uint)puVar29;
                puVar9 = (uint *)*puVar18;
                while (puVar30 = puVar9, puVar30 != (uint *)0x0) {
                  uVar7 = puVar30[1] & (uint)puVar29;
                  if (uVar7 != uVar15) {
                    if (puRam2013d53c[uVar7] == 0) {
                      puRam2013d53c[uVar7] = (uint)puVar18;
                    }
                    else {
                      *puVar18 = *puVar30;
                      *puVar30 = *(uint *)puRam2013d53c[uVar7];
                      *(uint **)puRam2013d53c[uVar7] = puVar30;
                      puVar30 = puVar18;
                      uVar7 = uVar15;
                    }
                  }
                  uVar15 = uVar7;
                  puVar18 = puVar30;
                  puVar9 = (uint *)*puVar30;
                }
              }
            }
            else {
              iVar23 = 4;
              do {
                pbVar11 = (byte *)((int)puRam2013d53c + iVar23);
                pbVar11[0] = 0;
                puVar18 = puRam2013d544;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                iVar23 = iVar23 + 4;
              } while ((int)unaff_r9 * 4 != iVar23);
              if (puRam2013d544 != (uint *)0x0) {
                puVar29 = (uint *)((int)unaff_r9 + -1);
                puVar9 = (uint *)puRam2013d544[1];
                if (((uint)puVar29 & (uint)unaff_r9) == 0) goto LAB_0c9039e8;
                if (unaff_r9 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)unaff_r9 * ((uint)puVar9 / (uint)unaff_r9));
                }
                puRam2013d53c[(int)puVar9] = 0x2013d544;
LAB_0c900d4e:
                puVar10 = puVar9;
                puVar30 = puVar18;
                puVar18 = (uint *)*puVar30;
                if (puVar18 != (uint *)0x0) {
                  while( true ) {
                    puVar9 = (uint *)puVar18[1];
                    if (unaff_r9 <= puVar9) {
                      puVar9 = (uint *)((int)puVar9 -
                                       (int)unaff_r9 * ((uint)puVar9 / (uint)unaff_r9));
                    }
                    if (puVar9 == puVar10) goto LAB_0c900d4e;
                    if (puRam2013d53c[(int)puVar9] == 0) break;
                    *puVar30 = *puVar18;
                    *puVar18 = *(uint *)puRam2013d53c[(int)puVar9];
                    *(uint **)puRam2013d53c[(int)puVar9] = puVar18;
                    puVar18 = (uint *)*puVar30;
                    if (puVar18 == (uint *)0x0) goto LAB_0c9007ae;
                  }
                  puRam2013d53c[(int)puVar9] = (uint)puVar30;
                  goto LAB_0c900d4e;
                }
              }
            }
          }
        }
LAB_0c9007ae:
        puVar9 = puRam2013d540;
        puVar18 = puRam2013d53c;
        if (((uint)((int)puRam2013d540 + -1) & (uint)puRam2013d540) == 0) {
          unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)puRam2013d540 + -1));
LAB_0c900bf8:
          iVar23 = (int)unaff_r4 << 2;
          unaff_r7[5] = iVar23;
          goto LAB_0c900202;
        }
        if (unaff_r4 < puRam2013d540) goto LAB_0c900bf8;
        iVar23 = (int)unaff_r4 - (int)puRam2013d540 * ((uint)unaff_r4 / (uint)puRam2013d540);
        unaff_r7[5] = iVar23 * 4;
        puVar30 = (uint *)puVar18[iVar23];
        if (puVar30 != (uint *)0x0) goto LAB_0c90020a;
LAB_0c9007d4:
        *puVar17 = (uint)puRam2013d544;
        pbVar11 = (byte *)((int)puVar18 + unaff_r7[5]);
        puRam2013d544 = puVar17;
        pbVar11[0] = 0x44;
        pbVar11[1] = 0xd5;
        pbVar11[2] = 0x13;
        pbVar11[3] = 0x20;
        if (*puVar17 != 0) {
          puVar18 = *(uint **)(*puVar17 + 4);
          if (((uint)puVar9 & (uint)((int)puVar9 + -1)) == 0) {
            puVar18 = (uint *)((uint)puVar18 & (uint)((int)puVar9 + -1));
          }
          else if (puVar9 <= puVar18) {
            puVar18 = (uint *)((int)puVar18 - (int)puVar9 * ((uint)puVar18 / (uint)puVar9));
          }
          puRam2013d53c[(int)puVar18] = (uint)puVar17;
        }
      }
      uRam2013d548 = uRam2013d548 + 1;
LAB_0c90021e:
      iVar23 = unaff_r7[6];
      unaff_r7[7] = unaff_r7[7] + 0x10;
      unaff_r7[6] = (undefined4 *)(iVar23 + 0x10);
      unaff_r9 = puVar27;
    } while ((undefined4 *)(iVar23 + 0x10) != unaff_r7 + 0x1a);
    puVar9 = (uint *)unaff_r7[1];
  }
  else {
    do {
      puRam2013d53c[(int)puVar28] = 0;
      puVar17 = puRam2013d544;
      puVar28 = (uint *)((int)puVar28 + 1);
    } while (puVar27 != puVar28);
    puRam2013d544 = (uint *)0x0;
    uRam2013d548 = 0;
    if (puVar17 == (uint *)0x0) goto LAB_0c900090;
    unaff_r9 = (uint *)0x5bd1e995;
    unaff_r7[6] = unaff_r7 + 0x12;
    unaff_r7[7] = puVar17;
    *unaff_r7 = puVar9;
    do {
      puVar18 = (uint *)unaff_r7[7];
      iVar23 = unaff_r7[6];
      puVar28 = puVar18 + 2;
      FUN_0c15daf8(puVar28,iVar23);
      *(byte *)(puVar18 + 5) = *(byte *)(iVar23 + 0xc);
      if ((int)((uint)(byte)*puVar28 << 0x1f) < 0) {
        uVar15 = puVar18[3];
        unaff_r5 = (uint *)puVar18[4];
      }
      else {
        uVar15 = (uint)(byte)((byte)*puVar28 >> 1);
        unaff_r5 = (uint *)((int)puVar18 + 9);
      }
      unaff_r7[7] = *puVar18;
      uVar7 = uVar15;
      if (3 < uVar15) {
        puVar27 = (uint *)((uVar15 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
        uVar13 = uVar15;
        do {
          puVar9 = unaff_r5 + 1;
          uVar13 = uVar13 * 0x5bd1e995 ^
                   (*unaff_r5 * 0x5bd1e995 ^ *unaff_r5 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          unaff_r5 = puVar9;
        } while (puVar27 != puVar9);
        uVar7 = uVar15 & 3;
        uVar15 = uVar13;
        unaff_r5 = puVar27;
      }
      if (uVar7 == 2) {
LAB_0c902342:
        uVar15 = uVar15 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8ffc10:
        uVar15 = (uVar15 ^ (byte)*unaff_r5) * 0x5bd1e995;
      }
      else {
        if (uVar7 == 3) {
          uVar15 = uVar15 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
          goto LAB_0c902342;
        }
        if (uVar7 == 1) goto LAB_0c8ffc10;
      }
      uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
      puVar27 = (uint *)(uVar15 ^ uVar15 >> 0xf);
      puVar18[1] = (uint)puVar27;
      puVar9 = puRam2013d540;
      if (puRam2013d540 != (uint *)0x0) {
        puVar29 = (uint *)((int)puRam2013d540 + -1);
        uVar15 = (uint)puRam2013d540 & (uint)puVar29;
        unaff_r7[4] = puVar29;
        puVar17 = puRam2013d53c;
        if (uVar15 == 0) {
          puVar30 = (uint *)((uint)puVar27 & (uint)puVar29);
        }
        else {
          puVar30 = puVar27;
          if (puVar9 <= puVar27) {
            puVar30 = (uint *)((int)puVar27 - (int)puVar9 * ((uint)puVar27 / (uint)puVar9));
          }
        }
        if (((undefined4 *)puRam2013d53c[(int)puVar30] == (undefined4 *)0x0) ||
           (unaff_r5 = *(uint **)puRam2013d53c[(int)puVar30], unaff_r5 == (uint *)0x0)) {
LAB_0c8ffcc6:
          fVar35 = (float)(uRam2013d548 + 1);
          fVar34 = (float)puVar9 * fRam2013d54c;
          puVar10 = puVar9;
          if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34))) {
            unaff_r4 = (uint *)((int)puVar9 * 2);
            if (puVar9 < (uint *)0x3) goto LAB_0c902b32;
            fVar34 = (float)FPRoundInt(fVar35 / fRam2013d54c,0x20,1,0);
            puVar27 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((unaff_r7[4] & (uint)puVar9) != 0) {
              unaff_r4 = (uint *)((int)unaff_r4 + 1);
            }
            if (unaff_r4 < puVar27) {
              unaff_r4 = puVar27;
            }
            if (unaff_r4 != (uint *)0x1) goto LAB_0c8ffd20;
            unaff_r4 = (uint *)0x2;
            goto LAB_0c902448;
          }
          goto LAB_0c8ffe24;
        }
        unaff_r7[2] = puVar29;
        unaff_r7[3] = puVar18;
        unaff_r7[5] = uVar15;
        unaff_r7[1] = puVar17;
        do {
          puVar29 = (uint *)unaff_r5[1];
          if (puVar27 != puVar29) {
            if (unaff_r7[5] == 0) {
              while ((puVar30 == (uint *)((uint)puVar29 & unaff_r7[4]) &&
                     (unaff_r5 = (uint *)*unaff_r5, unaff_r5 != (uint *)0x0))) {
                puVar29 = (uint *)unaff_r5[1];
                if (puVar27 == puVar29) goto LAB_0c8ffc86;
              }
            }
            else {
              while( true ) {
                if (puVar9 <= puVar29) {
                  puVar29 = (uint *)((int)puVar29 - (int)puVar9 * ((uint)puVar29 / (uint)puVar9));
                }
                if ((puVar30 != puVar29) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                break;
                puVar29 = (uint *)unaff_r5[1];
                if (puVar27 == puVar29) goto LAB_0c8ffc86;
              }
            }
LAB_0c8ffcbc:
            uVar15 = unaff_r7[5];
            puVar17 = (uint *)unaff_r7[1];
            puVar29 = (uint *)unaff_r7[2];
            puVar18 = (uint *)unaff_r7[3];
            goto LAB_0c8ffcc6;
          }
LAB_0c8ffc86:
          bVar1 = (byte)unaff_r5[2];
          puVar29 = (uint *)(bVar1 & 1);
          if ((bVar1 & 1) == 0) {
            uVar15 = (uint)(bVar1 >> 1);
            if ((int)((uint)(byte)*puVar28 << 0x1f) < 0) goto LAB_0c901dbe;
            if (uVar15 != (byte)((byte)*puVar28 >> 1)) goto LAB_0c8ffcb6;
            pbVar11 = (byte *)((int)puVar18 + 9);
LAB_0c901d94:
            if (uVar15 != 0) {
              pbVar11 = pbVar11 + -1;
              puVar17 = unaff_r5 + 2;
              do {
                puVar17 = (uint *)((int)puVar17 + 1);
                pbVar11 = pbVar11 + 1;
                if (*(byte *)puVar17 != *pbVar11) goto LAB_0c8ffcb6;
                puVar29 = (uint *)((uVar15 - (int)puVar17) + -1);
              } while ((byte *)((int)unaff_r5 + 9) + (int)puVar29 != (byte *)0x0);
            }
            goto LAB_0c8ffe52;
          }
          uVar15 = unaff_r5[3];
          if ((int)((uint)(byte)*puVar28 << 0x1f) < 0) {
LAB_0c901dbe:
            if (puVar18[3] == uVar15) {
              pbVar11 = (byte *)puVar18[4];
              if ((bVar1 & 1) == 0) goto LAB_0c901d94;
              uVar15 = unaff_r5[4];
              goto LAB_0c8ffcac;
            }
          }
          else if (uVar15 == (byte)((byte)*puVar28 >> 1)) {
            uVar15 = unaff_r5[4];
            pbVar11 = (byte *)((int)puVar18 + 9);
LAB_0c8ffcac:
            iVar23 = FUN_0c130b48(uVar15,pbVar11);
            if (iVar23 == 0) goto LAB_0c8ffe52;
          }
LAB_0c8ffcb6:
          unaff_r5 = (uint *)*unaff_r5;
          if (unaff_r5 == (uint *)0x0) goto LAB_0c8ffcbc;
        } while( true );
      }
      fVar35 = (float)(uRam2013d548 + 1);
      if ((int)((uint)(fRam2013d54c * 0.0 < fVar35) << 0x1f) < 0) {
        unaff_r4 = (uint *)0x0;
LAB_0c902b32:
        puVar17 = (uint *)((int)unaff_r4 + 1);
      }
      else {
        puVar17 = (uint *)0x1;
      }
      fVar34 = (float)FPRoundInt(fVar35 / fRam2013d54c,0x20,1,0);
      puVar27 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (puVar27 < puVar17) {
        puVar27 = puVar17;
      }
      unaff_r4 = puVar27;
      if (puVar27 == (uint *)0x1) {
        if ((uint *)0x1 < puVar9) {
          unaff_r4 = (uint *)0x2;
          goto LAB_0c902442;
        }
        unaff_r7[5] = puVar18;
        puVar29 = (uint *)FUN_0c689664(8);
        puVar18 = (uint *)unaff_r7[5];
        if (puRam2013d53c != (uint *)0x0) {
          unaff_r4 = (uint *)0x2;
          puVar27 = puRam2013d53c;
          puRam2013d53c = puVar29;
          goto LAB_0c8ffd4c;
        }
        unaff_r4 = (uint *)0x2;
        puRam2013d53c = puVar29;
        *puVar29 = 0;
        puRam2013d540 = (uint *)0x2;
LAB_0c8ffd6c:
        iVar23 = 4;
        do {
          pbVar11 = (byte *)((int)puRam2013d53c + iVar23);
          pbVar11[0] = 0;
          puVar29 = puRam2013d544;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar23 = iVar23 + 4;
        } while (iVar23 != (int)unaff_r4 * 4);
        puVar10 = puRam2013d540;
        if (puRam2013d544 != (uint *)0x0) {
          pbVar11 = (byte *)((int)unaff_r4 + -1);
          puVar27 = (uint *)puRam2013d544[1];
          if (((uint)pbVar11 & (uint)unaff_r4) == 0) goto LAB_0c903154;
          if (unaff_r4 <= puVar27) {
            puVar27 = (uint *)((int)puVar27 - (int)unaff_r4 * ((uint)puVar27 / (uint)unaff_r4));
          }
          puRam2013d53c[(int)puVar27] = 0x2013d544;
          puVar9 = (uint *)*puVar29;
          while (puVar17 = puVar9, puVar10 = puRam2013d540, puVar17 != (uint *)0x0) {
            while( true ) {
              puVar30 = (uint *)puVar17[1];
              if (unaff_r4 <= puVar30) {
                puVar30 = (uint *)((int)puVar30 - (int)unaff_r4 * ((uint)puVar30 / (uint)unaff_r4));
              }
              if (puVar30 == puVar27) goto LAB_0c8ffe0a;
              if (puRam2013d53c[(int)puVar30] == 0) break;
              *puVar29 = *puVar17;
              *puVar17 = *(uint *)puRam2013d53c[(int)puVar30];
              *(uint **)puRam2013d53c[(int)puVar30] = puVar17;
              puVar17 = (uint *)*puVar29;
              puVar10 = puRam2013d540;
              if (puVar17 == (uint *)0x0) goto LAB_0c8ffe16;
            }
            puRam2013d53c[(int)puVar30] = (uint)puVar29;
LAB_0c8ffe0a:
            puVar27 = puVar30;
            puVar29 = puVar17;
            puVar9 = (uint *)*puVar17;
          }
        }
LAB_0c8ffe16:
        puVar29 = (uint *)((int)puVar10 + -1);
        puVar27 = (uint *)puVar18[1];
        uVar15 = (uint)puVar10 & (uint)puVar29;
        puVar17 = puRam2013d53c;
LAB_0c8ffe24:
        if (uVar15 == 0) goto LAB_0c9024b0;
        if (puVar10 <= puVar27) {
          puVar27 = (uint *)((int)puVar27 - (int)puVar10 * ((uint)puVar27 / (uint)puVar10));
        }
        puVar9 = (uint *)puVar17[(int)puVar27];
      }
      else {
LAB_0c8ffd20:
        puVar30 = puVar27;
        if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          unaff_r7[5] = puVar18;
          unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
          puVar18 = (uint *)unaff_r7[5];
          puVar30 = puVar27;
          puVar9 = puRam2013d540;
        }
        puVar27 = puVar30;
        if (puVar9 < unaff_r4) {
          cVar31 = (int)(unaff_r4 + -0x10000000) < 0;
          cVar32 = unaff_r4 == (uint *)0x40000000;
          unaff_r7[5] = puVar18;
          if (unaff_r4 < (uint *)0x40000000) {
            puVar29 = (uint *)FUN_0c689664((int)unaff_r4 << 2);
            puVar18 = (uint *)unaff_r7[5];
            bVar33 = puRam2013d53c != (uint *)0x0;
            puVar27 = puRam2013d53c;
            puRam2013d53c = puVar29;
            if (bVar33) {
LAB_0c8ffd4c:
              puVar29 = puRam2013d540;
              unaff_r7[5] = puVar18;
              FUN_0c688864(puVar27,(int)puVar29 << 2);
              puVar18 = (uint *)unaff_r7[5];
            }
            pbVar11 = (byte *)0x0;
            puRam2013d540 = unaff_r4;
            *puRam2013d53c = 0;
            if (unaff_r4 != (uint *)0x1) goto LAB_0c8ffd6c;
            puVar10 = puRam2013d540;
            if (puRam2013d544 != (uint *)0x0) {
              puVar27 = (uint *)puRam2013d544[1];
LAB_0c903154:
              puVar29 = puRam2013d544;
              puRam2013d53c[(uint)puVar27 & (uint)pbVar11] = 0x2013d544;
              uVar15 = (uint)puVar27 & (uint)pbVar11;
              puVar27 = (uint *)*puVar29;
              while (puVar9 = puVar27, puVar10 = puRam2013d540, puVar9 != (uint *)0x0) {
                uVar7 = puVar9[1] & (uint)pbVar11;
                if (uVar7 != uVar15) {
                  if (puRam2013d53c[uVar7] == 0) {
                    puRam2013d53c[uVar7] = (uint)puVar29;
                  }
                  else {
                    *puVar29 = *puVar9;
                    *puVar9 = *(uint *)puRam2013d53c[uVar7];
                    *(uint **)puRam2013d53c[uVar7] = puVar9;
                    puVar9 = puVar29;
                    uVar7 = uVar15;
                  }
                }
                uVar15 = uVar7;
                puVar29 = puVar9;
                puVar27 = (uint *)*puVar9;
              }
            }
            goto LAB_0c8ffe16;
          }
          goto LAB_0c903f38;
        }
LAB_0c902442:
        puVar10 = puVar9;
        if (puVar9 <= unaff_r4) goto LAB_0c8ffe16;
LAB_0c902448:
        fVar34 = (float)FPRoundInt((float)uRam2013d548 / fRam2013d54c,0x20,1,0);
        puVar30 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
        unaff_r5 = unaff_r4;
        if (((uint *)0x2 < puVar9) && (((uint)((int)puVar9 + -1) & (uint)puVar9) == 0)) {
          puVar27 = puVar30;
          if ((uint *)0x1 < puVar30) {
            puVar17 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar30 + -1)) & 0xff));
            if (unaff_r4 < puVar17) goto LAB_0c902d64;
            goto LAB_0c902d6a;
          }
          if (puVar30 <= unaff_r4) goto LAB_0c90247e;
          unaff_r5 = (uint *)0x1;
LAB_0c902d72:
          unaff_r7[5] = puVar18;
          puVar9 = (uint *)FUN_0c689664((int)unaff_r5 * 4);
          puVar27 = puRam2013d540;
          puVar29 = puRam2013d53c;
          puVar18 = (uint *)unaff_r7[5];
          bVar33 = puRam2013d53c != (uint *)0x0;
          puRam2013d53c = puVar9;
          if (bVar33) {
            unaff_r7[5] = puVar18;
            FUN_0c688864(puVar29,(int)puVar27 << 2);
            puVar18 = (uint *)unaff_r7[5];
          }
          pbVar11 = (byte *)0x0;
          puRam2013d540 = unaff_r5;
          *puRam2013d53c = 0;
          if (unaff_r5 == (uint *)0x1) {
            puVar10 = puRam2013d540;
            if (puRam2013d544 != (uint *)0x0) {
              puVar29 = (uint *)puRam2013d544[1];
LAB_0c903d34:
              puVar27 = puRam2013d544;
              puRam2013d53c[(uint)puVar29 & (uint)pbVar11] = 0x2013d544;
              uVar15 = (uint)puVar29 & (uint)pbVar11;
              puVar29 = (uint *)*puVar27;
              while (puVar9 = puVar29, puVar10 = puRam2013d540, puVar9 != (uint *)0x0) {
                uVar7 = puVar9[1] & (uint)pbVar11;
                if (uVar7 != uVar15) {
                  if (puRam2013d53c[uVar7] == 0) {
                    puRam2013d53c[uVar7] = (uint)puVar27;
                  }
                  else {
                    *puVar27 = *puVar9;
                    *puVar9 = *(uint *)puRam2013d53c[uVar7];
                    *(uint **)puRam2013d53c[uVar7] = puVar9;
                    puVar9 = puVar27;
                    uVar7 = uVar15;
                  }
                }
                uVar15 = uVar7;
                puVar27 = puVar9;
                puVar29 = (uint *)*puVar9;
              }
            }
            goto LAB_0c8ffe16;
          }
          iVar23 = 4;
          do {
            pbVar11 = (byte *)((int)puRam2013d53c + iVar23);
            pbVar11[0] = 0;
            puVar27 = puRam2013d544;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            iVar23 = iVar23 + 4;
          } while ((int)unaff_r5 * 4 - iVar23 != 0);
          puVar10 = puRam2013d540;
          if (puRam2013d544 == (uint *)0x0) goto LAB_0c8ffe16;
          pbVar11 = (byte *)((int)unaff_r5 + -1);
          puVar29 = (uint *)puRam2013d544[1];
          if (((uint)pbVar11 & (uint)unaff_r5) == 0) goto LAB_0c903d34;
          if (unaff_r5 <= puVar29) {
            puVar29 = (uint *)((int)puVar29 - (int)unaff_r5 * ((uint)puVar29 / (uint)unaff_r5));
          }
          puRam2013d53c[(int)puVar29] = 0x2013d544;
LAB_0c902de0:
          do {
            puVar17 = puVar29;
            puVar9 = puVar27;
            puVar27 = (uint *)*puVar9;
            while( true ) {
              puVar10 = puRam2013d540;
              if (puVar27 == (uint *)0x0) goto LAB_0c8ffe16;
              puVar29 = (uint *)puVar27[1];
              if (unaff_r5 <= puVar29) {
                puVar29 = (uint *)((int)puVar29 - (int)unaff_r5 * ((uint)puVar29 / (uint)unaff_r5));
              }
              if (puVar29 == puVar17) goto LAB_0c902de0;
              if (puRam2013d53c[(int)puVar29] == 0) break;
              *puVar9 = *puVar27;
              *puVar27 = *(uint *)puRam2013d53c[(int)puVar29];
              *(uint **)puRam2013d53c[(int)puVar29] = puVar27;
              puVar27 = (uint *)*puVar9;
            }
            puRam2013d53c[(int)puVar29] = (uint)puVar9;
          } while( true );
        }
        unaff_r7[5] = puVar18;
        puVar17 = (uint *)FUN_0c14b6ec(puVar30);
        puVar18 = (uint *)unaff_r7[5];
        if (unaff_r4 < puVar17) {
LAB_0c902d64:
          puVar30 = puVar27;
          unaff_r5 = puVar17;
          puVar10 = puRam2013d540;
          if (puVar9 <= puVar17) goto LAB_0c8ffe16;
LAB_0c902d6a:
          cVar31 = (int)(unaff_r5 + -0x10000000) < 0;
          cVar32 = unaff_r5 == (uint *)0x40000000;
          if (unaff_r5 < (uint *)0x40000000) goto LAB_0c902d72;
          goto LAB_0c903f38;
        }
LAB_0c90247e:
        puVar10 = puRam2013d540;
        puVar17 = puRam2013d53c;
        puVar30 = puVar27;
        if (unaff_r4 != (uint *)0x0) goto LAB_0c902d6a;
        bVar33 = puRam2013d53c != (uint *)0x0;
        puRam2013d53c = unaff_r4;
        if (bVar33) {
          unaff_r7[5] = puVar18;
          FUN_0c688864(puVar17,(int)puVar10 << 2);
          puVar18 = (uint *)unaff_r7[5];
          puVar17 = puRam2013d53c;
        }
        puVar10 = (uint *)0x0;
        puVar29 = (uint *)0xffffffff;
        puVar27 = (uint *)puVar18[1];
        puRam2013d540 = unaff_r4;
LAB_0c9024b0:
        puVar27 = (uint *)((uint)puVar27 & (uint)puVar29);
        puVar9 = (uint *)puVar17[(int)puVar27];
        uVar15 = 0;
      }
      if (puVar9 == (uint *)0x0) {
        *puVar18 = (uint)puRam2013d544;
        puRam2013d544 = puVar18;
        puRam2013d53c[(int)puVar27] = 0x2013d544;
        if (*puVar18 != 0) {
          puVar27 = *(uint **)(*puVar18 + 4);
          if (uVar15 == 0) {
            puVar27 = (uint *)((uint)puVar27 & (uint)puVar29);
          }
          else if (puVar10 <= puVar27) {
            puVar27 = (uint *)((int)puVar27 - (int)puVar10 * ((uint)puVar27 / (uint)puVar10));
          }
          puRam2013d53c[(int)puVar27] = (uint)puVar18;
        }
      }
      else {
        *puVar18 = *puVar9;
        *puVar9 = (uint)puVar18;
      }
      uRam2013d548 = uRam2013d548 + 1;
LAB_0c8ffe52:
      puVar22 = (undefined4 *)(unaff_r7[6] + 0x10);
      unaff_r7[6] = puVar22;
      if (unaff_r7[7] == 0) {
        puVar9 = (uint *)*unaff_r7;
        if (puVar22 == unaff_r7 + 0x1a) goto LAB_0c900236;
        goto LAB_0c900096;
      }
    } while (puVar22 != unaff_r7 + 0x1a);
    puVar28 = (uint *)unaff_r7[7];
    puVar9 = (uint *)*unaff_r7;
    bVar1 = (byte)puVar28[2];
    puVar27 = (uint *)*puVar28;
    while( true ) {
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_0c688864(puVar28,0x18);
        if (puVar27 != (uint *)0x0) goto LAB_0c8ffe8e;
        break;
      }
      FUN_0c688864(puVar28[4],puVar28[2] & 0xfffffffe);
      FUN_0c688864(puVar28,0x18);
      if (puVar27 == (uint *)0x0) break;
LAB_0c8ffe8e:
      bVar1 = (byte)puVar27[2];
      puVar28 = puVar27;
      puVar27 = (uint *)*puVar27;
    }
  }
LAB_0c900236:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  puVar18 = (uint *)((uint)*(byte *)(unaff_r7 + 0x12) << 0x1f);
  if ((int)puVar18 < 0) {
    FUN_0c688864(unaff_r7[0x14],unaff_r7[0x12] & 0xfffffffe);
    puVar30 = (uint *)(uRam2013d530 << 0x1f);
    if ((int)puVar30 < 0) goto LAB_0c90360a;
LAB_0c900254:
    puVar17 = puRam2013d538;
    puVar27 = puRam2013d534;
    *puVar9 = uRam2013d530;
    puVar9[1] = (uint)puVar27;
    puVar9[2] = (uint)puVar17;
  }
  else {
    puVar30 = (uint *)(uRam2013d530 << 0x1f);
    if (-1 < (int)puVar30) goto LAB_0c900254;
LAB_0c90360a:
    unaff_r9 = puRam2013d538;
    puVar27 = puRam2013d534;
    unaff_r4 = (uint *)0x2013d530;
    if (puRam2013d534 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x4c) = (char)((int)puRam2013d534 << 1);
      iVar23 = (int)unaff_r7 + 0x131;
    }
    else {
      cVar31 = (int)((int)puRam2013d534 + 0x11) < 0;
      cVar32 = puRam2013d534 == (uint *)0xffffffef;
      unaff_r5 = puRam2013d534;
      if ((uint *)0xffffffef < puRam2013d534) goto LAB_0c903f38;
      puVar17 = puRam2013d534 + 4;
      iVar23 = FUN_0c689664((uint)puVar17 & 0xfffffff0);
      unaff_r7[0x4c] = (uint)puVar17 & 0xfffffff0 | 1;
      unaff_r7[0x4d] = puVar27;
      unaff_r7[0x4e] = iVar23;
    }
    func_0x0ca00680(iVar23,unaff_r9,(byte *)((int)puVar27 + 1));
  }
  unaff_r4 = (uint *)0x2013d530;
  puVar18 = (uint *)FUN_0c8cb898();
  FUN_0c8fc648(puVar9,0x2013d5a0);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
  }
  puVar17 = puRam2013d538;
  puVar27 = puRam2013d534;
  puVar30 = (uint *)(uRam2013d530 & 0xff);
  if ((int)puVar30 << 0x1f < 0) {
    if (puRam2013d534 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x4c) = (char)((int)puRam2013d534 << 1);
      iVar23 = (int)unaff_r7 + 0x131;
    }
    else {
      cVar31 = (int)((int)puRam2013d534 + 0x11) < 0;
      cVar32 = puRam2013d534 == (uint *)0xffffffef;
      unaff_r5 = puRam2013d534;
      unaff_r9 = puRam2013d538;
      if ((uint *)0xffffffef < puRam2013d534) goto LAB_0c903f38;
      puVar18 = puRam2013d534 + 4;
      iVar23 = FUN_0c689664((uint)puVar18 & 0xfffffff0);
      unaff_r7[0x4c] = (uint)puVar18 & 0xfffffff0 | 1;
      unaff_r7[0x4d] = puVar27;
      unaff_r7[0x4e] = iVar23;
    }
    func_0x0ca00680(iVar23,puVar17,(byte *)((int)puVar27 + 1));
  }
  else {
    *puVar9 = uRam2013d530;
    puVar9[1] = (uint)puVar27;
    puVar9[2] = (uint)puVar17;
    puVar17 = unaff_r9;
  }
  uVar8 = FUN_0c8cb898();
  FUN_0c8fd20c(puVar9,0x2013d58c,uVar8);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
  }
  puVar10 = puRam2013d538;
  puVar27 = puRam2013d534;
  puVar30 = (uint *)(uRam2013d530 & 0xff);
  if (-1 < (int)puVar30 << 0x1f) {
    *puVar9 = uRam2013d530;
    puVar9[1] = (uint)puVar27;
    puVar9[2] = (uint)puVar10;
    goto LAB_0c9002ac;
  }
  if (puRam2013d534 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x4c) = (char)((int)puRam2013d534 << 1);
    iVar23 = (int)unaff_r7 + 0x131;
    goto LAB_0c90369c;
  }
  cVar31 = (int)((int)puRam2013d534 + 0x11) < 0;
  cVar32 = puRam2013d534 == (uint *)0xffffffef;
  puVar18 = (uint *)((int)puVar30 << 0x1f);
  unaff_r5 = puRam2013d534;
  unaff_r9 = puVar17;
  if (puRam2013d534 < (uint *)0xfffffff0) {
    puVar29 = puRam2013d534 + 4;
    iVar23 = FUN_0c689664((uint)puVar29 & 0xfffffff0);
    unaff_r7[0x4c] = (uint)puVar29 & 0xfffffff0 | 1;
    unaff_r7[0x4d] = puVar27;
    unaff_r7[0x4e] = iVar23;
LAB_0c90369c:
    func_0x0ca00680(iVar23,puVar10,(byte *)((int)puVar27 + 1));
LAB_0c9002ac:
    uVar8 = FUN_0c8cb8ac();
    FUN_0c8fddd0(puVar9,0x2013d564,uVar8);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
      return;
    }
    return;
  }
  goto LAB_0c903f38;
LAB_0c8fee1a:
  piVar20 = (int *)*piVar20;
  if (piVar20 == (int *)0x0) {
LAB_0c9025b4:
    uVar7 = unaff_r7[6];
    goto LAB_0c9025b6;
  }
  goto LAB_0c8fee22;
LAB_0c9025b6:
  fVar34 = (float)unaff_r4[4];
  fVar36 = (float)(unaff_r4[3] + 1);
  fVar35 = (float)puVar9 * fVar34;
  if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
    uVar15 = *unaff_r4;
    uVar7 = (uint)puVar9 & (uint)puVar27;
    goto LAB_0c9020e2;
  }
LAB_0c9025de:
  puVar17 = (uint *)((int)puVar9 * 2);
  if (puVar9 < (uint *)0x3) {
    fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
    unaff_r5 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (unaff_r5 < (uint *)((int)puVar17 + 1)) {
      unaff_r5 = (uint *)((int)puVar17 + 1);
    }
    puVar30 = (uint *)((int)unaff_r5 + -1);
    uVar15 = (uint)puVar30 & (uint)unaff_r5;
joined_r0x0c902024:
    puVar27 = puVar29;
    if (uVar15 == 0) goto LAB_0c902028;
LAB_0c902cbc:
    unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
    puVar9 = (uint *)unaff_r4[1];
LAB_0c902612:
    puVar29 = puVar27;
    if (puVar9 < unaff_r5) goto LAB_0c902028;
    if (puVar9 <= unaff_r5) goto LAB_0c9020d4;
  }
  else {
    fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
    puVar30 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (uVar7 != 0) {
      puVar17 = (uint *)((int)puVar17 + 1);
    }
    unaff_r5 = puVar17;
    if (puVar17 < puVar30) {
      unaff_r5 = puVar30;
    }
    if (unaff_r5 != (uint *)0x1) {
      puVar30 = (uint *)((int)unaff_r5 + -1);
      if (((uint)puVar30 & (uint)unaff_r5) != 0) goto LAB_0c902cbc;
      goto LAB_0c902612;
    }
    unaff_r5 = (uint *)0x2;
  }
  fVar34 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar27 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
  puVar17 = unaff_r5;
  if ((puVar9 < (uint *)0x3) ||
     (puVar30 = (uint *)((int)puVar9 + -1), ((uint)puVar30 & (uint)puVar9) != 0)) {
    puVar27 = (uint *)FUN_0c14b6ec(puVar27);
    if (puVar27 <= unaff_r5) goto LAB_0c902652;
LAB_0c90301c:
    puVar17 = puVar27;
    if (puVar9 <= puVar27) goto LAB_0c9020d2;
  }
  else if (puVar27 < (uint *)0x2) {
    puVar30 = puVar27;
    if (unaff_r5 < puVar27) {
      puVar17 = (uint *)0x1;
      goto LAB_0c90302a;
    }
LAB_0c902652:
    if (unaff_r5 == (uint *)0x0) {
      uVar15 = *unaff_r4;
      *unaff_r4 = 0;
      if (uVar15 == 0) {
        unaff_r4[1] = 0;
        uVar15 = 0;
      }
      else {
        FUN_0c688864(uVar15,unaff_r4[1] << 2);
        uVar15 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      puVar9 = (uint *)0x0;
      puVar27 = (uint *)0xffffffff;
      puVar18 = (uint *)puVar28[1];
LAB_0c902680:
      puVar18 = (uint *)((uint)puVar18 & (uint)puVar27);
      puVar17 = *(uint **)(uVar15 + (int)puVar18 * 4);
      uVar7 = 0;
      if (puVar17 == (uint *)0x0) goto LAB_0c90268e;
LAB_0c9020fe:
      *puVar28 = *puVar17;
      *puVar17 = (uint)puVar28;
      goto LAB_0c902108;
    }
  }
  else {
    puVar30 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar27 + -1)));
    puVar27 = (uint *)(1 << ((uint)puVar30 & 0xff));
    if (unaff_r5 < puVar27) goto LAB_0c90301c;
  }
  cVar31 = (int)(puVar17 + -0x10000000) < 0;
  cVar32 = puVar17 == (uint *)0x40000000;
  if ((uint *)0x3fffffff < puVar17) goto LAB_0c903f38;
LAB_0c90302a:
  puVar22 = (undefined4 *)FUN_0c689664((int)puVar17 * 4);
  uVar15 = *unaff_r4;
  *unaff_r4 = (uint)puVar22;
  if (uVar15 == 0) {
    unaff_r4[1] = (uint)puVar17;
  }
  else {
    FUN_0c688864(uVar15,unaff_r4[1] << 2);
    puVar22 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (uint)puVar17;
  }
  *puVar22 = 0;
  if (puVar17 == (uint *)0x1) {
    puVar9 = (uint *)unaff_r4[2];
    if (puVar9 == (uint *)0x0) goto LAB_0c9020d2;
    puVar29 = (uint *)0x0;
    puVar27 = (uint *)puVar9[1];
    goto LAB_0c903dfe;
  }
  iVar23 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar23) = 0;
    iVar23 = iVar23 + 4;
  } while ((int)puVar17 * 4 != iVar23);
  puVar9 = (uint *)unaff_r4[2];
  if (puVar9 == (uint *)0x0) goto LAB_0c9020d2;
  puVar29 = (uint *)((int)puVar17 + -1);
  puVar27 = (uint *)puVar9[1];
  if (((uint)puVar29 & (uint)puVar17) == 0) goto LAB_0c903dfe;
  if (puVar17 <= puVar27) {
    puVar27 = (uint *)((int)puVar27 - (int)puVar17 * ((uint)puVar27 / (uint)puVar17));
  }
  *(undefined4 *)(*unaff_r4 + (int)puVar27 * 4) = 0x2013d594;
LAB_0c90308a:
  puVar30 = puVar9;
  puVar18 = puVar27;
  puVar9 = (uint *)*puVar30;
  if (puVar9 != (uint *)0x0) {
    while( true ) {
      puVar27 = (uint *)puVar9[1];
      if (puVar17 <= puVar27) {
        puVar27 = (uint *)((int)puVar27 - (int)puVar17 * ((uint)puVar27 / (uint)puVar17));
      }
      if (puVar27 == puVar18) goto LAB_0c90308a;
      if (*(int *)(*unaff_r4 + (int)puVar27 * 4) == 0) break;
      *puVar30 = *puVar9;
      *puVar9 = **(uint **)(*unaff_r4 + (int)puVar27 * 4);
      **(undefined4 **)(*unaff_r4 + (int)puVar27 * 4) = puVar9;
      puVar9 = (uint *)*puVar30;
      if (puVar9 == (uint *)0x0) goto LAB_0c9020d2;
    }
    *(uint **)(*unaff_r4 + (int)puVar27 * 4) = puVar30;
    goto LAB_0c90308a;
  }
  goto LAB_0c9020d2;
LAB_0c902028:
  cVar31 = (int)(unaff_r5 + -0x10000000) < 0;
  cVar32 = unaff_r5 == (uint *)0x40000000;
  if ((uint *)0x3fffffff < unaff_r5) goto LAB_0c903f38;
  puVar22 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
  uVar15 = *unaff_r4;
  *unaff_r4 = (uint)puVar22;
  if (uVar15 != 0) {
LAB_0c90203e:
    FUN_0c688864(uVar15,unaff_r4[1] << 2);
    puVar22 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (uint)unaff_r5;
  *puVar22 = 0;
  if (unaff_r5 == (uint *)0x1) {
    piVar20 = (int *)unaff_r4[2];
    if (piVar20 == (int *)0x0) goto LAB_0c9020d2;
    puVar29 = (uint *)0x0;
    puVar27 = (uint *)piVar20[1];
    goto LAB_0c9032ac;
  }
LAB_0c902054:
  iVar23 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar23) = 0;
    iVar23 = iVar23 + 4;
  } while ((int)unaff_r5 * 4 - iVar23 != 0);
  piVar20 = (int *)unaff_r4[2];
  if (piVar20 == (int *)0x0) goto LAB_0c9020d2;
  puVar29 = (uint *)((int)unaff_r5 + -1);
  puVar27 = (uint *)piVar20[1];
  if (((uint)puVar29 & (uint)unaff_r5) == 0) goto LAB_0c9032ac;
  if (unaff_r5 <= puVar27) {
    puVar27 = (uint *)((int)puVar27 - (int)unaff_r5 * ((uint)puVar27 / (uint)unaff_r5));
  }
  *(undefined4 *)(*unaff_r4 + (int)puVar27 * 4) = 0x2013d594;
  piVar25 = (int *)*piVar20;
  puVar29 = puVar27;
joined_r0x0c90208c:
  puVar27 = puVar29;
  if (piVar25 != (int *)0x0) {
    do {
      puVar29 = (uint *)piVar25[1];
      if (unaff_r5 <= puVar29) {
        puVar29 = (uint *)((int)puVar29 - (int)unaff_r5 * ((uint)puVar29 / (uint)unaff_r5));
      }
      if (puVar29 != puVar27) {
        if (*(int *)(*unaff_r4 + (int)puVar29 * 4) != 0) goto code_r0x0c90209c;
        *(int **)(*unaff_r4 + (int)puVar29 * 4) = piVar20;
      }
      piVar26 = (int *)*piVar25;
      piVar20 = piVar25;
      piVar25 = piVar26;
      puVar27 = puVar29;
      if (piVar26 == (int *)0x0) break;
    } while( true );
  }
  goto LAB_0c9020d2;
LAB_0c9032ac:
  *(undefined4 *)(*unaff_r4 + ((uint)puVar29 & (uint)puVar27) * 4) = 0x2013d594;
  uVar15 = (uint)puVar29 & (uint)puVar27;
  piVar25 = (int *)*piVar20;
  while (piVar26 = piVar25, piVar26 != (int *)0x0) {
    uVar7 = piVar26[1] & (uint)puVar29;
    if (uVar7 != uVar15) {
      if (*(int *)(*unaff_r4 + uVar7 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar7 * 4) = piVar20;
      }
      else {
        *piVar20 = *piVar26;
        *piVar26 = **(undefined4 **)(*unaff_r4 + uVar7 * 4);
        **(int **)(*unaff_r4 + uVar7 * 4) = (int)piVar26;
        piVar26 = piVar20;
        uVar7 = uVar15;
      }
    }
    uVar15 = uVar7;
    piVar20 = piVar26;
    piVar25 = (int *)*piVar26;
  }
  goto LAB_0c9020d2;
code_r0x0c90209c:
  *piVar20 = *piVar25;
  *piVar25 = **(int **)(*unaff_r4 + (int)puVar29 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar29 * 4) = piVar25;
  piVar25 = (int *)*piVar20;
  puVar29 = puVar27;
  goto joined_r0x0c90208c;
LAB_0c903dfe:
  puVar27 = (uint *)((uint)puVar29 & (uint)puVar27);
  *(undefined4 *)(*unaff_r4 + (int)puVar27 * 4) = 0x2013d594;
  puVar17 = (uint *)*puVar9;
  if (puVar17 != (uint *)0x0) goto LAB_0c903e38;
  goto LAB_0c9020d2;
LAB_0c903e60:
  unaff_r6 = (uint)puVar27 & (uint)in_lr;
  *(undefined4 *)(*unaff_r4 + unaff_r6 * 4) = 0x2013d5a8;
  in_r12 = (uint *)*param_3;
  goto code_r0x0c903e70;
}


