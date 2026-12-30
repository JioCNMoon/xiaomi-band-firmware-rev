// FUN_0c91aa08 @ 0xc91aa08  (thumb)

/* WARNING: Instruction at (ram,0x0c91acd4) overlaps instruction at (ram,0x0c91acd2)
    */

void FUN_0c91aa08(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int *unaff_r4;
  int iVar18;
  int *piVar19;
  int *unaff_r5;
  int iVar20;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  undefined4 unaff_r10;
  int *unaff_r11;
  int *in_r12;
  int *piVar21;
  bool bVar22;
  char cVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  int *piVar27;
  undefined8 uVar28;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
LAB_0c91a1a6:
  fVar26 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar27 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
  if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
    piVar27 = (int *)FUN_0c14b6ec();
    unaff_r7[9] = piVar27;
    piVar12 = in_r12;
    if (piVar27 <= unaff_r6) {
LAB_0c91a52a:
      in_r12 = piVar12;
      if (unaff_r6 == (int *)0x0) {
        iVar9 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar9 == 0) {
          unaff_r4[1] = 0;
          iVar9 = 0;
        }
        else {
          FUN_0c688864(iVar9,unaff_r4[1] << 2);
          iVar9 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        unaff_r5 = (int *)0x0;
        in_r12 = (int *)0xffffffff;
        param_3 = (int *)unaff_r8[1];
        goto LAB_0c91a552;
      }
      goto LAB_0c91a1ee;
    }
LAB_0c91a7ee:
    if (unaff_r5 <= (int *)unaff_r7[9]) goto LAB_0c91a4c8;
LAB_0c91a1f0:
    piVar27 = (int *)unaff_r7[9];
    cVar23 = SBORROW4((int)piVar27,0x40000000);
    if ((int *)0x3fffffff < piVar27) goto LAB_0c91ad3a;
  }
  else {
    if ((int *)0x1 < piVar27) {
      param_3 = (int *)0x1;
      piVar27 = (int *)(1 << (0x20U - LZCOUNT((int)piVar27 + -1) & 0xff));
      unaff_r7[9] = piVar27;
      if (unaff_r6 < piVar27) goto LAB_0c91a7ee;
LAB_0c91a1ee:
      unaff_r7[9] = unaff_r6;
      goto LAB_0c91a1f0;
    }
    piVar12 = in_r12;
    if (piVar27 <= unaff_r6) goto LAB_0c91a52a;
    unaff_r7[9] = 1;
  }
  iVar20 = unaff_r7[9];
  iVar18 = iVar20 * 4;
  puVar8 = (undefined4 *)FUN_0c689664(iVar18);
  iVar9 = *unaff_r4;
  *unaff_r4 = (int)puVar8;
  if (iVar9 == 0) {
    unaff_r4[1] = iVar20;
  }
  else {
    FUN_0c688864(iVar9,unaff_r4[1] << 2);
    unaff_r4[1] = unaff_r7[9];
    puVar8 = (undefined4 *)*unaff_r4;
  }
  piVar27 = (int *)0x0;
  *puVar8 = 0;
  if (unaff_r7[9] == 1) {
    piVar12 = (int *)unaff_r4[2];
    if (piVar12 == (int *)0x0) goto LAB_0c91a4c8;
    piVar19 = (int *)piVar12[1];
  }
  else {
    iVar9 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar9) = 0;
      iVar9 = iVar9 + 4;
    } while (iVar18 - iVar9 != 0);
    piVar12 = (int *)unaff_r4[2];
    if (piVar12 == (int *)0x0) goto LAB_0c91a4c8;
    piVar15 = (int *)unaff_r7[9];
    piVar19 = (int *)piVar12[1];
    piVar27 = (int *)((int)piVar15 + -1);
    if (((uint)piVar27 & (uint)piVar15) != 0) {
      if (piVar15 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)piVar15 * ((uint)piVar19 / (uint)piVar15));
      }
      *(undefined4 *)(*unaff_r4 + (int)piVar19 * 4) = 0x2013d6c8;
      piVar27 = (int *)*piVar12;
      if (piVar27 != (int *)0x0) {
        piVar15 = (int *)unaff_r7[9];
        do {
          in_r12 = (int *)piVar27[1];
          if (piVar15 <= in_r12) {
            in_r12 = (int *)((int)in_r12 - (int)piVar15 * ((uint)in_r12 / (uint)piVar15));
          }
          piVar11 = piVar27;
          if (in_r12 != piVar19) {
            if (*(int *)(*unaff_r4 + (int)in_r12 * 4) == 0) {
              *(int **)(*unaff_r4 + (int)in_r12 * 4) = piVar12;
            }
            else {
              *piVar12 = *piVar27;
              *piVar27 = **(int **)(*unaff_r4 + (int)in_r12 * 4);
              **(undefined4 **)(*unaff_r4 + (int)in_r12 * 4) = piVar27;
              piVar11 = piVar12;
              in_r12 = piVar19;
            }
          }
          piVar27 = (int *)*piVar11;
          piVar12 = piVar11;
          piVar19 = in_r12;
        } while (piVar27 != (int *)0x0);
      }
      goto LAB_0c91a4c8;
    }
  }
  *(undefined4 *)(*unaff_r4 + ((uint)piVar19 & (uint)piVar27) * 4) = 0x2013d6c8;
  uVar16 = (uint)piVar19 & (uint)piVar27;
  piVar19 = (int *)*piVar12;
  while (piVar15 = piVar19, in_r12 = piVar27, piVar15 != (int *)0x0) {
    uVar17 = piVar15[1] & (uint)piVar27;
    if (uVar17 != uVar16) {
      if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar17 * 4) = piVar12;
      }
      else {
        *piVar12 = *piVar15;
        *piVar15 = **(undefined4 **)(*unaff_r4 + uVar17 * 4);
        **(int **)(*unaff_r4 + uVar17 * 4) = (int)piVar15;
        piVar15 = piVar12;
        uVar17 = uVar16;
      }
    }
    uVar16 = uVar17;
    piVar12 = piVar15;
    piVar19 = (int *)*piVar15;
  }
LAB_0c91a4c8:
  do {
    unaff_r5 = (int *)unaff_r4[1];
    piVar12 = in_r12;
LAB_0c91a4ca:
    in_r12 = (int *)((int)unaff_r5 + -1);
    uVar16 = (uint)unaff_r5 & (uint)in_r12;
    param_3 = (int *)unaff_r8[1];
    iVar9 = *unaff_r4;
    unaff_r7[9] = uVar16;
LAB_0c91a4d8:
    if (uVar16 == 0) {
LAB_0c91a552:
      param_3 = (int *)((uint)param_3 & (uint)in_r12);
      unaff_r7[9] = 0;
      piVar27 = *(int **)(iVar9 + (int)param_3 * 4);
      piVar19 = in_r12;
      in_r12 = piVar12;
    }
    else {
      if (unaff_r5 <= param_3) {
        param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      piVar27 = *(int **)(iVar9 + (int)param_3 * 4);
      piVar19 = in_r12;
      in_r12 = piVar12;
    }
    if (piVar27 == (int *)0x0) {
      *unaff_r8 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d6c8;
      if (*unaff_r8 != 0) {
        piVar27 = *(int **)(*unaff_r8 + 4);
        if (unaff_r7[9] == 0) {
          piVar27 = (int *)((uint)piVar27 & (uint)piVar19);
        }
        else if (unaff_r5 <= piVar27) {
          piVar27 = (int *)((int)piVar27 - (int)unaff_r5 * ((uint)piVar27 / (uint)unaff_r5));
        }
        *(int **)(*unaff_r4 + (int)piVar27 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *piVar27;
      *piVar27 = (int)unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    unaff_r8 = unaff_r11;
    if (unaff_r11 != (int *)0x0) goto LAB_0c91953a;
LAB_0c91a508:
    param_3 = unaff_r7 + 100;
    piVar12 = (int *)unaff_r7[4];
    if ((int *)unaff_r7[8] != param_3) goto LAB_0c9196f4;
LAB_0c919592:
    bVar1 = *(byte *)(unaff_r7 + 0x60);
joined_r0x0c919598:
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
      param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
      if ((int)param_3 < 0) goto LAB_0c9195b6;
LAB_0c91978e:
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c919798;
LAB_0c9195d0:
      FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
      unaff_r6 = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
      if ((int)unaff_r6 < 0) goto LAB_0c9195ea;
LAB_0c9197a2:
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) goto LAB_0c9197ac;
LAB_0c919604:
      FUN_0c688864(unaff_r7[0x46],unaff_r7[0x44] & 0xfffffffe);
      bVar1 = *(byte *)(unaff_r7 + 0x3d);
    }
    else {
      param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
      if (-1 < (int)param_3) goto LAB_0c91978e;
LAB_0c9195b6:
      FUN_0c688864(unaff_r7[0x5b],unaff_r7[0x59] & 0xfffffffe);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c9195d0;
LAB_0c919798:
      unaff_r6 = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
      if (-1 < (int)unaff_r6) goto LAB_0c9197a2;
LAB_0c9195ea:
      FUN_0c688864(unaff_r7[0x4d],unaff_r7[0x4b] & 0xfffffffe);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) goto LAB_0c919604;
LAB_0c9197ac:
      bVar1 = *(byte *)(unaff_r7 + 0x3d);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
    }
    FUN_0c688864(unaff_r7[5],0x10);
    FUN_0c688864(piVar12,0x10);
    unaff_r4 = (int *)0x2013d698;
    FUN_0c688864(unaff_r7[6],0x10);
    FUN_0c688864(unaff_r7[3],0x10);
    unaff_r8 = piRam2013d6a0;
    piVar19 = piRam2013d69c;
    piVar27 = (int *)(uRam2013d698 & 0xff);
    if (-1 < (int)piVar27 << 0x1f) {
      puVar13 = (uint *)unaff_r7[7];
      *puVar13 = uRam2013d698;
      puVar13[1] = (uint)piVar19;
      puVar13[2] = (uint)unaff_r8;
      unaff_r8 = piVar12;
LAB_0c9197ea:
      uVar7 = FUN_0c8cb898();
      FUN_0c917848(unaff_r7[7],0x2013d6c0,uVar7);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
      }
      piVar19 = piRam2013d6a0;
      piVar12 = piRam2013d69c;
      piVar27 = (int *)(uRam2013d698 & 0xff);
      param_3 = (int *)((int)piVar27 << 0x1f);
      if (-1 < (int)param_3) {
        puVar13 = (uint *)unaff_r7[7];
        *puVar13 = uRam2013d698;
        puVar13[1] = (uint)piVar12;
        puVar13[2] = (uint)piVar19;
        goto LAB_0c919814;
      }
      if (piRam2013d69c < (int *)0xb) {
        *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
        iVar9 = (int)unaff_r7 + 0xe9;
      }
      else {
        cVar23 = SCARRY4((int)piRam2013d69c,0x11);
        unaff_r5 = piRam2013d69c;
        unaff_r6 = piRam2013d6a0;
        if ((int *)0xffffffef < piRam2013d69c) goto LAB_0c91ad3a;
        piVar27 = piRam2013d69c + 4;
        iVar9 = FUN_0c689664((uint)piVar27 & 0xfffffff0);
        unaff_r7[0x3a] = (uint)piVar27 & 0xfffffff0 | 1;
        unaff_r7[0x3b] = piVar12;
        unaff_r7[0x3c] = iVar9;
      }
      func_0x0ca00680(iVar9,piVar19,(int)piVar12 + 1);
LAB_0c919814:
      uVar7 = FUN_0c8cb898();
      FUN_0c91840c(unaff_r7[7],0x2013d6ac,uVar7);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
      }
      uRam2013d6a8 = 0x2cca76b4;
      uRam2013d6a4 = 0x2cca76fc;
      return;
    }
    if (piRam2013d69c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
      iVar9 = (int)unaff_r7 + 0xe9;
LAB_0c91aa94:
      func_0x0ca00680(iVar9,unaff_r8,(int)piVar19 + 1);
      goto LAB_0c9197ea;
    }
    cVar23 = SCARRY4((int)piRam2013d69c,0x11);
    unaff_r5 = piRam2013d69c;
    if (piRam2013d69c < (int *)0xfffffff0) {
      piVar27 = piRam2013d69c + 4;
      iVar9 = FUN_0c689664((uint)piVar27 & 0xfffffff0);
      unaff_r7[0x3a] = (uint)piVar27 & 0xfffffff0 | 1;
      unaff_r7[0x3b] = piVar19;
      unaff_r7[0x3c] = iVar9;
      goto LAB_0c91aa94;
    }
