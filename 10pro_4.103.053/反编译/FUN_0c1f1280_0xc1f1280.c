// FUN_0c1f1280 @ 0xc1f1280  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1f1280(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
  puStack_20 = (uint *)0x2cbd2cf0;
  puStack_1c = (uint *)0x2cd7ba5c;
  FUN_0ca4ef40(6,0,0x2cbd2ccc,0x2cbcb8a4);
  puVar13 = puRam200feadc;
  uVar9 = 1000;
  cVar18 = SBORROW4(param_1,2);
  *puRam200feadc = 1000;
  puVar13[1] = 0x1000;
  if (2 < param_1) {
    uVar9 = FUN_0ca4803c(*(undefined4 *)(param_2 + 8));
    cVar18 = SBORROW4(param_1,3);
    *puVar13 = uVar9;
    puVar1 = puRam200feadc;
    if (param_1 == 3) {
      uVar9 = *puRam200feadc;
      puVar13 = puRam200feadc;
    }
    else {
      uVar9 = FUN_0ca4803c(*(undefined4 *)(param_2 + 0xc));
      puVar13 = puRam200feadc;
      puVar1[1] = uVar9;
      uVar9 = *puVar13;
    }
  }
  puVar13[3] = uVar9;
  iVar2 = FUN_0c1e8138();
  puVar13 = puRam200feadc;
  puRam200feadc[2] = iVar2 / 1000;
  uVar3 = FUN_0ca57fd4(puVar13[1]);
  uVar9 = FUN_0c1daefc();
  cVar17 = '\0';
  puStack_20 = (uint *)0xc1f1339;
  FUN_0cab38a8(uVar9,uVar3,*(undefined2 *)(puRam200feadc + 1));
  puVar5 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (uVar3 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar9 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar19 >> 0x20);
    puVar6 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar14 = &uStack_28;
    uVar7 = puVar6[1] & 0xfffffffc;
    uStack_28 = uVar12;
    uStack_24 = uVar3;
    puStack_1c = unaff_r6;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar7) {
        uVar3 = puVar6[3];
        puVar5 = *(uint **)(uVar3 + 8);
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        uVar3 = *(uint *)(uVar3 + 4);
        if (uVar7 < (uVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar3 = puVar5[2];
        if (uVar3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar7;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar5 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar5) {
          *(uint *)(iVar2 + 0xc) = uVar7;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar5 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar5;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar7;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar3 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(uVar3 + 4) < 4) goto LAB_0ca56e04;
        uVar3 = *(uint *)(uVar3 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(uVar3,uVar7);
        if (uVar7 <= uVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar9 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar14;
      if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar19 >> 0x20);
      puVar6 = (uint *)uVar19;
      *(undefined4 *)((int)puVar4 + -4) = uVar9;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(uint *)((int)puVar4 + -0x14) = uVar3;
      puVar14 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar10 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar2 + 0x18);
      uVar9 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar9);
      uVar7 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar18 = SBORROW4(uVar7,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar4 + -0x50)) {
        uVar12 = *(uint *)((int)puVar4 + -0x4c);
        uVar3 = *(uint *)((int)puVar4 + -0x48);
        uVar7 = *(uint *)((int)puVar4 + -0x44);
        *puVar6 = *(uint *)((int)puVar4 + -0x50);
        puVar6[1] = uVar12;
        puVar6[2] = uVar3;
        puVar6[3] = uVar7;
        uVar12 = *(uint *)((int)puVar4 + -0x3c);
        uVar3 = *(uint *)((int)puVar4 + -0x38);
        puVar6[4] = *(uint *)((int)puVar4 + -0x40);
        puVar6[5] = uVar12;
        puVar6[6] = uVar3;
        return puVar6;
      }
      uVar16 = 0xca56ef3;
      uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      uVar3 = 0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar9,(undefined1 *)((int)puVar4 + -0x7c));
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
    iVar2 = FUN_0ca42594(puVar5);
    if (iVar2 < 0) {
      uVar3 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,uVar3);
      uVar7 = *(uint *)(uVar3 - 4);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,puStack_1c);
        iVar2 = FUN_0ca42720(puVar5);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(uVar3 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar2 = uVar3 - 8;
      puVar5[7] = puVar5[7] - uVar7;
      puVar4 = (uint *)(iVar2 + uVar7);
      uVar12 = puVar4[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar7;
        puVar4[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar8 = puVar4[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar15 = puVar4[2];
        *(uint *)(uVar8 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + uVar12;
        *(uint *)(uVar3 - 4) = *(uint *)(uVar3 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar4 = unaff_r6;
      }
      if (*(int *)(uVar3 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(uVar3 - 8);
        uVar12 = *(uint *)(iVar2 + 4);
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar3 - 8) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar2 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(iVar2 + 8);
        *(int *)(uVar8 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar7 = uVar7 + (uVar12 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar7;
        *puVar4 = uVar7;
      }
      uVar3 = *(uint *)(iVar2 + 4);
      uVar7 = uVar3 & 0xfffffffc;
      uVar12 = uVar3;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar3 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
        iVar10 = iVar11 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar11 = 0x120;
      }
      uVar12 = iVar11 + (int)puVar5;
      uVar19 = CONCAT44(iVar10 + (int)puVar5,iVar2);
      uVar8 = iVar10 + (int)puVar5;
      uVar15 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar3 = uVar15;
        uVar12 = *(uint *)(uVar3 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar7 <= uVar12)) {
          *(int *)(uVar8 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar3;
          *(uint *)(iVar2 + 0xc) = uVar8;
          *(int *)(uVar3 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar3 + 8);
        uVar8 = uVar3;
        uVar15 = uVar12;
      } while (uVar12 != 0);
    }
    *(int *)(uVar3 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar12;
    *(uint *)(iVar2 + 0xc) = uVar3;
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar19;
      *(int *)(uVar12 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar8;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar4;
}


