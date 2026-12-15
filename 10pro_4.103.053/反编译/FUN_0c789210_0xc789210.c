// FUN_0c789210 @ 0xc789210  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c789210(uint param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int *extraout_r1;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  undefined4 unaff_r4;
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
  
  if (param_1 == 0) {
    return (uint *)0x0;
  }
  uVar3 = FUN_0c76ba24(0);
  uVar4 = FUN_0c76ba24(8);
  uStack_28 = *(uint *)(param_1 + 0x220);
  uStack_38._0_4_ = 0x2cddf494;
  uStack_30 = uVar3 & 0xff;
  uStack_2c = uVar4;
  uStack_38._4_4_ = param_2;
  puVar5 = (uint *)FUN_0ca4ef40(6,0,0x2cc9427c,0x2cc93848);
  if (param_2 != 0) {
    puVar5 = *(uint **)(param_1 + 0x220);
    if (puVar5 != (uint *)0x0) {
      FUN_0c280a18();
      FUN_0c278508(*(undefined4 *)(param_1 + 0x220),0xc787b01);
      uStack_38 = CONCAT44(uStack_38._4_4_,0x2cddf644);
      *(undefined4 *)(param_1 + 0x220) = 0;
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
  iVar6 = FUN_0c7785ec(uVar4);
  if (iVar6 != 0) {
    uStack_38 = CONCAT44(uVar4,0x2cddf460);
    puVar5 = (uint *)FUN_0ca4ef40(6,0,0x2cc94308,0x2cc93848);
    return puVar5;
  }
  if (*(int *)(param_1 + 0x220) != 0) {
    return (uint *)0x0;
  }
  iVar6 = FUN_0c799350();
  if ((iVar6 == 0) && (iVar6 = FUN_0c76e3d8(), iVar6 == 0)) {
    return (uint *)0x0;
  }
  puVar5 = (uint *)FUN_0ca57fd4(0x60);
  if (puVar5 == (uint *)0x0) {
    uStack_38 = CONCAT44(uStack_38._4_4_,0x2cddf494);
    puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2cc94334,0x2cc93848);
    return puVar5;
  }
  uVar4 = FUN_0c9012d4();
  iVar6 = FUN_0c2809d0(uVar4,puVar5);
  if (iVar6 != 0) {
    uStack_38 = CONCAT44(uStack_38._4_4_,0x2cddf494);
    FUN_0ca4ef40(3,0,0x2cc9435c,0x2cc93848);
    puVar18 = puRam20133f48;
    cVar24 = SCARRY4((int)&puStack_20,4);
    cVar22 = (int)&stack0xffffffe4 < 0;
    uVar3 = 0x20133f48;
    if (puVar5 == (uint *)0x0) {
      return puRam20133f48;
    }
    puVar7 = (uint *)&stack0xfffffff0;
    iVar6 = FUN_0ca57a5c();
    if (iVar6 == 0) {
      uVar4 = 0xca56dc5;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar6 = (int)((ulonglong)uVar25 >> 0x20);
      puVar19 = (uint *)uVar25;
      if (cVar22 != cVar24) goto code_r0x0ca56e66;
      puStack_20 = puVar18;
      puVar20 = &uStack_28;
      puVar16 = (uint *)(puVar19[1] & 0xfffffffc);
      uStack_28 = uVar3;
      puStack_24 = puVar5;
      if ((puVar19[1] & 1) == 0) {
        if ((uint *)0xf < puVar16) {
          puVar5 = (uint *)puVar19[3];
          puVar18 = (uint *)puVar5[2];
          if (puVar18 != puVar19) goto LAB_0ca56e2e;
          puVar5 = (uint *)puVar5[1];
          if (puVar16 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar5 = (uint *)puVar18[2];
          if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar6 = (int)((ulonglong)uVar25 >> 0x20);
          *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar16;
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
          puVar5 = *(uint **)((int)uVar25 + 4);
          if (*(uint **)(iVar6 + 0xc) < puVar5) {
            *(uint **)(iVar6 + 0xc) = puVar16;
          }
          return puVar5;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((uint *)0x7 < puVar16) {
        puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
        *(uint **)(iVar6 + 8) = puVar5;
        *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar16;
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
          cVar22 = SBORROW4((int)puVar5,(int)puVar16);
          if (puVar16 <= puVar5) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar24 = '\0';
        uVar4 = 0xca56e63;
        uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar7 = puVar20;
        if (cVar24 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar6 = (int)((ulonglong)uVar25 >> 0x20);
        puVar19 = (uint *)uVar25;
        *(undefined4 *)((int)puVar7 + -4) = uVar4;
        *(uint **)((int)puVar7 + -8) = puVar7;
        *(uint **)((int)puVar7 + -0xc) = unaff_r6;
        *(uint **)((int)puVar7 + -0x10) = puVar18;
        *(uint **)((int)puVar7 + -0x14) = puVar5;
        puVar20 = (uint *)((int)puVar7 + -0x50);
        *(undefined4 *)((int)puVar7 + -0x4c) = 0;
        *(undefined4 *)((int)puVar7 + -0x48) = 0;
        *(undefined4 *)((int)puVar7 + -0x44) = 0;
        *(undefined4 *)((int)puVar7 + -0x40) = 0;
        *(undefined4 *)((int)puVar7 + -0x3c) = 0;
        *(undefined4 *)((int)puVar7 + -0x38) = 0;
        *(undefined4 *)((int)puVar7 + -0x50) = 0;
        FUN_0ca56f38(iVar6);
        FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
        iVar15 = *(int *)(iVar6 + 0x14);
        *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
        iVar17 = *(int *)(iVar6 + 0x18);
        uVar4 = *(undefined4 *)(iVar6 + 0x164);
        *(int *)((int)puVar7 + -0x50) = iVar15 + 0x170;
        *(int *)((int)puVar7 + -0x38) = iVar17 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar4);
        puVar16 = (uint *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
        cVar22 = SBORROW4((int)puVar16,(int)*(uint **)((int)puVar7 + -0x50));
        *(int *)((int)puVar7 + -0x40) =
             *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
        *(int *)((int)puVar7 + -0x3c) =
             *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
        if (puVar16 == *(uint **)((int)puVar7 + -0x50)) {
          uVar3 = *(uint *)((int)puVar7 + -0x4c);
          uVar8 = *(uint *)((int)puVar7 + -0x48);
          uVar13 = *(uint *)((int)puVar7 + -0x44);
          *puVar19 = *(uint *)((int)puVar7 + -0x50);
          puVar19[1] = uVar3;
          puVar19[2] = uVar8;
          puVar19[3] = uVar13;
          uVar3 = *(uint *)((int)puVar7 + -0x3c);
          uVar8 = *(uint *)((int)puVar7 + -0x38);
          puVar19[4] = *(uint *)((int)puVar7 + -0x40);
          puVar19[5] = uVar3;
          puVar19[6] = uVar8;
          return puVar19;
        }
        uVar21 = 0xca56ef3;
        uVar4 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar18 = (uint *)0x0;
        puVar5 = (uint *)0x0;
        if (cVar22 == '\0') {
          *(undefined4 *)((int)puVar7 + -0x54) = uVar21;
          *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
          *(undefined4 *)((int)puVar7 + -0x5c) = 0;
          FUN_0ca5553c(uVar4,(undefined1 *)((int)puVar7 + -0x7c));
          *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
          *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
          *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
          *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
          *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
          puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar5;
        }
      } while( true );
    }
    if ((puVar18[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
      iVar6 = FUN_0ca42594(puVar18);
      if (iVar6 < 0) {
        uVar8 = 0;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar18,puVar5);
        uVar8 = puVar5[-1];
        unaff_r6 = (uint *)(uVar8 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar3 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,(undefined4)uStack_38,uStack_38._4_4_,
                       uStack_30,uStack_2c,uStack_28,puStack_24,puStack_20,unaff_r4);
          iVar6 = FUN_0ca42720(puVar18);
          if (iVar6 < 0) goto LAB_0ca56cc4;
          puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar5;
        }
        puVar5[-1] = uVar8 & 0xfffffffe;
        uVar8 = uVar8 & 0xfffffffc;
        puVar7 = puVar5 + -2;
        puVar18[7] = puVar18[7] - uVar8;
        puVar19 = (uint *)((int)puVar7 + uVar8);
        uVar3 = puVar19[1];
        if ((int)(uVar3 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar3 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar19 = uVar8;
          puVar19[1] = uVar3 | 2;
        }
        else {
          uVar3 = uVar3 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar19 + uVar3);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar19 + uVar3) != uVar3) goto LAB_0ca56cd8;
          uVar13 = puVar19[3];
          if (uVar13 == 0) goto LAB_0ca56d04;
          uVar14 = puVar19[2];
          *(uint *)(uVar13 + 8) = uVar14;
          if (uVar14 != 0) {
            *(uint *)(uVar14 + 0xc) = puVar19[3];
          }
          uVar8 = uVar8 + uVar3;
          puVar5[-1] = puVar5[-1] & 3 | uVar8;
          *unaff_r6 = uVar8;
          puVar19 = unaff_r6;
        }
        if ((int)(puVar5[-1] << 0x1e) < 0) {
          puVar7 = (uint *)((int)puVar7 - puVar5[-2]);
          uVar3 = puVar7[1];
          unaff_r6 = (uint *)(uVar3 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (puVar5[-2] != (uVar3 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar13 = puVar7[3];
          if (uVar13 == 0) goto LAB_0ca56d0c;
          uVar14 = puVar7[2];
          *(uint *)(uVar13 + 8) = uVar14;
          if (uVar14 != 0) {
            *(uint *)(uVar14 + 0xc) = puVar7[3];
          }
          uVar8 = uVar8 + (uVar3 & 0xfffffffc);
          puVar7[1] = puVar7[1] & 3 | uVar8;
          *puVar19 = uVar8;
        }
        uVar8 = puVar7[1];
        uVar13 = uVar8 & 0xfffffffc;
        uVar3 = uVar8;
        if (uVar13 < 0x10) goto LAB_0ca56cec;
        uVar3 = uVar8 << 0x1f;
        if ((int)uVar3 < 0) goto LAB_0ca56cf8;
        if (uVar13 < 0x400000) {
          iVar15 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
          iVar6 = iVar15 + 0x2c;
        }
        else {
          iVar6 = 0x14c;
          iVar15 = 0x120;
        }
        uVar3 = iVar15 + (int)puVar18;
        uVar25 = CONCAT44(iVar6 + (int)puVar18,puVar7);
        uVar14 = iVar6 + (int)puVar18;
        uVar1 = *(uint *)(uVar3 + 0x34);
        if (*(uint *)(uVar3 + 0x34) == 0) {
          uVar13 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar8 = uVar1;
          uVar3 = *(uint *)(uVar8 + 4);
          if ((uVar3 == 0) || (uVar3 = uVar3 & 0xfffffffc, uVar13 <= uVar3)) {
            *(uint **)(uVar14 + 8) = puVar7;
            puVar7[2] = uVar8;
            puVar7[3] = uVar14;
            *(uint **)(uVar8 + 0xc) = puVar7;
            goto LAB_0ca56be2;
          }
          uVar3 = *(uint *)(uVar8 + 8);
          uVar14 = uVar8;
          uVar1 = uVar3;
        } while (uVar3 != 0);
      }
      *(uint **)(uVar8 + 8) = puVar7;
      puVar7[2] = uVar3;
      puVar7[3] = uVar8;
LAB_0ca56be2:
      while (puVar7 = (uint *)FUN_0ca42720(puVar18), (int)puVar7 < 0) {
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
        uVar13 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar6 = (int)uVar25;
        *(int *)(uVar3 + 0x34) = iVar6;
        *(uint *)(iVar6 + 8) = uVar13;
        *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
      }
    }
    return puVar7;
  }
  *puVar5 = param_1;
  FUN_0c9012d4();
  FUN_0c2789f0();
  uStack_38 = 0;
  iVar6 = FUN_0c280bc0(puVar5,&UNK_0c789449,20000,0);
  if (iVar6 == 0) {
    *(uint **)(param_1 + 0x220) = puVar5;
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
      puVar9 = (undefined4 *)puVar5[0xd];
      if (puVar9 == (undefined4 *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar10 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        puVar5 = (uint *)*extraout_r1;
        iVar6 = extraout_r1[1];
        iVar17 = extraout_r1[2];
        iVar15 = piVar10[1];
        iVar11 = piVar10[2];
        *extraout_r1 = *piVar10;
        extraout_r1[1] = iVar15;
        extraout_r1[2] = iVar11;
        *piVar10 = (int)puVar5;
        piVar10[1] = iVar6;
        piVar10[2] = iVar17;
        extraout_r1[2] = (int)piVar10;
        piVar12 = (int *)*piVar10;
        bVar23 = piVar12 == piVar10;
        if (bVar23) {
          *piVar12 = (int)extraout_r1;
          piVar12 = (int *)piVar12[1];
        }
        if (!bVar23) {
          piVar10[1] = (int)extraout_r1;
        }
        if (piVar12 != (int *)0x0) {
          piVar12[2] = (int)piVar10;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar9 = (undefined4 *)piVar10[2];
        if (puVar9 == (undefined4 *)0x0) {
          *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar10;
          return puVar5;
        }
        piVar12 = (int *)*puVar9;
        if (piVar12 == extraout_r1) {
          *puVar9 = piVar10;
        }
        if (piVar12 != extraout_r1) {
          puVar9[1] = piVar10;
        }
        return puVar5;
      }
      if (puVar5 != (uint *)*puVar9) goto code_r0x0c280956;
      iVar6 = FUN_0c278a10(puVar9 + 8);
      if (iVar6 == 0) {
        uVar3 = puVar5[0xc];
        puVar18 = (uint *)0x0;
        if (-1 < (int)(uVar3 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        puVar5[0xc] = uVar3 & 0xfffffffb;
        if (-1 < (int)(uVar3 << 0x1c)) goto code_r0x0c280914;
        *(int *)(puVar5[1] + 4) = *(int *)(puVar5[1] + 4) + -1;
        uVar3 = puVar5[0xd];
      }
      else {
        puVar18 = (uint *)FUN_0c278508(puVar9 + 8,&UNK_0c28087d);
        uVar3 = puVar5[0xc];
        if ((int)(uVar3 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        uVar3 = puVar5[0xd];
      }
      if (uVar3 != 0) {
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