LAB_0c91ad3a:
    uVar28 = heapcheck();
    iStack_18 = iRam0000001f;
    piVar12 = piRam0000001b;
    uVar16 = uRam00000017;
    iVar9 = iRam00000013;
    if (cVar23 == '\0') {
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      if (iStack_18 != 0) {
        uVar17 = piVar12[1];
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar17 = uVar17 & uVar16 - 1;
        }
        else if (uVar16 <= uVar17) {
          uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
        }
        *(int ***)(iVar9 + uVar17 * 4) = &piStack_1c;
        if (iRam0000001f != 0) {
          uVar17 = *(uint *)((int)piRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar17 = uVar17 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar17) {
            uVar17 = uVar17 - uRam00000017 * (uVar17 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar17 * 4) = 0x1b;
        }
      }
      piStack_10 = unaff_r4;
      piStack_c = unaff_r5;
      if (piVar12 == (int *)0x0) goto LAB_0c91adec;
      piVar27 = (int *)*piVar12;
      if ((int)((uint)*(byte *)(piVar12 + 5) << 0x1f) < 0) goto LAB_0c91add4;
      break;
    }
LAB_0c91acd2:
    uVar2 = CONCAT44(unaff_r6,piVar27);
    piVar12 = (int *)((ulonglong)uVar28 >> 0x20);
    unaff_r5 = in_r12;
    if (*(int *)(*unaff_r11 + (int)piVar27 * 4) == 0) {
      *(int **)(*unaff_r11 + (int)piVar27 * 4) = piVar12;
    }
    else {
      *piVar12 = *unaff_r6;
      *unaff_r6 = **(int **)(*unaff_r11 + (int)piVar27 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar27 * 4) = unaff_r6;
      uVar2 = uVar28;
    }
LAB_0c91acf6:
    unaff_r6 = (int *)*(undefined4 *)((ulonglong)uVar2 >> 0x20);
    uVar28 = uVar2;
joined_r0x0c91acfa:
    in_r12 = unaff_r5;
    if (unaff_r6 != (int *)0x0) goto LAB_0c91acfe;
LAB_0c91a3a2:
    unaff_r4 = (int *)unaff_r11[1];
LAB_0c91a3a6:
    piVar27 = (int *)unaff_r9[1];
    iVar9 = *unaff_r11;
    param_3 = (int *)((uint)((int)unaff_r4 + -1) & (uint)unaff_r4);
    piVar12 = (int *)((int)unaff_r4 + -1);
LAB_0c91a3b6:
    if (param_3 == (int *)0x0) goto LAB_0c91a668;
    if (unaff_r4 <= piVar27) {
      piVar27 = (int *)((int)piVar27 - (int)unaff_r4 * ((uint)piVar27 / (uint)unaff_r4));
    }
    puVar8 = *(undefined4 **)(iVar9 + (int)piVar27 * 4);
    piVar19 = param_3;
joined_r0x0c91a3ce:
    if (puVar8 == (undefined4 *)0x0) {
      *unaff_r9 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r9;
      *(undefined4 *)(*unaff_r11 + (int)piVar27 * 4) = 0x2013d6b4;
      if (*unaff_r9 != 0) {
        piVar27 = *(int **)(*unaff_r9 + 4);
        if (piVar19 == (int *)0x0) {
          piVar27 = (int *)((uint)piVar27 & (uint)piVar12);
        }
        else if (unaff_r4 <= piVar27) {
          piVar27 = (int *)((int)piVar27 - (int)unaff_r4 * ((uint)piVar27 / (uint)unaff_r4));
        }
        piVar19 = (int *)*unaff_r11;
        piVar19[(int)piVar27] = (int)unaff_r9;
      }
    }
    else {
      piVar19 = (int *)*puVar8;
      *unaff_r9 = (int)piVar19;
      *puVar8 = unaff_r9;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    piVar15 = unaff_r8;
LAB_0c9190fa:
    unaff_r9 = unaff_r5;
    if (unaff_r9 != (int *)0x0) {
      unaff_r8 = piVar15 + 7;
      if (unaff_r8 != unaff_r7 + 0x41) {
        piVar11 = unaff_r9 + 2;
        unaff_r9[2] = *piVar15;
        unaff_r9[3] = piVar15[1];
        unaff_r9[4] = piVar15[2];
        unaff_r7[9] = unaff_r8;
        FUN_0c15daf8(unaff_r9 + 5,piVar15 + 3);
        piVar27 = (int *)*piVar11;
        *(char *)(unaff_r9 + 8) = (char)piVar15[6];
        unaff_r5 = (int *)*unaff_r9;
        unaff_r9[1] = (int)piVar27;
        unaff_r4 = (int *)unaff_r11[1];
        if (unaff_r4 != (int *)0x0) {
          in_r12 = (int *)((int)unaff_r4 + -1);
          param_3 = (int *)((uint)unaff_r4 & (uint)in_r12);
          if (param_3 == (int *)0x0) {
            unaff_r7[8] = (int *)((uint)piVar27 & (uint)in_r12);
            piVar12 = (int *)((uint)piVar27 & (uint)in_r12);
LAB_0c9190ac:
            iVar9 = *unaff_r11;
            puVar8 = *(undefined4 **)(iVar9 + (int)piVar12 * 4);
          }
          else {
            if (piVar27 < unaff_r4) {
              unaff_r7[8] = piVar27;
              piVar12 = piVar27;
              goto LAB_0c9190ac;
            }
            iVar18 = (int)piVar27 - (int)unaff_r4 * ((uint)piVar27 / (uint)unaff_r4);
            iVar9 = *unaff_r11;
            unaff_r7[8] = iVar18;
            puVar8 = *(undefined4 **)(iVar9 + iVar18 * 4);
          }
          piVar12 = in_r12;
          if ((puVar8 != (undefined4 *)0x0) && (piVar10 = (int *)*puVar8, piVar10 != (int *)0x0)) {
            piVar21 = (int *)unaff_r7[8];
            piVar15 = unaff_r8;
            if (param_3 != (int *)0x0) {
              unaff_r7[8] = param_3;
LAB_0c9190ec:
              piVar19 = (int *)piVar10[1];
              if (piVar27 != piVar19) {
                if (unaff_r4 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)unaff_r4 * ((uint)piVar19 / (uint)unaff_r4))
                  ;
                }
                if (piVar21 == piVar19) goto LAB_0c9190e4;
                goto LAB_0c91a594;
              }
              piVar19 = (int *)*piVar11;
              if (piVar19 != (int *)piVar10[2]) goto LAB_0c9190e4;
              goto LAB_0c9190fa;
            }
            do {
              if (piVar27 == (int *)piVar10[1]) {
                piVar19 = (int *)piVar10[2];
                if (piVar19 == (int *)*piVar11) goto LAB_0c9190fa;
                piVar10 = (int *)*piVar10;
              }
              else {
                if (piVar21 != (int *)((uint)in_r12 & (uint)piVar10[1])) goto LAB_0c91a596;
                piVar10 = (int *)*piVar10;
              }
              if (piVar10 == (int *)0x0) goto LAB_0c91a596;
            } while( true );
          }
          fVar26 = (float)unaff_r11[4];
          fVar25 = (float)(unaff_r11[3] + 1);
          if (-1 < (int)((uint)((float)unaff_r4 * fVar26 < fVar25) << 0x1f)) goto LAB_0c91a3b6;
          goto LAB_0c91a5c0;
        }
        fVar26 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
        unaff_r6 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
        if (unaff_r6 < (int *)0x2) {
          puVar8 = (undefined4 *)FUN_0c689664(8);
          iVar9 = *unaff_r11;
          *unaff_r11 = (int)puVar8;
          if (iVar9 == 0) {
            unaff_r6 = (int *)0x2;
            *puVar8 = 0;
            unaff_r11[1] = 2;
            goto LAB_0c91a316;
          }
          unaff_r6 = (int *)0x2;
          goto LAB_0c91a2fa;
        }
        if (unaff_r6 == (int *)0x0) {
          unaff_r6 = (int *)0x1;
        }
        piVar27 = (int *)((int)unaff_r6 + -1);
        uVar16 = (uint)piVar27 & (uint)unaff_r6;
        param_3 = piVar19;
        goto joined_r0x0c91a2dc;
      }
      bVar1 = *(byte *)(unaff_r9 + 5);
      piVar27 = (int *)*unaff_r9;
      while( true ) {
        piVar12 = piVar27;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
          FUN_0c688864(unaff_r9,0x24);
        }
        else {
          FUN_0c688864(unaff_r9,0x24);
        }
        if (piVar12 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar12 + 5);
        piVar27 = (int *)*piVar12;
        unaff_r9 = piVar12;
      }
    }
    param_3 = (int *)unaff_r7[9];
    unaff_r7[7] = unaff_r7 + 0x3a;
    if (param_3 == unaff_r7 + 0x3a) {
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x36) << 0x1f)) goto LAB_0c919242;
LAB_0c91915a:
      FUN_0c688864(unaff_r7[0x38],unaff_r7[0x36] & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f)) goto LAB_0c91924a;
