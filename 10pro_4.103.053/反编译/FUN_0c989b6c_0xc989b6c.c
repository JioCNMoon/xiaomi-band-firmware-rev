// FUN_0c989b6c @ 0xc989b6c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c989b6c(undefined2 *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined2 *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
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
  undefined1 auStack_d0 [16];
  undefined2 uStack_c0;
  undefined1 uStack_b8;
  undefined2 uStack_a8;
  undefined2 uStack_a4;
  undefined1 uStack_a2;
  undefined2 uStack_a0;
  undefined2 uStack_9e;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_93;
  undefined2 uStack_92;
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
  undefined1 auStack_10 [4];
  
  func_0x0c596e18(auStack_d0,0,0xc0);
  uStack_a4 = *param_1;
  auStack_d0[0] = 2;
  uStack_b8 = 2;
  uStack_a2 = *(undefined1 *)(param_1 + 1);
  uStack_c0 = 7;
  uStack_a8 = 5;
  switch(uStack_a2) {
  case 0:
    uStack_93 = *(undefined1 *)((int)param_1 + 0xf);
    uStack_92 = param_1[8];
    uStack_9e = CONCAT11(uStack_9e._1_1_,*(undefined1 *)(param_1 + 2));
    uStack_a0 = 4;
    func_0x0c595e30((int)&uStack_9e + 1,(int)param_1 + 5);
    break;
  case 1:
    uStack_9e = CONCAT11(uStack_9e._1_1_,*(undefined1 *)(param_1 + 2));
    uStack_a0 = 5;
    func_0x0c595e30((int)&uStack_9e + 1,(int)param_1 + 5);
    break;
  case 2:
    uStack_9e = param_1[2];
    uStack_a0 = 6;
    func_0x0c595e30(&uStack_9c,param_1 + 3,((uint)uStack_9e << 0x10) >> 0x18);
    break;
  case 6:
    uStack_9c = *(undefined4 *)(param_1 + 3);
    uStack_98 = *(undefined4 *)(param_1 + 5);
    uStack_9e = param_1[2];
    uStack_a0 = 7;
  }
  FUN_0c988ab0(0xc9891e1,auStack_d0);
  puVar4 = puRam20133f48;
  cVar17 = SCARRY4((int)auStack_d0,0xc4);
  cVar16 = (int)&stack0xfffffff4 < 0;
  uVar11 = 0x20133f48;
  if (param_1 == (undefined2 *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)auStack_10;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar18 >> 0x20);
    puVar6 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar12 = &uStack_28;
    puVar3 = (undefined2 *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar11;
    puStack_24 = param_1;
    if ((puVar6[1] & 1) == 0) {
      if ((undefined2 *)0xf < puVar3) {
        param_1 = (undefined2 *)puVar6[3];
        puVar4 = *(uint **)(param_1 + 4);
        if (puVar4 != puVar6) goto LAB_0ca56e2e;
        param_1 = *(undefined2 **)(param_1 + 2);
        if (puVar3 < (undefined2 *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (undefined2 *)puVar4[2];
        if (param_1 != (undefined2 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar18 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar3;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(undefined2 **)(iVar5 + 0xc) = puVar3;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined2 *)0x7 < puVar3) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar3;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 6);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_1 + 2) < 4) goto LAB_0ca56e04;
        param_1 = (undefined2 *)(*(uint *)(param_1 + 2) & 0xfffffffc);
        cVar16 = SBORROW4((int)param_1,(int)puVar3);
        if (puVar3 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar12;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar18 >> 0x20);
      puVar6 = (uint *)uVar18;
      *(undefined4 *)((int)puVar2 + -4) = uVar14;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(undefined2 **)((int)puVar2 + -0x14) = param_1;
      puVar12 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar5 + 0x18);
      uVar14 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar14);
      puVar3 = (undefined2 *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar16 = SBORROW4((int)puVar3,(int)*(undefined2 **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar3 == *(undefined2 **)((int)puVar2 + -0x50)) {
        uVar11 = *(uint *)((int)puVar2 + -0x4c);
        uVar7 = *(uint *)((int)puVar2 + -0x48);
        uVar8 = *(uint *)((int)puVar2 + -0x44);
        *puVar6 = *(uint *)((int)puVar2 + -0x50);
        puVar6[1] = uVar11;
        puVar6[2] = uVar7;
        puVar6[3] = uVar8;
        uVar11 = *(uint *)((int)puVar2 + -0x3c);
        uVar7 = *(uint *)((int)puVar2 + -0x38);
        puVar6[4] = *(uint *)((int)puVar2 + -0x40);
        puVar6[5] = uVar11;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_1 = (undefined2 *)0x0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      uVar7 = 0;
      puVar3 = (undefined2 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_1);
      uVar7 = *(uint *)(param_1 + -2);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puStack_44 = puStack_20;
        uVar11 = 0x2ce28000;
        puStack_48 = puStack_24;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        puStack_60 = param_1;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_1 + -2) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar3 = param_1 + -4;
      puVar4[7] = puVar4[7] - uVar7;
      puVar2 = (uint *)((int)puVar3 + uVar7);
      uVar11 = puVar2[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar7;
        puVar2[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar2[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar13 = puVar2[2];
        *(uint *)(uVar8 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar2[3];
        }
        uVar7 = uVar7 + uVar11;
        *(uint *)(param_1 + -2) = *(uint *)(param_1 + -2) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_1 + -2) << 0x1e < 0) {
        puVar3 = (undefined2 *)((int)puVar3 - *(uint *)(param_1 + -4));
        uVar11 = *(uint *)(puVar3 + 2);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 + -4) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(puVar3 + 6);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar5 = *(int *)(puVar3 + 4);
        *(int *)(uVar8 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(puVar3 + 6);
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        *(uint *)(puVar3 + 2) = *(uint *)(puVar3 + 2) & 3 | uVar7;
        *puVar2 = uVar7;
      }
      uVar7 = *(uint *)(puVar3 + 2);
      uVar8 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar5 = iVar9 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar9 = 0x120;
      }
      uVar11 = iVar9 + (int)puVar4;
      uVar18 = CONCAT44(iVar5 + (int)puVar4,puVar3);
      uVar13 = iVar5 + (int)puVar4;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar11 = *(uint *)(uVar7 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(undefined2 **)(uVar13 + 8) = puVar3;
          *(uint *)(puVar3 + 4) = uVar7;
          *(uint *)(puVar3 + 6) = uVar13;
          *(undefined2 **)(uVar7 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar7 + 8);
        uVar13 = uVar7;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(undefined2 **)(uVar7 + 8) = puVar3;
    *(uint *)(puVar3 + 4) = uVar11;
    *(uint *)(puVar3 + 6) = uVar7;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar18;
      *(int *)(uVar11 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar8;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar2;
}


