// FUN_0c1f1338 @ 0xc1f1338  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1f1338(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint uVar14;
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
  
  if (param_3 != 0) {
    uStack_28 = 0x2cbd2cf0;
    uStack_24 = 0x2cd7ba4c;
    puStack_20 = (uint *)param_2;
    puVar7 = (uint *)FUN_0ca4ef40(3,0,0x2cbcf008,0x2cbcb8a4);
    return puVar7;
  }
  puVar7 = (uint *)piRam200feadc[3];
  if (((int)puVar7 * -0x33333333 + 0x19999998U >> 1 | (int)puVar7 * -0x80000000) < 0x19999999) {
    uStack_24 = 0x2cd7ba4c;
    uStack_28 = 0x2cbd2cf0;
    puStack_20 = puVar7;
    FUN_0ca4ef40(6,0,0x2cbd2d2c,0x2cbcb8a4);
    puVar7 = (uint *)piRam200feadc[3];
  }
  piVar1 = piRam200feadc;
  cVar17 = '\0';
  piRam200feadc[3] = (int)puVar7 + -1;
  if ((int)puVar7 < 1) {
    iVar2 = FUN_0c1e8138();
    iVar8 = piRam200feadc[2];
    uVar18 = FUN_0ca9d338(*piRam200feadc * piRam200feadc[1]);
    uVar18 = FUN_0ca9d40c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x3f500000);
    uVar19 = FUN_0ca9d338(iVar2 / 1000 - iVar8);
    uVar19 = norflash_calib_magic_word_valid_4
                       ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x408f4000);
    puStack_20 = (uint *)norflash_calib_magic_word_valid_4
                                   ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,
                                    (int)((ulonglong)uVar19 >> 0x20));
    uStack_24 = 0x2cd7ba4c;
    uStack_28 = 0x2cbd2cf0;
    puVar7 = (uint *)FUN_0ca4ef40(6,0,0x2cbd2d54,0x2cbcb8a4);
    return puVar7;
  }
  uVar3 = FUN_0ca57fd4(piVar1[1]);
  uVar4 = FUN_0c1daefc();
  cVar16 = '\0';
  uStack_28 = 0xc1f1339;
  FUN_0cab38a8(uVar4,uVar3,(short)piRam200feadc[1]);
  puVar7 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (uVar3 == 0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar4 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar18 >> 0x20);
    puVar6 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar7;
    puVar13 = &uStack_28;
    uVar9 = puVar6[1] & 0xfffffffc;
    uStack_28 = uVar12;
    uStack_24 = uVar3;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar9) {
        uVar3 = puVar6[3];
        puVar7 = *(uint **)(uVar3 + 8);
        if (puVar7 != puVar6) goto LAB_0ca56e2e;
        uVar3 = *(uint *)(uVar3 + 4);
        if (uVar9 < (uVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar3 = puVar7[2];
        if (uVar3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar9;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar7 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar7) {
          *(uint *)(iVar2 + 0xc) = uVar9;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar9) {
      puVar7 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar7;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar9;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar3 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if (*(uint *)(uVar3 + 4) < 4) goto LAB_0ca56e04;
        uVar3 = *(uint *)(uVar3 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(uVar3,uVar9);
        if (uVar9 <= uVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar4 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar13;
      if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar18 >> 0x20);
      puVar6 = (uint *)uVar18;
      *(undefined4 *)((int)puVar5 + -4) = uVar4;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar7;
      *(uint *)((int)puVar5 + -0x14) = uVar3;
      puVar13 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar8 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar2 + 0x18);
      uVar4 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar4);
      uVar9 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
      cVar17 = SBORROW4(uVar9,*(uint *)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (uVar9 == *(uint *)((int)puVar5 + -0x50)) {
        uVar12 = *(uint *)((int)puVar5 + -0x4c);
        uVar3 = *(uint *)((int)puVar5 + -0x48);
        uVar9 = *(uint *)((int)puVar5 + -0x44);
        *puVar6 = *(uint *)((int)puVar5 + -0x50);
        puVar6[1] = uVar12;
        puVar6[2] = uVar3;
        puVar6[3] = uVar9;
        uVar12 = *(uint *)((int)puVar5 + -0x3c);
        uVar3 = *(uint *)((int)puVar5 + -0x38);
        puVar6[4] = *(uint *)((int)puVar5 + -0x40);
        puVar6[5] = uVar12;
        puVar6[6] = uVar3;
        return puVar6;
      }
      uVar15 = 0xca56ef3;
      uVar4 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      uVar3 = 0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar4,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar2 = FUN_0ca42594(puVar7);
    if (iVar2 < 0) {
      uVar3 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,uVar3);
      uVar9 = *(uint *)(uVar3 - 4);
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
        iVar2 = FUN_0ca42720(puVar7);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      *(uint *)(uVar3 - 4) = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      iVar2 = uVar3 - 8;
      puVar7[7] = puVar7[7] - uVar9;
      puVar5 = (uint *)(iVar2 + uVar9);
      uVar12 = puVar5[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar9;
        puVar5[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar10 = puVar5[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar14 = puVar5[2];
        *(uint *)(uVar10 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar5[3];
        }
        uVar9 = uVar9 + uVar12;
        *(uint *)(uVar3 - 4) = *(uint *)(uVar3 - 4) & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar5 = unaff_r6;
      }
      if (*(int *)(uVar3 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(uVar3 - 8);
        uVar12 = *(uint *)(iVar2 + 4);
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar3 - 8) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(iVar2 + 0xc);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar2 + 8);
        *(int *)(uVar10 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar9 = uVar9 + (uVar12 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar9;
        *puVar5 = uVar9;
      }
      uVar3 = *(uint *)(iVar2 + 4);
      uVar9 = uVar3 & 0xfffffffc;
      uVar12 = uVar3;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar3 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
        iVar8 = iVar11 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar11 = 0x120;
      }
      uVar12 = iVar11 + (int)puVar7;
      uVar18 = CONCAT44(iVar8 + (int)puVar7,iVar2);
      uVar10 = iVar8 + (int)puVar7;
      uVar14 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar3 = uVar14;
        uVar12 = *(uint *)(uVar3 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar9 <= uVar12)) {
          *(int *)(uVar10 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar3;
          *(uint *)(iVar2 + 0xc) = uVar10;
          *(int *)(uVar3 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar3 + 8);
        uVar10 = uVar3;
        uVar14 = uVar12;
      } while (uVar12 != 0);
    }
    *(int *)(uVar3 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar12;
    *(uint *)(iVar2 + 0xc) = uVar3;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar7), (int)puVar5 < 0) {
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar18;
      *(int *)(uVar12 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar10;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar5;
}


