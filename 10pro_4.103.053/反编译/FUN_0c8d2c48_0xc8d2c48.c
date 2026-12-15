// FUN_0c8d2c48 @ 0xc8d2c48  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8d2c48(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char in_NG;
  char cVar16;
  char in_OV;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return (uint *)0x0;
  }
  uVar10 = *(uint *)(param_1 + 0x2c);
  if (uVar10 != 0) {
    uVar11 = 0;
    iVar7 = *(int *)(param_1 + 0x28);
    do {
      iVar2 = *(int *)(iVar7 + uVar11 * 4);
      while (iVar2 != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(*(int *)(param_1 + 0x28) + uVar11 * 4) = 0;
        uVar10 = *(uint *)(param_1 + 0x2c);
        uVar11 = uVar11 + 1;
        in_OV = SBORROW4(uVar11,uVar10);
        in_NG = (int)(uVar11 - uVar10) < 0;
        if (uVar10 <= uVar11) goto LAB_0c8adfca;
        iVar7 = *(int *)(param_1 + 0x28);
        iVar2 = *(int *)(iVar7 + uVar11 * 4);
      }
      uVar11 = uVar11 + 1;
      in_OV = SBORROW4(uVar11,uVar10);
      in_NG = (int)(uVar11 - uVar10) < 0;
    } while (uVar11 < uVar10);
  }
LAB_0c8adfca:
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar2 = 0;
    uVar10 = 0;
    iVar7 = *(int *)(param_1 + 0x30);
    do {
      iVar3 = *(int *)(iVar7 + iVar2);
      iVar8 = iVar7 + iVar2;
      while( true ) {
        if (iVar3 != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar2) = 0;
          iVar7 = *(int *)(param_1 + 0x30);
          iVar8 = iVar7 + iVar2;
        }
        if (*(int *)(iVar8 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar2 + 4) = 0;
          iVar7 = *(int *)(param_1 + 0x30);
          iVar8 = iVar7 + iVar2;
        }
        if (*(int *)(iVar8 + 8) == 0) break;
        FUN_0ca57f88();
        uVar10 = uVar10 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar2 + 8) = 0;
        uVar11 = *(uint *)(param_1 + 0x34);
        iVar2 = iVar2 + 0x14;
        in_OV = SBORROW4(uVar10,uVar11);
        in_NG = (int)(uVar10 - uVar11) < 0;
        if (uVar11 <= uVar10) goto LAB_0c8ae030;
        iVar7 = *(int *)(param_1 + 0x30);
        iVar3 = *(int *)(iVar7 + iVar2);
        iVar8 = iVar7 + iVar2;
      }
      uVar11 = *(uint *)(param_1 + 0x34);
      uVar10 = uVar10 + 1;
      in_OV = SBORROW4(uVar11,uVar10);
      in_NG = (int)(uVar11 - uVar10) < 0;
      iVar2 = iVar2 + 0x14;
    } while (uVar10 < uVar11);
  }
LAB_0c8ae030:
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar2 = 0;
    uVar10 = 0;
    iVar7 = *(int *)(param_1 + 0x38);
    do {
      iVar3 = *(int *)(iVar7 + iVar2);
      iVar8 = iVar7 + iVar2;
      while( true ) {
        if (iVar3 != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(*(int *)(param_1 + 0x38) + iVar2) = 0;
          iVar7 = *(int *)(param_1 + 0x38);
          iVar8 = iVar7 + iVar2;
        }
        if (*(int *)(iVar8 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(*(int *)(param_1 + 0x38) + iVar2 + 4) = 0;
          iVar7 = *(int *)(param_1 + 0x38);
          iVar8 = iVar7 + iVar2;
        }
        if (*(int *)(iVar8 + 8) == 0) break;
        FUN_0ca57f88();
        uVar10 = uVar10 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x38) + iVar2 + 8) = 0;
        uVar11 = *(uint *)(param_1 + 0x3c);
        iVar2 = iVar2 + 0x14;
        in_OV = SBORROW4(uVar11,uVar10);
        in_NG = (int)(uVar11 - uVar10) < 0;
        if (uVar11 <= uVar10) goto LAB_0c8ae096;
        iVar7 = *(int *)(param_1 + 0x38);
        iVar3 = *(int *)(iVar7 + iVar2);
        iVar8 = iVar7 + iVar2;
      }
      uVar11 = *(uint *)(param_1 + 0x3c);
      uVar10 = uVar10 + 1;
      in_OV = SBORROW4(uVar11,uVar10);
      in_NG = (int)(uVar11 - uVar10) < 0;
      iVar2 = iVar2 + 0x14;
    } while (uVar10 < uVar11);
  }
