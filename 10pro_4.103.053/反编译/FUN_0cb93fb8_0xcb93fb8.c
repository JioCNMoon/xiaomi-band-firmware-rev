// FUN_0cb93fb8 @ 0xcb93fb8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb93fb8(uint *param_1,undefined4 *param_2,undefined4 param_3,undefined1 *param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint uVar15;
  char cVar16;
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
  undefined1 *puStack_18;
  
  uVar13 = param_1[6];
  puStack_18 = param_4;
  puVar5 = param_1;
  while( true ) {
    if (uVar13 == 0) {
      if (-1 < *(char *)(param_2 + 2)) {
        return puVar5;
      }
      puVar4 = (undefined4 *)FUN_0cb5fdb4(0xc);
      puVar5 = (uint *)FUN_0cb5fdd0(param_1 + 6,puVar4);
      uVar8 = param_2[1];
      uVar12 = param_2[2];
      *puVar4 = *param_2;
      puVar4[1] = uVar8;
      puVar4[2] = uVar12;
      return puVar5;
    }
    puVar5 = (uint *)FUN_0ca4ed90(uVar13,param_2,6);
    if (puVar5 == (uint *)0x0) break;
    uVar13 = *(uint *)(uVar13 - 4);
  }
  if (*(char *)(param_2 + 2) < '\0') {
    return (uint *)0x0;
  }
  FUN_0cb5ff10(param_1 + 6,uVar13);
  puVar5 = puRam20133f48;
  cVar17 = SBORROW4(uVar13,4);
  uVar6 = uVar13 - 4;
  cVar16 = (int)uVar6 < 0;
  uVar11 = 0x20133f48;
  if (uVar6 == 0) {
    return puRam20133f48;
  }
  puVar1 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar8 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar18 >> 0x20);
    puVar3 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar14 = &uStack_28;
    uVar13 = puVar3[1] & 0xfffffffc;
    uStack_28 = uVar11;
    uStack_24 = uVar6;
    puStack_18 = (undefined1 *)puVar1;
    if ((puVar3[1] & 1) != 0) {
      if (uVar13 < 8) goto LAB_0ca56e24;
      puVar5 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar5;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar13;
      return puVar5;
    }
    if (uVar13 < 0x10) {
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
      goto LAB_0ca56e24;
    }
    uVar6 = puVar3[3];
    puVar5 = *(uint **)(uVar6 + 8);
    if (puVar5 != puVar3) goto LAB_0ca56e2e;
    uVar6 = *(uint *)(uVar6 + 4);
    if (uVar13 < (uVar6 & 0xfffffffc)) goto LAB_0ca56e36;
    uVar6 = puVar5[2];
    if (uVar6 == 0) {
LAB_0ca56e04:
      iVar2 = (int)((ulonglong)uVar18 >> 0x20);
      *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar13;
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      puVar5 = *(uint **)((int)uVar18 + 4);
      if (*(uint **)(iVar2 + 0xc) < puVar5) {
        *(uint *)(iVar2 + 0xc) = uVar13;
      }
      return puVar5;
    }
    do {
      unaff_r6 = *(uint **)(uVar6 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(uVar6 + 4) < 4) goto LAB_0ca56e04;
        uVar6 = *(uint *)(uVar6 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(uVar6,uVar13);
        if (uVar13 <= uVar6) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar8 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar1 = puVar14;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar18 >> 0x20);
      puVar3 = (uint *)uVar18;
      *(undefined4 *)((int)puVar1 + -4) = uVar8;
      *(uint **)((int)puVar1 + -8) = puVar1;
      *(uint **)((int)puVar1 + -0xc) = unaff_r6;
      *(uint **)((int)puVar1 + -0x10) = puVar5;
      *(uint *)((int)puVar1 + -0x14) = uVar6;
      puVar14 = (uint *)((int)puVar1 + -0x50);
      *(undefined4 *)((int)puVar1 + -0x4c) = 0;
      *(undefined4 *)((int)puVar1 + -0x48) = 0;
      *(undefined4 *)((int)puVar1 + -0x44) = 0;
      *(undefined4 *)((int)puVar1 + -0x40) = 0;
      *(undefined4 *)((int)puVar1 + -0x3c) = 0;
      *(undefined4 *)((int)puVar1 + -0x38) = 0;
      *(undefined4 *)((int)puVar1 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar1 + -0x50));
      iVar9 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar1 + -0x40) = *(int *)((int)puVar1 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar2 + 0x18);
      uVar8 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar1 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar1 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar1 + -0x34),uVar8);
      uVar13 = *(int *)((int)puVar1 + -0x40) + *(int *)((int)puVar1 + -0x3c);
      cVar16 = SBORROW4(uVar13,*(uint *)((int)puVar1 + -0x50));
      *(int *)((int)puVar1 + -0x40) = *(int *)((int)puVar1 + -0x40) - *(int *)((int)puVar1 + -0x20);
      *(int *)((int)puVar1 + -0x3c) = *(int *)((int)puVar1 + -0x20) + *(int *)((int)puVar1 + -0x3c);
      if (uVar13 == *(uint *)((int)puVar1 + -0x50)) {
        uVar13 = *(uint *)((int)puVar1 + -0x4c);
        uVar11 = *(uint *)((int)puVar1 + -0x48);
        uVar6 = *(uint *)((int)puVar1 + -0x44);
        *puVar3 = *(uint *)((int)puVar1 + -0x50);
        puVar3[1] = uVar13;
        puVar3[2] = uVar11;
        puVar3[3] = uVar6;
        uVar13 = *(uint *)((int)puVar1 + -0x3c);
        uVar11 = *(uint *)((int)puVar1 + -0x38);
        puVar3[4] = *(uint *)((int)puVar1 + -0x40);
        puVar3[5] = uVar13;
        puVar3[6] = uVar11;
        return puVar3;
      }
      uVar12 = 0xca56ef3;
      uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      uVar6 = 0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar1 + -0x54) = uVar12;
        *(undefined1 **)((int)puVar1 + -0x58) = (undefined1 *)((int)puVar1 + -0x50);
        *(undefined4 *)((int)puVar1 + -0x5c) = 0;
        FUN_0ca5553c(uVar8,(undefined1 *)((int)puVar1 + -0x7c));
        *(undefined4 *)((int)puVar1 + -0x88) = *(undefined4 *)((int)puVar1 + -0x6c);
        *(undefined4 *)((int)puVar1 + -0x8c) = *(undefined4 *)((int)puVar1 + -0x78);
        *(undefined4 *)((int)puVar1 + -0x90) = *(undefined4 *)((int)puVar1 + -0x74);
        *(undefined4 *)((int)puVar1 + -0x94) = *(undefined4 *)((int)puVar1 + -0x7c);
        *(undefined4 *)((int)puVar1 + -0x98) = *(undefined4 *)((int)puVar1 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
LAB_0ca56e24:
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
    } while( true );
  }
  if ((puVar5[0x59] != 0) && (puVar1 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar1)) {
    return puVar1;
  }
  iVar2 = FUN_0ca42594(puVar5);
  if (iVar2 < 0) {
    uVar13 = 0;
    iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
  }
  else {
    FUN_0ca5690c(puVar5,uVar6);
    uVar7 = *(uint *)(uVar13 - 8);
    unaff_r6 = (uint *)(uVar7 & 1);
    if (unaff_r6 == (uint *)0x0) {
      func_0x0cbbb510(&uStack_38,0,0x20);
      FUN_0c9e8620(0,&uStack_38,8,0);
      uVar11 = 0x2ce28000;
      FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar6,uStack_38,uStack_34,uStack_30,uStack_2c,
                   uStack_28,uStack_24,puStack_20,uStack_1c);
      iVar2 = FUN_0ca42720(puVar5);
      if (iVar2 < 0) goto LAB_0ca56cc4;
      puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
      return puVar5;
    }
    *(uint *)(uVar13 - 8) = uVar7 & 0xfffffffe;
    uVar7 = uVar7 & 0xfffffffc;
    iVar2 = uVar13 - 0xc;
    puVar5[7] = puVar5[7] - uVar7;
    puVar1 = (uint *)(iVar2 + uVar7);
    uVar11 = puVar1[1];
    if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
    unaff_r6 = (uint *)(uVar11 << 0x1f);
    if ((int)unaff_r6 < 0) {
      *puVar1 = uVar7;
      puVar1[1] = uVar11 | 2;
    }
    else {
      uVar11 = uVar11 & 0xfffffffc;
      unaff_r6 = (uint *)((int)puVar1 + uVar11);
      if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(uint *)((int)puVar1 + uVar11) != uVar11) goto LAB_0ca56cd8;
      uVar6 = puVar1[3];
      if (uVar6 == 0) goto LAB_0ca56d04;
      uVar15 = puVar1[2];
      *(uint *)(uVar6 + 8) = uVar15;
      if (uVar15 != 0) {
        *(uint *)(uVar15 + 0xc) = puVar1[3];
      }
      uVar7 = uVar7 + uVar11;
      *(uint *)(uVar13 - 8) = *(uint *)(uVar13 - 8) & 3 | uVar7;
      *unaff_r6 = uVar7;
      puVar1 = unaff_r6;
    }
    if (*(int *)(uVar13 - 8) << 0x1e < 0) {
      iVar2 = iVar2 - *(uint *)(uVar13 - 0xc);
      uVar11 = *(uint *)(iVar2 + 4);
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
      if (*(uint *)(uVar13 - 0xc) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
      uVar6 = *(uint *)(iVar2 + 0xc);
      if (uVar6 == 0) goto LAB_0ca56d0c;
      iVar9 = *(int *)(iVar2 + 8);
      *(int *)(uVar6 + 8) = iVar9;
      if (iVar9 != 0) {
        *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
      }
      uVar7 = uVar7 + (uVar11 & 0xfffffffc);
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar7;
      *puVar1 = uVar7;
    }
    uVar13 = *(uint *)(iVar2 + 4);
    uVar6 = uVar13 & 0xfffffffc;
    uVar11 = uVar13;
    if (uVar6 < 0x10) goto LAB_0ca56cec;
    uVar11 = uVar13 << 0x1f;
    if ((int)uVar11 < 0) goto LAB_0ca56cf8;
    if (uVar6 < 0x400000) {
      iVar10 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
      iVar9 = iVar10 + 0x2c;
    }
    else {
      iVar9 = 0x14c;
      iVar10 = 0x120;
    }
    uVar11 = iVar10 + (int)puVar5;
    uVar18 = CONCAT44(iVar9 + (int)puVar5,iVar2);
    uVar7 = iVar9 + (int)puVar5;
    uVar15 = *(uint *)(uVar11 + 0x34);
    if (*(uint *)(uVar11 + 0x34) == 0) {
      uVar6 = 0;
      goto LAB_0ca56d14;
    }
    do {
      uVar13 = uVar15;
      uVar11 = *(uint *)(uVar13 + 4);
      if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar6 <= uVar11)) {
        *(int *)(uVar7 + 8) = iVar2;
        *(uint *)(iVar2 + 8) = uVar13;
        *(uint *)(iVar2 + 0xc) = uVar7;
        *(int *)(uVar13 + 0xc) = iVar2;
        goto LAB_0ca56be2;
      }
      uVar11 = *(uint *)(uVar13 + 8);
      uVar7 = uVar13;
      uVar15 = uVar11;
    } while (uVar11 != 0);
  }
  *(int *)(uVar13 + 8) = iVar2;
  *(uint *)(iVar2 + 8) = uVar11;
  *(uint *)(iVar2 + 0xc) = uVar13;
LAB_0ca56be2:
  while (puVar1 = (uint *)FUN_0ca42720(puVar5), (int)puVar1 < 0) {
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
    uVar6 = 0;
    FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
    FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
    iVar2 = (int)uVar18;
    *(int *)(uVar11 + 0x34) = iVar2;
    *(uint *)(iVar2 + 8) = uVar6;
    *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
  }
  return puVar1;
}


