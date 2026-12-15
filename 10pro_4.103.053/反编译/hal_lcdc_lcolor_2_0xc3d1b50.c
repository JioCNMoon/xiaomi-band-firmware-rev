// hal_lcdc_lcolor_2 @ 0xc3d1b50  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * hal_lcdc_lcolor_2(undefined4 param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r5;
  uint *puVar8;
  uint *unaff_r6;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  int *in_stack_00000000;
  undefined4 *puVar20;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  puStack_3c = (uint *)0x0;
  uStack_38 = 0;
  puStack_40 = (uint *)0x0;
  uStack_44 = (uint)(uint3)uStack_44;
  iStack_34 = 0;
  uVar1 = FUN_0c3a09f4();
  uVar19 = FUN_0c3a09a0(param_1);
  puVar20 = (undefined4 *)uVar19;
  if (puVar20 == (undefined4 *)0x0) {
    FUN_0c3cee8c(3,0x2cc15a00,0x2cc16208,0x7e5);
    uVar10 = 200;
    uVar12 = 0x2cc15970;
    uVar7 = 0;
    iVar11 = 0;
    iVar13 = 0;
LAB_0c3d1bcc:
    if (in_stack_00000000[4] != 0) {
      FUN_0c3a0150(&uStack_50,uVar1,uVar12);
      iVar5 = FUN_0c3a0bd0(param_1,in_stack_00000000[4],uStack_50,uStack_4c,uVar10);
      if (iVar5 == 0) {
        FUN_0c3cee8c(3,0x2cc112d8,0x2cc16208,0x83b);
      }
    }
    if (in_stack_00000000[5] != 0) {
LAB_0c3d1c9a:
      iVar5 = FUN_0c3a0bd0(param_1);
      if (iVar5 == 0) {
        FUN_0c3cee8c(3,0x2cc123a8,0x2cc16208,0x83f);
      }
    }
    FUN_0c3a0c34(param_1,in_stack_00000000[3]);
    FUN_0c3a0c34(param_1,in_stack_00000000[4]);
    puVar2 = (uint *)FUN_0c3a0c34(param_1,in_stack_00000000[5]);
    if (iVar11 != 0) {
      puVar2 = (uint *)FUN_0ca57f88(iVar11);
    }
    puVar8 = puRam20133f48;
    if (iVar13 == 0) goto joined_r0x0c3d1c90;
  }
  else {
    iStack_34 = puVar20[2];
    puVar9 = (undefined4 *)*in_stack_00000000;
    if (puVar9 == (undefined4 *)0x0) {
      FUN_0c3cee8c(3,0x2cc1623c,0x2cc16208,0x7ee);
      uVar10 = 0xca;
      uVar12 = 0x2cc161f0;
      uVar7 = 0;
      iVar11 = 0;
      iVar13 = 0;
      goto LAB_0c3d1bcc;
    }
    uVar10 = *puVar9;
    uVar12 = puVar9[1];
    uVar19 = FUN_0c3a0100(uVar1,(int)((ulonglong)uVar19 >> 0x20),uVar10,uVar12);
    if (((int)uVar19 - 5U & 0xff) < 2) {
      uStack_44 = uStack_44 & 0xffffff;
      iStack_54 = FUN_0c3a01e0(uVar1,&puStack_40,uVar10,uVar12);
      if (iStack_54 != 0) goto LAB_0c3d1cfc;
LAB_0c3d1bb2:
      uVar7 = 0;
      uVar10 = 0xca;
      iVar13 = 0;
      iVar11 = 0;
      FUN_0c3cee8c(3,0x2cc162a4,0x2cc16208,0x7f6);
      uVar12 = 0x2cc161d4;
      goto LAB_0c3d1bcc;
    }
    if ((int)uVar19 != 3) goto LAB_0c3d1bb2;
    iStack_54 = FUN_0c3a01d0(uVar1,(int)((ulonglong)uVar19 >> 0x20),uVar10,uVar12);
    uStack_44 = CONCAT13(1,(uint3)uStack_44);
    puStack_40 = (uint *)func_0x0c5975d8();
LAB_0c3d1cfc:
    puVar2 = puStack_40;
    if (puStack_40 == (uint *)0x0) goto LAB_0c3d1bb2;
    iVar11 = FUN_0ca57fd4(puStack_40);
    if (iVar11 == 0) {
      FUN_0c3cee8c(3,0x2cc16304,0x2cc16208,0x7fe);
      uVar10 = 200;
      uVar12 = 0x2cc161b4;
      uVar7 = 0;
      iVar13 = 0;
      goto LAB_0c3d1bcc;
    }
    iVar13 = in_stack_00000000[1];
    if (iVar13 != 0) {
      iVar5 = func_0x0c597140(iVar13,_FUN_0c3d1ec0);
      if (iVar5 == 0) {
        iVar13 = FUN_0c3c1264(iStack_54,puVar2,iVar11,puVar2,&puStack_3c);
        if (iVar13 == 0) {
LAB_0c3d1d42:
          uStack_44 = CONCAT13(1,(uint3)uStack_44);
          goto LAB_0c3d1d46;
        }
        FUN_0c3cee8c(3,0x2cc1638c,0x2cc16374,0x693);
      }
      else {
        iVar5 = func_0x0c597140(iVar13,0x2cd1b400);
        if (iVar5 == 0) {
          FUN_0c3c19d0(iStack_54,puVar2,iVar11,&puStack_3c);
          if (puStack_3c != (uint *)0x0) goto LAB_0c3d1d42;
          FUN_0c3cee8c(3,0x2cc163d4,0x2cc16374,0x69b);
        }
        else {
          iVar5 = func_0x0c597140(iVar13,0x2cbedab8);
          if ((iVar5 == 0) || (iVar13 = func_0x0c597140(iVar13,0x2ccef414), iVar13 == 0)) {
            func_0x0c595e30(iVar11,iStack_54,puVar2);
            puStack_3c = puVar2;
            goto LAB_0c3d1d46;
          }
          FUN_0c3cee8c(3,0x2cc1641c,0x2cc16374,0x6a5);
        }
      }
      uVar7 = 0;
      FUN_0c3cee8c(3,0x2cc16464,0x2cc16208,0x807);
      uVar10 = 0xca;
      iVar13 = 0;
      uVar12 = 0x2cc16194;
      goto LAB_0c3d1bcc;
    }
    func_0x0c595e30(iVar11,iStack_54,puVar2);
    puStack_3c = puVar2;
LAB_0c3d1d46:
    uVar10 = puVar20[2];
    iVar13 = FUN_0ca57fd4(uVar10);
    if (iVar13 == 0) {
      FUN_0c3cee8c(3,0x2cc164d0,0x2cc16208,0x80f);
      uVar10 = 200;
      uVar12 = 0x2cc1617c;
      uVar7 = 0;
      goto LAB_0c3d1bcc;
    }
    iVar5 = FUN_0c3c18dc(*puVar20,iVar11,puStack_3c,puVar20[1],uVar10,iVar13,&iStack_34);
    if (iVar5 != 0) {
      FUN_0c3cee8c(3,0x2cc16538,0x2cc16208,0x81a);
      uVar7 = 0;
      uVar10 = 200;
      uVar12 = 0x2cc1615c;
      goto LAB_0c3d1bcc;
    }
    iVar5 = iStack_34 * 2 + 1;
    iStack_54 = iStack_34;
    uVar7 = FUN_0ca57fd4(iVar5);
    if (uVar7 == 0) {
      FUN_0c3cee8c(3,0x2cc165a8,0x2cc16208,0x823);
      uVar10 = 200;
      uVar12 = 0x2cc142e0;
      goto LAB_0c3d1bcc;
    }
    puVar20 = &uStack_38;
    iVar5 = FUN_0c3cef40(in_stack_00000000[2],iVar13,iStack_54,uVar7,iVar5,puVar20,
                         (int)&uStack_44 + 3);
    if (iVar5 != 0) {
      FUN_0c3cee8c(3,0x2cc1660c,0x2cc16208,0x82c);
      uVar10 = 0xca;
      uVar12 = 0x2cc15990;
      goto LAB_0c3d1bcc;
    }
    if (in_stack_00000000[3] == 0) {
      uVar12 = 0x2ccef414;
      uVar10 = 0;
      goto LAB_0c3d1bcc;
    }
    FUN_0c3a0218(&iStack_30,uVar1);
    if (uStack_44._3_1_ == '\0') {
      FUN_0c3a0170(&uStack_50,uVar1,uVar7,uStack_38,1);
      uVar10 = extraout_r1_00;
    }
    else {
      FUN_0c3a0150(&uStack_50,uVar1,uVar7);
      uVar10 = extraout_r1;
    }
    FUN_0c3a0240(uVar1,uVar10,iStack_30,uStack_2c,0x2cc16678,puVar20,uStack_50,uStack_4c);
    uVar19 = FUN_0c3a0bd0(param_1,in_stack_00000000[3],&iStack_30);
    uVar10 = (undefined4)((ulonglong)uVar19 >> 0x20);
    if ((int)uVar19 == 0) {
      FUN_0c3cee8c(3,0x2cc11118,0x2cc16208,0x838);
      uVar10 = extraout_r1_01;
    }
    FUN_0c3a0250(uVar1,uVar10,iStack_30,uStack_2c);
    if (in_stack_00000000[5] != 0) goto LAB_0c3d1c9a;
    FUN_0c3a0c34(param_1,in_stack_00000000[3]);
    FUN_0c3a0c34(param_1,in_stack_00000000[4]);
    FUN_0c3a0c34(param_1,in_stack_00000000[5]);
    FUN_0ca57f88(iVar11);
  }
  puVar2 = (uint *)FUN_0ca57f88(iVar13);
  puVar8 = puRam20133f48;
