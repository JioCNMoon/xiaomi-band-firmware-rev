// FUN_0cadf328 @ 0xcadf328  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cadf328(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *unaff_r6;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  char in_OV;
  undefined4 in_cr2;
  undefined8 uVar17;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint *puStack_38;
  undefined4 in_stack_ffffffcc;
  
  puVar2 = (uint *)FUN_0ca57fd4(0x22ac);
  if (puVar2 != (uint *)0x0) {
    return puVar2;
  }
  iVar3 = FUN_0ca3dfe4(0x2cc2fdf0,0x2a,0);
  coprocessor_loadlong(0xc,in_cr2,iVar3 + 0x308);
  puVar2 = (uint *)ps_record_2(iVar3 + 0x308);
  if (puVar2 != (uint *)0x0) {
    return puVar2;
  }
  iVar3 = FUN_0ca3dfe4(0x2cc2fdf0,0x3d,0);
  coprocessor_loadlong(0xc,in_cr2,iVar3 + 0x308);
  puVar2 = (uint *)norflash_calib_magic_word_valid_3(iVar3 + 0x308);
  if (puVar2 != (uint *)0x0) {
    return puVar2;
  }
  cVar15 = '\0';
  iVar3 = FUN_0ca3dfe4(0x2cc2fdf0,0x53,0);
  puVar2 = puRam20133f48;
  uVar4 = iVar3 + 0x308;
  coprocessor_loadlong(0xc,in_cr2,uVar4);
  uVar10 = 0x20133f48;
  if (uVar4 == 0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xffffffd8;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar13 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar17 >> 0x20);
    puVar7 = (uint *)uVar17;
    if (cVar15 != in_OV) goto code_r0x0ca56e66;
    puStack_38 = puVar2;
    puVar11 = &uStack_40;
    uVar8 = puVar7[1] & 0xfffffffc;
    uStack_40 = uVar10;
    uStack_3c = uVar4;
    if ((puVar7[1] & 1) == 0) {
      if (0xf < uVar8) {
        uVar4 = puVar7[3];
        puVar2 = *(uint **)(uVar4 + 8);
        if (puVar2 != puVar7) goto LAB_0ca56e2e;
        uVar4 = *(uint *)(uVar4 + 4);
        if (uVar8 < (uVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar4 = puVar2[2];
        if (uVar4 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar8;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar2 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar2) {
          *(uint *)(iVar3 + 0xc) = uVar8;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar8) {
      puVar2 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar2;
      *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar8;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar4 + 0xc);
      cVar15 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if (*(uint *)(uVar4 + 4) < 4) goto LAB_0ca56e04;
        uVar4 = *(uint *)(uVar4 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(uVar4,uVar8);
        if (uVar8 <= uVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar13 = 0xca56e63;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar11;
      if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar17 >> 0x20);
      puVar7 = (uint *)uVar17;
      *(undefined4 *)((int)puVar5 + -4) = uVar13;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar2;
      *(uint *)((int)puVar5 + -0x14) = uVar4;
      puVar11 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar6 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar3 + 0x18);
      uVar13 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar6 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar13);
      uVar8 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
      cVar15 = SBORROW4(uVar8,*(uint *)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (uVar8 == *(uint *)((int)puVar5 + -0x50)) {
        uVar10 = *(uint *)((int)puVar5 + -0x4c);
        uVar4 = *(uint *)((int)puVar5 + -0x48);
        uVar8 = *(uint *)((int)puVar5 + -0x44);
        *puVar7 = *(uint *)((int)puVar5 + -0x50);
        puVar7[1] = uVar10;
        puVar7[2] = uVar4;
        puVar7[3] = uVar8;
        uVar10 = *(uint *)((int)puVar5 + -0x3c);
        uVar4 = *(uint *)((int)puVar5 + -0x38);
        puVar7[4] = *(uint *)((int)puVar5 + -0x40);
        puVar7[5] = uVar10;
        puVar7[6] = uVar4;
        return puVar7;
      }
      uVar14 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      uVar4 = 0;
      if (cVar15 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar2[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar6 = FUN_0ca42594(puVar2);
    if (iVar6 < 0) {
      uVar4 = 0;
      iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,uVar4);
      uVar8 = *(uint *)(iVar3 + 0x304);
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_50,0,0x20);
        FUN_0c9e8620(0,&uStack_50,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar4,uStack_50,uStack_4c,uStack_48,uStack_44,
                     uStack_40,uStack_3c,puStack_38,in_stack_ffffffcc);
        iVar3 = FUN_0ca42720(puVar2);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      *(uint *)(iVar3 + 0x304) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      iVar6 = iVar3 + 0x300;
      puVar2[7] = puVar2[7] - uVar8;
      puVar5 = (uint *)(iVar6 + uVar8);
      uVar10 = puVar5[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar8;
        puVar5[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar4 = puVar5[3];
        if (uVar4 == 0) goto LAB_0ca56d04;
        uVar12 = puVar5[2];
        *(uint *)(uVar4 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar5[3];
        }
        uVar8 = uVar8 + uVar10;
        *(uint *)(iVar3 + 0x304) = *(uint *)(iVar3 + 0x304) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar5 = unaff_r6;
      }
      if (*(int *)(iVar3 + 0x304) << 0x1e < 0) {
        iVar6 = iVar6 - *(uint *)(iVar3 + 0x300);
        uVar10 = *(uint *)(iVar6 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(iVar3 + 0x300) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar4 = *(uint *)(iVar6 + 0xc);
        if (uVar4 == 0) goto LAB_0ca56d0c;
        iVar3 = *(int *)(iVar6 + 8);
        *(int *)(uVar4 + 8) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        }
        uVar8 = uVar8 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar8;
        *puVar5 = uVar8;
      }
      uVar4 = *(uint *)(iVar6 + 4);
      uVar8 = uVar4 & 0xfffffffc;
      uVar10 = uVar4;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar4 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar3 = iVar9 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar9 = 0x120;
      }
      uVar10 = iVar9 + (int)puVar2;
      uVar17 = CONCAT44(iVar3 + (int)puVar2,iVar6);
      uVar12 = iVar3 + (int)puVar2;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar4 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar4 = uVar1;
        uVar10 = *(uint *)(uVar4 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar8 <= uVar10)) {
          *(int *)(uVar12 + 8) = iVar6;
          *(uint *)(iVar6 + 8) = uVar4;
          *(uint *)(iVar6 + 0xc) = uVar12;
          *(int *)(uVar4 + 0xc) = iVar6;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar4 + 8);
        uVar12 = uVar4;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar4 + 8) = iVar6;
    *(uint *)(iVar6 + 8) = uVar10;
    *(uint *)(iVar6 + 0xc) = uVar4;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar2), (int)puVar5 < 0) {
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
      uVar4 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar17;
      *(int *)(uVar10 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar4;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar5;
}


