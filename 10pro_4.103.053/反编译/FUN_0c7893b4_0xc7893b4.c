// FUN_0c7893b4 @ 0xc7893b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7893b4(int param_1,uint *param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  int *extraout_r1;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  uint unaff_r4;
  undefined1 *unaff_r5;
  int iVar17;
  uint *puVar18;
  uint *unaff_r6;
  undefined4 unaff_r7;
  uint *puVar19;
  uint *puVar20;
  undefined4 in_lr;
  undefined4 uVar21;
  char cVar22;
  bool bVar23;
  char cVar24;
  undefined8 uVar25;
  undefined8 uStack_38;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint uStack_1c;
  undefined1 *puStack_18;
  
  if (param_2 == (uint *)0x0) {
    puStack_20 = (uint *)0x2cddf4a8;
    puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2cc943a8,0x2cc93848);
    return puVar5;
  }
  if (param_1 == 0) {
    puStack_20 = (uint *)0x2cddf4a8;
    puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2cc943c8,0x2cc93848);
    return puVar5;
  }
  uStack_1c = *(uint *)(param_1 + 4);
  if (uStack_1c != 0x2cd80e50) {
    puStack_20 = (uint *)0x2cddf4a8;
    puVar5 = (uint *)FUN_0ca4ef40(4,0,0x2cc943e8,0x2cc93848);
    return puVar5;
  }
  iVar17 = *(int *)(param_1 + 0x114);
  uStack_1c = (uint)*(byte *)(iVar17 + 8);
  puStack_20 = (uint *)0x2cddf4a8;
  FUN_0ca4ef40(6,0,0x2cc94414,0x2cc93848);
  uVar7 = (uint)*(byte *)(iVar17 + 8);
  if (param_2 == (uint *)0x0) {
    return param_2;
  }
  uStack_1c = unaff_r4;
  puStack_18 = unaff_r5;
  uVar3 = FUN_0c76ba24(0);
  uVar4 = FUN_0c76ba24(8);
  uStack_28 = param_2[0x88];
  uStack_38._0_4_ = 0x2cddf494;
  uStack_30 = uVar3 & 0xff;
  uStack_2c = uVar4;
  uStack_38._4_4_ = uVar7;
  puVar5 = (uint *)FUN_0ca4ef40(6,0,0x2cc9427c,0x2cc93848);
  if (uVar7 != 0) {
    puVar5 = (uint *)param_2[0x88];
    if (puVar5 != (uint *)0x0) {
      FUN_0c280a18();
      FUN_0c278508(param_2[0x88],0xc787b01);
      uStack_38 = CONCAT44(uStack_38._4_4_,0x2cddf644);
      param_2[0x88] = 0;
      puVar5 = (uint *)FUN_0ca4ef40(6,0,0x2cc942bc,0x2cc93848);
    }
    return puVar5;
  }
  if ((uVar3 & 0xff) != 2) {
    return puVar5;
  }
  bVar2 = FUN_0c76ba24(1);
  if (1 < bVar2) {
    uStack_38 = (ulonglong)CONCAT14(bVar2,0x2cddf460);
    puVar5 = (uint *)FUN_0ca4ef40(6,0,0x2cc942e0,0x2cc93848);
    return puVar5;
  }
  iVar17 = FUN_0c7785ec(uVar4);
  if (iVar17 != 0) {
    uStack_38 = CONCAT44(uVar4,0x2cddf460);
    puVar5 = (uint *)FUN_0ca4ef40(6,0,0x2cc94308,0x2cc93848);
    return puVar5;
  }
  if (param_2[0x88] != 0) {
    return (uint *)0x0;
  }
  iVar17 = FUN_0c799350();
  if ((iVar17 == 0) && (iVar17 = FUN_0c76e3d8(), iVar17 == 0)) {
    return (uint *)0x0;
  }
  puVar5 = (uint *)FUN_0ca57fd4(0x60);
  if (puVar5 == (uint *)0x0) {
    uStack_38 = CONCAT44(uStack_38._4_4_,0x2cddf494);
    puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2cc94334,0x2cc93848);
    return puVar5;
  }
  uVar4 = FUN_0c9012d4();
  iVar17 = FUN_0c2809d0(uVar4,puVar5);
  if (iVar17 != 0) {
    uStack_38 = CONCAT44(uStack_38._4_4_,0x2cddf494);
    FUN_0ca4ef40(3,0,0x2cc9435c,0x2cc93848);
    puVar18 = puRam20133f48;
    cVar24 = SCARRY4((int)&puStack_20,4);
    cVar22 = (int)&uStack_1c < 0;
    uVar7 = 0x20133f48;
    if (puVar5 == (uint *)0x0) {
      return puRam20133f48;
    }
    puVar6 = (uint *)&stack0xfffffff0;
    iVar17 = FUN_0ca57a5c();
    if (iVar17 == 0) {
      uVar4 = 0xca56dc5;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar17 = (int)((ulonglong)uVar25 >> 0x20);
      puVar19 = (uint *)uVar25;
      if (cVar22 != cVar24) goto code_r0x0ca56e66;
      puStack_20 = puVar18;
      puVar20 = &uStack_28;
      puVar15 = (uint *)(puVar19[1] & 0xfffffffc);
      uStack_28 = uVar7;
      puStack_24 = puVar5;
      puStack_18 = (undefined1 *)puVar6;
      if ((puVar19[1] & 1) == 0) {
        if ((uint *)0xf < puVar15) {
          puVar5 = (uint *)puVar19[3];
          puVar18 = (uint *)puVar5[2];
          if (puVar18 != puVar19) goto LAB_0ca56e2e;
          puVar5 = (uint *)puVar5[1];
          if (puVar15 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar5 = (uint *)puVar18[2];
          if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar17 = (int)((ulonglong)uVar25 >> 0x20);
          *(int *)(iVar17 + 0x14) = *(int *)(iVar17 + 0x14) + (int)puVar15;
          *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
          puVar5 = *(uint **)((int)uVar25 + 4);
          if (*(uint **)(iVar17 + 0xc) < puVar5) {
            *(uint **)(iVar17 + 0xc) = puVar15;
          }
          return puVar5;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((uint *)0x7 < puVar15) {
        puVar5 = (uint *)(*(int *)(iVar17 + 8) + 1);
        *(uint **)(iVar17 + 8) = puVar5;
        *(int *)(iVar17 + 0x10) = *(int *)(iVar17 + 0x10) + (int)puVar15;
        return puVar5;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (uint *)puVar5[3];
        cVar22 = SBORROW4((int)unaff_r6,(int)puVar18);
        if (unaff_r6 == puVar18) {
          if (puVar5[1] < 4) goto LAB_0ca56e04;
          puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
          cVar22 = SBORROW4((int)puVar5,(int)puVar15);
          if (puVar15 <= puVar5) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar24 = '\0';
        uVar4 = 0xca56e63;
        uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar6 = puVar20;
        if (cVar24 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar17 = (int)((ulonglong)uVar25 >> 0x20);
        puVar19 = (uint *)uVar25;
        *(undefined4 *)((int)puVar6 + -4) = uVar4;
        *(uint **)((int)puVar6 + -8) = puVar6;
        *(uint **)((int)puVar6 + -0xc) = unaff_r6;
        *(uint **)((int)puVar6 + -0x10) = puVar18;
        *(uint **)((int)puVar6 + -0x14) = puVar5;
        puVar20 = (uint *)((int)puVar6 + -0x50);
        *(undefined4 *)((int)puVar6 + -0x4c) = 0;
        *(undefined4 *)((int)puVar6 + -0x48) = 0;
        *(undefined4 *)((int)puVar6 + -0x44) = 0;
        *(undefined4 *)((int)puVar6 + -0x40) = 0;
        *(undefined4 *)((int)puVar6 + -0x3c) = 0;
        *(undefined4 *)((int)puVar6 + -0x38) = 0;
        *(undefined4 *)((int)puVar6 + -0x50) = 0;
        FUN_0ca56f38(iVar17);
        FUN_0ca572b0(iVar17,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
        iVar14 = *(int *)(iVar17 + 0x14);
        *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
        iVar16 = *(int *)(iVar17 + 0x18);
        uVar4 = *(undefined4 *)(iVar17 + 0x164);
        *(int *)((int)puVar6 + -0x50) = iVar14 + 0x170;
        *(int *)((int)puVar6 + -0x38) = iVar16 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar4);
        puVar15 = (uint *)(*(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c));
        cVar22 = SBORROW4((int)puVar15,(int)*(uint **)((int)puVar6 + -0x50));
        *(int *)((int)puVar6 + -0x40) =
             *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
        *(int *)((int)puVar6 + -0x3c) =
             *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
        if (puVar15 == *(uint **)((int)puVar6 + -0x50)) {
          uVar7 = *(uint *)((int)puVar6 + -0x4c);
          uVar3 = *(uint *)((int)puVar6 + -0x48);
          uVar12 = *(uint *)((int)puVar6 + -0x44);
          *puVar19 = *(uint *)((int)puVar6 + -0x50);
          puVar19[1] = uVar7;
          puVar19[2] = uVar3;
          puVar19[3] = uVar12;
          uVar7 = *(uint *)((int)puVar6 + -0x3c);
          uVar3 = *(uint *)((int)puVar6 + -0x38);
          puVar19[4] = *(uint *)((int)puVar6 + -0x40);
          puVar19[5] = uVar7;
          puVar19[6] = uVar3;
          return puVar19;
        }
        uVar21 = 0xca56ef3;
        uVar4 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar18 = (uint *)0x0;
        puVar5 = (uint *)0x0;
        if (cVar22 == '\0') {
          *(undefined4 *)((int)puVar6 + -0x54) = uVar21;
          *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
          *(undefined4 *)((int)puVar6 + -0x5c) = 0;
          FUN_0ca5553c(uVar4,(undefined1 *)((int)puVar6 + -0x7c));
          *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
          *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
          *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
          *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
          *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
          puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar5;
        }
      } while( true );
    }
    if ((puVar18[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
      iVar17 = FUN_0ca42594(puVar18);
      if (iVar17 < 0) {
        uVar3 = 0;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar18,puVar5);
        uVar3 = puVar5[-1];
        unaff_r6 = (uint *)(uVar3 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar7 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,(undefined4)uStack_38,uStack_38._4_4_,
                       uStack_30,uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
          iVar17 = FUN_0ca42720(puVar18);
          if (iVar17 < 0) goto LAB_0ca56cc4;
          puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar5;
        }
        puVar5[-1] = uVar3 & 0xfffffffe;
        uVar3 = uVar3 & 0xfffffffc;
        puVar6 = puVar5 + -2;
        puVar18[7] = puVar18[7] - uVar3;
        puVar19 = (uint *)((int)puVar6 + uVar3);
        uVar7 = puVar19[1];
        if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar7 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar19 = uVar3;
          puVar19[1] = uVar7 | 2;
        }
        else {
          uVar7 = uVar7 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar19 + uVar7);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar19 + uVar7) != uVar7) goto LAB_0ca56cd8;
          uVar12 = puVar19[3];
          if (uVar12 == 0) goto LAB_0ca56d04;
          uVar13 = puVar19[2];
          *(uint *)(uVar12 + 8) = uVar13;
          if (uVar13 != 0) {
            *(uint *)(uVar13 + 0xc) = puVar19[3];
          }
          uVar3 = uVar3 + uVar7;
          puVar5[-1] = puVar5[-1] & 3 | uVar3;
          *unaff_r6 = uVar3;
          puVar19 = unaff_r6;
        }
        if ((int)(puVar5[-1] << 0x1e) < 0) {
          puVar6 = (uint *)((int)puVar6 - puVar5[-2]);
          uVar7 = puVar6[1];
          unaff_r6 = (uint *)(uVar7 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (puVar5[-2] != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar12 = puVar6[3];
          if (uVar12 == 0) goto LAB_0ca56d0c;
          uVar13 = puVar6[2];
          *(uint *)(uVar12 + 8) = uVar13;
          if (uVar13 != 0) {
            *(uint *)(uVar13 + 0xc) = puVar6[3];
          }
          uVar3 = uVar3 + (uVar7 & 0xfffffffc);
          puVar6[1] = puVar6[1] & 3 | uVar3;
          *puVar19 = uVar3;
        }
        uVar3 = puVar6[1];
        uVar12 = uVar3 & 0xfffffffc;
        uVar7 = uVar3;
        if (uVar12 < 0x10) goto LAB_0ca56cec;
        uVar7 = uVar3 << 0x1f;
        if ((int)uVar7 < 0) goto LAB_0ca56cf8;
        if (uVar12 < 0x400000) {
          iVar14 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
          iVar17 = iVar14 + 0x2c;
        }
        else {
          iVar17 = 0x14c;
          iVar14 = 0x120;
        }
        uVar7 = iVar14 + (int)puVar18;
        uVar25 = CONCAT44(iVar17 + (int)puVar18,puVar6);
        uVar13 = iVar17 + (int)puVar18;
        uVar1 = *(uint *)(uVar7 + 0x34);
        if (*(uint *)(uVar7 + 0x34) == 0) {
          uVar12 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar3 = uVar1;
          uVar7 = *(uint *)(uVar3 + 4);
          if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar12 <= uVar7)) {
            *(uint **)(uVar13 + 8) = puVar6;
            puVar6[2] = uVar3;
            puVar6[3] = uVar13;
            *(uint **)(uVar3 + 0xc) = puVar6;
            goto LAB_0ca56be2;
          }
          uVar7 = *(uint *)(uVar3 + 8);
          uVar13 = uVar3;
          uVar1 = uVar7;
        } while (uVar7 != 0);
      }
      *(uint **)(uVar3 + 8) = puVar6;
      puVar6[2] = uVar7;
      puVar6[3] = uVar3;
LAB_0ca56be2:
      while (puVar6 = (uint *)FUN_0ca42720(puVar18), (int)puVar6 < 0) {
        FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
        FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
        FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
        FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
        FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
        FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
        uVar12 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar17 = (int)uVar25;
        *(int *)(uVar7 + 0x34) = iVar17;
        *(uint *)(iVar17 + 8) = uVar12;
        *(int *)(iVar17 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
      }
    }
    return puVar6;
  }
  *puVar5 = (uint)param_2;
  FUN_0c9012d4();
  FUN_0c2789f0();
  uStack_38 = 0;
  iVar17 = FUN_0c280bc0(puVar5,0xc789449,20000,0);
  if (iVar17 == 0) {
    param_2[0x88] = (uint)puVar5;
    return (uint *)0x0;
  }
  uStack_38 = CONCAT44(uStack_38._4_4_,0x2cddf494);
  FUN_0ca4ef40(3,0,0x2cc94380);
  if ((puVar5[0xc] & 3) == 0) {
    puVar5[0xc] = puVar5[0xc] | 1;
    puVar5[3] = 0xc787b01;
    switch((char)puVar5[2]) {
    case '\x01':
      puVar18 = (uint *)FUN_0c27eac0();
      break;
    case '\x02':
      puVar18 = (uint *)FUN_0c27be68();
      break;
    case '\x03':
      puVar18 = (uint *)FUN_0c27ab5c();
      break;
    case '\x04':
      puVar18 = (uint *)FUN_0c278a10();
      if (puVar18 == (uint *)0x0) goto code_r0x0c280914;
      puVar8 = (undefined4 *)puVar5[0xd];
      if (puVar8 == (undefined4 *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar9 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        puVar5 = (uint *)*extraout_r1;
        iVar17 = extraout_r1[1];
        iVar16 = extraout_r1[2];
        iVar14 = piVar9[1];
        iVar10 = piVar9[2];
        *extraout_r1 = *piVar9;
        extraout_r1[1] = iVar14;
        extraout_r1[2] = iVar10;
        *piVar9 = (int)puVar5;
        piVar9[1] = iVar17;
        piVar9[2] = iVar16;
        extraout_r1[2] = (int)piVar9;
        piVar11 = (int *)*piVar9;
        bVar23 = piVar11 == piVar9;
        if (bVar23) {
          *piVar11 = (int)extraout_r1;
          piVar11 = (int *)piVar11[1];
        }
        if (!bVar23) {
          piVar9[1] = (int)extraout_r1;
        }
        if (piVar11 != (int *)0x0) {
          piVar11[2] = (int)piVar9;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar8 = (undefined4 *)piVar9[2];
        if (puVar8 == (undefined4 *)0x0) {
          *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar9;
          return puVar5;
        }
        piVar11 = (int *)*puVar8;
        if (piVar11 == extraout_r1) {
          *puVar8 = piVar9;
        }
        if (piVar11 != extraout_r1) {
          puVar8[1] = piVar9;
        }
        return puVar5;
      }
      if (puVar5 != (uint *)*puVar8) goto code_r0x0c280956;
      iVar17 = FUN_0c278a10(puVar8 + 8);
      if (iVar17 == 0) {
        uVar7 = puVar5[0xc];
        puVar18 = (uint *)0x0;
        if (-1 < (int)(uVar7 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        puVar5[0xc] = uVar7 & 0xfffffffb;
        if (-1 < (int)(uVar7 << 0x1c)) goto code_r0x0c280914;
        *(int *)(puVar5[1] + 4) = *(int *)(puVar5[1] + 4) + -1;
        uVar7 = puVar5[0xd];
      }
      else {
        puVar18 = (uint *)FUN_0c278508(puVar8 + 8,&UNK_0c28087d);
        uVar7 = puVar5[0xc];
        if ((int)(uVar7 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        uVar7 = puVar5[0xd];
      }
      if (uVar7 != 0) {
        return puVar18;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case '\x06':
      puVar18 = (uint *)FUN_0c27bfcc();
      break;
    case '\a':
      puVar18 = (uint *)FUN_0c27ed40();
      break;
    case '\b':
      puVar18 = (uint *)FUN_0c2795ac();
      break;
    case '\t':
      puVar18 = (uint *)FUN_0c27bd04();
      break;
    case '\n':
      puVar18 = (uint *)FUN_0c280f10();
      break;
    case '\f':
      puVar18 = (uint *)FUN_0c281098();
      break;
    case '\r':
      puVar18 = (uint *)FUN_0c280eb0();
      break;
    case '\x0e':
      puVar18 = (uint *)FUN_0c27dcf8();
      break;
    case '\x0f':
      puVar18 = (uint *)FUN_0c27bafc();
      break;
    case '\x10':
      puVar18 = (uint *)FUN_0c27cd48();
    }
    if ((~puVar5[0xc] & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(puVar5[0xc] << 0x1e)) {
      puVar5[0xb] = *(uint *)(puVar5[1] + 0xec);
      *(uint **)(puVar5[1] + 0xec) = puVar5;
      return puVar18;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x95,0);
code_r0x0c2785b4:
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
LAB_0c2785ca:
  in_lr = 0xc2785d5;
  puVar5 = (uint *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~puVar5[0xc] & 1) == 0) {
    if (-1 < (int)(puVar5[0xc] << 0x1e)) {
      puVar5[0xb] = *(uint *)(puVar5[1] + 0xec);
      *(uint **)(puVar5[1] + 0xec) = puVar5;
      return puVar5;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return (uint *)0x7fffffff;
}