LAB_0c919172:
      FUN_0c688864(unaff_r7[0x31],unaff_r7[0x2f] & 0xfffffffe);
      bVar1 = *(byte *)(unaff_r7 + 0x28);
    }
    else {
      unaff_r8 = (int *)(unaff_r7[9] + 0x1c);
      do {
        while( true ) {
          unaff_r4 = (int *)unaff_r11[1];
          unaff_r5 = (int *)unaff_r8[-7];
          if (unaff_r4 != (int *)0x0) break;
          unaff_r9 = (int *)0x0;
LAB_0c91964e:
          unaff_r6 = (int *)FUN_0c689664(0x24);
          piVar27 = unaff_r6 + 2;
          if (piVar27 != (int *)0x0) {
            iVar9 = unaff_r8[-5];
            unaff_r6[2] = unaff_r8[-7];
            unaff_r6[4] = iVar9;
            bVar1 = *(byte *)(unaff_r8 + -4);
            unaff_r6[3] = unaff_r8[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              param_3 = (int *)unaff_r8[-3];
              unaff_r7[9] = unaff_r8[-2];
              if (param_3 < (int *)0xb) {
                *(char *)(unaff_r6 + 5) = (char)((int)param_3 << 1);
                iVar9 = (int)unaff_r6 + 0x15;
              }
              else {
                cVar23 = SCARRY4((int)param_3,0x11);
                unaff_r7[6] = piVar27;
                if ((int *)0xffffffef < param_3) goto LAB_0c91ad3a;
                unaff_r7[7] = param_3;
                unaff_r7[8] = (uint)(param_3 + 4) & 0xfffffff0;
                iVar9 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
                uVar16 = unaff_r7[8];
                piVar27 = (int *)unaff_r7[6];
                param_3 = (int *)unaff_r7[7];
                piVar27[4] = (int)param_3;
                piVar27[5] = iVar9;
                piVar27[3] = uVar16 | 1;
              }
              unaff_r7[8] = piVar27;
              func_0x0ca00680(iVar9,unaff_r7[9],(int)param_3 + 1);
              piVar27 = (int *)unaff_r7[8];
            }
            else {
              in_r12 = unaff_r6 + 5;
              iVar9 = unaff_r8[-3];
              iVar18 = unaff_r8[-2];
              *in_r12 = unaff_r8[-4];
              unaff_r6[6] = iVar9;
              unaff_r6[7] = iVar18;
            }
            param_3 = (int *)(uint)*(byte *)(unaff_r8 + -1);
            *(byte *)(piVar27 + 6) = *(byte *)(unaff_r8 + -1);
          }
          fVar26 = (float)unaff_r11[4];
          fVar25 = (float)(unaff_r11[3] + 1);
          fVar24 = (float)unaff_r4 * fVar26;
          unaff_r6[1] = (int)unaff_r5;
          *unaff_r6 = 0;
          if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
            if (unaff_r4 == (int *)0x0) {
              piVar27 = (int *)0x1;
              goto LAB_0c919a7e;
            }
            iVar9 = *unaff_r11;
LAB_0c9196c6:
            puVar8 = *(undefined4 **)(iVar9 + (int)unaff_r9);
            if (puVar8 == (undefined4 *)0x0) goto LAB_0c919b9e;
LAB_0c9196d0:
            param_3 = (int *)*puVar8;
            *unaff_r6 = (int)param_3;
            *puVar8 = unaff_r6;
          }
          else {
            piVar27 = (int *)((int)unaff_r4 * 2);
            if (unaff_r4 < (int *)0x3) {
              piVar27 = (int *)((int)piVar27 + 1);
            }
            else if (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0) {
              piVar27 = (int *)((int)piVar27 + 1);
            }
LAB_0c919a7e:
            fVar26 = (float)FPRoundInt(fVar25 / fVar26,0x20,1,0);
            unaff_r9 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
            if (unaff_r9 < piVar27) {
              unaff_r9 = piVar27;
            }
            if (unaff_r9 == (int *)0x1) {
              unaff_r4 = (int *)unaff_r11[1];
              if ((int *)0x1 < unaff_r4) {
                unaff_r9 = (int *)0x2;
                goto LAB_0c919d1a;
              }
              puVar8 = (undefined4 *)FUN_0c689664(8);
              iVar9 = *unaff_r11;
              *unaff_r11 = (int)puVar8;
              if (iVar9 != 0) {
                unaff_r9 = (int *)0x2;
                goto LAB_0c919acc;
              }
              *puVar8 = 0;
              unaff_r9 = (int *)0x2;
              unaff_r11[1] = 2;
LAB_0c919aea:
              iVar9 = 4;
              do {
                param_3 = (int *)*unaff_r11;
                *(undefined4 *)((int)param_3 + iVar9) = 0;
                iVar9 = iVar9 + 4;
              } while ((int)unaff_r9 * 4 != iVar9);
              piVar27 = (int *)unaff_r11[2];
              if (piVar27 != (int *)0x0) {
                param_3 = (int *)((int)unaff_r9 + -1);
                piVar12 = (int *)piVar27[1];
                if (((uint)unaff_r9 & (uint)param_3) == 0) goto LAB_0c919f28;
                if (unaff_r9 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)unaff_r9 * ((uint)piVar12 / (uint)unaff_r9))
                  ;
                }
                param_3 = (int *)0x2013d6b4;
                *(undefined4 *)(*unaff_r11 + (int)piVar12 * 4) = 0x2013d6b4;
                piVar19 = (int *)*piVar27;
joined_r0x0c919b28:
                in_r12 = unaff_r5;
                if (piVar19 != (int *)0x0) {
                  do {
                    piVar15 = (int *)piVar19[1];
                    if (unaff_r9 <= piVar15) {
                      param_3 = (int *)((uint)piVar15 / (uint)unaff_r9);
                      piVar15 = (int *)((int)piVar15 - (int)unaff_r9 * (int)param_3);
                    }
                    if (piVar12 != piVar15) {
                      param_3 = (int *)*unaff_r11;
                      if (param_3[(int)piVar15] != 0) goto code_r0x0c919b3a;
                      param_3[(int)piVar15] = (int)piVar27;
                    }
                    piVar11 = (int *)*piVar19;
                    piVar12 = piVar15;
                    piVar27 = piVar19;
                    piVar19 = piVar11;
                    if (piVar11 == (int *)0x0) break;
                  } while( true );
                }
              }
LAB_0c919b76:
              unaff_r4 = (int *)unaff_r11[1];
            }
            else {
              piVar27 = (int *)((int)unaff_r9 + -1);
              if (((uint)piVar27 & (uint)unaff_r9) != 0) {
                unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
              }
              unaff_r4 = (int *)unaff_r11[1];
              if (unaff_r4 < unaff_r9) {
                cVar23 = SBORROW4((int)unaff_r9,0x40000000);
                if (unaff_r9 < (int *)0x40000000) {
                  puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
                  iVar9 = *unaff_r11;
                  *unaff_r11 = (int)puVar8;
                  if (iVar9 != 0) {
LAB_0c919acc:
                    FUN_0c688864(iVar9,unaff_r11[1] << 2);
                    puVar8 = (undefined4 *)*unaff_r11;
                  }
                  param_3 = (int *)0x0;
                  unaff_r11[1] = (int)unaff_r9;
                  *puVar8 = 0;
                  if (unaff_r9 != (int *)0x1) goto LAB_0c919aea;
                  piVar27 = (int *)unaff_r11[2];
                  if (piVar27 != (int *)0x0) {
                    param_3 = (int *)0x0;
                    piVar12 = (int *)piVar27[1];
LAB_0c919f28:
                    *(undefined4 *)(*unaff_r11 + ((uint)piVar12 & (uint)param_3) * 4) = 0x2013d6b4;
                    in_r12 = (int *)*piVar27;
                    uVar16 = (uint)piVar12 & (uint)param_3;
                    piVar12 = in_r12;
                    while (piVar19 = piVar12, piVar19 != (int *)0x0) {
                      uVar17 = piVar19[1] & (uint)param_3;
                      if (uVar17 != uVar16) {
                        in_r12 = (int *)*unaff_r11;
                        if (in_r12[uVar17] == 0) {
                          in_r12[uVar17] = (int)piVar27;
                        }
                        else {
                          *piVar27 = *piVar19;
                          in_r12 = *(int **)(*unaff_r11 + uVar17 * 4);
                          *piVar19 = *in_r12;
                          **(undefined4 **)(*unaff_r11 + uVar17 * 4) = piVar19;
                          uVar17 = uVar16;
                          piVar19 = piVar27;
                        }
                      }
                      uVar16 = uVar17;
                      piVar27 = piVar19;
                      piVar12 = (int *)*piVar19;
                    }
                  }
                  goto LAB_0c919b76;
                }
                goto LAB_0c91ad3a;
              }
LAB_0c919d1a:
              if (unaff_r9 < unaff_r4) {
                fVar26 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0)
                ;
                piVar12 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
                piVar27 = unaff_r9;
                if ((unaff_r4 < (int *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
                  piVar12 = (int *)FUN_0c14b6ec();
                  if (unaff_r9 < piVar12) {
LAB_0c919e52:
                    piVar27 = piVar12;
                    if (unaff_r4 <= piVar12) goto LAB_0c919b76;
                  }
                  else {
LAB_0c91a0a2:
                    if (unaff_r9 == (int *)0x0) {
                      iVar9 = *unaff_r11;
                      *unaff_r11 = 0;
                      if (iVar9 == 0) {
                        unaff_r11[1] = 0;
                        iVar9 = 0;
                      }
                      else {
                        FUN_0c688864(iVar9,unaff_r11[1] << 2);
                        iVar9 = *unaff_r11;
                        unaff_r11[1] = 0;
                      }
                      unaff_r4 = (int *)0x0;
                      unaff_r9 = (int *)((int)unaff_r5 << 2);
                      goto LAB_0c9196c6;
                    }
                  }
LAB_0c919d62:
                  cVar23 = SBORROW4((int)piVar27,0x40000000);
                  if ((int *)0x3fffffff < piVar27) goto LAB_0c91ad3a;
                }
                else {
                  if ((int *)0x1 < piVar12) {
                    param_3 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
                    piVar12 = (int *)(1 << ((uint)param_3 & 0xff));
                    if (unaff_r9 < piVar12) goto LAB_0c919e52;
                    goto LAB_0c919d62;
                  }
                  if (piVar12 <= unaff_r9) goto LAB_0c91a0a2;
                  piVar27 = (int *)0x1;
                }
                unaff_r7[9] = piVar27;
                puVar8 = (undefined4 *)FUN_0c689664((int)piVar27 * 4);
                iVar9 = *unaff_r11;
                piVar12 = (int *)unaff_r7[9];
                *unaff_r11 = (int)puVar8;
                if (iVar9 == 0) {
                  unaff_r11[1] = (int)piVar12;
                }
                else {
                  iVar18 = unaff_r11[1];
                  unaff_r7[9] = piVar12;
                  FUN_0c688864(iVar9,iVar18 << 2);
                  piVar12 = (int *)unaff_r7[9];
                  puVar8 = (undefined4 *)*unaff_r11;
                  unaff_r11[1] = (int)piVar12;
                }
                param_3 = (int *)0x0;
                *puVar8 = 0;
                if (piVar12 == (int *)0x1) {
                  piVar27 = (int *)unaff_r11[2];
                  if (piVar27 != (int *)0x0) {
                    piVar19 = (int *)piVar27[1];
LAB_0c91ab6c:
                    *(undefined4 *)(*unaff_r11 + ((uint)piVar19 & (uint)param_3) * 4) = 0x2013d6b4;
                    in_r12 = (int *)*piVar27;
                    uVar16 = (uint)piVar19 & (uint)param_3;
                    piVar12 = in_r12;
                    while (piVar19 = piVar12, piVar19 != (int *)0x0) {
                      uVar17 = piVar19[1] & (uint)param_3;
                      if (uVar17 != uVar16) {
                        in_r12 = (int *)*unaff_r11;
                        if (in_r12[uVar17] == 0) {
                          in_r12[uVar17] = (int)piVar27;
                        }
                        else {
                          *piVar27 = *piVar19;
                          in_r12 = *(int **)(*unaff_r11 + uVar17 * 4);
                          *piVar19 = *in_r12;
                          **(undefined4 **)(*unaff_r11 + uVar17 * 4) = piVar19;
                          piVar19 = piVar27;
                          uVar17 = uVar16;
                        }
                      }
                      uVar16 = uVar17;
                      piVar27 = piVar19;
                      piVar12 = (int *)*piVar19;
                    }
                  }
                }
                else {
                  iVar9 = 4;
                  do {
                    *(undefined4 *)(*unaff_r11 + iVar9) = 0;
                    iVar9 = iVar9 + 4;
                  } while (iVar9 != (int)piVar27 * 4);
                  piVar27 = (int *)unaff_r11[2];
                  if (piVar27 != (int *)0x0) {
                    param_3 = (int *)((int)piVar12 + -1);
                    piVar19 = (int *)piVar27[1];
                    if (((uint)param_3 & (uint)piVar12) == 0) goto LAB_0c91ab6c;
                    if (piVar12 <= piVar19) {
                      piVar19 = (int *)((int)piVar19 -
                                       (int)piVar12 * ((uint)piVar19 / (uint)piVar12));
                    }
                    param_3 = (int *)*unaff_r11;
                    param_3[(int)piVar19] = 0x2013d6b4;
                    piVar15 = (int *)*piVar27;
                    in_r12 = piVar15;
                    if (piVar15 == (int *)0x0) goto LAB_0c919b76;
                    do {
                      param_3 = (int *)piVar15[1];
                      if (piVar12 <= param_3) {
                        in_r12 = (int *)((uint)param_3 / (uint)piVar12);
                        param_3 = (int *)((int)param_3 - (int)piVar12 * (int)in_r12);
                      }
                      if (param_3 == piVar19) {
LAB_0c919e3c:
                        piVar11 = (int *)*piVar15;
                        piVar27 = piVar15;
                        piVar19 = param_3;
                      }
                      else {
                        in_r12 = (int *)*unaff_r11;
                        if (in_r12[(int)param_3] == 0) {
                          in_r12[(int)param_3] = (int)piVar27;
                          goto LAB_0c919e3c;
                        }
                        *piVar27 = *piVar15;
                        in_r12 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                        *piVar15 = *in_r12;
                        param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                        *param_3 = (int)piVar15;
                        piVar11 = (int *)*piVar27;
                      }
                      piVar15 = piVar11;
                    } while (piVar15 != (int *)0x0);
                  }
                }
                goto LAB_0c919b76;
              }
            }
            iVar9 = *unaff_r11;
            if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
              unaff_r5 = (int *)((uint)unaff_r5 & (int)unaff_r4 - 1U);
LAB_0c919bce:
              unaff_r9 = (int *)((int)unaff_r5 << 2);
              goto LAB_0c9196c6;
            }
            if (unaff_r5 < unaff_r4) goto LAB_0c919bce;
            unaff_r9 = (int *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) *
                              4);
            puVar8 = *(undefined4 **)(iVar9 + (int)unaff_r9);
            if (puVar8 != (undefined4 *)0x0) goto LAB_0c9196d0;
