// FUN_0c974f0c @ 0xc974f0c  (thumb)

/* WARNING: Instruction at (ram,0x0c977444) overlaps instruction at (ram,0x0c977442)
    */
/* WARNING: Removing unreachable block (ram,0x0c977424) */

void FUN_0c974f0c(undefined4 param_1,undefined4 *param_2,byte *param_3,uint *param_4)

{
  bool bVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *extraout_r1;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *unaff_r4;
  uint *puVar12;
  byte *pbVar13;
  uint *puVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int unaff_r7;
  uint uVar18;
  uint *unaff_r9;
  uint *puVar19;
  uint *puVar20;
  byte *unaff_r10;
  int *unaff_r11;
  uint *puVar21;
  uint *puVar22;
  uint uVar23;
  char cVar24;
  char cVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float unaff_s16;
  int *in_stack_0000000c;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c974f0c:
  pbVar13 = (byte *)0x0;
  unaff_r11[1] = (int)unaff_r4;
  *param_2 = 0;
  if (unaff_r4 == (uint *)0x1) {
    piVar3 = (int *)unaff_r11[2];
    if (piVar3 == (int *)0x0) goto LAB_0c974fca;
    puVar21 = (uint *)piVar3[1];
    goto LAB_0c976dee;
  }
LAB_0c974f1a:
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 != (int)unaff_r4 * 4);
  piVar3 = (int *)unaff_r11[2];
  if (piVar3 != (int *)0x0) {
    pbVar13 = (byte *)((int)unaff_r4 + -1);
    puVar21 = (uint *)piVar3[1];
    if (((uint)pbVar13 & (uint)unaff_r4) != 0) {
      if (unaff_r4 <= puVar21) {
        puVar21 = (uint *)((int)puVar21 - (int)unaff_r4 * ((uint)puVar21 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar21 * 4) = 0x2013db6c;
      piVar15 = (int *)*piVar3;
joined_r0x0c974f5a:
      do {
        if (piVar15 == (int *)0x0) goto LAB_0c974fca;
        puVar12 = (uint *)piVar15[1];
        if (unaff_r4 <= puVar12) {
          puVar12 = (uint *)((int)puVar12 - (int)unaff_r4 * ((uint)puVar12 / (uint)unaff_r4));
        }
        if (puVar12 != puVar21) {
          if (*(int *)(*unaff_r11 + (int)puVar12 * 4) != 0) {
            *piVar3 = *piVar15;
            *piVar15 = **(int **)(*unaff_r11 + (int)puVar12 * 4);
            **(undefined4 **)(*unaff_r11 + (int)puVar12 * 4) = piVar15;
            piVar15 = (int *)*piVar3;
            goto joined_r0x0c974f5a;
          }
          *(int **)(*unaff_r11 + (int)puVar12 * 4) = piVar3;
        }
        piVar3 = piVar15;
        piVar15 = (int *)*piVar15;
        puVar21 = puVar12;
      } while( true );
    }
LAB_0c976dee:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar21 & (uint)pbVar13) * 4) = 0x2013db6c;
    uVar23 = (uint)puVar21 & (uint)pbVar13;
    piVar15 = (int *)*piVar3;
    while (piVar16 = piVar15, piVar16 != (int *)0x0) {
      uVar11 = piVar16[1] & (uint)pbVar13;
      if (uVar11 != uVar23) {
        if (*(int *)(*unaff_r11 + uVar11 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar11 * 4) = piVar3;
        }
        else {
          *piVar3 = *piVar16;
          *piVar16 = **(undefined4 **)(*unaff_r11 + uVar11 * 4);
          **(int **)(*unaff_r11 + uVar11 * 4) = (int)piVar16;
          piVar16 = piVar3;
          uVar11 = uVar23;
        }
      }
      uVar23 = uVar11;
      piVar3 = piVar16;
      piVar15 = (int *)*piVar16;
    }
  }
LAB_0c974fca:
  puVar21 = (uint *)unaff_r11[1];
LAB_0c974fce:
  puVar22 = (uint *)((int)puVar21 + -1);
  puVar12 = *(uint **)(param_3 + 4);
  iVar6 = *unaff_r11;
  uVar23 = (uint)puVar21 & (uint)puVar22;
