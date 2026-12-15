// FUN_0c1da358 @ 0xc1da358  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1da358(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_r4;
  int iVar9;
  undefined4 unaff_r5;
  int iVar10;
  uint *unaff_r6;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  iVar1 = FUN_0c347bc0();
  if (iVar1 != 0) {
    puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2cbcbec4,0x2cbcb8a4,0x2ccbe3a4,0x2cd78374);
    return puVar5;
  }
  uStack_38 = FUN_0c347c5c(param_1);
  FUN_0ca4ef40(6,0,0x2cbcbee8,0x2cbcb8a4,0x2ccbe3a4,0x2cd78374);
  iVar1 = FUN_0c1ddee0(0);
  if (iVar1 == 0) {
    return (uint *)0x0;
  }
  uVar2 = FUN_0ca57fd4(iVar1 * 0x98);
  if (uVar2 == 0) {
    FUN_0ca3dfe4(0x2cbcbd54,0x1bd,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = FUN_0c1ddee0();
  if (0 < iVar1) {
    if (param_2 == 0) {
      iVar10 = uVar2 + 8;
      iVar9 = 0;
      do {
        iVar3 = FUN_0c347bf4(param_1,iVar10);
        if ((iVar3 != 0) && (*(byte *)(iVar10 + 0x4a) == 0)) {
          uStack_2c = (uint)*(byte *)(iVar10 + 0x4a);
          uStack_38 = FUN_0c347c5c(iVar10);
          uStack_34 = uStack_2c;
          FUN_0ca4ef40(4,0,0x2cbcbf04,0x2cbcb8a4,0x2ccbe3a4,0x2cd78374);
          uVar14 = FUN_0c1d9c60();
          FUN_0c34a790(uVar14,iVar10);
        }
        iVar9 = iVar9 + 1;
        iVar10 = iVar10 + 0x98;
      } while (iVar1 != iVar9);
    }
    else {
      iVar10 = uVar2 + 8;
      iVar9 = 0;
      do {
        iVar3 = FUN_0c347bf4(param_1,iVar10);
        if ((iVar3 != 0) && (*(byte *)(iVar10 + 0x4a) == 1)) {
          uStack_2c = (uint)*(byte *)(iVar10 + 0x4a);
          uStack_38 = FUN_0c347c5c(iVar10);
          uStack_34 = uStack_2c;
          FUN_0ca4ef40(4,0,0x2cbcbf04,0x2cbcb8a4,0x2ccbe3a4,0x2cd78374);
          uVar14 = FUN_0c1d9c60();
          FUN_0c34a704(uVar14,iVar10);
        }
        iVar9 = iVar9 + 1;
        iVar10 = iVar10 + 0x98;
      } while (iVar1 != iVar9);
    }
  }
  puVar5 = puRam20133f48;
  cVar17 = SCARRY4((int)&uStack_30,0xc);
  cVar16 = (int)&stack0xffffffdc < 0;
  uVar8 = 0x20133f48;
  if (uVar2 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar1 = FUN_0ca57a5c();
  if (iVar1 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar1 = (int)((ulonglong)uVar18 >> 0x20);
    puVar11 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puVar12 = &uStack_28;
    uVar6 = puVar11[1] & 0xfffffffc;
    uStack_28 = uVar8;
    if ((puVar11[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar2 = puVar11[3];
        puVar5 = *(uint **)(uVar2 + 8);
        if (puVar5 != puVar11) goto LAB_0ca56e2e;
        uVar2 = *(uint *)(uVar2 + 4);
        if (uVar6 < (uVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar2 = puVar5[2];
        if (uVar2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar1 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar6;
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        puVar5 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar1 + 0xc) < puVar5) {
          *(uint *)(iVar1 + 0xc) = uVar6;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar5 = (uint *)(*(int *)(iVar1 + 8) + 1);
      *(uint **)(iVar1 + 8) = puVar5;
      *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar6;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar2 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(uVar2 + 4) < 4) goto LAB_0ca56e04;
        uVar2 = *(uint *)(uVar2 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(uVar2,uVar6);
        if (uVar6 <= uVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar12;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar1 = (int)((ulonglong)uVar18 >> 0x20);
      puVar11 = (uint *)uVar18;
      *(undefined4 *)((int)puVar4 + -4) = uVar14;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(uint *)((int)puVar4 + -0x14) = uVar2;
      uVar2 = 0;
      puVar12 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar1);
      FUN_0ca572b0(iVar1,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar9 = *(int *)(iVar1 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar1 + 0x18);
      uVar14 = *(undefined4 *)(iVar1 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar14);
      uVar6 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar16 = SBORROW4(uVar6,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar6 == *(uint *)((int)puVar4 + -0x50)) {
        uVar2 = *(uint *)((int)puVar4 + -0x4c);
        uVar8 = *(uint *)((int)puVar4 + -0x48);
        uVar6 = *(uint *)((int)puVar4 + -0x44);
        *puVar11 = *(uint *)((int)puVar4 + -0x50);
        puVar11[1] = uVar2;
        puVar11[2] = uVar8;
        puVar11[3] = uVar6;
        uVar2 = *(uint *)((int)puVar4 + -0x3c);
        uVar8 = *(uint *)((int)puVar4 + -0x38);
        puVar11[4] = *(uint *)((int)puVar4 + -0x40);
        puVar11[5] = uVar2;
        puVar11[6] = uVar8;
        return puVar11;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar16 == '\0') {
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
    iVar1 = FUN_0ca42594(puVar5);
    if (iVar1 < 0) {
      uVar2 = 0;
      iVar1 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,uVar2);
      uVar6 = *(uint *)(uVar2 - 4);
      puVar4 = (uint *)(uVar6 & 1);
      if (puVar4 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar8 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar1 = FUN_0ca42720(puVar5);
        if (iVar1 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(uVar2 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar1 = uVar2 - 8;
      puVar5[7] = puVar5[7] - uVar6;
      puVar11 = (uint *)(iVar1 + uVar6);
      uVar8 = puVar11[1];
      unaff_r6 = puVar4;
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar11 = uVar6;
        puVar11[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar11 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar11 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar7 = puVar11[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar13 = puVar11[2];
        *(uint *)(uVar7 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar11[3];
        }
        uVar6 = uVar6 + uVar8;
        *(uint *)(uVar2 - 4) = *(uint *)(uVar2 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar11 = unaff_r6;
      }
      if (*(int *)(uVar2 - 4) << 0x1e < 0) {
        iVar1 = iVar1 - *(uint *)(uVar2 - 8);
        uVar8 = *(uint *)(iVar1 + 4);
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar2 - 8) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar1 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar1 + 8);
        *(int *)(uVar7 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        }
        uVar6 = uVar6 + (uVar8 & 0xfffffffc);
        *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 3 | uVar6;
        *puVar11 = uVar6;
      }
      uVar2 = *(uint *)(iVar1 + 4);
      uVar6 = uVar2 & 0xfffffffc;
      uVar8 = uVar2;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar2 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar2 >> 4)) * 0x10;
        iVar9 = iVar10 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar10 = 0x120;
      }
      uVar8 = iVar10 + (int)puVar5;
      uVar18 = CONCAT44(iVar9 + (int)puVar5,iVar1);
      uVar7 = iVar9 + (int)puVar5;
      uVar13 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar2 = uVar13;
        uVar8 = *(uint *)(uVar2 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar6 <= uVar8)) {
          *(int *)(uVar7 + 8) = iVar1;
          *(uint *)(iVar1 + 8) = uVar2;
          *(uint *)(iVar1 + 0xc) = uVar7;
          *(int *)(uVar2 + 0xc) = iVar1;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar2 + 8);
        uVar7 = uVar2;
        uVar13 = uVar8;
      } while (uVar8 != 0);
    }
    *(int *)(uVar2 + 8) = iVar1;
    *(uint *)(iVar1 + 8) = uVar8;
    *(uint *)(iVar1 + 0xc) = uVar2;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar4 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar4);
      unaff_r6 = puVar4;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar1 = (int)uVar18;
      *(int *)(uVar8 + 0x34) = iVar1;
      *(uint *)(iVar1 + 8) = uVar7;
      *(int *)(iVar1 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar4;
}