LAB_0c8ae096:
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0ca57f88();
    in_NG = '\0';
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0ca57f88();
    in_NG = '\0';
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0ca57f88();
    in_NG = '\0';
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_0ca57f88();
    in_NG = '\0';
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_0ca57f88();
    in_NG = '\0';
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  if ((*(int *)(param_1 + 0x80) != 0) && (FUN_0c8adf0c(), *(int *)(param_1 + 0x80) != 0)) {
    FUN_0ca57f88();
    in_NG = '\0';
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  iVar7 = *(int *)(param_1 + 0x88);
  if ((iVar7 != 0) && (*(int *)(param_1 + 0x84) != 0)) {
    uVar10 = 0;
    do {
      iVar7 = iVar7 + uVar10 * 0x10;
      if (*(int *)(iVar7 + 4) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(iVar7 + 4) = 0;
      }
      if (*(int *)(iVar7 + 0xc) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(iVar7 + 0xc) = 0;
      }
      uVar11 = *(uint *)(param_1 + 0x84);
      uVar10 = uVar10 + 1;
      in_OV = SBORROW4(uVar11,uVar10);
      in_NG = (int)(uVar11 - uVar10) < 0;
      iVar7 = *(int *)(param_1 + 0x88);
    } while (uVar10 < uVar11);
    if (iVar7 != 0) {
      FUN_0ca57f88();
    }
  }
  puVar5 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (param_1 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar18 >> 0x20);
    puVar6 = (uint *)uVar18;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar12 = &uStack_28;
    uVar11 = puVar6[1] & 0xfffffffc;
    uStack_28 = uVar10;
    uStack_24 = param_1;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar11) {
        param_1 = puVar6[3];
        puVar5 = *(uint **)(param_1 + 8);
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar11 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar5[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar11;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar5 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar5) {
          *(uint *)(iVar7 + 0xc) = uVar11;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar11) {
      puVar5 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar5;
      *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar11;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(param_1,uVar11);
        if (uVar11 <= param_1) goto LAB_0ca56e04;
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
      iVar7 = (int)((ulonglong)uVar18 >> 0x20);
      puVar6 = (uint *)uVar18;
      *(undefined4 *)((int)puVar4 + -4) = uVar14;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(uint *)((int)puVar4 + -0x14) = param_1;
      puVar12 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar2 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar7 + 0x18);
      uVar14 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar2 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar14);
      uVar11 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar17 = SBORROW4(uVar11,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar11 == *(uint *)((int)puVar4 + -0x50)) {
        uVar10 = *(uint *)((int)puVar4 + -0x4c);
        uVar11 = *(uint *)((int)puVar4 + -0x48);
        uVar9 = *(uint *)((int)puVar4 + -0x44);
        *puVar6 = *(uint *)((int)puVar4 + -0x50);
        puVar6[1] = uVar10;
        puVar6[2] = uVar11;
        puVar6[3] = uVar9;
        uVar10 = *(uint *)((int)puVar4 + -0x3c);
        uVar11 = *(uint *)((int)puVar4 + -0x38);
        puVar6[4] = *(uint *)((int)puVar4 + -0x40);
        puVar6[5] = uVar10;
        puVar6[6] = uVar11;
        return puVar6;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_1 = 0;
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
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar7 = FUN_0ca42594(puVar5);
    if (iVar7 < 0) {
      uVar11 = 0;
      iVar7 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_1);
      uVar11 = *(uint *)(param_1 - 4);
      unaff_r6 = (uint *)(uVar11 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar7 = FUN_0ca42720(puVar5);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(param_1 - 4) = uVar11 & 0xfffffffe;
      uVar11 = uVar11 & 0xfffffffc;
      iVar7 = param_1 - 8;
      puVar5[7] = puVar5[7] - uVar11;
      puVar4 = (uint *)(iVar7 + uVar11);
      uVar10 = puVar4[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar11;
        puVar4[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar9 = puVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar13 = puVar4[2];
        *(uint *)(uVar9 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar4[3];
        }
        uVar11 = uVar11 + uVar10;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar11;
        *unaff_r6 = uVar11;
        puVar4 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar7 = iVar7 - *(uint *)(param_1 - 8);
        uVar10 = *(uint *)(iVar7 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(iVar7 + 0xc);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar2 = *(int *)(iVar7 + 8);
        *(int *)(uVar9 + 8) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
        }
        uVar11 = uVar11 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 3 | uVar11;
        *puVar4 = uVar11;
      }
      uVar11 = *(uint *)(iVar7 + 4);
      uVar9 = uVar11 & 0xfffffffc;
      uVar10 = uVar11;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar11 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
        iVar2 = iVar8 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar8 = 0x120;
      }
      uVar10 = iVar8 + (int)puVar5;
      uVar18 = CONCAT44(iVar2 + (int)puVar5,iVar7);
      uVar13 = iVar2 + (int)puVar5;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar11 = uVar1;
        uVar10 = *(uint *)(uVar11 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar9 <= uVar10)) {
          *(int *)(uVar13 + 8) = iVar7;
          *(uint *)(iVar7 + 8) = uVar11;
          *(uint *)(iVar7 + 0xc) = uVar13;
          *(int *)(uVar11 + 0xc) = iVar7;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar11 + 8);
        uVar13 = uVar11;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar11 + 8) = iVar7;
    *(uint *)(iVar7 + 8) = uVar10;
    *(uint *)(iVar7 + 0xc) = uVar11;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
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
      iVar7 = (int)uVar18;
      *(int *)(uVar10 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar9;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar4;
}


