// FUN_0c1f151c @ 0xc1f151c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1f151c(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  if (param_1 != 0) {
    uStack_28 = 0x2cbd2cf0;
    uStack_24 = 0x2cd7ba34;
    puStack_20 = (uint *)param_1;
    puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2cbd2d90,0x2cbcb8a4);
    return puVar6;
  }
  puVar6 = (uint *)piRam200feadc[3];
  if (((int)puVar6 * -0x33333333 + 0x19999998U >> 1 | (int)puVar6 * -0x80000000) < 0x19999999) {
    uStack_24 = 0x2cd7ba34;
    uStack_28 = 0x2cbd2cf0;
    puStack_20 = puVar6;
    FUN_0ca4ef40(6,0,0x2cbd2d2c,0x2cbcb8a4);
    puVar6 = (uint *)piRam200feadc[3];
  }
  piVar1 = piRam200feadc;
  cVar17 = '\0';
  piRam200feadc[3] = (int)puVar6 + -1;
  if ((int)puVar6 < 1) {
    iVar2 = FUN_0c1e8138();
    iVar7 = piRam200feadc[2];
    uVar18 = FUN_0ca9d338(*piRam200feadc * piRam200feadc[1]);
    uVar18 = FUN_0ca9d40c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x3f500000);
    uVar19 = FUN_0ca9d338(iVar2 / 1000 - iVar7);
    uVar19 = norflash_calib_magic_word_valid_4
                       ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x408f4000);
    puStack_20 = (uint *)norflash_calib_magic_word_valid_4
                                   ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,
                                    (int)((ulonglong)uVar19 >> 0x20));
    uStack_24 = 0x2cd7ba34;
    uStack_28 = 0x2cbd2cf0;
    puVar6 = (uint *)FUN_0ca4ef40(6,0,0x2cbd2d54,0x2cbcb8a4);
    return puVar6;
  }
  iVar2 = piVar1[1];
  uVar3 = FUN_0ca57fd4(iVar2);
  cVar16 = '\0';
  FUN_0c1f0f30(uVar3,iVar2,0xc1f151d);
  puVar6 = puRam20133f48;
  uVar11 = 0x20133f48;
  if (uVar3 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar18 >> 0x20);
    puVar5 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar6;
    puVar12 = &uStack_28;
    uVar8 = puVar5[1] & 0xfffffffc;
    uStack_28 = uVar11;
    uStack_24 = uVar3;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar8) {
        uVar3 = puVar5[3];
        puVar6 = *(uint **)(uVar3 + 8);
        if (puVar6 != puVar5) goto LAB_0ca56e2e;
        uVar3 = *(uint *)(uVar3 + 4);
        if (uVar8 < (uVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar3 = puVar6[2];
        if (uVar3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar8;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar6 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar6) {
          *(uint *)(iVar2 + 0xc) = uVar8;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar8) {
      puVar6 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar6;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar8;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar3 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(uVar3 + 4) < 4) goto LAB_0ca56e04;
        uVar3 = *(uint *)(uVar3 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(uVar3,uVar8);
        if (uVar8 <= uVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar12;
      if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar18 >> 0x20);
      puVar5 = (uint *)uVar18;
      *(undefined4 *)((int)puVar4 + -4) = uVar14;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar6;
      *(uint *)((int)puVar4 + -0x14) = uVar3;
      puVar12 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar7 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar2 + 0x18);
      uVar14 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar7 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar14);
      uVar8 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar17 = SBORROW4(uVar8,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar8 == *(uint *)((int)puVar4 + -0x50)) {
        uVar11 = *(uint *)((int)puVar4 + -0x4c);
        uVar3 = *(uint *)((int)puVar4 + -0x48);
        uVar8 = *(uint *)((int)puVar4 + -0x44);
        *puVar5 = *(uint *)((int)puVar4 + -0x50);
        puVar5[1] = uVar11;
        puVar5[2] = uVar3;
        puVar5[3] = uVar8;
        uVar11 = *(uint *)((int)puVar4 + -0x3c);
        uVar3 = *(uint *)((int)puVar4 + -0x38);
        puVar5[4] = *(uint *)((int)puVar4 + -0x40);
        puVar5[5] = uVar11;
        puVar5[6] = uVar3;
        return puVar5;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      uVar3 = 0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar2 = FUN_0ca42594(puVar6);
    if (iVar2 < 0) {
      uVar3 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,uVar3);
      uVar8 = *(uint *)(uVar3 - 4);
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
        iVar2 = FUN_0ca42720(puVar6);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(uVar3 - 4) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      iVar2 = uVar3 - 8;
      puVar6[7] = puVar6[7] - uVar8;
      puVar4 = (uint *)(iVar2 + uVar8);
      uVar11 = puVar4[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar8;
        puVar4[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar9 = puVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar13 = puVar4[2];
        *(uint *)(uVar9 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar4[3];
        }
        uVar8 = uVar8 + uVar11;
        *(uint *)(uVar3 - 4) = *(uint *)(uVar3 - 4) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar4 = unaff_r6;
      }
      if (*(int *)(uVar3 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(uVar3 - 8);
        uVar11 = *(uint *)(iVar2 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar3 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(iVar2 + 0xc);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar7 = *(int *)(iVar2 + 8);
        *(int *)(uVar9 + 8) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar8 = uVar8 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar8;
        *puVar4 = uVar8;
      }
      uVar3 = *(uint *)(iVar2 + 4);
      uVar8 = uVar3 & 0xfffffffc;
      uVar11 = uVar3;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar3 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
        iVar7 = iVar10 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar10 = 0x120;
      }
      uVar11 = iVar10 + (int)puVar6;
      uVar18 = CONCAT44(iVar7 + (int)puVar6,iVar2);
      uVar9 = iVar7 + (int)puVar6;
      uVar13 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar3 = uVar13;
        uVar11 = *(uint *)(uVar3 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(int *)(uVar9 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar3;
          *(uint *)(iVar2 + 0xc) = uVar9;
          *(int *)(uVar3 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar3 + 8);
        uVar9 = uVar3;
        uVar13 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar3 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar11;
    *(uint *)(iVar2 + 0xc) = uVar3;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar6), (int)puVar4 < 0) {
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar18;
      *(int *)(uVar11 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar9;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar4;
}