LAB_0c974fdc:
  if (uVar23 == 0) goto LAB_0c976964;
  if (puVar21 <= puVar12) {
    puVar12 = (uint *)((int)puVar12 - (int)puVar21 * ((uint)puVar12 / (uint)puVar21));
  }
  puVar7 = *(undefined4 **)(iVar6 + (int)puVar12 * 4);
  do {
    if (puVar7 == (undefined4 *)0x0) {
      *(int *)param_3 = unaff_r11[2];
      unaff_r11[2] = (int)param_3;
      *(undefined4 *)(*unaff_r11 + (int)puVar12 * 4) = 0x2013db6c;
      if (*(int *)param_3 != 0) {
        puVar12 = *(uint **)(*(int *)param_3 + 4);
        if (uVar23 == 0) {
          puVar12 = (uint *)((uint)puVar12 & (uint)puVar22);
        }
        else if (puVar21 <= puVar12) {
          puVar12 = (uint *)((int)puVar12 - (int)puVar21 * ((uint)puVar12 / (uint)puVar21));
        }
        *(byte **)(*unaff_r11 + (int)puVar12 * 4) = param_3;
      }
    }
    else {
      *(undefined4 *)param_3 = *puVar7;
      *puVar7 = param_3;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    param_3 = unaff_r10;
joined_r0x0c975010:
    param_4 = param_4 + 5;
    if (param_3 == (byte *)0x0) {
      *(uint **)(unaff_r7 + 0x18) = param_4;
      if (param_4 != (uint *)(unaff_r7 + 0xa0)) goto LAB_0c975390;
    }
    else {
      if (param_4 != (uint *)(unaff_r7 + 0xa0)) goto LAB_0c974d2e;
      bVar2 = param_3[8];
      pbVar13 = *(byte **)param_3;
      while( true ) {
        pbVar5 = pbVar13;
        if ((int)((uint)bVar2 << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(param_3 + 0x10),*(uint *)(param_3 + 8) & 0xfffffffe);
          FUN_0c688864(param_3,0x1c);
        }
        else {
          FUN_0c688864(param_3,0x1c);
        }
        if (pbVar5 == (byte *)0x0) break;
        bVar2 = pbVar5[8];
        pbVar13 = *(byte **)pbVar5;
        param_3 = pbVar5;
      }
    }
LAB_0c975060:
    unaff_r4 = (uint *)(unaff_r7 + 0xa0);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x8c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    }
    param_3 = (byte *)((uint)*(byte *)(unaff_r7 + 0x78) << 0x1f);
    if ((int)param_3 < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x80),*(uint *)(unaff_r7 + 0x78) & 0xfffffffe);
    }
    puVar12 = puRam2013db60;
    puVar21 = puRam2013db5c;
    puVar14 = (uint *)0x2013db58;
    param_4 = (uint *)(uRam2013db58 << 0x1f);
    if (-1 < (int)param_4) {
      *unaff_r4 = uRam2013db58;
      *(uint **)(unaff_r7 + 0xa4) = puVar21;
      *(uint **)(unaff_r7 + 0xa8) = puVar12;
      puVar12 = unaff_r9;
LAB_0c975086:
      param_3 = (byte *)FUN_0c8cb898();
      FUN_0c97248c(unaff_r4,0x2013db78);
      if ((int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
      }
      unaff_r9 = puRam2013db60;
      puVar21 = puRam2013db5c;
      param_4 = (uint *)(uRam2013db58 & 0xff);
      if ((int)param_4 << 0x1f < 0) {
        if (puRam2013db5c < (uint *)0xb) {
          *(char *)(unaff_r7 + 0xa0) = (char)((int)puRam2013db5c << 1);
          iVar6 = unaff_r7 + 0xa1;
        }
        else {
          cVar25 = SCARRY4((int)puRam2013db5c,0x11);
          cVar24 = (int)((int)puRam2013db5c + 0x11) < 0;
          if ((uint *)0xffffffef < puRam2013db5c) goto LAB_0c977512;
          puVar12 = puRam2013db5c + 4;
          iVar6 = FUN_0c689664((uint)puVar12 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0xa0) = (uint)puVar12 & 0xfffffff0 | 1;
          *(uint **)(unaff_r7 + 0xa4) = puVar21;
          *(int *)(unaff_r7 + 0xa8) = iVar6;
        }
        func_0x0ca00680(iVar6,unaff_r9,(byte *)((int)puVar21 + 1));
      }
      else {
        *unaff_r4 = uRam2013db58;
        *(uint **)(unaff_r7 + 0xa4) = puVar21;
        *(uint **)(unaff_r7 + 0xa8) = unaff_r9;
        unaff_r9 = puVar12;
      }
      uVar4 = FUN_0c8cb898();
      FUN_0c973050(unaff_r4,0x2013db8c,uVar4);
      if ((int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
      }
      puVar12 = puRam2013db60;
      puVar21 = puRam2013db5c;
      param_4 = (uint *)(uRam2013db58 & 0xff);
      param_3 = (byte *)((int)param_4 << 0x1f);
      if (-1 < (int)param_3) {
        *unaff_r4 = uRam2013db58;
        *(uint **)(unaff_r7 + 0xa4) = puVar21;
        *(uint **)(unaff_r7 + 0xa8) = puVar12;
        goto LAB_0c9750d6;
      }
      if (puRam2013db5c < (uint *)0xb) {
        *(char *)(unaff_r7 + 0xa0) = (char)((int)puRam2013db5c << 1);
        iVar6 = unaff_r7 + 0xa1;
      }
      else {
        cVar25 = SCARRY4((int)puRam2013db5c,0x11);
        cVar24 = (int)((int)puRam2013db5c + 0x11) < 0;
        if ((uint *)0xffffffef < puRam2013db5c) goto LAB_0c977512;
        puVar22 = puRam2013db5c + 4;
        iVar6 = FUN_0c689664((uint)puVar22 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0xa0) = (uint)puVar22 & 0xfffffff0 | 1;
        *(uint **)(unaff_r7 + 0xa4) = puVar21;
        *(int *)(unaff_r7 + 0xa8) = iVar6;
      }
      func_0x0ca00680(iVar6,puVar12,(byte *)((int)puVar21 + 1));
LAB_0c9750d6:
      uVar4 = FUN_0c8cb8ac();
      FUN_0c973c14(unaff_r4,0x2013db64,uVar4);
      if ((int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
        return;
      }
      return;
    }
    if (puRam2013db5c < (uint *)0xb) {
      *(char *)(unaff_r7 + 0xa0) = (char)((int)puRam2013db5c << 1);
      iVar6 = unaff_r7 + 0xa1;
LAB_0c9770ba:
      func_0x0ca00680(iVar6,puVar12,(byte *)((int)puVar21 + 1));
      goto LAB_0c975086;
    }
    cVar25 = SCARRY4((int)puRam2013db5c,0x11);
    cVar24 = (int)((int)puRam2013db5c + 0x11) < 0;
    unaff_r9 = puRam2013db60;
    if (puRam2013db5c < (uint *)0xfffffff0) {
      puVar20 = puRam2013db5c + 4;
      iVar6 = FUN_0c689664((uint)puVar20 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xa0) = (uint)puVar20 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0xa4) = puVar21;
      *(int *)(unaff_r7 + 0xa8) = iVar6;
      goto LAB_0c9770ba;
    }
LAB_0c977512:
    puVar12 = (uint *)0xc977517;
    heapcheck();
    iStack_18 = (int)puRam0000001f;
    piVar3 = (int *)puRam0000001b;
    uVar23 = (uint)puRam00000017;
    iVar6 = (int)puRam00000013;
    pbVar13 = extraout_r1;
    if (cVar24 == cVar25) {
      if (cVar25 == '\0') {
        uStack_14 = pbRam00000023;
        pbRam00000023 = (byte *)0x3f800000;
        puRam00000013 = (uint *)0x0;
        puRam0000001f = (uint *)0x0;
        puRam00000017 = (uint *)0x0;
        piStack_1c = (int *)puRam0000001b;
        puRam0000001b = (uint *)0x0;
        if (iStack_18 != 0) {
          uVar11 = piVar3[1];
          if ((uVar23 & uVar23 - 1) == 0) {
            uVar11 = uVar11 & uVar23 - 1;
          }
          else if (uVar23 <= uVar11) {
            uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
          }
          *(int ***)(iVar6 + uVar11 * 4) = &piStack_1c;
          if (puRam0000001f != (uint *)0x0) {
            uVar11 = *(uint *)((int)puRam0000001b + 4);
            if (((uint)puRam00000017 & (int)puRam00000017 - 1U) == 0) {
              uVar11 = uVar11 & (int)puRam00000017 - 1U;
            }
            else if (puRam00000017 <= uVar11) {
              uVar11 = uVar11 - (int)puRam00000017 * (uVar11 / (uint)puRam00000017);
            }
            *(undefined4 *)((int)puRam00000013 + uVar11 * 4) = 0x1b;
          }
        }
        puStack_10 = unaff_r4;
        puStack_c = puVar14;
        if (piVar3 == (int *)0x0) goto LAB_0c9775c8;
        piVar15 = (int *)*piVar3;
        if ((int)((uint)*(byte *)(piVar3 + 2) << 0x1f) < 0) goto LAB_0c9775b0;
        goto LAB_0c977598;
      }
      *(short *)(extraout_r1 + unaff_r7) = (short)puVar21;
      piVar3 = (int *)puRam0000001b;
      uVar23 = (uint)puRam00000017;
      iVar6 = (int)puRam00000013;
      in_stack_00000014 = pbRam00000023;
      in_stack_0000000c = (int *)puRam0000001b;
      in_stack_00000010 = (int)puRam0000001f;
      bVar1 = puRam0000001f != (uint *)0x0;
      puVar21 = param_4;
      puVar12 = param_4;
      puVar22 = param_4;
      puRam0000001f = param_4;
      pbRam00000023 = param_3;
      if (bVar1) {
        uVar11 = ((int *)puRam0000001b)[1];
        if (((uint)puRam00000017 & (int)puRam00000017 - 1U) == 0) {
          uVar11 = uVar11 & (int)puRam00000017 - 1U;
        }
        else if (puRam00000017 <= uVar11) {
          uVar11 = uVar11 - (int)puRam00000017 * (uVar11 / (uint)puRam00000017);
        }
        piVar15 = (int *)((int)puRam00000013 + uVar11 * 4);
        puRam00000013 = param_4;
        puRam00000017 = param_4;
        puRam0000001b = param_4;
        *piVar15 = (int)&stack0x0000000c;
        puVar21 = puRam00000013;
        puVar12 = puRam00000017;
        puVar22 = puRam0000001b;
        if (puRam0000001f != (uint *)0x0) {
          puVar21 = (uint *)puRam0000001b[1];
          if (((uint)puRam00000017 & (uint)((int)puRam00000017 + -1)) == 0) {
            puVar21 = (uint *)((uint)puVar21 & (uint)((int)puRam00000017 + -1));
          }
          else if (puRam00000017 <= puVar21) {
            puVar21 = (uint *)((int)puVar21 -
                              (int)puRam00000017 * ((uint)puVar21 / (uint)puRam00000017));
          }
          puRam00000013[(int)puVar21] = 0x1b;
          puVar21 = puRam00000013;
          puVar12 = puRam00000017;
          puVar22 = puRam0000001b;
        }
      }
      puRam0000001b = puVar22;
      puRam00000017 = puVar12;
      puRam00000013 = puVar21;
      if (piVar3 == (int *)0x0) goto LAB_0c977694;
      piVar15 = (int *)*piVar3;
      if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1f) < 0) goto LAB_0c97767c;
      break;
    }
LAB_0c977442:
    puVar22[(int)param_4] = (uint)param_3;
