// FUN_0c98b734 @ 0xc98b734  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c98b734(undefined2 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  undefined2 *puVar6;
  uint *puVar7;
  uint *puVar8;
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
  undefined1 auStack_d0 [16];
  undefined2 uStack_c0;
  undefined1 uStack_b8;
  undefined2 uStack_a8;
  undefined2 uStack_a4;
  undefined2 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined2 *puStack_48;
  uint *puStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined2 *puStack_24;
  uint *puStack_20;
  
  func_0x0c596e18(auStack_d0,0,0xc0);
  uStack_c0 = 7;
  uStack_a4 = *param_1;
  auStack_d0[0] = 2;
  uStack_b8 = 9;
  uStack_a8 = 0xc;
  FUN_0c988ab0(0xc9891e1,auStack_d0);
  iVar2 = FUN_0ca57fd4(0x48);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccf1420);
  }
  else {
    *(undefined4 *)(iVar2 + 0x40) = 0xc98a7e1;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    FUN_0c27ac14();
    uVar3 = FUN_0c27b8c0();
    iVar4 = FUN_0c27e734(uVar3,iVar2,0xc9892a5,0xc989289);
    if (iVar4 != 0) {
      FUN_0ca4ef40(3,0,0x2ccf1444);
      FUN_0ca57f88(iVar2);
    }
  }
  puVar7 = puRam20133f48;
  cVar17 = SCARRY4((int)auStack_d0,0xc0);
  cVar16 = (int)&stack0xfffffff0 < 0;
  uVar12 = 0x20133f48;
  if (param_1 == (undefined2 *)0x0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar3 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar18 >> 0x20);
    puVar8 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar7;
    puVar13 = &uStack_28;
    puVar6 = (undefined2 *)(puVar8[1] & 0xfffffffc);
    uStack_28 = uVar12;
    puStack_24 = param_1;
    if ((puVar8[1] & 1) == 0) {
      if ((undefined2 *)0xf < puVar6) {
        param_1 = (undefined2 *)puVar8[3];
        puVar7 = *(uint **)(param_1 + 4);
        if (puVar7 != puVar8) goto LAB_0ca56e2e;
        param_1 = *(undefined2 **)(param_1 + 2);
        if (puVar6 < (undefined2 *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (undefined2 *)puVar7[2];
        if (param_1 != (undefined2 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar18 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar6;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar7 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar7) {
          *(undefined2 **)(iVar2 + 0xc) = puVar6;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined2 *)0x7 < puVar6) {
      puVar7 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar7;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar6;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 6);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if (*(uint *)(param_1 + 2) < 4) goto LAB_0ca56e04;
        param_1 = (undefined2 *)(*(uint *)(param_1 + 2) & 0xfffffffc);
        cVar16 = SBORROW4((int)param_1,(int)puVar6);
        if (puVar6 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar3 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar13;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar18 >> 0x20);
      puVar8 = (uint *)uVar18;
      *(undefined4 *)((int)puVar5 + -4) = uVar3;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar7;
      *(undefined2 **)((int)puVar5 + -0x14) = param_1;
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
      iVar4 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar2 + 0x18);
      uVar3 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar4 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar3);
      puVar6 = (undefined2 *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
      cVar16 = SBORROW4((int)puVar6,(int)*(undefined2 **)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (puVar6 == *(undefined2 **)((int)puVar5 + -0x50)) {
        uVar12 = *(uint *)((int)puVar5 + -0x4c);
        uVar9 = *(uint *)((int)puVar5 + -0x48);
        uVar10 = *(uint *)((int)puVar5 + -0x44);
        *puVar8 = *(uint *)((int)puVar5 + -0x50);
        puVar8[1] = uVar12;
        puVar8[2] = uVar9;
        puVar8[3] = uVar10;
        uVar12 = *(uint *)((int)puVar5 + -0x3c);
        uVar9 = *(uint *)((int)puVar5 + -0x38);
        puVar8[4] = *(uint *)((int)puVar5 + -0x40);
        puVar8[5] = uVar12;
        puVar8[6] = uVar9;
        return puVar8;
      }
      uVar15 = 0xca56ef3;
      uVar3 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      param_1 = (undefined2 *)0x0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar3,(undefined1 *)((int)puVar5 + -0x7c));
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
      uVar9 = 0;
      puVar6 = (undefined2 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,param_1);
      uVar9 = *(uint *)(param_1 + -2);
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puStack_44 = puStack_20;
        uVar12 = 0x2ce28000;
        puStack_48 = puStack_24;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        puStack_60 = param_1;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(puVar7);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      *(uint *)(param_1 + -2) = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      puVar6 = param_1 + -4;
      puVar7[7] = puVar7[7] - uVar9;
      puVar5 = (uint *)((int)puVar6 + uVar9);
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
        *(uint *)(param_1 + -2) = *(uint *)(param_1 + -2) & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar5 = unaff_r6;
      }
      if (*(int *)(param_1 + -2) << 0x1e < 0) {
        puVar6 = (undefined2 *)((int)puVar6 - *(uint *)(param_1 + -4));
        uVar12 = *(uint *)(puVar6 + 2);
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 + -4) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(puVar6 + 6);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar2 = *(int *)(puVar6 + 4);
        *(int *)(uVar10 + 8) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(puVar6 + 6);
        }
        uVar9 = uVar9 + (uVar12 & 0xfffffffc);
        *(uint *)(puVar6 + 2) = *(uint *)(puVar6 + 2) & 3 | uVar9;
        *puVar5 = uVar9;
      }
      uVar9 = *(uint *)(puVar6 + 2);
      uVar10 = uVar9 & 0xfffffffc;
      uVar12 = uVar9;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar9 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar4 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar2 = iVar4 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar4 = 0x120;
      }
      uVar12 = iVar4 + (int)puVar7;
      uVar18 = CONCAT44(iVar2 + (int)puVar7,puVar6);
      uVar14 = iVar2 + (int)puVar7;
      uVar1 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar1;
        uVar12 = *(uint *)(uVar9 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar10 <= uVar12)) {
          *(undefined2 **)(uVar14 + 8) = puVar6;
          *(uint *)(puVar6 + 4) = uVar9;
          *(uint *)(puVar6 + 6) = uVar14;
          *(undefined2 **)(uVar9 + 0xc) = puVar6;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar9 + 8);
        uVar14 = uVar9;
        uVar1 = uVar12;
      } while (uVar12 != 0);
    }
    *(undefined2 **)(uVar9 + 8) = puVar6;
    *(uint *)(puVar6 + 4) = uVar12;
    *(uint *)(puVar6 + 6) = uVar9;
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


