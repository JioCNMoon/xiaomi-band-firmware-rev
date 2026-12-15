// FUN_0c8a509c @ 0xc8a509c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8a509c(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r4;
  uint uVar9;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  uVar9 = *param_1;
  uVar18 = uRam20116eb0;
  if (*(char *)(uVar9 + 0x40) != '\0') {
    uVar18 = FUN_0c8fadf4();
    iVar3 = (int)uRam20116eb0;
    uVar17 = FUN_0ca4fa14(0);
    uVar13 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar3 = (int)uVar18 - iVar3;
    uStack_30 = 6;
    iStack_38 = iVar3;
    iStack_34 = uVar9 + 0x48;
    FUN_0c8fa92c(0x17,uVar13,(int)uVar17,uVar13);
    uVar17 = FUN_0ca4fa14(0);
    uVar13 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uStack_30 = 6;
    iStack_38 = iVar3;
    iStack_34 = uVar9 + 0x48;
    FUN_0c8fa7bc(0x94f9f,uVar13,(int)uVar17,uVar13);
  }
  puVar2 = puRam20133f48;
  uRam20116eb0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  uRam20116eb0._0_4_ = (int)uVar18;
  cVar16 = SCARRY4((int)&uStack_28,4);
  cVar15 = (int)&stack0xffffffdc < 0;
  uVar8 = 0x20133f48;
  if (uVar9 == 0) {
    return puRam20133f48;
  }
  puVar1 = (uint *)&stack0xfffffff0;
  uRam20116eb0 = uVar18;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar13 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar18 >> 0x20);
    puVar10 = (uint *)uVar18;
    if (cVar15 != cVar16) goto code_r0x0ca56e66;
    puVar11 = &uStack_28;
    uVar4 = puVar10[1] & 0xfffffffc;
    uStack_28 = uVar8;
    if ((puVar10[1] & 1) == 0) {
      if (0xf < uVar4) {
        uVar9 = puVar10[3];
        puVar2 = *(uint **)(uVar9 + 8);
        if (puVar2 != puVar10) goto LAB_0ca56e2e;
        uVar9 = *(uint *)(uVar9 + 4);
        if (uVar4 < (uVar9 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar9 = puVar2[2];
        if (uVar9 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar4;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar2 = *(uint **)((int)uVar18 + 4);
        uVar18 = uRam20116eb0;
        if (*(uint **)(iVar3 + 0xc) < puVar2) {
          *(uint *)(iVar3 + 0xc) = uVar4;
          uVar18 = uRam20116eb0;
        }
        uRam20116eb0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
        uRam20116eb0._0_4_ = (int)uVar18;
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar4) {
      puVar2 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar2;
      *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar4;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar9 + 0xc);
      cVar15 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if (*(uint *)(uVar9 + 4) < 4) goto LAB_0ca56e04;
        uVar9 = *(uint *)(uVar9 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(uVar9,uVar4);
        if (uVar4 <= uVar9) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar13 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar1 = puVar11;
      if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar18 >> 0x20);
      puVar10 = (uint *)uVar18;
      *(undefined4 *)((int)puVar1 + -4) = uVar13;
      *(uint **)((int)puVar1 + -8) = puVar1;
      *(uint **)((int)puVar1 + -0xc) = unaff_r6;
      *(uint **)((int)puVar1 + -0x10) = puVar2;
      *(uint *)((int)puVar1 + -0x14) = uVar9;
      uVar9 = 0;
      puVar11 = (uint *)((int)puVar1 + -0x50);
      *(undefined4 *)((int)puVar1 + -0x4c) = 0;
      *(undefined4 *)((int)puVar1 + -0x48) = 0;
      *(undefined4 *)((int)puVar1 + -0x44) = 0;
      *(undefined4 *)((int)puVar1 + -0x40) = 0;
      *(undefined4 *)((int)puVar1 + -0x3c) = 0;
      *(undefined4 *)((int)puVar1 + -0x38) = 0;
      *(undefined4 *)((int)puVar1 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar1 + -0x50));
      iVar6 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar1 + -0x40) = *(int *)((int)puVar1 + -0x40) + 0x170;
      iVar7 = *(int *)(iVar3 + 0x18);
      uVar13 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar1 + -0x50) = iVar6 + 0x170;
      *(int *)((int)puVar1 + -0x38) = iVar7 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar1 + -0x34),uVar13);
      uVar4 = *(int *)((int)puVar1 + -0x40) + *(int *)((int)puVar1 + -0x3c);
      cVar15 = SBORROW4(uVar4,*(uint *)((int)puVar1 + -0x50));
      *(int *)((int)puVar1 + -0x40) = *(int *)((int)puVar1 + -0x40) - *(int *)((int)puVar1 + -0x20);
      *(int *)((int)puVar1 + -0x3c) = *(int *)((int)puVar1 + -0x20) + *(int *)((int)puVar1 + -0x3c);
      if (uVar4 == *(uint *)((int)puVar1 + -0x50)) {
        uVar9 = *(uint *)((int)puVar1 + -0x4c);
        uVar8 = *(uint *)((int)puVar1 + -0x48);
        uVar4 = *(uint *)((int)puVar1 + -0x44);
        *puVar10 = *(uint *)((int)puVar1 + -0x50);
        puVar10[1] = uVar9;
        puVar10[2] = uVar8;
        puVar10[3] = uVar4;
        uVar9 = *(uint *)((int)puVar1 + -0x3c);
        uVar8 = *(uint *)((int)puVar1 + -0x38);
        puVar10[4] = *(uint *)((int)puVar1 + -0x40);
        puVar10[5] = uVar9;
        puVar10[6] = uVar8;
        return puVar10;
      }
      uVar14 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      if (cVar15 == '\0') {
        *(undefined4 *)((int)puVar1 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar1 + -0x58) = (undefined1 *)((int)puVar1 + -0x50);
        *(undefined4 *)((int)puVar1 + -0x5c) = 0;
        FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar1 + -0x7c));
        *(undefined4 *)((int)puVar1 + -0x88) = *(undefined4 *)((int)puVar1 + -0x6c);
        *(undefined4 *)((int)puVar1 + -0x8c) = *(undefined4 *)((int)puVar1 + -0x78);
        *(undefined4 *)((int)puVar1 + -0x90) = *(undefined4 *)((int)puVar1 + -0x74);
        *(undefined4 *)((int)puVar1 + -0x94) = *(undefined4 *)((int)puVar1 + -0x7c);
        *(undefined4 *)((int)puVar1 + -0x98) = *(undefined4 *)((int)puVar1 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if (puVar2[0x59] != 0) {
    puVar1 = (uint *)FUN_0ca55ee0();
    uVar18 = uRam20116eb0;
    if (-1 < (int)puVar1) goto LAB_0ca56bec;
  }
  iVar3 = FUN_0ca42594(puVar2);
  if (iVar3 < 0) {
    uVar9 = 0;
    iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
  }
  else {
    FUN_0ca5690c(puVar2,uVar9);
    uVar4 = *(uint *)(uVar9 - 4);
    puVar1 = (uint *)(uVar4 & 1);
    if (puVar1 == (uint *)0x0) {
      func_0x0cbbb510(&iStack_38,0,0x20);
      FUN_0c9e8620(0,&iStack_38,8,0);
      uVar8 = 0x2ce28000;
      FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar9,iStack_38,iStack_34,uStack_30,uStack_2c,
                   uStack_28,unaff_r4,unaff_r5,unaff_r6);
      iVar3 = FUN_0ca42720(puVar2);
      if (iVar3 < 0) goto LAB_0ca56cc4;
      puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
      return puVar2;
    }
    *(uint *)(uVar9 - 4) = uVar4 & 0xfffffffe;
    uVar4 = uVar4 & 0xfffffffc;
    iVar3 = uVar9 - 8;
    puVar2[7] = puVar2[7] - uVar4;
    puVar10 = (uint *)(iVar3 + uVar4);
    uVar8 = puVar10[1];
    unaff_r6 = puVar1;
    if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
    unaff_r6 = (uint *)(uVar8 << 0x1f);
    if ((int)unaff_r6 < 0) {
      *puVar10 = uVar4;
      puVar10[1] = uVar8 | 2;
    }
    else {
      uVar8 = uVar8 & 0xfffffffc;
      unaff_r6 = (uint *)((int)puVar10 + uVar8);
      if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(uint *)((int)puVar10 + uVar8) != uVar8) goto LAB_0ca56cd8;
      uVar5 = puVar10[3];
      if (uVar5 == 0) goto LAB_0ca56d04;
      uVar12 = puVar10[2];
      *(uint *)(uVar5 + 8) = uVar12;
      if (uVar12 != 0) {
        *(uint *)(uVar12 + 0xc) = puVar10[3];
      }
      uVar4 = uVar4 + uVar8;
      *(uint *)(uVar9 - 4) = *(uint *)(uVar9 - 4) & 3 | uVar4;
      *unaff_r6 = uVar4;
      puVar10 = unaff_r6;
    }
    if (*(int *)(uVar9 - 4) << 0x1e < 0) {
      iVar3 = iVar3 - *(uint *)(uVar9 - 8);
      uVar8 = *(uint *)(iVar3 + 4);
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
      if (*(uint *)(uVar9 - 8) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
      uVar5 = *(uint *)(iVar3 + 0xc);
      if (uVar5 == 0) goto LAB_0ca56d0c;
      iVar6 = *(int *)(iVar3 + 8);
      *(int *)(uVar5 + 8) = iVar6;
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
      }
      uVar4 = uVar4 + (uVar8 & 0xfffffffc);
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar4;
      *puVar10 = uVar4;
    }
    uVar9 = *(uint *)(iVar3 + 4);
    uVar4 = uVar9 & 0xfffffffc;
    uVar8 = uVar9;
    if (uVar4 < 0x10) goto LAB_0ca56cec;
    uVar8 = uVar9 << 0x1f;
    if ((int)uVar8 < 0) goto LAB_0ca56cf8;
    if (uVar4 < 0x400000) {
      iVar7 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
      iVar6 = iVar7 + 0x2c;
    }
    else {
      iVar6 = 0x14c;
      iVar7 = 0x120;
    }
    uVar8 = iVar7 + (int)puVar2;
    uVar18 = CONCAT44(iVar6 + (int)puVar2,iVar3);
    uVar5 = iVar6 + (int)puVar2;
    uVar12 = *(uint *)(uVar8 + 0x34);
    if (*(uint *)(uVar8 + 0x34) == 0) {
      uVar5 = 0;
      goto LAB_0ca56d14;
    }
    do {
      uVar9 = uVar12;
      uVar8 = *(uint *)(uVar9 + 4);
      if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar4 <= uVar8)) {
        *(int *)(uVar5 + 8) = iVar3;
        *(uint *)(iVar3 + 8) = uVar9;
        *(uint *)(iVar3 + 0xc) = uVar5;
        *(int *)(uVar9 + 0xc) = iVar3;
        goto LAB_0ca56be2;
      }
      uVar8 = *(uint *)(uVar9 + 8);
      uVar5 = uVar9;
      uVar12 = uVar8;
    } while (uVar8 != 0);
  }
  *(int *)(uVar9 + 8) = iVar3;
  *(uint *)(iVar3 + 8) = uVar8;
  *(uint *)(iVar3 + 0xc) = uVar9;
LAB_0ca56be2:
  while( true ) {
    puVar1 = (uint *)FUN_0ca42720(puVar2);
    uVar18 = uRam20116eb0;
    if (-1 < (int)puVar1) break;
    FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
    puVar1 = unaff_r6;
LAB_0ca56cc4:
    FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar1);
    unaff_r6 = puVar1;
LAB_0ca56cce:
    FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
    FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
    FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
    FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
    uVar5 = 0;
    FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
    FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
    iVar3 = (int)uVar18;
    *(int *)(uVar8 + 0x34) = iVar3;
    *(uint *)(iVar3 + 8) = uVar5;
    *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
  }
LAB_0ca56bec:
  uRam20116eb0._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
  uRam20116eb0._0_4_ = (int)uVar18;
  return puVar1;
}