LAB_0c97742c:
    puVar14 = param_4;
    param_3 = pbVar13;
    pbVar13 = *(byte **)param_3;
    if (pbVar13 != (byte *)0x0) {
      param_4 = (uint *)(*(uint *)(pbVar13 + 4) & 0x23);
      if (param_4 != puVar14) {
        puVar22 = (uint *)*unaff_r9;
        if (puVar22[(int)param_4] != 0) {
          *(undefined4 *)param_3 = *(undefined4 *)pbVar13;
          *(undefined4 *)pbVar13 = **(undefined4 **)(*unaff_r9 + (int)param_4 * 4);
          **(undefined4 **)(*unaff_r9 + (int)param_4 * 4) = pbVar13;
          pbVar13 = param_3;
          param_4 = puVar14;
          goto LAB_0c97742c;
        }
        goto LAB_0c977442;
      }
      goto LAB_0c97742c;
    }
    uVar18 = unaff_r9[1];
    uVar11 = uVar18 - 1;
    uVar9 = puVar12[1];
    uVar23 = uVar18 & uVar11;
    if (uVar23 == 0) {
      uVar9 = uVar9 & uVar11;
      puVar22 = *(uint **)(*unaff_r9 + uVar9 * 4);
      uVar23 = 0;
      if (puVar22 != (uint *)0x0) goto LAB_0c975f34;
LAB_0c976038:
      *puVar12 = unaff_r9[2];
      unaff_r9[2] = (uint)puVar12;
      *(undefined4 *)(*unaff_r9 + uVar9 * 4) = 0x2013db94;
      if (*puVar12 != 0) {
        uVar9 = *(uint *)(*puVar12 + 4);
        if (uVar23 == 0) {
          uVar9 = uVar9 & uVar11;
        }
        else if (uVar18 <= uVar9) {
          uVar9 = uVar9 - uVar18 * (uVar9 / uVar18);
        }
        *(uint **)(*unaff_r9 + uVar9 * 4) = puVar12;
      }
    }
    else {
      if (uVar18 <= uVar9) {
        uVar9 = uVar9 - uVar18 * (uVar9 / uVar18);
      }
      puVar22 = *(uint **)(*unaff_r9 + uVar9 * 4);
      if (puVar22 == (uint *)0x0) goto LAB_0c976038;
LAB_0c975f34:
      *puVar12 = *puVar22;
      *puVar22 = (uint)puVar12;
    }
    unaff_r9[3] = unaff_r9[3] + 1;
    if (puVar21 != (uint *)0x0) {
      bVar2 = (byte)puVar21[5];
      puVar12 = (uint *)*puVar21;
      while( true ) {
        puVar22 = puVar12;
        if ((int)((uint)bVar2 << 0x1f) < 0) {
          FUN_0c688864(puVar21[7],puVar21[5] & 0xfffffffe);
          FUN_0c688864(puVar21,0x24);
        }
        else {
          FUN_0c688864(puVar21,0x24);
        }
        if (puVar22 == (uint *)0x0) break;
        bVar2 = (byte)puVar22[5];
        puVar12 = (uint *)*puVar22;
        puVar21 = puVar22;
      }
    }
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x78;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x70),*(uint *)(unaff_r7 + 0x68) & 0xfffffffe);
    }
    iVar10 = 0;
    *(undefined4 *)(unaff_r7 + 0x38) = 8;
    uVar4 = uRam2cb40904;
    puVar22 = (uint *)0x2cbfaec0;
    *(undefined1 *)(unaff_r7 + 0x31) = uRam2cb40908;
    puVar7 = *(undefined4 **)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x2c) = 10;
    unaff_r11 = (int *)0x2013db64;
    *(undefined4 *)(unaff_r7 + 0x2d) = uVar4;
    *(undefined1 *)(unaff_r7 + 0x32) = 0;
    *(undefined **)(unaff_r7 + 0x98) = &UNK_0ca31ea9;
    uVar4 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x34);
    *puVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar7[1] = uVar4;
    puVar7[2] = uVar8;
    uVar4 = uRam2cbfaec0;
    iVar6 = iRam2013db68;
    *(undefined1 *)(unaff_r7 + 0x3d) = 0;
    *(undefined4 *)(unaff_r7 + 0x39) = uVar4;
    *(undefined1 *)(unaff_r7 + 0x9c) = 0;
    *(undefined **)(unaff_r7 + 0x84) = &UNK_0ca31e79;
    *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined1 *)(unaff_r7 + 0x88) = 0;
    if (iVar6 == 0) {
LAB_0c97538c:
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x1c);
LAB_0c975390:
      puVar14 = (uint *)(*(byte **)(unaff_r7 + 0x18) + 1);
      puVar12 = puVar14;
      if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x18) << 0x1f)) goto LAB_0c975538;
LAB_0c9753a0:
      uVar11 = *(uint *)((int)puVar14 + 3);
      puVar12 = *(uint **)((int)puVar14 + 7);
      uVar23 = uVar11;
      if (uVar11 < 4) goto LAB_0c97554c;