LAB_0c919b9e:
            iVar18 = unaff_r11[2];
            unaff_r11[2] = (int)unaff_r6;
            *unaff_r6 = iVar18;
            *(undefined4 *)(iVar9 + (int)unaff_r9) = 0x2013d6b4;
            if (*unaff_r6 != 0) {
              piVar27 = *(int **)(*unaff_r6 + 4);
              if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
                piVar27 = (int *)((uint)piVar27 & (int)unaff_r4 - 1U);
              }
              else if (unaff_r4 <= piVar27) {
                piVar27 = (int *)((int)piVar27 - (int)unaff_r4 * ((uint)piVar27 / (uint)unaff_r4));
              }
              param_3 = (int *)*unaff_r11;
              param_3[(int)piVar27] = (int)unaff_r6;
            }
          }
          unaff_r11[3] = unaff_r11[3] + 1;
          bVar22 = unaff_r8 == unaff_r7 + 0x3a;
          unaff_r8 = unaff_r8 + 7;
          if (bVar22) goto LAB_0c919238;
        }
        uVar16 = (int)unaff_r4 - 1;
        param_3 = (int *)((uint)unaff_r4 & uVar16);
        if (param_3 == (int *)0x0) {
          piVar27 = (int *)((uint)unaff_r5 & uVar16);
        }
        else {
          piVar27 = unaff_r5;
          if (unaff_r4 <= unaff_r5) {
            piVar27 = (int *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
          }
        }
        unaff_r9 = (int *)((int)piVar27 << 2);
        puVar8 = *(undefined4 **)(*unaff_r11 + (int)piVar27 * 4);
        if ((puVar8 == (undefined4 *)0x0) || (piVar12 = (int *)*puVar8, piVar12 == (int *)0x0))
        goto LAB_0c91964e;
        if (param_3 != (int *)0x0) {
          do {
            param_3 = (int *)piVar12[1];
            if (unaff_r5 == param_3) {
              param_3 = (int *)piVar12[2];
              if (unaff_r5 == param_3) goto LAB_0c91922c;
            }
            else {
              if (unaff_r4 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
              }
              if (piVar27 != param_3) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
          goto LAB_0c91964e;
        }
        while( true ) {
          if (unaff_r5 != (int *)piVar12[1]) {
            param_3 = (int *)((uint)piVar12[1] & uVar16);
            if (piVar27 == param_3) {
              piVar12 = (int *)*piVar12;
              goto joined_r0x0c919638;
            }
            goto LAB_0c91964e;
          }
          param_3 = (int *)piVar12[2];
          if (unaff_r5 == param_3) break;
          piVar12 = (int *)*piVar12;
joined_r0x0c919638:
          if (piVar12 == (int *)0x0) goto LAB_0c91964e;
        }
LAB_0c91922c:
        bVar22 = unaff_r8 != unaff_r7 + 0x3a;
        unaff_r8 = unaff_r8 + 7;
      } while (bVar22);
LAB_0c919238:
      unaff_r7[7] = unaff_r7 + 0x3a;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x36) << 0x1f) < 0) goto LAB_0c91915a;
