// FUN_0c3c611e @ 0xc3c611e  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3c611e(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint *unaff_r6;
  int iVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char in_NG;
  char cVar18;
  char in_OV;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0ca57f88();
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0c3a067c();
  }
  iVar12 = *(int *)(param_1 + 0x54);
  if (iVar12 != 0) {
    iVar9 = *(int *)(iVar12 + 0x2c);
    iVar13 = iVar12 + 0x28;
    in_OV = SBORROW4(iVar13,iVar9);
    iVar10 = iVar13 - iVar9;
    iVar3 = *(int *)(iVar9 + 4);
    while (iVar1 = iVar3, iVar13 != iVar9) {
      FUN_0c3c5e74(iVar9 + -0x20);
      in_OV = SBORROW4(iVar1,iVar13);
      iVar10 = iVar1 - iVar13;
      iVar3 = *(int *)(iVar1 + 4);
      iVar9 = iVar1;
    }
    in_NG = iVar10 < 0;
    FUN_0ca57f88(*(undefined4 *)(iVar12 + 4));
    FUN_0ca57f88(iVar12);
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_0ca57f88();
  }
  puVar5 = puRam20133f48;
  uVar11 = 0x20133f48;
  if (param_1 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar12 = FUN_0ca57a5c();
  if (iVar12 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar12 = (int)((ulonglong)uVar20 >> 0x20);
    puVar6 = (uint *)uVar20;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar14 = &uStack_28;
    uVar7 = puVar6[1] & 0xfffffffc;
    uStack_28 = uVar11;
    uStack_24 = param_1;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar7) {
        param_1 = puVar6[3];
        puVar5 = *(uint **)(param_1 + 8);
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar7 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar5[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar12 = (int)((ulonglong)uVar20 >> 0x20);
        *(uint *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + uVar7;
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        puVar5 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar12 + 0xc) < puVar5) {
          *(uint *)(iVar12 + 0xc) = uVar7;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar5 = (uint *)(*(int *)(iVar12 + 8) + 1);
      *(uint **)(iVar12 + 8) = puVar5;
      *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar7;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar19 = SBORROW4(param_1,uVar7);
        if (uVar7 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar14;
      if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar12 = (int)((ulonglong)uVar20 >> 0x20);
      puVar6 = (uint *)uVar20;
      *(undefined4 *)((int)puVar4 + -4) = uVar16;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(uint *)((int)puVar4 + -0x14) = param_1;
      puVar14 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar12);
      FUN_0ca572b0(iVar12,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar10 = *(int *)(iVar12 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar12 + 0x18);
      uVar16 = *(undefined4 *)(iVar12 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar16);
      uVar7 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar19 = SBORROW4(uVar7,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar4 + -0x50)) {
        uVar11 = *(uint *)((int)puVar4 + -0x4c);
        uVar7 = *(uint *)((int)puVar4 + -0x48);
        uVar8 = *(uint *)((int)puVar4 + -0x44);
        *puVar6 = *(uint *)((int)puVar4 + -0x50);
        puVar6[1] = uVar11;
        puVar6[2] = uVar7;
        puVar6[3] = uVar8;
        uVar11 = *(uint *)((int)puVar4 + -0x3c);
        uVar7 = *(uint *)((int)puVar4 + -0x38);
        puVar6[4] = *(uint *)((int)puVar4 + -0x40);
        puVar6[5] = uVar11;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_1 = 0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar4 + -0x7c));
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
    iVar12 = FUN_0ca42594(puVar5);
    if (iVar12 < 0) {
      uVar7 = 0;
      iVar12 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_1);
      uVar7 = *(uint *)(param_1 - 4);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar12 = FUN_0ca42720(puVar5);
        if (iVar12 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(param_1 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar12 = param_1 - 8;
      puVar5[7] = puVar5[7] - uVar7;
      puVar4 = (uint *)(iVar12 + uVar7);
      uVar11 = puVar4[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar7;
        puVar4[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar4[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar15 = puVar4[2];
        *(uint *)(uVar8 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + uVar11;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar4 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar12 = iVar12 - *(uint *)(param_1 - 8);
        uVar11 = *(uint *)(iVar12 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar12 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(iVar12 + 8);
        *(int *)(uVar8 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar12 + 0xc);
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar12 + 4) = *(uint *)(iVar12 + 4) & 3 | uVar7;
        *puVar4 = uVar7;
      }
      uVar7 = *(uint *)(iVar12 + 4);
      uVar8 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar10 = iVar9 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar9 = 0x120;
      }
      uVar11 = iVar9 + (int)puVar5;
      uVar20 = CONCAT44(iVar10 + (int)puVar5,iVar12);
      uVar15 = iVar10 + (int)puVar5;
      uVar2 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar2;
        uVar11 = *(uint *)(uVar7 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(int *)(uVar15 + 8) = iVar12;
          *(uint *)(iVar12 + 8) = uVar7;
          *(uint *)(iVar12 + 0xc) = uVar15;
          *(int *)(uVar7 + 0xc) = iVar12;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar7 + 8);
        uVar15 = uVar7;
        uVar2 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar7 + 8) = iVar12;
    *(uint *)(iVar12 + 8) = uVar11;
    *(uint *)(iVar12 + 0xc) = uVar7;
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar12 = (int)uVar20;
      *(int *)(uVar11 + 0x34) = iVar12;
      *(uint *)(iVar12 + 8) = uVar8;
      *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar4;
}