LAB_0c9753b0:
      puVar20 = (uint *)((uVar11 - 4 & 0xfffffffc) + 4 + (int)puVar12);
      puVar21 = puVar12;
      uVar9 = uVar11;
      do {
        puVar19 = puVar21 + 1;
        uVar9 = uVar9 * 0x5bd1e995 ^
                (*puVar21 * 0x5bd1e995 ^ *puVar21 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
        puVar21 = puVar19;
      } while (puVar19 != puVar20);
      uVar23 = uVar11 & 3;
      if (uVar23 == 2) goto LAB_0c975558;
LAB_0c9753e6:
      if (uVar23 == 3) {
        uVar9 = uVar9 ^ (uint)*(byte *)((int)puVar20 + 2) << 0x10 ^
                (uint)*(byte *)((int)puVar20 + 1) << 8;
      }
      else {
        puVar19 = unaff_r9;
        if (uVar23 != 1) goto LAB_0c9753f8;
      }
      do {
        uVar9 = ((byte)*puVar20 ^ uVar9) * 0x5bd1e995;
        puVar19 = unaff_r9;
LAB_0c9753f8:
        uVar23 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
        puVar21 = (uint *)unaff_r11[1];
        unaff_r4 = (uint *)(uVar23 ^ uVar23 >> 0xf);
        if (puVar21 == (uint *)0x0) {
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        }
        else {
          puVar22 = (uint *)((int)puVar21 + -1);
          *(uint *)(unaff_r7 + 0x14) = (uint)puVar21 & (uint)puVar22;
          if (((uint)puVar21 & (uint)puVar22) == 0) {
            unaff_r9 = (uint *)((uint)unaff_r4 & (uint)puVar22);
          }
          else {
            unaff_r9 = unaff_r4;
            if (puVar21 <= unaff_r4) {
              unaff_r9 = (uint *)((int)unaff_r4 - (int)puVar21 * ((uint)unaff_r4 / (uint)puVar21));
            }
          }
          piVar3 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
          *(int *)(unaff_r7 + 0x1c) = (int)unaff_r9 << 2;
          puVar19 = unaff_r9;
          if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
            *(uint **)(unaff_r7 + 8) = puVar22;
            *(uint **)(unaff_r7 + 0xc) = puVar14;
            *(uint **)(unaff_r7 + 0x10) = puVar12;
            do {
              puVar12 = (uint *)piVar3[1];
              if (unaff_r4 != puVar12) {
                if (*(int *)(unaff_r7 + 0x14) == 0) {
                  do {
                    if ((unaff_r9 != (uint *)((uint)puVar12 & *(uint *)(unaff_r7 + 8))) ||
                       (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) goto LAB_0c97548c;
                    puVar12 = (uint *)piVar3[1];
                  } while (unaff_r4 != puVar12);
                }
                else {
                  do {
                    if (puVar21 <= puVar12) {
                      puVar12 = (uint *)((int)puVar12 -
                                        (int)puVar21 * ((uint)puVar12 / (uint)puVar21));
                    }
                    if ((unaff_r9 != puVar12) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0))
                    goto LAB_0c97548c;
                    puVar12 = (uint *)piVar3[1];
                  } while (unaff_r4 != puVar12);
                }
              }
              bVar2 = *(byte *)(piVar3 + 2);
              puVar22 = (uint *)(piVar3 + 2);
              if ((int)((uint)bVar2 << 0x1f) < 0) {
                if ((piVar3[3] == uVar11) &&
                   (iVar6 = FUN_0c130b48(piVar3[4],*(undefined4 *)(unaff_r7 + 0x10),uVar11),
                   iVar6 == 0)) {
LAB_0c97558c:
                  param_4 = *(uint **)(unaff_r7 + 0xc);
                  goto LAB_0c97551a;
                }
              }
              else if (uVar11 == bVar2 >> 1) {
                if (uVar11 == 0) goto LAB_0c97558c;
                pbVar13 = (byte *)(*(int *)(unaff_r7 + 0x10) + -1);
                puVar12 = puVar22;
                while( true ) {
                  puVar12 = (uint *)((int)puVar12 + 1);
                  pbVar13 = pbVar13 + 1;
                  if (*(byte *)puVar12 != *pbVar13) break;
                  if ((byte *)((int)puVar22 + ((uint)(bVar2 >> 1) - (int)puVar12)) == (byte *)0x0)
                  goto LAB_0c97558c;
                }
              }
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
LAB_0c97548c:
            puVar14 = *(uint **)(unaff_r7 + 0xc);
          }
        }
        *(uint **)(unaff_r7 + 0x14) = puVar14;
        piVar3 = (int *)FUN_0c689664(0x1c);
        puVar14 = (uint *)(piVar3 + 2);
        param_4 = *(uint **)(unaff_r7 + 0x14);
        if (puVar14 != (uint *)0x0) {
          param_3 = (byte *)(uint)*(byte *)((int)param_4 + -1);
          if ((int)param_3 << 0x1f < 0) {
            puVar19 = *(uint **)((int)param_4 + 3);
            uVar4 = *(undefined4 *)((int)param_4 + 7);
            if (puVar19 < (uint *)0xb) {
              *(char *)(piVar3 + 2) = (char)((int)puVar19 << 1);
              iVar6 = (int)piVar3 + 9;
            }
            else {
              cVar25 = SCARRY4((int)puVar19,0x11);
              cVar24 = (int)((int)puVar19 + 0x11) < 0;
              *(uint **)(unaff_r7 + 0xc) = param_4;
              *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
              unaff_r9 = puVar19;
              if ((uint *)0xffffffef < puVar19) goto LAB_0c977512;
              *(uint *)(unaff_r7 + 0x14) = (uint)(puVar19 + 4) & 0xfffffff0;
              iVar6 = FUN_0c689664((uint)(puVar19 + 4) & 0xfffffff0);
              param_4 = *(uint **)(unaff_r7 + 0xc);
              uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
              uVar23 = *(uint *)(unaff_r7 + 0x14);
              piVar3[4] = iVar6;
              piVar3[2] = uVar23 | 1;
              piVar3[3] = (int)puVar19;
            }
            *(uint **)(unaff_r7 + 0x14) = param_4;
            func_0x0ca00680(iVar6,uVar4,(byte *)((int)puVar19 + 1));
            param_4 = *(uint **)(unaff_r7 + 0x14);
          }
          else {
            iVar6 = *(int *)((int)param_4 + 3);
            iVar10 = *(int *)((int)param_4 + 7);
            *puVar14 = *(uint *)((int)param_4 + -1);
            piVar3[3] = iVar6;
            piVar3[4] = iVar10;
          }
          iVar6 = *(int *)((int)param_4 + 0xf);
          piVar3[5] = *(int *)((int)param_4 + 0xb);
          piVar3[6] = iVar6;
        }
        fVar26 = (float)unaff_r11[4];
        fVar27 = (float)(unaff_r11[3] + 1);
        fVar28 = (float)puVar21 * fVar26;
        piVar3[1] = (int)unaff_r4;
        *piVar3 = 0;
        unaff_r9 = puVar19;
        if (fVar27 == fVar28 || fVar27 < fVar28 != (NAN(fVar27) || NAN(fVar28))) {
          if (puVar21 == (uint *)0x0) {
            puVar12 = (uint *)0x1;
            goto LAB_0c9755ac;
          }
          iVar6 = *unaff_r11;
          iVar10 = *(int *)(unaff_r7 + 0x1c);
LAB_0c9754fe:
          piVar15 = *(int **)(iVar6 + iVar10);
          if (piVar15 == (int *)0x0) goto LAB_0c9756d2;
LAB_0c975506:
          *piVar3 = *piVar15;
          *piVar15 = (int)piVar3;
        }
        else {
          puVar12 = (uint *)((int)puVar21 * 2);
          if (puVar21 < (uint *)0x3) {
            puVar12 = (uint *)((int)puVar12 + 1);
          }
          else if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) {
            puVar12 = (uint *)((int)puVar12 + 1);
          }
LAB_0c9755ac:
          fVar26 = (float)FPRoundInt(fVar27 / fVar26,0x20,1,0);
          puVar14 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
          if (puVar14 < puVar12) {
            puVar14 = puVar12;
          }
          if (puVar14 == (uint *)0x1) {
            puVar21 = (uint *)unaff_r11[1];
            if ((uint *)0x1 < puVar21) {
              puVar14 = (uint *)0x2;
              param_3 = (byte *)0x1;
              goto LAB_0c975a10;
            }
            *(uint **)(unaff_r7 + 0x1c) = param_4;
            puVar7 = (undefined4 *)FUN_0c689664(8);
            iVar6 = *unaff_r11;
            param_4 = *(uint **)(unaff_r7 + 0x1c);
            *unaff_r11 = (int)puVar7;
            if (iVar6 != 0) {
              puVar14 = (uint *)0x2;
              goto LAB_0c9755fa;
            }
            puVar14 = (uint *)0x2;
            *puVar7 = 0;
            unaff_r11[1] = 2;
LAB_0c97561a:
            iVar6 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)puVar14 * 4 - iVar6 != 0);
            piVar15 = (int *)unaff_r11[2];
            if (piVar15 != (int *)0x0) {
              pbVar13 = (byte *)((int)puVar14 + -1);
              puVar22 = (uint *)piVar15[1];
              if (((uint)pbVar13 & (uint)puVar14) != 0) {
                if (puVar14 <= puVar22) {
                  puVar22 = (uint *)((int)puVar22 - (int)puVar14 * ((uint)puVar22 / (uint)puVar14));
                }
                *(undefined4 *)(*unaff_r11 + (int)puVar22 * 4) = 0x2013db6c;
                piVar16 = (int *)*piVar15;
joined_r0x0c97565a:
                puVar21 = puVar22;
                if (piVar16 != (int *)0x0) {
                  do {
                    puVar22 = (uint *)piVar16[1];
                    if (puVar14 <= puVar22) {
                      puVar22 = (uint *)((int)puVar22 -
                                        (int)puVar14 * ((uint)puVar22 / (uint)puVar14));
                    }
                    if (puVar22 != puVar21) {
                      if (*(int *)(*unaff_r11 + (int)puVar22 * 4) != 0) goto code_r0x0c97566c;
                      *(int **)(*unaff_r11 + (int)puVar22 * 4) = piVar15;
                    }
                    piVar17 = (int *)*piVar16;
                    piVar15 = piVar16;
                    piVar16 = piVar17;
                    puVar21 = puVar22;
                    if (piVar17 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9756a8;
              }
LAB_0c9761d8:
              *(undefined4 *)(*unaff_r11 + (int)((uint)pbVar13 & (uint)puVar22) * 4) = 0x2013db6c;
              puVar22 = (uint *)((uint)pbVar13 & (uint)puVar22);
              piVar16 = (int *)*piVar15;
              while (piVar17 = piVar16, piVar17 != (int *)0x0) {
                puVar21 = (uint *)(piVar17[1] & (uint)pbVar13);
                if (puVar21 != puVar22) {
                  if (*(int *)(*unaff_r11 + (int)puVar21 * 4) == 0) {
                    *(int **)(*unaff_r11 + (int)puVar21 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar17;
                    *piVar17 = **(int **)(*unaff_r11 + (int)puVar21 * 4);
                    **(undefined4 **)(*unaff_r11 + (int)puVar21 * 4) = piVar17;
                    piVar17 = piVar15;
                    puVar21 = puVar22;
                  }
                }
                puVar22 = puVar21;
                piVar15 = piVar17;
                piVar16 = (int *)*piVar17;
              }
            }
LAB_0c9756a8:
            puVar21 = (uint *)unaff_r11[1];
            unaff_r9 = puVar19;
          }
          else {
            param_3 = (byte *)((int)puVar14 + -1);
            if (((uint)param_3 & (uint)puVar14) != 0) {
              *(uint **)(unaff_r7 + 0x1c) = param_4;
              puVar14 = (uint *)FUN_0c14b6ec(puVar14);
              param_4 = *(uint **)(unaff_r7 + 0x1c);
            }
            puVar21 = (uint *)unaff_r11[1];
            if (puVar21 < puVar14) {
              cVar25 = SBORROW4((int)puVar14,0x40000000);
              cVar24 = (int)(puVar14 + -0x10000000) < 0;
              *(uint **)(unaff_r7 + 0x1c) = param_4;
              if (puVar14 < (uint *)0x40000000) {
                puVar7 = (undefined4 *)FUN_0c689664((int)puVar14 << 2);
                iVar6 = *unaff_r11;
                param_4 = *(uint **)(unaff_r7 + 0x1c);
                *unaff_r11 = (int)puVar7;
                if (iVar6 != 0) {
LAB_0c9755fa:
                  iVar10 = unaff_r11[1];
                  *(uint **)(unaff_r7 + 0x1c) = param_4;
                  FUN_0c688864(iVar6,iVar10 << 2);
                  puVar7 = (undefined4 *)*unaff_r11;
                  param_4 = *(uint **)(unaff_r7 + 0x1c);
                }
                pbVar13 = (byte *)0x0;
                unaff_r11[1] = (int)puVar14;
                *puVar7 = 0;
                if (puVar14 != (uint *)0x1) goto LAB_0c97561a;
                piVar15 = (int *)unaff_r11[2];
                if (piVar15 != (int *)0x0) {
                  puVar22 = (uint *)piVar15[1];
                  goto LAB_0c9761d8;
                }
                goto LAB_0c9756a8;
              }
              goto LAB_0c977512;
            }
LAB_0c975a10:
            if (puVar14 < puVar21) {
              fVar26 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
              puVar12 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
              puVar19 = puVar14;
              if ((puVar21 < (uint *)0x3) ||
                 (param_3 = (byte *)((int)puVar21 + -1), ((uint)param_3 & (uint)puVar21) != 0)) {
                *(uint **)(unaff_r7 + 0x1c) = param_4;
                unaff_r9 = (uint *)FUN_0c14b6ec();
                param_4 = *(uint **)(unaff_r7 + 0x1c);
                if (puVar14 < unaff_r9) {
LAB_0c975b42:
                  puVar19 = unaff_r9;
                  if (puVar21 <= unaff_r9) goto LAB_0c9756a8;
                }
                else {
LAB_0c976466:
                  if (puVar14 == (uint *)0x0) {
                    iVar6 = *unaff_r11;
                    *unaff_r11 = 0;
                    if (iVar6 == 0) {
                      unaff_r11[1] = 0;
                      iVar6 = 0;
                    }
                    else {
                      iVar10 = unaff_r11[1];
                      *(uint **)(unaff_r7 + 0x1c) = param_4;
                      FUN_0c688864(iVar6,iVar10 << 2);
                      iVar6 = *unaff_r11;
                      param_4 = *(uint **)(unaff_r7 + 0x1c);
                      unaff_r11[1] = 0;
                    }
                    iVar10 = (int)unaff_r4 << 2;
                    puVar21 = (uint *)0x0;
                    *(int *)(unaff_r7 + 0x1c) = iVar10;
                    goto LAB_0c9754fe;
                  }
                }
LAB_0c975a5a:
                cVar25 = SBORROW4((int)puVar19,0x40000000);
                cVar24 = (int)(puVar19 + -0x10000000) < 0;
                unaff_r9 = puVar19;
                if ((uint *)0x3fffffff < puVar19) goto LAB_0c977512;
              }
              else {
                if ((uint *)0x1 < puVar12) {
                  param_3 = (byte *)(0x20 - LZCOUNT((byte *)((int)puVar12 + -1)));
                  unaff_r9 = (uint *)(1 << ((uint)param_3 & 0xff));
                  if (puVar14 < unaff_r9) goto LAB_0c975b42;
                  goto LAB_0c975a5a;
                }
                if (puVar12 <= puVar14) goto LAB_0c976466;
                puVar19 = (uint *)0x1;
              }
              *(uint **)(unaff_r7 + 0x1c) = param_4;
              puVar7 = (undefined4 *)FUN_0c689664((int)puVar19 * 4);
              iVar6 = *unaff_r11;
              param_4 = *(uint **)(unaff_r7 + 0x1c);
              *unaff_r11 = (int)puVar7;
              if (iVar6 == 0) {
                unaff_r11[1] = (int)puVar19;
              }
              else {
                iVar10 = unaff_r11[1];
                *(uint **)(unaff_r7 + 0x1c) = param_4;
                FUN_0c688864(iVar6,iVar10 << 2);
                puVar7 = (undefined4 *)*unaff_r11;
                param_4 = *(uint **)(unaff_r7 + 0x1c);
                unaff_r11[1] = (int)puVar19;
              }
              pbVar13 = (byte *)0x0;
              *puVar7 = 0;
              if (puVar19 == (uint *)0x1) {
                piVar15 = (int *)unaff_r11[2];
                if (piVar15 != (int *)0x0) {
                  puVar21 = (uint *)piVar15[1];
                  goto LAB_0c977290;
                }
              }
              else {
                iVar6 = 4;
                do {
                  *(undefined4 *)(*unaff_r11 + iVar6) = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)puVar19 * 4 != iVar6);
                piVar15 = (int *)unaff_r11[2];
                if (piVar15 != (int *)0x0) {
                  pbVar13 = (byte *)((int)puVar19 + -1);
                  puVar21 = (uint *)piVar15[1];
                  if (((uint)pbVar13 & (uint)puVar19) != 0) {
                    if (puVar19 <= puVar21) {
                      puVar21 = (uint *)((int)puVar21 -
                                        (int)puVar19 * ((uint)puVar21 / (uint)puVar19));
                    }
                    *(undefined4 *)(*unaff_r11 + (int)puVar21 * 4) = 0x2013db6c;
                    piVar16 = (int *)*piVar15;
joined_r0x0c975ae2:
                    puVar22 = param_4;
                    if (piVar16 != (int *)0x0) {
                      do {
                        puVar12 = (uint *)piVar16[1];
                        if (puVar19 <= puVar12) {
                          puVar12 = (uint *)((int)puVar12 -
                                            (int)puVar19 * ((uint)puVar12 / (uint)puVar19));
                        }
                        if (puVar12 != puVar21) {
                          if (*(int *)(*unaff_r11 + (int)puVar12 * 4) != 0) goto code_r0x0c975af4;
                          *(int **)(*unaff_r11 + (int)puVar12 * 4) = piVar15;
                        }
                        piVar17 = (int *)*piVar16;
                        piVar15 = piVar16;
                        piVar16 = piVar17;
                        puVar21 = puVar12;
                        if (piVar17 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c9756a8;
                  }
LAB_0c977290:
                  *(undefined4 *)(*unaff_r11 + (int)((uint)puVar21 & (uint)pbVar13) * 4) =
                       0x2013db6c;
                  puVar22 = (uint *)((uint)puVar21 & (uint)pbVar13);
                  piVar16 = (int *)*piVar15;
                  while (piVar17 = piVar16, piVar17 != (int *)0x0) {
                    puVar21 = (uint *)(piVar17[1] & (uint)pbVar13);
                    if (puVar21 != puVar22) {
                      if (*(int *)(*unaff_r11 + (int)puVar21 * 4) == 0) {
                        *(int **)(*unaff_r11 + (int)puVar21 * 4) = piVar15;
                      }
                      else {
                        *piVar15 = *piVar17;
                        *piVar17 = **(undefined4 **)(*unaff_r11 + (int)puVar21 * 4);
                        **(int **)(*unaff_r11 + (int)puVar21 * 4) = (int)piVar17;
                        piVar17 = piVar15;
                        puVar21 = puVar22;
                      }
                    }
                    puVar22 = puVar21;
                    piVar15 = piVar17;
                    piVar16 = (int *)*piVar17;
                  }
                }
              }
              goto LAB_0c9756a8;
            }
          }
          iVar6 = *unaff_r11;
          if (((uint)((int)puVar21 + -1) & (uint)puVar21) == 0) {
            unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)puVar21 + -1));
LAB_0c9759d2:
            iVar10 = (int)unaff_r4 << 2;
            *(int *)(unaff_r7 + 0x1c) = iVar10;
            goto LAB_0c9754fe;
          }
          if (unaff_r4 < puVar21) goto LAB_0c9759d2;
          iVar10 = ((int)unaff_r4 - (int)puVar21 * ((uint)unaff_r4 / (uint)puVar21)) * 4;
          *(int *)(unaff_r7 + 0x1c) = iVar10;
          piVar15 = *(int **)(iVar6 + iVar10);
          if (piVar15 != (int *)0x0) goto LAB_0c975506;
LAB_0c9756d2:
          *piVar3 = unaff_r11[2];
          iVar10 = *(int *)(unaff_r7 + 0x1c);
          unaff_r11[2] = (int)piVar3;
          *(undefined4 *)(iVar6 + iVar10) = 0x2013db6c;
          if (*piVar3 != 0) {
            puVar12 = *(uint **)(*piVar3 + 4);
            if (((uint)puVar21 & (uint)((int)puVar21 + -1)) == 0) {
              puVar12 = (uint *)((uint)puVar12 & (uint)((int)puVar21 + -1));
            }
            else if (puVar21 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)puVar21 * ((uint)puVar12 / (uint)puVar21));
            }
            *(int **)(*unaff_r11 + (int)puVar12 * 4) = piVar3;
          }
        }
        unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c97551a:
        iVar6 = *(int *)(unaff_r7 + 0x18) + 0x14;
        *(int *)(unaff_r7 + 0x18) = iVar6;
        puVar14 = param_4 + 5;
        if (iVar6 == unaff_r7 + 0xa0) goto LAB_0c975060;
        puVar12 = puVar14;
        if ((int)((uint)*(byte *)((int)param_4 + 0x13) << 0x1f) < 0) goto LAB_0c9753a0;