LAB_0c919242:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f) < 0) goto LAB_0c919172;
LAB_0c91924a:
      bVar1 = *(byte *)(unaff_r7 + 0x28);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
    }
    piVar27 = (int *)FUN_0c689664(0x10);
    iVar18 = 0;
    *(undefined1 *)((int)piVar27 + 0xb) = 0;
    uVar5 = uRam2cca72ca;
    uVar4 = uRam2cca72c8;
    iVar9 = iRam2cca72c0;
    piVar27[1] = iRam2cca72c4;
    *piVar27 = iVar9;
    *(undefined2 *)(piVar27 + 2) = uVar4;
    *(undefined1 *)((int)piVar27 + 10) = uVar5;
    unaff_r7[3] = piVar27;
    piVar12 = (int *)FUN_0c689664(0x10);
    unaff_r7[0x3a] = 0x25;
    iVar9 = *piVar27;
    unaff_r7[6] = piVar12;
    *piVar12 = iVar9;
    piVar12[1] = piVar27[1];
    piVar12[2] = piVar27[2];
    unaff_r7[0x3b] = &UNK_0c9d69ad;
    unaff_r7[0x3c] = &UNK_0c9daefd;
    puVar8 = (undefined4 *)FUN_0c689664(0x10);
    unaff_r7[0x3d] = 0x11;
    unaff_r7[0x3e] = 0xb;
    unaff_r7[0x41] = 0x41;
    unaff_r7[0x48] = 0x42;
    unaff_r7[0x3f] = puVar8;
    uVar7 = uRam2cca64f8;
    unaff_r7[10] = 8;
    *(undefined4 *)((int)unaff_r7 + 0x29) = uVar7;
    puVar6 = (undefined4 *)unaff_r7[6];
    *(undefined1 *)((int)unaff_r7 + 0x2d) = 0;
    *puVar8 = *puVar6;
    puVar8[1] = puVar6[1];
    uVar7 = puVar6[2];
    *(undefined1 *)(unaff_r7 + 0x40) = 2;
    puVar8[2] = uVar7;
    unaff_r7[0x42] = &UNK_0c9d6dd1;
    unaff_r7[0x15] = unaff_r7[10];
    unaff_r7[0x16] = unaff_r7[0xb];
    unaff_r7[0x17] = unaff_r7[0xc];
    unaff_r7[0x43] = &UNK_0c9d6a0d;
    unaff_r7[0x49] = &UNK_0c9d6d0d;
    *(undefined1 *)(unaff_r7 + 0x47) = 2;
    unaff_r7[0x4a] = &UNK_0c9d6a29;
    unaff_r7[0x44] = 0;
    unaff_r7[0x4b] = unaff_r7[10];
    unaff_r7[0x4c] = unaff_r7[0xb];
    unaff_r7[0x4d] = unaff_r7[0xc];
    unaff_r7[0xd] = 0xe;
    unaff_r7[0x4f] = 0x91;
    uVar7 = uRam2cca6808;
    unaff_r7[0x50] = &UNK_0c9d69cd;
    unaff_r7[0x51] = &UNK_0c9daf39;
    *(undefined2 *)((int)unaff_r7 + 0x39) = uRam2cca680c;
    uVar3 = uRam2cca680e;
    *(undefined1 *)(unaff_r7 + 0xf) = 0;
    *(undefined4 *)((int)unaff_r7 + 0x35) = uVar7;
    *(undefined1 *)((int)unaff_r7 + 0x3b) = uVar3;
    unaff_r7[0x1b] = unaff_r7[0xd];
    unaff_r7[0x1c] = unaff_r7[0xe];
    unaff_r7[0x1d] = unaff_r7[0xf];
    *(undefined1 *)(unaff_r7 + 0x4e) = 2;
    *(undefined1 *)(unaff_r7 + 0x55) = 2;
    unaff_r7[0x52] = unaff_r7[0xd];
    unaff_r7[0x53] = unaff_r7[0xe];
    unaff_r7[0x54] = unaff_r7[0xf];
    piVar12 = (int *)FUN_0c689664(0x10);
    *(undefined2 *)(piVar12 + 2) = uVar4;
    *(undefined1 *)((int)piVar12 + 10) = uVar5;
    *(undefined1 *)((int)piVar12 + 0xb) = 0;
    iVar9 = iRam2cca72c0;
    piVar12[1] = iRam2cca72c4;
    *piVar12 = iVar9;
    piVar27 = (int *)FUN_0c689664(0x10);
    unaff_r7[0x56] = 0x92;
    iVar9 = *piVar12;
    unaff_r7[5] = piVar27;
    *piVar27 = iVar9;
    unaff_r4 = (int *)0x2013d6c0;
    piVar27[1] = piVar12[1];
    piVar27[2] = piVar12[2];
    unaff_r7[0x57] = &UNK_0c9d69ed;
    unaff_r7[0x58] = &UNK_0c9daf75;
    puVar8 = (undefined4 *)FUN_0c689664(0x10);
    unaff_r7[0x59] = 0x11;
    unaff_r7[0x5a] = 0xb;
    unaff_r7[0x5d] = 0x93;
    unaff_r7[0x5b] = puVar8;
    uVar7 = uRam2cca76ac;
    *(undefined1 *)(unaff_r7 + 0x5c) = 2;
    *(undefined1 *)(unaff_r7 + 99) = 2;
    puVar6 = (undefined4 *)unaff_r7[5];
    unaff_r7[0x10] = 8;
    *(undefined4 *)((int)unaff_r7 + 0x41) = uVar7;
    *puVar8 = *puVar6;
    uVar7 = puVar6[1];
    *(undefined1 *)((int)unaff_r7 + 0x45) = 0;
    puVar8[1] = uVar7;
    iVar9 = iRam2013d6c4;
    puVar8[2] = puVar6[2];
    unaff_r7[0x5e] = &UNK_0c9d6d69;
    in_r12 = unaff_r7 + 0x60;
    unaff_r7[0x5f] = &UNK_0c9d6a91;
    param_3 = (int *)unaff_r7[0x12];
    unaff_r7[0x21] = unaff_r7[0x10];
    unaff_r7[0x22] = unaff_r7[0x11];
    unaff_r7[0x23] = param_3;
    *in_r12 = unaff_r7[0x10];
    unaff_r7[0x61] = unaff_r7[0x11];
    unaff_r7[0x62] = param_3;
    if (iVar9 == 0) {
LAB_0c9196f0:
      unaff_r7[8] = unaff_r7[7];
      goto LAB_0c9196f4;
    }
    param_3 = (int *)0x0;
    do {
      *(undefined4 *)(iRam2013d6c0 + iVar18 * 4) = 0;
      unaff_r8 = piRam2013d6c8;
      iVar18 = iVar18 + 1;
    } while (iVar9 != iVar18);
    uRam2013d6cc = 0;
    piRam2013d6c8 = (int *)0x0;
    if (unaff_r8 == (int *)0x0) goto LAB_0c9196f0;
    unaff_r10 = 0;
    unaff_r9 = unaff_r7 + 0x41;
    unaff_r7[4] = piVar12;
    while( true ) {
      piVar27 = unaff_r8 + 2;
      unaff_r8[2] = unaff_r9[-7];
      unaff_r8[3] = unaff_r9[-6];
      unaff_r8[4] = unaff_r9[-5];
      unaff_r7[8] = unaff_r9;
      FUN_0c15daf8(unaff_r8 + 5,unaff_r9 + -4);
      param_3 = (int *)*piVar27;
      *(char *)(unaff_r8 + 8) = (char)unaff_r9[-1];
      unaff_r11 = (int *)*unaff_r8;
      unaff_r8[1] = (int)param_3;
      unaff_r5 = (int *)unaff_r4[1];
      if (unaff_r5 == (int *)0x0) break;
      in_r12 = (int *)((int)unaff_r5 + -1);
      unaff_r7[9] = (uint)unaff_r5 & (uint)in_r12;
      piVar12 = in_r12;
      if (((uint)unaff_r5 & (uint)in_r12) == 0) {
        iVar9 = *unaff_r4;
        piVar19 = (int *)((uint)param_3 & (uint)in_r12);
        puVar8 = *(undefined4 **)(iVar9 + (int)piVar19 * 4);
        if (puVar8 != (undefined4 *)0x0) goto LAB_0c9194b2;
LAB_0c91a6d0:
        fVar26 = (float)unaff_r4[4];
        fVar25 = (float)(unaff_r4[3] + 1);
        fVar24 = (float)unaff_r5 * fVar26;
        if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
          uVar16 = unaff_r7[9];
          goto LAB_0c91a4d8;
        }
LAB_0c91a166:
        piVar27 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          fVar26 = (float)FPRoundInt(fVar25 / fVar26,0x20,1,0);
          unaff_r6 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
          if (unaff_r6 < (int *)((int)piVar27 + 1)) {
            unaff_r6 = (int *)((int)piVar27 + 1);
          }
          piVar27 = (int *)((int)unaff_r6 + -1);
          if (((uint)piVar27 & (uint)unaff_r6) == 0) goto LAB_0c91a41e;
LAB_0c91a7ac:
          unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
          unaff_r5 = (int *)unaff_r4[1];
        }
        else {
          fVar26 = (float)FPRoundInt(fVar25 / fVar26,0x20,1,0);
          piVar12 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
          if (unaff_r7[9] != 0) {
            piVar27 = (int *)((int)piVar27 + 1);
          }
          unaff_r6 = piVar27;
          if (piVar27 < piVar12) {
            unaff_r6 = piVar12;
          }
          if (unaff_r6 == (int *)0x1) {
            unaff_r6 = (int *)0x2;
            goto LAB_0c91a1a6;
          }
          piVar27 = (int *)((int)unaff_r6 + -1);
          if (((uint)piVar27 & (uint)unaff_r6) != 0) goto LAB_0c91a7ac;
        }
        if (unaff_r6 <= unaff_r5) {
          piVar12 = in_r12;
          if (unaff_r5 <= unaff_r6) goto LAB_0c91a4ca;
          goto LAB_0c91a1a6;
        }
LAB_0c91a41e:
        cVar23 = SBORROW4((int)unaff_r6,0x40000000);
        if ((int *)0x3fffffff < unaff_r6) goto LAB_0c91ad3a;
        puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
        iVar9 = *unaff_r4;
        *unaff_r4 = (int)puVar8;
        if (iVar9 != 0) {
LAB_0c91a434:
          FUN_0c688864(iVar9,unaff_r4[1] << 2);
          puVar8 = (undefined4 *)*unaff_r4;
        }
        unaff_r4[1] = (int)unaff_r6;
        *puVar8 = unaff_r10;
        if (unaff_r6 != (int *)0x1) goto LAB_0c91a44a;
        piVar27 = (int *)unaff_r4[2];
        if (piVar27 != (int *)0x0) {
          piVar12 = (int *)0x0;
          in_r12 = (int *)piVar27[1];
          goto LAB_0c91a8e0;
        }
        goto LAB_0c91a4c8;
      }
      piVar19 = param_3;
      if (unaff_r5 <= param_3) {
        piVar19 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      iVar9 = *unaff_r4;
      puVar8 = *(undefined4 **)(iVar9 + (int)piVar19 * 4);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c91a6d0;
LAB_0c9194b2:
      piVar15 = (int *)*puVar8;
      if (piVar15 == (int *)0x0) goto LAB_0c91a6d0;
      if (unaff_r7[9] != 0) {
        do {
          piVar11 = (int *)piVar15[1];
          if (param_3 == piVar11) {
            if (*piVar27 == piVar15[2]) goto LAB_0c919532;
          }
          else {
            if (unaff_r5 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5));
            }
            if (piVar19 != piVar11) break;
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
LAB_0c91a13e:
        fVar26 = (float)unaff_r4[4];
        fVar25 = (float)(unaff_r4[3] + 1);
        fVar24 = (float)unaff_r5 * fVar26;
        if (fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24))) goto LAB_0c91a166;
        uVar16 = (uint)unaff_r5 & (uint)in_r12;
        iVar9 = *unaff_r4;
        unaff_r7[9] = uVar16;
        goto LAB_0c91a4d8;
      }
      while( true ) {
        if (param_3 != (int *)piVar15[1]) {
          if (piVar19 == (int *)((uint)in_r12 & (uint)piVar15[1])) {
            piVar15 = (int *)*piVar15;
            goto joined_r0x0c91a126;
          }
          goto LAB_0c91a13e;
        }
        if (piVar15[2] == *piVar27) break;
        piVar15 = (int *)*piVar15;
joined_r0x0c91a126:
        if (piVar15 == (int *)0x0) goto LAB_0c91a13e;
      }
