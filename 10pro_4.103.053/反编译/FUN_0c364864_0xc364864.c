// FUN_0c364864 @ 0xc364864  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c364864(int param_1,uint param_2,short param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar9;
  uint *unaff_r6;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if (param_1 == 0) {
    return (uint *)0x0;
  }
  uVar10 = (uint)*(ushort *)(param_1 + 0x48);
  uVar9 = (uint)(ushort)(param_3 + *(short *)(param_1 + 0x14));
  uVar8 = uVar9;
  if (uVar10 <= uVar9) {
    uVar8 = uVar10;
  }
  sVar1 = (short)uVar8;
  if (*(short *)(param_1 + 0x14) == 0) {
    if (uVar8 < uVar10) {
      *(uint *)(param_1 + 0x18) = param_2;
      *(short *)(param_1 + 0x14) = sVar1;
      puVar5 = (uint *)FUN_0c3531f8(0xf,0,&UNK_0c364a75,*(undefined4 *)(param_1 + 0xc));
      *(uint **)(param_1 + 0x10) = puVar5;
      *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x48) - sVar1;
      return puVar5;
    }
  }
  else {
    FUN_0c353264(*(undefined4 *)(param_1 + 0x10));
    param_2 = *(uint *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0x4a) = *(undefined2 *)(param_1 + 0x48);
    *(undefined2 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  iVar11 = param_1 + 0x25;
  FUN_0c35adc0(6,iVar11);
  iVar3 = FUN_0c360bc0(*(undefined2 *)(param_1 + 0x2e),param_2,uVar8);
  if (iVar3 == 3) {
    iVar3 = FUN_0c367338(4);
    if (iVar3 != 0) {
      FUN_0ca4ef40(4,0,0x2cc001a0,0x2cda15e8);
    }
    FUN_0c35ad98(6,iVar11);
    *(uint *)(param_1 + 0x18) = param_2;
    *(short *)(param_1 + 0x14) = sVar1;
    uVar14 = FUN_0c3531f8(0xf,0,&UNK_0c364a75,*(undefined4 *)(param_1 + 0xc));
    *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x48) - sVar1;
    *(undefined4 *)(param_1 + 0x10) = uVar14;
    puVar5 = (uint *)FUN_0c348a30(*(undefined4 *)(param_1 + 0xc));
    *(undefined1 *)(param_1 + 0x60) = 0;
    return puVar5;
  }
  if (iVar3 == 0) {
    cVar17 = *(char *)(param_1 + 0x60) + -1;
    *(uint *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + uVar8;
    *(char *)(param_1 + 0x60) = cVar17;
    puVar5 = (uint *)0x0;
    if (cVar17 == '\0') {
      puVar5 = (uint *)FUN_0c348a30(*(undefined4 *)(param_1 + 0xc));
    }
    cVar17 = SBORROW4(uVar9,uVar10);
    if (uVar9 <= uVar10) {
      return puVar5;
    }
    FUN_0ca3dfe4(0x2cc001f4,0x30b,0);
  }
  else {
    iVar3 = FUN_0c367338(3);
    cVar17 = '\0';
    if (iVar3 == 0) goto LAB_0c3648f0;
  }
  FUN_0ca4ef40(3,0,0x2cc001cc,0x2cda15e8);
LAB_0c3648f0:
  cVar16 = '\0';
  FUN_0c35ad98(6,iVar11);
  puVar5 = puRam20133f48;
  uVar8 = 0x20133f48;
  if (param_2 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar18 >> 0x20);
    puVar6 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puVar12 = &uStack_28;
    uVar9 = puVar6[1] & 0xfffffffc;
    uStack_28 = uVar8;
    uStack_24 = param_2;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar9) {
        param_2 = puVar6[3];
        puVar5 = *(uint **)(param_2 + 8);
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        param_2 = *(uint *)(param_2 + 4);
        if (uVar9 < (param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = puVar5[2];
        if (param_2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar9;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar5 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar5) {
          *(uint *)(iVar3 + 0xc) = uVar9;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar9) {
      puVar5 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar5;
      *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar9;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_2 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(param_2 + 4) < 4) goto LAB_0ca56e04;
        param_2 = *(uint *)(param_2 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(param_2,uVar9);
        if (uVar9 <= param_2) goto LAB_0ca56e04;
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
      iVar3 = (int)((ulonglong)uVar18 >> 0x20);
      puVar6 = (uint *)uVar18;
      *(undefined4 *)((int)puVar4 + -4) = uVar14;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(uint *)((int)puVar4 + -0x14) = param_2;
      puVar12 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar11 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar7 = *(int *)(iVar3 + 0x18);
      uVar14 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar7 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar14);
      uVar9 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar17 = SBORROW4(uVar9,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar9 == *(uint *)((int)puVar4 + -0x50)) {
        uVar8 = *(uint *)((int)puVar4 + -0x4c);
        uVar9 = *(uint *)((int)puVar4 + -0x48);
        uVar10 = *(uint *)((int)puVar4 + -0x44);
        *puVar6 = *(uint *)((int)puVar4 + -0x50);
        puVar6[1] = uVar8;
        puVar6[2] = uVar9;
        puVar6[3] = uVar10;
        uVar8 = *(uint *)((int)puVar4 + -0x3c);
        uVar9 = *(uint *)((int)puVar4 + -0x38);
        puVar6[4] = *(uint *)((int)puVar4 + -0x40);
        puVar6[5] = uVar8;
        puVar6[6] = uVar9;
        return puVar6;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_2 = 0;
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
    iVar3 = FUN_0ca42594(puVar5);
    if (iVar3 < 0) {
      uVar9 = 0;
      iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_2);
      uVar9 = *(uint *)(param_2 - 4);
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar8 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,unaff_r4,unaff_r5);
        iVar3 = FUN_0ca42720(puVar5);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(param_2 - 4) = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      iVar3 = param_2 - 8;
      puVar5[7] = puVar5[7] - uVar9;
      puVar4 = (uint *)(iVar3 + uVar9);
      uVar8 = puVar4[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar9;
        puVar4[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar10 = puVar4[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar13 = puVar4[2];
        *(uint *)(uVar10 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar4[3];
        }
        uVar9 = uVar9 + uVar8;
        *(uint *)(param_2 - 4) = *(uint *)(param_2 - 4) & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar4 = unaff_r6;
      }
      if (*(int *)(param_2 - 4) << 0x1e < 0) {
        iVar3 = iVar3 - *(uint *)(param_2 - 8);
        uVar8 = *(uint *)(iVar3 + 4);
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_2 - 8) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(iVar3 + 0xc);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar11 = *(int *)(iVar3 + 8);
        *(int *)(uVar10 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        }
        uVar9 = uVar9 + (uVar8 & 0xfffffffc);
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar9;
        *puVar4 = uVar9;
      }
      uVar9 = *(uint *)(iVar3 + 4);
      uVar10 = uVar9 & 0xfffffffc;
      uVar8 = uVar9;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar9 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar11 = iVar7 + 0x2c;
      }
      else {
        iVar11 = 0x14c;
        iVar7 = 0x120;
      }
      uVar8 = iVar7 + (int)puVar5;
      uVar18 = CONCAT44(iVar11 + (int)puVar5,iVar3);
      uVar13 = iVar11 + (int)puVar5;
      uVar2 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar2;
        uVar8 = *(uint *)(uVar9 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar10 <= uVar8)) {
          *(int *)(uVar13 + 8) = iVar3;
          *(uint *)(iVar3 + 8) = uVar9;
          *(uint *)(iVar3 + 0xc) = uVar13;
          *(int *)(uVar9 + 0xc) = iVar3;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar9 + 8);
        uVar13 = uVar9;
        uVar2 = uVar8;
      } while (uVar8 != 0);
    }
    *(int *)(uVar9 + 8) = iVar3;
    *(uint *)(iVar3 + 8) = uVar8;
    *(uint *)(iVar3 + 0xc) = uVar9;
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar18;
      *(int *)(uVar8 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar10;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar4;
}