LAB_0c975538:
        uVar11 = (uint)(**(byte **)(unaff_r7 + 0x18) >> 1);
        puVar14 = puVar12;
        uVar23 = uVar11;
        if (3 < uVar11) goto LAB_0c9753b0;
LAB_0c97554c:
        uVar9 = uVar23;
        puVar20 = puVar12;
        uVar11 = uVar23;
        if (uVar23 != 2) goto LAB_0c9753e6;
LAB_0c975558:
        uVar9 = uVar9 ^ (uint)*(byte *)((int)puVar20 + 1) << 8;
      } while( true );
    }
    do {
      *(undefined4 *)(iRam2013db64 + iVar10 * 4) = 0;
      param_3 = pbRam2013db6c;
      iVar10 = iVar10 + 1;
    } while (iVar6 != iVar10);
    pbRam2013db6c = (byte *)0x0;
    uRam2013db70 = 0;
    if (param_3 == (byte *)0x0) goto LAB_0c97538c;
    unaff_s16 = 0.0;
    param_4 = *(uint **)(unaff_r7 + 0x1c);
    unaff_r9 = (uint *)0x5bd1e995;
LAB_0c974d2e:
    pbVar13 = param_3 + 8;
    *(uint **)(unaff_r7 + 0x1c) = param_4;
    FUN_0c15daf8(pbVar13,param_4);
    param_4 = *(uint **)(unaff_r7 + 0x1c);
    *(uint *)(param_3 + 0x14) = param_4[3];
    param_3[0x18] = (byte)param_4[4];
    unaff_r10 = *(byte **)param_3;
    if ((int)((uint)*pbVar13 << 0x1f) < 0) {
      uVar23 = *(uint *)(param_3 + 0xc);
      puVar14 = *(uint **)(param_3 + 0x10);
    }
    else {
      uVar23 = (uint)(*pbVar13 >> 1);
      puVar14 = (uint *)(param_3 + 9);
    }
    uVar11 = uVar23;
    if (3 < uVar23) {
      puVar21 = (uint *)((uVar23 - 4 & 0xfffffffc) + 4 + (int)puVar14);
      uVar9 = uVar23;
      do {
        puVar12 = puVar14 + 1;
        uVar9 = (int)unaff_r9 * uVar9 ^
                (int)unaff_r9 * ((int)unaff_r9 * *puVar14 ^ (int)unaff_r9 * *puVar14 >> 0x18);
        puVar14 = puVar12;
      } while (puVar12 != puVar21);
      uVar11 = uVar23 & 3;
      uVar23 = uVar9;
      puVar14 = puVar21;
    }
    if (uVar11 == 2) {
LAB_0c97687c:
      uVar23 = uVar23 ^ (uint)*(byte *)((int)puVar14 + 1) << 8;
LAB_0c974da4:
      uVar23 = (int)unaff_r9 * ((byte)*puVar14 ^ uVar23);
    }
    else {
      if (uVar11 == 3) {
        uVar23 = uVar23 ^ (uint)*(byte *)((int)puVar14 + 2) << 0x10;
        goto LAB_0c97687c;
      }
      if (uVar11 == 1) goto LAB_0c974da4;
    }
    uVar23 = (int)unaff_r9 * (uVar23 ^ uVar23 >> 0xd);
    puVar12 = (uint *)(uVar23 ^ uVar23 >> 0xf);
    *(uint **)(param_3 + 4) = puVar12;
    puVar21 = (uint *)unaff_r11[1];
    if (puVar21 == (uint *)0x0) {
      fVar26 = (float)unaff_r11[4];
      fVar28 = (float)(unaff_r11[3] + 1);
      if ((int)((uint)(fVar26 * unaff_s16 < fVar28) << 0x1f) < 0) {
        unaff_r4 = (uint *)0x0;
        goto LAB_0c976b36;
      }
      puVar12 = (uint *)0x1;
LAB_0c9768aa:
      fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
      unaff_r4 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
      if (unaff_r4 < puVar12) {
        unaff_r4 = puVar12;
      }
      if (unaff_r4 == (uint *)0x1) {
        if ((uint *)0x1 < puVar21) {
          unaff_r4 = (uint *)0x2;
          goto LAB_0c9768f2;
        }
        *(uint **)(unaff_r7 + 0x18) = param_4;
        *(byte **)(unaff_r7 + 0x1c) = param_3;
        puVar7 = (undefined4 *)FUN_0c689664(8);
        param_4 = *(uint **)(unaff_r7 + 0x18);
        param_3 = *(byte **)(unaff_r7 + 0x1c);
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar7;
        if (iVar6 == 0) {
          unaff_r4 = (uint *)0x2;
          *puVar7 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c974f1a;
        }
        unaff_r4 = (uint *)0x2;
      }
      else {
LAB_0c974ec6:
        if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          *(uint **)(unaff_r7 + 0x18) = param_4;
          *(byte **)(unaff_r7 + 0x1c) = param_3;
          unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
          param_4 = *(uint **)(unaff_r7 + 0x18);
          param_3 = *(byte **)(unaff_r7 + 0x1c);
          puVar21 = (uint *)unaff_r11[1];
        }
        if (unaff_r4 <= puVar21) {
LAB_0c9768f2:
          if (unaff_r4 < puVar21) goto LAB_0c9768f8;
          goto LAB_0c974fce;
        }
        cVar25 = SBORROW4((int)unaff_r4,0x40000000);
        cVar24 = (int)(unaff_r4 + -0x10000000) < 0;
        *(uint **)(unaff_r7 + 0x18) = param_4;
        *(byte **)(unaff_r7 + 0x1c) = param_3;
        if ((uint *)0x3fffffff < unaff_r4) goto LAB_0c977512;
        param_2 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
        param_4 = *(uint **)(unaff_r7 + 0x18);
        param_3 = *(byte **)(unaff_r7 + 0x1c);
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)param_2;
        if (iVar6 == 0) goto code_r0x0c974f0c;
      }
      iVar10 = unaff_r11[1];
      *(uint **)(unaff_r7 + 0x18) = param_4;
      *(byte **)(unaff_r7 + 0x1c) = param_3;
      FUN_0c688864(iVar6,iVar10 << 2);
      param_4 = *(uint **)(unaff_r7 + 0x18);
      param_3 = *(byte **)(unaff_r7 + 0x1c);
      param_2 = (undefined4 *)*unaff_r11;
      goto code_r0x0c974f0c;
    }
    puVar22 = (uint *)((int)puVar21 + -1);
    uVar23 = (uint)puVar21 & (uint)puVar22;
    *(uint **)(unaff_r7 + 0x18) = puVar22;
    if (uVar23 == 0) {
      *(uint **)(unaff_r7 + 0x1c) = (uint *)((uint)puVar22 & (uint)puVar12);
      puVar20 = (uint *)((uint)puVar22 & (uint)puVar12);
LAB_0c974dd6:
      iVar6 = *unaff_r11;
      puVar7 = *(undefined4 **)(iVar6 + (int)puVar20 * 4);
      if (puVar7 == (undefined4 *)0x0) goto LAB_0c976b06;
LAB_0c974de4:
      puVar14 = (uint *)*puVar7;
      if (puVar14 == (uint *)0x0) goto LAB_0c976b06;
      *(uint **)(unaff_r7 + 0xc) = puVar22;
      *(uint **)(unaff_r7 + 0x10) = param_4;
      *(byte **)(unaff_r7 + 0x14) = unaff_r10;
      *(byte **)(unaff_r7 + 8) = param_3;
      puVar20 = *(uint **)(unaff_r7 + 0x1c);
      *(int *)(unaff_r7 + 4) = iVar6;
      *(uint *)(unaff_r7 + 0x1c) = uVar23;
      do {
        puVar22 = (uint *)puVar14[1];
        if (puVar12 != puVar22) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            while ((puVar20 == (uint *)((uint)puVar22 & *(uint *)(unaff_r7 + 0x18)) &&
                   (puVar14 = (uint *)*puVar14, puVar14 != (uint *)0x0))) {
              puVar22 = (uint *)puVar14[1];
              if (puVar12 == puVar22) goto LAB_0c974e28;
            }
          }
          else {
            while( true ) {
              if (puVar21 <= puVar22) {
                puVar22 = (uint *)((int)puVar22 - (int)puVar21 * ((uint)puVar22 / (uint)puVar21));
              }
              if ((puVar20 != puVar22) || (puVar14 = (uint *)*puVar14, puVar14 == (uint *)0x0))
              break;
              puVar22 = (uint *)puVar14[1];
              if (puVar12 == puVar22) goto LAB_0c974e28;
            }
          }
          break;
        }
