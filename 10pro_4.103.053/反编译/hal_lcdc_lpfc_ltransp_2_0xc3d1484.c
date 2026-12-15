// hal_lcdc_lpfc_ltransp_2 @ 0xc3d1484  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * hal_lcdc_lpfc_ltransp_2(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *unaff_r6;
  undefined4 uVar14;
  uint *puVar15;
  uint uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 *in_stack_00000000;
  undefined4 *puVar20;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char cStack_39;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  iStack_38 = 0;
  uStack_34 = 0;
  cStack_39 = '\0';
  uVar1 = FUN_0c3a09f4();
  puVar2 = (undefined4 *)FUN_0c3a09a0(param_1);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c3cee8c(3,0x2cc15a00,0x2cc159cc,0x6fd);
    uVar14 = 200;
    uVar10 = 0x2cc15970;
    uVar4 = 0;
    goto LAB_0c3d1542;
  }
  if (puVar2[3] != 0) {
    FUN_0ca57f88();
  }
  iVar3 = FUN_0ca57fd4(puVar2[4]);
  puVar2[3] = iVar3;
  if (iVar3 == 0) {
LAB_0c3d1602:
    puVar6 = (uint *)FUN_0c3cee8c(3,0x2cc15a70,0x2cc159cc,0x705);
    return puVar6;
  }
  if (puVar2[1] != 0) {
    FUN_0ca57f88();
  }
  uVar14 = puVar2[2];
  uVar4 = FUN_0ca57fd4(uVar14);
  puVar2[1] = uVar4;
  if (uVar4 == 0) {
    uStack_4c = uVar4;
    FUN_0ca57f88(puVar2[3]);
    puVar2[3] = uStack_4c;
    goto LAB_0c3d1602;
  }
  iVar5 = FUN_0c3c1810(*puVar2,puVar2[3],puVar2[4],&iStack_38,uVar4,uVar14);
  iVar3 = iStack_38;
  if (iVar5 == 0) {
    iVar5 = iStack_38 * 2 + 1;
    puVar2[4] = iStack_38;
    uVar4 = FUN_0ca57fd4(iVar5);
    if (uVar4 == 0) {
      FUN_0c3cee8c(3,0x2cc15b40,0x2cc159cc,0x717);
      uVar14 = 200;
      uVar10 = 0x2cc142e0;
LAB_0c3d1542:
      iVar3 = in_stack_00000000[2];
      goto joined_r0x0c3d1634;
    }
    puVar20 = &uStack_34;
    iVar3 = FUN_0c3cef40(*in_stack_00000000,puVar2[3],iVar3,uVar4,iVar5,puVar20,&cStack_39);
    if (iVar3 != 0) {
      FUN_0c3cee8c(3,0x2cc15ba4,0x2cc159cc,0x71f);
      uVar14 = 200;
      uVar10 = 0x2cc15990;
      goto LAB_0c3d1542;
    }
    if (in_stack_00000000[1] == 0) {
      uVar10 = 0x2ccef414;
      uVar14 = 0;
      goto LAB_0c3d1542;
    }
    FUN_0c3a0218(&uStack_30,uVar1);
    if (cStack_39 == '\0') {
      FUN_0c3a0170(&uStack_48,uVar1,uVar4,uStack_34,1);
      uVar14 = extraout_r1_00;
    }
    else {
      FUN_0c3a0150(&uStack_48,uVar1,uVar4);
      uVar14 = extraout_r1;
    }
    FUN_0c3a0240(uVar1,uVar14,uStack_30,uStack_2c,0x2cc13fd0,puVar20,uStack_48,uStack_44);
    uVar19 = FUN_0c3a0bd0(param_1,in_stack_00000000[1],&uStack_30);
    uVar14 = (undefined4)((ulonglong)uVar19 >> 0x20);
    if ((int)uVar19 == 0) {
      FUN_0c3cee8c(3,0x2cc11118,0x2cc159cc,0x72b);
      uVar14 = extraout_r1_01;
    }
    FUN_0c3a0250(uVar1,uVar14,uStack_30,uStack_2c);
    if ((in_stack_00000000[3] == 0) || (iVar3 = FUN_0c3a0bd0(param_1), iVar3 != 0)) {
      FUN_0c3a0c34(param_1,in_stack_00000000[1]);
      FUN_0c3a0c34(param_1,in_stack_00000000[2]);
      FUN_0c3a0c34(param_1,in_stack_00000000[3]);
      goto LAB_0c3d15e8;
    }
LAB_0c3d1672:
    FUN_0c3cee8c(3,0x2cc123a8,0x2cc159cc,0x732);
  }
  else {
    FUN_0c3cee8c(3,0x2cc15ad8,0x2cc159cc,0x70d);
    iVar3 = in_stack_00000000[2];
    uVar4 = 0;
    uVar14 = 200;
    uVar10 = 0x2cc159b0;
joined_r0x0c3d1634:
    if (iVar3 != 0) {
      FUN_0c3a0150(&uStack_48,uVar1,uVar10);
      iVar3 = FUN_0c3a0bd0(param_1,in_stack_00000000[2],uStack_48,uStack_44,uVar14);
      if (iVar3 == 0) {
        FUN_0c3cee8c(3,0x2cc112d8,0x2cc159cc,0x72e);
      }
    }
    if ((in_stack_00000000[3] != 0) && (iVar3 = FUN_0c3a0bd0(param_1), iVar3 == 0))
    goto LAB_0c3d1672;
  }
  FUN_0c3a0c34(param_1,in_stack_00000000[1]);
  FUN_0c3a0c34(param_1,in_stack_00000000[2]);
  puVar6 = (uint *)FUN_0c3a0c34(param_1,in_stack_00000000[3]);
  if (uVar4 == 0) {
    return puVar6;
  }