LAB_0c919532:
      unaff_r8 = unaff_r11;
      if (unaff_r11 == (int *)0x0) goto LAB_0c91a508;
LAB_0c91953a:
      unaff_r9 = unaff_r9 + 7;
      if (unaff_r9 == unaff_r7 + 0x6b) goto code_r0x0c919546;
    }
    fVar26 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    unaff_r6 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
    if ((int *)0x1 < unaff_r6) {
      if (unaff_r6 == (int *)0x0) {
        unaff_r6 = (int *)0x1;
      }
      piVar27 = (int *)((int)unaff_r6 + -1);
      if (((uint)piVar27 & (uint)unaff_r6) != 0) goto LAB_0c91a7ac;
      goto LAB_0c91a41e;
    }
    puVar8 = (undefined4 *)FUN_0c689664(8);
    iVar9 = *unaff_r4;
    *unaff_r4 = (int)puVar8;
    if (iVar9 != 0) {
      unaff_r6 = (int *)0x2;
      goto LAB_0c91a434;
    }
    unaff_r6 = (int *)0x2;
    *puVar8 = 0;
    unaff_r4[1] = 2;
LAB_0c91a44a:
    iVar9 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar9) = unaff_r10;
      iVar9 = iVar9 + 4;
    } while ((int)unaff_r6 * 4 - iVar9 != 0);
    piVar27 = (int *)unaff_r4[2];
    if (piVar27 == (int *)0x0) goto LAB_0c91a4c8;
    piVar12 = (int *)((int)unaff_r6 + -1);
    in_r12 = (int *)piVar27[1];
    if (((uint)unaff_r6 & (uint)piVar12) == 0) goto LAB_0c91a8e0;
    if (unaff_r6 <= in_r12) {
      in_r12 = (int *)((int)in_r12 - (int)unaff_r6 * ((uint)in_r12 / (uint)unaff_r6));
    }
    *(undefined4 *)(*unaff_r4 + (int)in_r12 * 4) = 0x2013d6c8;
    for (piVar12 = (int *)*piVar27; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
      while( true ) {
        piVar19 = (int *)piVar12[1];
        if (unaff_r6 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)unaff_r6 * ((uint)piVar19 / (uint)unaff_r6));
        }
        if (piVar19 == in_r12) goto LAB_0c91a4c2;
        if (*(int *)(*unaff_r4 + (int)piVar19 * 4) == 0) break;
        *piVar27 = *piVar12;
        *piVar12 = **(int **)(*unaff_r4 + (int)piVar19 * 4);
        **(undefined4 **)(*unaff_r4 + (int)piVar19 * 4) = piVar12;
        piVar12 = (int *)*piVar27;
        if (piVar12 == (int *)0x0) goto LAB_0c91a4c8;
      }
      *(int **)(*unaff_r4 + (int)piVar19 * 4) = piVar27;
LAB_0c91a4c2:
      piVar27 = piVar12;
      in_r12 = piVar19;
    }
  } while( true );
LAB_0c91adbc:
  FUN_0c688864(piVar12,0x24);
  piVar12 = piVar27;
  do {
    if (piVar12 == (int *)0x0) {
LAB_0c91adec:
      if (iVar9 != 0) {
        FUN_0c688864(iVar9,uVar16 << 2);
      }
      return;
    }
    piVar27 = (int *)*piVar12;
    if (-1 < (int)((uint)*(byte *)(piVar12 + 5) << 0x1f)) goto LAB_0c91adbc;
LAB_0c91add4:
    FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
    FUN_0c688864(piVar12,0x24);
    piVar12 = piVar27;
  } while( true );
LAB_0c91acfe:
  piVar27 = (int *)(unaff_r6[1] & (uint)param_3);
  uVar2 = CONCAT44(unaff_r6,piVar27);
  if (piVar27 != (int *)uVar28) goto LAB_0c91acd2;
  goto LAB_0c91acf6;
LAB_0c9190e4:
  piVar10 = (int *)*piVar10;
  if (piVar10 == (int *)0x0) {
LAB_0c91a594:
    param_3 = (int *)unaff_r7[8];
    goto LAB_0c91a596;
  }
  goto LAB_0c9190ec;
LAB_0c91a596:
  fVar26 = (float)unaff_r11[4];
  fVar25 = (float)(unaff_r11[3] + 1);
  fVar24 = (float)unaff_r4 * fVar26;
  if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) goto LAB_0c91aab2;
LAB_0c91a5c0:
  piVar12 = (int *)((int)unaff_r4 * 2);
  if (unaff_r4 < (int *)0x3) {
    fVar26 = (float)FPRoundInt(fVar25 / fVar26,0x20,1,0);
    unaff_r6 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
    if (unaff_r6 < (int *)((int)piVar12 + 1)) {
      unaff_r6 = (int *)((int)piVar12 + 1);
    }
    piVar27 = (int *)((int)unaff_r6 + -1);
    uVar16 = (uint)piVar27 & (uint)unaff_r6;
joined_r0x0c91a2dc:
    if (uVar16 == 0) goto LAB_0c91a2e0;
LAB_0c91a77c:
    unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
    unaff_r4 = (int *)unaff_r11[1];
LAB_0c91a5f4:
    if (unaff_r4 < unaff_r6) goto LAB_0c91a2e0;
    if (unaff_r4 <= unaff_r6) goto LAB_0c91a3a6;
  }
  else {
    fVar26 = (float)FPRoundInt(fVar25 / fVar26,0x20,1,0);
    piVar27 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
    if (param_3 != (int *)0x0) {
      piVar12 = (int *)((int)piVar12 + 1);
    }
    unaff_r6 = piVar12;
    if (piVar12 < piVar27) {
      unaff_r6 = piVar27;
    }
    if (unaff_r6 != (int *)0x1) {
      piVar27 = (int *)((int)unaff_r6 + -1);
      if (((uint)piVar27 & (uint)unaff_r6) != 0) goto LAB_0c91a77c;
      goto LAB_0c91a5f4;
    }
    unaff_r6 = (int *)0x2;
  }
  fVar26 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar19 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
  piVar12 = unaff_r6;
  if ((unaff_r4 < (int *)0x3) ||
     (piVar27 = (int *)((int)unaff_r4 + -1), ((uint)piVar27 & (uint)unaff_r4) != 0)) {
    piVar19 = (int *)FUN_0c14b6ec();
    if (piVar19 <= unaff_r6) goto LAB_0c91a634;
LAB_0c91a80c:
    piVar12 = piVar19;
    if (unaff_r4 <= piVar19) goto LAB_0c91a3a2;
  }
  else if (piVar19 < (int *)0x2) {
    if (unaff_r6 < piVar19) {
      piVar12 = (int *)0x1;
      goto LAB_0c91a81a;
    }
LAB_0c91a634:
    if (unaff_r6 == (int *)0x0) {
      iVar9 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar9 == 0) {
        unaff_r11[1] = 0;
        iVar9 = 0;
      }
      else {
        FUN_0c688864(iVar9,unaff_r11[1] << 2);
        iVar9 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      unaff_r4 = (int *)0x0;
      piVar12 = (int *)0xffffffff;
      piVar27 = (int *)unaff_r9[1];
LAB_0c91a668:
      piVar27 = (int *)((uint)piVar27 & (uint)piVar12);
      puVar8 = *(undefined4 **)(iVar9 + (int)piVar27 * 4);
      piVar19 = (int *)0x0;
      goto joined_r0x0c91a3ce;
    }
  }
  else {
    piVar27 = (int *)(0x20 - LZCOUNT((int)piVar19 + -1));
    piVar19 = (int *)(1 << ((uint)piVar27 & 0xff));
    if (unaff_r6 < piVar19) goto LAB_0c91a80c;
  }
  cVar23 = SBORROW4((int)piVar12,0x40000000);
  if ((int *)0x3fffffff < piVar12) goto LAB_0c91ad3a;
LAB_0c91a81a:
  puVar8 = (undefined4 *)FUN_0c689664((int)piVar12 * 4);
  iVar9 = *unaff_r11;
  *unaff_r11 = (int)puVar8;
  if (iVar9 == 0) {
    unaff_r11[1] = (int)piVar12;
  }
  else {
    FUN_0c688864(iVar9,unaff_r11[1] << 2);
    puVar8 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar12;
  }
  *puVar8 = 0;
  if (piVar12 == (int *)0x1) {
    param_3 = (int *)0x0;
    puVar8 = (undefined4 *)unaff_r11[2];
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    piVar27 = (int *)puVar8[1];
    goto LAB_0c91acbc;
  }
  iVar9 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar9) = 0;
    iVar9 = iVar9 + 4;
  } while ((int)piVar12 * 4 != iVar9);
  puVar8 = (undefined4 *)unaff_r11[2];
  if (puVar8 == (undefined4 *)0x0) goto LAB_0c91a3a2;
  param_3 = (int *)((int)piVar12 + -1);
  piVar27 = (int *)puVar8[1];
  if (((uint)param_3 & (uint)piVar12) == 0) goto LAB_0c91acbc;
  if (piVar12 <= piVar27) {
    piVar27 = (int *)((int)piVar27 - (int)piVar12 * ((uint)piVar27 / (uint)piVar12));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar27 * 4) = 0x2013d6b4;
LAB_0c91a888:
  puVar6 = puVar8;
  piVar19 = piVar27;
  puVar8 = (undefined4 *)*puVar6;
  if (puVar8 != (undefined4 *)0x0) {
    while( true ) {
      piVar27 = (int *)puVar8[1];
      if (piVar12 <= piVar27) {
        piVar27 = (int *)((int)piVar27 - (int)piVar12 * ((uint)piVar27 / (uint)piVar12));
      }
      if (piVar27 == piVar19) goto LAB_0c91a888;
      if (*(int *)(*unaff_r11 + (int)piVar27 * 4) == 0) break;
      *puVar6 = *puVar8;
      *puVar8 = **(undefined4 **)(*unaff_r11 + (int)piVar27 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar27 * 4) = puVar8;
      puVar8 = (undefined4 *)*puVar6;
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    }
    *(undefined4 **)(*unaff_r11 + (int)piVar27 * 4) = puVar6;
    goto LAB_0c91a888;
  }
  goto LAB_0c91a3a2;