LAB_0c974e28:
        bVar2 = (byte)puVar14[2];
        puVar22 = (uint *)(bVar2 & 1);
        if ((bVar2 & 1) != 0) {
          uVar23 = puVar14[3];
          if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c9766b6;
          if (uVar23 != *pbVar13 >> 1) goto LAB_0c974e58;
          uVar23 = puVar14[4];
          pbVar5 = param_3 + 9;
LAB_0c974e4e:
          iVar6 = FUN_0c130b48(uVar23,pbVar5);
          if (iVar6 != 0) goto LAB_0c974e58;
          goto LAB_0c97670e;
        }
        uVar23 = (uint)(bVar2 >> 1);
        if ((int)((uint)*pbVar13 << 0x1f) < 0) {
LAB_0c9766b6:
          if (*(uint *)(param_3 + 0xc) == uVar23) {
            pbVar5 = *(byte **)(param_3 + 0x10);
            if ((bVar2 & 1) != 0) {
              uVar23 = puVar14[4];
              goto LAB_0c974e4e;
            }
            goto LAB_0c9766ec;
          }
        }
        else if (uVar23 == *pbVar13 >> 1) {
          pbVar5 = param_3 + 9;
LAB_0c9766ec:
          if (uVar23 != 0) {
            pbVar5 = pbVar5 + -1;
            puVar19 = puVar14 + 2;
            do {
              puVar19 = (uint *)((int)puVar19 + 1);
              pbVar5 = pbVar5 + 1;
              if (*(byte *)puVar19 != *pbVar5) goto LAB_0c974e58;
              puVar22 = (uint *)((uVar23 - (int)puVar19) + -1);
            } while ((byte *)((int)puVar14 + 9) + (int)puVar22 != (byte *)0x0);
          }
LAB_0c97670e:
          param_4 = *(uint **)(unaff_r7 + 0x10);
          param_3 = *(byte **)(unaff_r7 + 0x14);
          goto joined_r0x0c975010;
        }