LAB_0c3d15e8:
  puVar6 = puRam20133f48;
  cVar18 = SCARRY4((int)&uStack_50,0x2c);
  cVar17 = (int)&stack0xffffffdc < 0;
  uVar13 = 0x20133f48;
  if (uVar4 == 0) {
    return puRam20133f48;
  }
  puVar7 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar1 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar19 >> 0x20);
    puVar8 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puVar15 = &uStack_28;
    uVar9 = puVar8[1] & 0xfffffffc;
    uStack_28 = uVar13;
    if ((puVar8[1] & 1) == 0) {
      if (0xf < uVar9) {
        uVar4 = puVar8[3];
        puVar6 = *(uint **)(uVar4 + 8);
        if (puVar6 != puVar8) goto LAB_0ca56e2e;
        uVar4 = *(uint *)(uVar4 + 4);
        if (uVar9 < (uVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar4 = puVar6[2];
        if (uVar4 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar9;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar6 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar6) {
          *(uint *)(iVar3 + 0xc) = uVar9;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar9) {
      puVar6 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar6;
      *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar9;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar4 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(uVar4 + 4) < 4) goto LAB_0ca56e04;
        uVar4 = *(uint *)(uVar4 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(uVar4,uVar9);
        if (uVar9 <= uVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar1 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar7 = puVar15;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar19 >> 0x20);
      puVar8 = (uint *)uVar19;
      *(undefined4 *)((int)puVar7 + -4) = uVar1;
      *(uint **)((int)puVar7 + -8) = puVar7;
      *(uint **)((int)puVar7 + -0xc) = unaff_r6;
      *(uint **)((int)puVar7 + -0x10) = puVar6;
      *(uint *)((int)puVar7 + -0x14) = uVar4;
      uVar4 = 0;
      puVar15 = (uint *)((int)puVar7 + -0x50);
      *(undefined4 *)((int)puVar7 + -0x4c) = 0;
      *(undefined4 *)((int)puVar7 + -0x48) = 0;
      *(undefined4 *)((int)puVar7 + -0x44) = 0;
      *(undefined4 *)((int)puVar7 + -0x40) = 0;
      *(undefined4 *)((int)puVar7 + -0x3c) = 0;
      *(undefined4 *)((int)puVar7 + -0x38) = 0;
      *(undefined4 *)((int)puVar7 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
      iVar5 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar3 + 0x18);
      uVar1 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar7 + -0x50) = iVar5 + 0x170;
      *(int *)((int)puVar7 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar1);
      uVar9 = *(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c);
      cVar17 = SBORROW4(uVar9,*(uint *)((int)puVar7 + -0x50));
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
      *(int *)((int)puVar7 + -0x3c) = *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
      if (uVar9 == *(uint *)((int)puVar7 + -0x50)) {
        uVar4 = *(uint *)((int)puVar7 + -0x4c);
        uVar13 = *(uint *)((int)puVar7 + -0x48);
        uVar9 = *(uint *)((int)puVar7 + -0x44);
        *puVar8 = *(uint *)((int)puVar7 + -0x50);
        puVar8[1] = uVar4;
        puVar8[2] = uVar13;
        puVar8[3] = uVar9;
        uVar4 = *(uint *)((int)puVar7 + -0x3c);
        uVar13 = *(uint *)((int)puVar7 + -0x38);
        puVar8[4] = *(uint *)((int)puVar7 + -0x40);
        puVar8[5] = uVar4;
        puVar8[6] = uVar13;
        return puVar8;
      }
      uVar14 = 0xca56ef3;
      uVar1 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar7 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
        *(undefined4 *)((int)puVar7 + -0x5c) = 0;
        FUN_0ca5553c(uVar1,(undefined1 *)((int)puVar7 + -0x7c));
        *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
        *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
        *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
        *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
        *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
    iVar3 = FUN_0ca42594(puVar6);
    if (iVar3 < 0) {
      uVar4 = 0;
      iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,uVar4);
      uVar9 = *(uint *)(uVar4 - 4);
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        FUN_0c9e8620(0,&iStack_38,8,0);
        uVar13 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar4,iStack_38,uStack_34,uStack_30);
        iVar3 = FUN_0ca42720(puVar6);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(uVar4 - 4) = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      iVar3 = uVar4 - 8;
      puVar6[7] = puVar6[7] - uVar9;
      puVar7 = (uint *)(iVar3 + uVar9);
      uVar13 = puVar7[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar7 = uVar9;
        puVar7[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar7 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar7 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar11 = puVar7[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar16 = puVar7[2];
        *(uint *)(uVar11 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar7[3];
        }
        uVar9 = uVar9 + uVar13;
        *(uint *)(uVar4 - 4) = *(uint *)(uVar4 - 4) & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar7 = unaff_r6;
      }
      if (*(int *)(uVar4 - 4) << 0x1e < 0) {
        iVar3 = iVar3 - *(uint *)(uVar4 - 8);
        uVar13 = *(uint *)(iVar3 + 4);
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar4 - 8) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = *(uint *)(iVar3 + 0xc);
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar5 = *(int *)(iVar3 + 8);
        *(int *)(uVar11 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        }
        uVar9 = uVar9 + (uVar13 & 0xfffffffc);
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar9;
        *puVar7 = uVar9;
      }
      uVar4 = *(uint *)(iVar3 + 4);
      uVar9 = uVar4 & 0xfffffffc;
      uVar13 = uVar4;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar4 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar5 = iVar12 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar12 = 0x120;
      }
      uVar13 = iVar12 + (int)puVar6;
      uVar19 = CONCAT44(iVar5 + (int)puVar6,iVar3);
      uVar11 = iVar5 + (int)puVar6;
      uVar16 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar4 = uVar16;
        uVar13 = *(uint *)(uVar4 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar9 <= uVar13)) {
          *(int *)(uVar11 + 8) = iVar3;
          *(uint *)(iVar3 + 8) = uVar4;
          *(uint *)(iVar3 + 0xc) = uVar11;
          *(int *)(uVar4 + 0xc) = iVar3;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar4 + 8);
        uVar11 = uVar4;
        uVar16 = uVar13;
      } while (uVar13 != 0);
    }
    *(int *)(uVar4 + 8) = iVar3;
    *(uint *)(iVar3 + 8) = uVar13;
    *(uint *)(iVar3 + 0xc) = uVar4;
LAB_0ca56be2:
    while (puVar7 = (uint *)FUN_0ca42720(puVar6), (int)puVar7 < 0) {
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
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar19;
      *(int *)(uVar13 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar11;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar7;
}