joined_r0x0c3d1c90:
  if (uVar7 == 0) {
    puRam20133f48 = puVar8;
    return puVar2;
  }
  puRam20133f48 = puVar8;
  cVar18 = SCARRY4((int)&iStack_58,0x34);
  cVar17 = (int)&stack0xffffffdc < 0;
  uVar6 = 0x20133f48;
  if (uVar7 == 0) {
    return puVar8;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar11 = FUN_0ca57a5c();
  if (iVar11 == 0) {
    uVar1 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar11 = (int)((ulonglong)uVar19 >> 0x20);
    puVar14 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puVar15 = &uStack_28;
    uVar3 = puVar14[1] & 0xfffffffc;
    uStack_28 = uVar6;
    if ((puVar14[1] & 1) == 0) {
      if (0xf < uVar3) {
        uVar7 = puVar14[3];
        puVar8 = *(uint **)(uVar7 + 8);
        if (puVar8 != puVar14) goto LAB_0ca56e2e;
        uVar7 = *(uint *)(uVar7 + 4);
        if (uVar3 < (uVar7 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar7 = puVar8[2];
        if (uVar7 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar11 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + uVar3;
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        puVar2 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar11 + 0xc) < puVar2) {
          *(uint *)(iVar11 + 0xc) = uVar3;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar3) {
      puVar2 = (uint *)(*(int *)(iVar11 + 8) + 1);
      *(uint **)(iVar11 + 8) = puVar2;
      *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + uVar3;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar7 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar8);
      if (unaff_r6 == puVar8) {
        if (*(uint *)(uVar7 + 4) < 4) goto LAB_0ca56e04;
        uVar7 = *(uint *)(uVar7 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(uVar7,uVar3);
        if (uVar3 <= uVar7) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar1 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar15;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar11 = (int)((ulonglong)uVar19 >> 0x20);
      puVar14 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar1;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar8;
      *(uint *)((int)puVar2 + -0x14) = uVar7;
      uVar7 = 0;
      puVar15 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar11);
      FUN_0ca572b0(iVar11,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar13 = *(int *)(iVar11 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar5 = *(int *)(iVar11 + 0x18);
      uVar1 = *(undefined4 *)(iVar11 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar13 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar5 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar1);
      uVar3 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar17 = SBORROW4(uVar3,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar3 == *(uint *)((int)puVar2 + -0x50)) {
        uVar7 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar3 = *(uint *)((int)puVar2 + -0x44);
        *puVar14 = *(uint *)((int)puVar2 + -0x50);
        puVar14[1] = uVar7;
        puVar14[2] = uVar6;
        puVar14[3] = uVar3;
        uVar7 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar14[4] = *(uint *)((int)puVar2 + -0x40);
        puVar14[5] = uVar7;
        puVar14[6] = uVar6;
        return puVar14;
      }
      uVar10 = 0xca56ef3;
      uVar1 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (uint *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar10;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar1,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar8[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar11 = FUN_0ca42594(puVar8);
    if (iVar11 < 0) {
      uVar7 = 0;
      iVar11 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,uVar7);
      uVar3 = *(uint *)(uVar7 - 4);
      puVar2 = (uint *)(uVar3 & 1);
      if (puVar2 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar6 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        iStack_54 = iStack_30;
        iStack_58 = iStack_34;
        uStack_44 = unaff_r5;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar7,uStack_38);
        iVar11 = FUN_0ca42720(puVar8);
        if (iVar11 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      *(uint *)(uVar7 - 4) = uVar3 & 0xfffffffe;
      uVar3 = uVar3 & 0xfffffffc;
      iVar11 = uVar7 - 8;
      puVar8[7] = puVar8[7] - uVar3;
      puVar14 = (uint *)(iVar11 + uVar3);
      uVar6 = puVar14[1];
      unaff_r6 = puVar2;
      if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar6 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar14 = uVar3;
        puVar14[1] = uVar6 | 2;
      }
      else {
        uVar6 = uVar6 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar14 + uVar6);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar14 + uVar6) != uVar6) goto LAB_0ca56cd8;
        uVar4 = puVar14[3];
        if (uVar4 == 0) goto LAB_0ca56d04;
        uVar16 = puVar14[2];
        *(uint *)(uVar4 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar14[3];
        }
        uVar3 = uVar3 + uVar6;
        *(uint *)(uVar7 - 4) = *(uint *)(uVar7 - 4) & 3 | uVar3;
        *unaff_r6 = uVar3;
        puVar14 = unaff_r6;
      }
      if (*(int *)(uVar7 - 4) << 0x1e < 0) {
        iVar11 = iVar11 - *(uint *)(uVar7 - 8);
        uVar6 = *(uint *)(iVar11 + 4);
        unaff_r6 = (uint *)(uVar6 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar7 - 8) != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar4 = *(uint *)(iVar11 + 0xc);
        if (uVar4 == 0) goto LAB_0ca56d0c;
        iVar13 = *(int *)(iVar11 + 8);
        *(int *)(uVar4 + 8) = iVar13;
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(iVar11 + 0xc);
        }
        uVar3 = uVar3 + (uVar6 & 0xfffffffc);
        *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 3 | uVar3;
        *puVar14 = uVar3;
      }
      uVar7 = *(uint *)(iVar11 + 4);
      uVar3 = uVar7 & 0xfffffffc;
      uVar6 = uVar7;
      if (uVar3 < 0x10) goto LAB_0ca56cec;
      uVar6 = uVar7 << 0x1f;
      if ((int)uVar6 < 0) goto LAB_0ca56cf8;
      if (uVar3 < 0x400000) {
        iVar5 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar13 = iVar5 + 0x2c;
      }
      else {
        iVar13 = 0x14c;
        iVar5 = 0x120;
      }
      uVar6 = iVar5 + (int)puVar8;
      uVar19 = CONCAT44(iVar13 + (int)puVar8,iVar11);
      uVar4 = iVar13 + (int)puVar8;
      uVar16 = *(uint *)(uVar6 + 0x34);
      if (*(uint *)(uVar6 + 0x34) == 0) {
        uVar4 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar16;
        uVar6 = *(uint *)(uVar7 + 4);
        if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar3 <= uVar6)) {
          *(int *)(uVar4 + 8) = iVar11;
          *(uint *)(iVar11 + 8) = uVar7;
          *(uint *)(iVar11 + 0xc) = uVar4;
          *(int *)(uVar7 + 0xc) = iVar11;
          goto LAB_0ca56be2;
        }
        uVar6 = *(uint *)(uVar7 + 8);
        uVar4 = uVar7;
        uVar16 = uVar6;
      } while (uVar6 != 0);
    }
    *(int *)(uVar7 + 8) = iVar11;
    *(uint *)(iVar11 + 8) = uVar6;
    *(uint *)(iVar11 + 0xc) = uVar7;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar8), (int)puVar2 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar2 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar2);
      unaff_r6 = puVar2;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar4 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar11 = (int)uVar19;
      *(int *)(uVar6 + 0x34) = iVar11;
      *(uint *)(iVar11 + 8) = uVar4;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