LAB_0c974e58:
        puVar14 = (uint *)*puVar14;
      } while (puVar14 != (uint *)0x0);
      param_4 = *(uint **)(unaff_r7 + 0x10);
      unaff_r10 = *(byte **)(unaff_r7 + 0x14);
      param_3 = *(byte **)(unaff_r7 + 8);
      puVar22 = *(uint **)(unaff_r7 + 0xc);
      fVar26 = (float)unaff_r11[4];
      fVar28 = (float)(unaff_r11[3] + 1);
      fVar27 = (float)puVar21 * fVar26;
      uVar23 = *(uint *)(unaff_r7 + 0x1c);
      iVar6 = *(int *)(unaff_r7 + 4);
      if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) goto LAB_0c974fdc;
    }
    else {
      if (puVar12 < puVar21) {
        *(uint **)(unaff_r7 + 0x1c) = puVar12;
        puVar20 = puVar12;
        goto LAB_0c974dd6;
      }
      iVar10 = (int)puVar12 - (int)puVar21 * ((uint)puVar12 / (uint)puVar21);
      iVar6 = *unaff_r11;
      *(int *)(unaff_r7 + 0x1c) = iVar10;
      puVar7 = *(undefined4 **)(iVar6 + iVar10 * 4);
      if (puVar7 != (undefined4 *)0x0) goto LAB_0c974de4;
LAB_0c976b06:
      fVar26 = (float)unaff_r11[4];
      fVar28 = (float)(unaff_r11[3] + 1);
      if (-1 < (int)((uint)((float)puVar21 * fVar26 < fVar28) << 0x1f)) goto LAB_0c974fdc;
    }
    unaff_r4 = (uint *)((int)puVar21 * 2);
    if (puVar21 < (uint *)0x3) {
LAB_0c976b36:
      puVar12 = (uint *)((int)unaff_r4 + 1);
      goto LAB_0c9768aa;
    }
    fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
    puVar12 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
    if ((*(uint *)(unaff_r7 + 0x18) & (uint)puVar21) != 0) {
      unaff_r4 = (uint *)((int)unaff_r4 + 1);
    }
    if (unaff_r4 < puVar12) {
      unaff_r4 = puVar12;
    }
    if (unaff_r4 != (uint *)0x1) goto LAB_0c974ec6;
    unaff_r4 = (uint *)0x2;