LAB_0c91aab2:
  iVar9 = *unaff_r11;
  param_3 = (int *)((uint)unaff_r4 & (uint)in_r12);
  goto LAB_0c91a3b6;
LAB_0c91a2e0:
  cVar23 = SBORROW4((int)unaff_r6,0x40000000);
  if ((int *)0x3fffffff < unaff_r6) goto LAB_0c91ad3a;
  puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
  iVar9 = *unaff_r11;
  *unaff_r11 = (int)puVar8;
  if (iVar9 != 0) {
LAB_0c91a2fa:
    FUN_0c688864(iVar9,unaff_r11[1] << 2);
    puVar8 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)unaff_r6;
  *puVar8 = 0;
  if (unaff_r6 == (int *)0x1) {
    piVar27 = (int *)unaff_r11[2];
    if (piVar27 == (int *)0x0) goto LAB_0c91a3a2;
    uVar16 = 0;
    piVar12 = (int *)piVar27[1];
    goto LAB_0c91a940;
  }
LAB_0c91a316:
  iVar9 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar9) = 0;
    iVar9 = iVar9 + 4;
  } while (iVar9 != (int)unaff_r6 * 4);
  piVar27 = (int *)unaff_r11[2];
  if (piVar27 == (int *)0x0) goto LAB_0c91a3a2;
  uVar16 = (int)unaff_r6 - 1;
  piVar12 = (int *)piVar27[1];
  if ((uVar16 & (uint)unaff_r6) != 0) {
    if (unaff_r6 <= piVar12) {
      piVar12 = (int *)((int)piVar12 - (int)unaff_r6 * ((uint)piVar12 / (uint)unaff_r6));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar12 * 4) = 0x2013d6b4;
    piVar19 = (int *)*piVar27;
joined_r0x0c91a354:
    do {
      in_r12 = unaff_r5;
      if (piVar19 == (int *)0x0) goto LAB_0c91a3a2;
      piVar15 = (int *)piVar19[1];
      if (unaff_r6 <= piVar15) {
        piVar15 = (int *)((int)piVar15 - (int)unaff_r6 * ((uint)piVar15 / (uint)unaff_r6));
      }
      if (piVar15 != piVar12) {
        if (*(int *)(*unaff_r11 + (int)piVar15 * 4) != 0) {
          *piVar27 = *piVar19;
          *piVar19 = **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4);
          **(int **)(*unaff_r11 + (int)piVar15 * 4) = (int)piVar19;
          piVar19 = (int *)*piVar27;
          goto joined_r0x0c91a354;
        }
        *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar27;
      }
      piVar27 = piVar19;
      piVar19 = (int *)*piVar19;
      piVar12 = piVar15;
    } while( true );
  }
LAB_0c91a940:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar12 & uVar16) * 4) = 0x2013d6b4;
  uVar17 = (uint)piVar12 & uVar16;
  piVar12 = (int *)*piVar27;
  while (piVar19 = piVar12, in_r12 = unaff_r5, piVar19 != (int *)0x0) {
    uVar14 = piVar19[1] & uVar16;
    if (uVar14 != uVar17) {
      if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar14 * 4) = piVar27;
      }
      else {
        *piVar27 = *piVar19;
        *piVar19 = **(int **)(*unaff_r11 + uVar14 * 4);
        **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar19;
        uVar14 = uVar17;
        piVar19 = piVar27;
      }
    }
    uVar17 = uVar14;
    piVar27 = piVar19;
    piVar12 = (int *)*piVar19;
  }
  goto LAB_0c91a3a2;
LAB_0c91acbc:
  uVar28 = CONCAT44(puVar8,(uint)piVar27 & (uint)param_3);
  *(undefined4 *)(*unaff_r11 + ((uint)piVar27 & (uint)param_3) * 4) = 0x2013d6b4;
  unaff_r6 = (int *)*puVar8;
  goto joined_r0x0c91acfa;
code_r0x0c919b3a:
  *piVar27 = *piVar19;
  *piVar19 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
  param_3 = (int *)*unaff_r11;
  *(int **)param_3[(int)piVar15] = piVar19;
  piVar19 = (int *)*piVar27;
  goto joined_r0x0c919b28;
code_r0x0c919546:
  piVar12 = (int *)unaff_r7[4];
  bVar1 = *(byte *)(unaff_r8 + 5);
  piVar27 = (int *)*unaff_r8;
  unaff_r11 = unaff_r8;
  while (piVar19 = piVar27, -1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c688864(unaff_r11,0x24);
    if (piVar19 == (int *)0x0) goto LAB_0c919586;
LAB_0c919560:
    piVar27 = (int *)*piVar19;
    unaff_r11 = piVar19;
    bVar1 = *(byte *)(piVar19 + 5);
  }
  FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
  FUN_0c688864(unaff_r11,0x24);
  if (piVar19 != (int *)0x0) goto LAB_0c919560;
LAB_0c919586:
  param_3 = unaff_r7 + 100;
  if ((int *)unaff_r7[8] != param_3) {
LAB_0c9196f4:
    unaff_r11 = (int *)0x0;
    unaff_r7[2] = piVar12;
    iVar9 = unaff_r7[8] + 0x1c;
LAB_0c919702:
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r6 = *(int **)(iVar9 + -0x1c);
    unaff_r7[9] = iVar9;
    if (unaff_r5 != (int *)0x0) goto code_r0x0c919712;
    unaff_r9 = (int *)0x0;
LAB_0c91985e:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar27 = unaff_r8 + 2;
    if (piVar27 != (int *)0x0) {
      unaff_r8[2] = *(int *)(iVar9 + -0x1c);
      unaff_r8[4] = *(int *)(iVar9 + -0x14);
      unaff_r8[3] = *(int *)(iVar9 + -0x18);
      if ((int)((uint)*(byte *)(iVar9 + -0x10) << 0x1f) < 0) {
        param_3 = *(int **)(iVar9 + -0xc);
        unaff_r7[8] = *(undefined4 *)(iVar9 + -8);
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
          iVar18 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar23 = SCARRY4((int)param_3,0x11);
          *unaff_r7 = piVar27;
          if ((int *)0xffffffef < param_3) goto LAB_0c91ad3a;
          unaff_r7[1] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar18 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar16 = unaff_r7[4];
          piVar27 = (int *)*unaff_r7;
          param_3 = (int *)unaff_r7[1];
          piVar27[4] = (int)param_3;
          piVar27[5] = iVar18;
          piVar27[3] = uVar16 | 1;
        }
        unaff_r7[4] = piVar27;
        func_0x0ca00680(iVar18,unaff_r7[8],(int)param_3 + 1);
        piVar27 = (int *)unaff_r7[4];
      }
      else {
        in_r12 = unaff_r8 + 5;
        iVar18 = *(int *)(iVar9 + -0xc);
        iVar20 = *(int *)(iVar9 + -8);
        *in_r12 = *(int *)(iVar9 + -0x10);
        unaff_r8[6] = iVar18;
        unaff_r8[7] = iVar20;
      }
      param_3 = (int *)(uint)*(byte *)(iVar9 + -4);
      *(byte *)(piVar27 + 6) = *(byte *)(iVar9 + -4);
    }
    fVar26 = (float)unaff_r4[4];
    fVar25 = (float)(unaff_r4[3] + 1);
    fVar24 = (float)unaff_r5 * fVar26;
    *unaff_r8 = 0;
    unaff_r8[1] = (int)unaff_r6;
    if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
      if (unaff_r5 == (int *)0x0) {
        piVar27 = (int *)0x1;
        goto LAB_0c919918;
      }
      iVar18 = *unaff_r4;
LAB_0c9198ce:
      piVar27 = *(int **)(iVar18 + (int)unaff_r9);
      if (piVar27 != (int *)0x0) goto LAB_0c9198d8;
LAB_0c919a22:
      iVar20 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *unaff_r8 = iVar20;
      *(undefined4 *)(iVar18 + (int)unaff_r9) = 0x2013d6c8;
      if (*unaff_r8 != 0) {
        piVar27 = *(int **)(*unaff_r8 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar27 = (int *)((uint)piVar27 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar27) {
          piVar27 = (int *)((int)piVar27 - (int)unaff_r5 * ((uint)piVar27 / (uint)unaff_r5));
        }
        *(int **)(*unaff_r4 + (int)piVar27 * 4) = unaff_r8;
      }
    }
    else {
      piVar27 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar27 = (int *)((int)piVar27 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar27 = (int *)((int)piVar27 + 1);
      }
LAB_0c919918:
      fVar26 = (float)FPRoundInt(fVar25 / fVar26,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
      if (unaff_r9 < piVar27) {
        unaff_r9 = piVar27;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c919be8;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar18 = *unaff_r4;
        *unaff_r4 = (int)puVar8;
        if (iVar18 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c919960;
        }
        *puVar8 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c91997a:
        iVar18 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar18) = 0;
          iVar18 = iVar18 + 4;
        } while ((int)unaff_r9 * 4 != iVar18);
        piVar27 = (int *)unaff_r4[2];
        if (piVar27 != (int *)0x0) {
          uVar16 = (int)unaff_r9 - 1;
          piVar12 = (int *)piVar27[1];
          if (((uint)unaff_r9 & uVar16) == 0) goto LAB_0c919f98;
          if (unaff_r9 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)unaff_r9 * ((uint)piVar12 / (uint)unaff_r9));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar12 * 4) = 0x2013d6c8;
          piVar19 = (int *)*piVar27;