LAB_0c9768f8:
    fVar26 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    puVar12 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
    puVar14 = unaff_r4;
    if (((uint *)0x2 < puVar21) && (((uint)((int)puVar21 + -1) & (uint)puVar21) == 0)) {
      if ((uint *)0x1 < puVar12) {
        puVar12 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar12 + -1)) & 0xff));
        if (unaff_r4 < puVar12) goto LAB_0c976c28;
        goto LAB_0c976c2e;
      }
      if (puVar12 <= unaff_r4) goto LAB_0c97692e;
      puVar14 = (uint *)0x1;
LAB_0c976c36:
      *(uint **)(unaff_r7 + 0x18) = param_4;
      *(byte **)(unaff_r7 + 0x1c) = param_3;
      puVar7 = (undefined4 *)FUN_0c689664((int)puVar14 * 4);
      param_4 = *(uint **)(unaff_r7 + 0x18);
      param_3 = *(byte **)(unaff_r7 + 0x1c);
      iVar6 = *unaff_r11;
      *unaff_r11 = (int)puVar7;
      if (iVar6 == 0) {
        unaff_r11[1] = (int)puVar14;
      }
      else {
        iVar10 = unaff_r11[1];
        *(uint **)(unaff_r7 + 0x18) = param_4;
        *(byte **)(unaff_r7 + 0x1c) = param_3;
        FUN_0c688864(iVar6,iVar10 << 2);
        param_4 = *(uint **)(unaff_r7 + 0x18);
        param_3 = *(byte **)(unaff_r7 + 0x1c);
        puVar7 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)puVar14;
      }
      pbVar13 = (byte *)0x0;
      *puVar7 = 0;
      if (puVar14 == (uint *)0x1) {
        piVar3 = (int *)unaff_r11[2];
        if (piVar3 == (int *)0x0) goto LAB_0c974fca;
        puVar21 = (uint *)piVar3[1];
        goto LAB_0c97745a;
      }
      iVar6 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while ((int)puVar14 * 4 - iVar6 != 0);
      piVar3 = (int *)unaff_r11[2];
      if (piVar3 != (int *)0x0) {
        pbVar13 = (byte *)((int)puVar14 + -1);
        puVar21 = (uint *)piVar3[1];
        if (((uint)pbVar13 & (uint)puVar14) == 0) {
LAB_0c97745a:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar21 & (uint)pbVar13) * 4) = 0x2013db6c;
          uVar23 = (uint)puVar21 & (uint)pbVar13;
          piVar15 = (int *)*piVar3;
          while (piVar16 = piVar15, piVar16 != (int *)0x0) {
            uVar11 = piVar16[1] & (uint)pbVar13;
            if (uVar11 != uVar23) {
              if (*(int *)(*unaff_r11 + uVar11 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar11 * 4) = piVar3;
              }
              else {
                *piVar3 = *piVar16;
                *piVar16 = **(int **)(*unaff_r11 + uVar11 * 4);
                **(undefined4 **)(*unaff_r11 + uVar11 * 4) = piVar16;
                piVar16 = piVar3;
                uVar11 = uVar23;
              }
            }
            uVar23 = uVar11;
            piVar3 = piVar16;
            piVar15 = (int *)*piVar16;
          }
        }
        else {
          if (puVar14 <= puVar21) {
            puVar21 = (uint *)((int)puVar21 - (int)puVar14 * ((uint)puVar21 / (uint)puVar14));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar21 * 4) = 0x2013db6c;
          for (piVar15 = (int *)*piVar3; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            puVar12 = (uint *)piVar15[1];
            if (puVar14 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)puVar14 * ((uint)puVar12 / (uint)puVar14));
            }
            if (puVar12 != puVar21) {
              if (*(int *)(*unaff_r11 + (int)puVar12 * 4) == 0) {
                *(int **)(*unaff_r11 + (int)puVar12 * 4) = piVar3;
              }
              else {
                *piVar3 = *piVar15;
                *piVar15 = **(undefined4 **)(*unaff_r11 + (int)puVar12 * 4);
                **(int **)(*unaff_r11 + (int)puVar12 * 4) = (int)piVar15;
                piVar15 = piVar3;
                puVar12 = puVar21;
              }
            }
            piVar3 = piVar15;
            puVar21 = puVar12;
          }
        }
      }
      goto LAB_0c974fca;
    }
    *(uint **)(unaff_r7 + 0x18) = param_4;
    *(byte **)(unaff_r7 + 0x1c) = param_3;
    puVar12 = (uint *)FUN_0c14b6ec(puVar12);
    param_4 = *(uint **)(unaff_r7 + 0x18);
    param_3 = *(byte **)(unaff_r7 + 0x1c);
    if (unaff_r4 < puVar12) {
LAB_0c976c28:
      puVar14 = puVar12;
      if (puVar21 <= puVar12) goto LAB_0c974fca;
LAB_0c976c2e:
      cVar25 = SBORROW4((int)puVar14,0x40000000);
      cVar24 = (int)(puVar14 + -0x10000000) < 0;
      if ((uint *)0x3fffffff < puVar14) goto LAB_0c977512;
      goto LAB_0c976c36;
    }
LAB_0c97692e:
    if (unaff_r4 != (uint *)0x0) goto LAB_0c976c2e;
    iVar6 = *unaff_r11;
    *unaff_r11 = 0;
    if (iVar6 == 0) {
      unaff_r11[1] = 0;
      iVar6 = 0;
    }
    else {
      iVar10 = unaff_r11[1];
      *(uint **)(unaff_r7 + 0x18) = param_4;
      *(byte **)(unaff_r7 + 0x1c) = param_3;
      FUN_0c688864(iVar6,iVar10 << 2);
      param_4 = *(uint **)(unaff_r7 + 0x18);
      param_3 = *(byte **)(unaff_r7 + 0x1c);
      iVar6 = *unaff_r11;
      unaff_r11[1] = 0;
    }
    puVar21 = (uint *)0x0;
    puVar22 = (uint *)0xffffffff;
    puVar12 = *(uint **)(param_3 + 4);
LAB_0c976964:
    puVar12 = (uint *)((uint)puVar12 & (uint)puVar22);
    puVar7 = *(undefined4 **)(iVar6 + (int)puVar12 * 4);
    uVar23 = 0;
  } while( true );
LAB_0c977664:
  FUN_0c688864(piVar3,0x24);
  piVar3 = piVar15;
  do {
    if (piVar3 == (int *)0x0) {
LAB_0c977694:
      if (iVar6 != 0) {
        FUN_0c688864(iVar6,uVar23 << 2);
      }
      return;
    }
    piVar15 = (int *)*piVar3;
    if (-1 < (int)((uint)*(byte *)(piVar3 + 5) << 0x1f)) goto LAB_0c977664;
LAB_0c97767c:
    FUN_0c688864(piVar3[7],piVar3[5] & 0xfffffffe);
    FUN_0c688864(piVar3,0x24);
    piVar3 = piVar15;
  } while( true );
LAB_0c977598:
  FUN_0c688864(piVar3,0x1c);
  piVar3 = piVar15;
  do {
    if (piVar3 == (int *)0x0) {
LAB_0c9775c8:
      if (iVar6 != 0) {
        FUN_0c688864(iVar6,uVar23 << 2);
      }
      return;
    }
    piVar15 = (int *)*piVar3;
    if (-1 < (int)((uint)*(byte *)(piVar3 + 2) << 0x1f)) goto LAB_0c977598;
LAB_0c9775b0:
    FUN_0c688864(piVar3[4],piVar3[2] & 0xfffffffe);
    FUN_0c688864(piVar3,0x1c);
    piVar3 = piVar15;
  } while( true );
code_r0x0c97566c:
  *piVar15 = *piVar16;
  *piVar16 = **(int **)(*unaff_r11 + (int)puVar22 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar22 * 4) = piVar16;
  piVar16 = (int *)*piVar15;
  puVar22 = puVar21;
  goto joined_r0x0c97565a;
code_r0x0c975af4:
  *piVar15 = *piVar16;
  *piVar16 = **(int **)(*unaff_r11 + (int)puVar12 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar12 * 4) = piVar16;
  piVar16 = (int *)*piVar15;
  goto joined_r0x0c975ae2;
}