joined_r0x0c9199b2:
          in_r12 = unaff_r6;
          if (piVar19 != (int *)0x0) {
            do {
              piVar15 = piVar19;
              piVar11 = (int *)piVar15[1];
              if (unaff_r9 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)unaff_r9 * ((uint)piVar11 / (uint)unaff_r9));
              }
              if (piVar11 != piVar12) {
                if (*(int *)(*unaff_r4 + (int)piVar11 * 4) != 0) goto code_r0x0c9199c2;
                *(int **)(*unaff_r4 + (int)piVar11 * 4) = piVar27;
              }
              piVar19 = (int *)*piVar15;
              piVar27 = piVar15;
              piVar12 = piVar11;
              if ((int *)*piVar15 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c9199fa:
        unaff_r5 = (int *)unaff_r4[1];
      }
      else {
        piVar27 = (int *)((int)unaff_r9 + -1);
        if (((uint)piVar27 & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (int *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          cVar23 = SBORROW4((int)unaff_r9,0x40000000);
          if (unaff_r9 < (int *)0x40000000) {
            puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar18 = *unaff_r4;
            *unaff_r4 = (int)puVar8;
            if (iVar18 != 0) {
LAB_0c919960:
              FUN_0c688864(iVar18,unaff_r4[1] << 2);
              puVar8 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)unaff_r9;
            *puVar8 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c91997a;
            piVar27 = (int *)unaff_r4[2];
            if (piVar27 != (int *)0x0) {
              uVar16 = 0;
              piVar12 = (int *)piVar27[1];
LAB_0c919f98:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar12 & uVar16) * 4) = 0x2013d6c8;
              in_r12 = (int *)*piVar27;
              uVar17 = (uint)piVar12 & uVar16;
              piVar12 = in_r12;
              while (piVar19 = piVar12, piVar19 != (int *)0x0) {
                uVar14 = piVar19[1] & uVar16;
                if (uVar14 != uVar17) {
                  in_r12 = (int *)*unaff_r4;
                  if (in_r12[uVar14] == 0) {
                    in_r12[uVar14] = (int)piVar27;
                  }
                  else {
                    *piVar27 = *piVar19;
                    in_r12 = *(int **)(*unaff_r4 + uVar14 * 4);
                    *piVar19 = *in_r12;
                    **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar19;
                    piVar19 = piVar27;
                    uVar14 = uVar17;
                  }
                }
                uVar17 = uVar14;
                piVar27 = piVar19;
                piVar12 = (int *)*piVar19;
              }
            }
            goto LAB_0c9199fa;
          }
          goto LAB_0c91ad3a;
        }
LAB_0c919be8:
        if (unaff_r9 < unaff_r5) {
          fVar26 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar12 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
          piVar27 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar12 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar12) {
LAB_0c919d06:
              piVar27 = piVar12;
              if (unaff_r5 <= piVar12) goto LAB_0c9199fa;
            }
            else {
LAB_0c91a0d4:
              if (unaff_r9 == (int *)0x0) {
                iVar18 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar18 == 0) {
                  unaff_r4[1] = 0;
                  iVar18 = 0;
                }
                else {
                  FUN_0c688864(iVar18,unaff_r4[1] << 2);
                  iVar18 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)unaff_r6 << 2);
                goto LAB_0c9198ce;
              }
            }
LAB_0c919c2e:
            cVar23 = SBORROW4((int)piVar27,0x40000000);
            if ((int *)0x3fffffff < piVar27) goto LAB_0c91ad3a;
          }
          else {
            if ((int *)0x1 < piVar12) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
              piVar12 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r9 < piVar12) goto LAB_0c919d06;
              goto LAB_0c919c2e;
            }
            if (piVar12 <= unaff_r9) goto LAB_0c91a0d4;
            piVar27 = (int *)0x1;
          }
          unaff_r7[8] = piVar27;
          puVar8 = (undefined4 *)FUN_0c689664((int)piVar27 * 4);
          iVar18 = *unaff_r4;
          uVar16 = unaff_r7[8];
          *unaff_r4 = (int)puVar8;
          if (iVar18 == 0) {
            unaff_r4[1] = uVar16;
          }
          else {
            iVar20 = unaff_r4[1];
            unaff_r7[8] = uVar16;
            FUN_0c688864(iVar18,iVar20 << 2);
            uVar16 = unaff_r7[8];
            puVar8 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar16;
          }
          *puVar8 = 0;
          if (uVar16 == 1) {
            piVar27 = (int *)unaff_r4[2];
            if (piVar27 != (int *)0x0) {
              in_r12 = (int *)0x0;
              uVar17 = piVar27[1];
LAB_0c91abe6:
              *(undefined4 *)(*unaff_r4 + ((uint)in_r12 & uVar17) * 4) = 0x2013d6c8;
              uVar16 = (uint)in_r12 & uVar17;
              piVar12 = (int *)*piVar27;
              while (piVar19 = piVar12, piVar19 != (int *)0x0) {
                uVar17 = (uint)in_r12 & piVar19[1];
                if (uVar17 != uVar16) {
                  if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar17 * 4) = piVar27;
                  }
                  else {
                    *piVar27 = *piVar19;
                    *piVar19 = **(int **)(*unaff_r4 + uVar17 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar19;
                    piVar19 = piVar27;
                    uVar17 = uVar16;
                  }
                }
                uVar16 = uVar17;
                piVar27 = piVar19;
                piVar12 = (int *)*piVar19;
              }
            }
          }
          else {
            iVar18 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar18) = 0;
              iVar18 = iVar18 + 4;
            } while ((int)piVar27 * 4 - iVar18 != 0);
            piVar27 = (int *)unaff_r4[2];
            if (piVar27 != (int *)0x0) {
              in_r12 = (int *)(uVar16 - 1);
              uVar17 = piVar27[1];
              if (((uint)in_r12 & uVar16) == 0) goto LAB_0c91abe6;
              if (uVar16 <= uVar17) {
                uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
              }
              *(undefined4 *)(*unaff_r4 + uVar17 * 4) = 0x2013d6c8;
              piVar12 = (int *)*piVar27;
              in_r12 = piVar12;
              if (piVar12 == (int *)0x0) goto LAB_0c9199fa;
              do {
                uVar14 = piVar12[1];
                if (uVar16 <= uVar14) {
                  in_r12 = (int *)(uVar14 / uVar16);
                  uVar14 = uVar14 - uVar16 * (int)in_r12;
                }
                if (uVar14 == uVar17) {
LAB_0c919cf0:
                  piVar19 = (int *)*piVar12;
                  piVar27 = piVar12;
                  uVar17 = uVar14;
                }
                else {
                  in_r12 = (int *)*unaff_r4;
                  if (in_r12[uVar14] == 0) {
                    in_r12[uVar14] = (int)piVar27;
                    goto LAB_0c919cf0;
                  }
                  *piVar27 = *piVar12;
                  in_r12 = *(int **)(*unaff_r4 + uVar14 * 4);
                  *piVar12 = *in_r12;
                  **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar12;
                  piVar19 = (int *)*piVar27;
                }
                piVar12 = piVar19;
              } while (piVar12 != (int *)0x0);
            }
          }
          goto LAB_0c9199fa;
        }
      }
      iVar18 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c919bd6:
        unaff_r9 = (int *)((int)unaff_r6 << 2);
        goto LAB_0c9198ce;
      }
      if (unaff_r6 < unaff_r5) goto LAB_0c919bd6;
      unaff_r9 = (int *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
      piVar27 = *(int **)(iVar18 + (int)unaff_r9);
      if (piVar27 == (int *)0x0) goto LAB_0c919a22;
LAB_0c9198d8:
      *unaff_r8 = *piVar27;
      *piVar27 = (int)unaff_r8;
    }
    param_3 = unaff_r7 + 100;
    unaff_r4[3] = unaff_r4[3] + 1;
    iVar9 = iVar9 + 0x1c;
    if ((int *)unaff_r7[9] == param_3) goto LAB_0c919776;
    goto LAB_0c919702;
  }
  goto LAB_0c919592;
code_r0x0c919712:
  uVar16 = (int)unaff_r5 - 1;
  param_3 = (int *)((uint)unaff_r5 & uVar16);
  if (param_3 == (int *)0x0) {
    piVar27 = (int *)((uint)unaff_r6 & uVar16);
  }
  else {
    piVar27 = unaff_r6;
    if (unaff_r5 <= unaff_r6) {
      piVar27 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
    }
  }
  unaff_r9 = (int *)((int)piVar27 << 2);
  puVar8 = *(undefined4 **)(*unaff_r4 + (int)piVar27 * 4);
  if ((puVar8 == (undefined4 *)0x0) || (piVar12 = (int *)*puVar8, piVar12 == (int *)0x0))
  goto LAB_0c91985e;
  if (param_3 != (int *)0x0) {
    do {
      param_3 = (int *)piVar12[1];
      if (unaff_r6 == param_3) {
        param_3 = (int *)piVar12[2];
        if (unaff_r6 == param_3) goto LAB_0c919768;
      }
      else {
        if (unaff_r5 <= param_3) {
          param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
        }
        if (piVar27 != param_3) break;
      }
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)0x0);
    goto LAB_0c91985e;
  }
  while( true ) {
    if (unaff_r6 != (int *)piVar12[1]) {
      param_3 = (int *)((uint)piVar12[1] & uVar16);
      if (piVar27 == param_3) {
        piVar12 = (int *)*piVar12;
        goto joined_r0x0c91984a;
      }
      goto LAB_0c91985e;
    }
    param_3 = (int *)piVar12[2];
    if (unaff_r6 == param_3) break;
    piVar12 = (int *)*piVar12;
joined_r0x0c91984a:
    if (piVar12 == (int *)0x0) goto LAB_0c91985e;
  }
LAB_0c919768:
  param_3 = unaff_r7 + 100;
  iVar9 = iVar9 + 0x1c;
  if ((int *)unaff_r7[9] == param_3) {
LAB_0c919776:
    bVar1 = *(byte *)(unaff_r7 + 0x60);
    piVar12 = (int *)unaff_r7[2];
    unaff_r11 = (int *)0x0;
    goto joined_r0x0c919598;
  }
  goto LAB_0c919702;
code_r0x0c9199c2:
  *piVar27 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar11 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar11 * 4) = piVar15;
  piVar19 = (int *)*piVar27;
  goto joined_r0x0c9199b2;
LAB_0c91a8e0:
  *(undefined4 *)(*unaff_r4 + ((uint)in_r12 & (uint)piVar12) * 4) = 0x2013d6c8;
  uVar16 = (uint)in_r12 & (uint)piVar12;
  piVar19 = (int *)*piVar27;
  while (piVar15 = piVar19, in_r12 = piVar12, piVar15 != (int *)0x0) {
    uVar17 = piVar15[1] & (uint)piVar12;
    if (uVar17 != uVar16) {
      if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar17 * 4) = piVar27;
      }
      else {
        *piVar27 = *piVar15;
        *piVar15 = **(undefined4 **)(*unaff_r4 + uVar17 * 4);
        **(int **)(*unaff_r4 + uVar17 * 4) = (int)piVar15;
        piVar15 = piVar27;
        uVar17 = uVar16;
      }
    }
    uVar16 = uVar17;
    piVar27 = piVar15;
    piVar19 = (int *)*piVar15;
  }
  goto LAB_0c91a4c8;
}


