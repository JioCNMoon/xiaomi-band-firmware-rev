// FUN_0c286124 @ 0xc286124  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c286124(uint *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint *unaff_r6;
  uint uVar12;
  uint *puVar13;
  uint **ppuVar14;
  uint **ppuVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  uint uStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  undefined1 *puStack_18;
  
  uVar12 = *param_1;
  FUN_0ca4ef40(6,0,0x2cbe67f0,0x2fd);
  if (param_2 == (uint *)0x0) {
    puStack_1c = (uint *)(uVar12 + 0xa0);
    *(undefined1 *)(uVar12 + 0xe0) = 1;
    puStack_2c = param_2;
    puStack_28 = param_2;
    puStack_24 = param_2;
    puStack_20 = param_2;
    iVar2 = func_0x0c5975d8();
    puStack_28 = (uint *)(iVar2 + 1);
    FUN_0c285f1c(*(undefined4 *)(uVar12 + 0xf0),&puStack_2c,&UNK_0c286299,0);
  }
  else {
    iVar2 = *(int *)(uVar12 + 0xf0);
    *(undefined1 *)(uVar12 + 0xe0) = 3;
    if (*(int *)(iVar2 + 4) != 0) {
      puStack_28 = (uint *)0x8;
      puStack_24 = (uint *)0x0;
      puStack_20 = (uint *)0x0;
      puStack_1c = &uStack_34;
      puStack_2c = (uint *)0x2;
      uStack_34 = 2;
      puStack_30 = param_2;
      (**(code **)(iVar2 + 4))(iVar2,param_2,&puStack_2c,uVar12 + 0xa0);
    }
  }
  puVar4 = puRam20133f48;
  cVar19 = SCARRY4((int)&uStack_38,0x24);
  cVar18 = (int)&stack0xffffffec < 0;
  puVar10 = (uint *)0x20133f48;
  if (param_1 == (uint *)0x0) {
    return puRam20133f48;
  }
  ppuVar15 = (uint **)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar20 >> 0x20);
    puVar3 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    ppuVar14 = &puStack_28;
    puVar13 = (uint *)(puVar3[1] & 0xfffffffc);
    puStack_28 = puVar10;
    puStack_24 = param_1;
    puStack_1c = unaff_r6;
    puStack_18 = (undefined1 *)ppuVar15;
    if ((puVar3[1] & 1) == 0) {
      if ((uint *)0xf < puVar13) {
        param_1 = (uint *)puVar3[3];
        puVar4 = (uint *)param_1[2];
        if (puVar4 != puVar3) goto LAB_0ca56e2e;
        param_1 = (uint *)param_1[1];
        if (puVar13 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (uint *)puVar4[2];
        if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar13;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar4 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar4) {
          *(uint **)(iVar2 + 0xc) = puVar13;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar13) {
      puVar4 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar4;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar13;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (uint *)(param_1[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)param_1,(int)puVar13);
        if (puVar13 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar15 = ppuVar14;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar20 >> 0x20);
      puVar10 = (uint *)uVar20;
      *(undefined4 *)((int)ppuVar15 + -4) = uVar16;
      *(uint ***)((int)ppuVar15 + -8) = ppuVar15;
      *(uint **)((int)ppuVar15 + -0xc) = unaff_r6;
      *(uint **)((int)ppuVar15 + -0x10) = puVar4;
      *(uint **)((int)ppuVar15 + -0x14) = param_1;
      ppuVar14 = (uint **)((int)ppuVar15 + -0x50);
      *(undefined4 *)((int)ppuVar15 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)ppuVar15 + -0x50));
      iVar8 = *(int *)(iVar2 + 0x14);
      *(int *)((int)ppuVar15 + -0x40) = *(int *)((int)ppuVar15 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar2 + 0x18);
      uVar16 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)ppuVar15 + -0x50) = iVar8 + 0x170;
      *(int *)((int)ppuVar15 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar15 + -0x34),uVar16);
      puVar13 = (uint *)(*(int *)((int)ppuVar15 + -0x40) + *(int *)((int)ppuVar15 + -0x3c));
      cVar18 = SBORROW4((int)puVar13,(int)*(uint **)((int)ppuVar15 + -0x50));
      *(int *)((int)ppuVar15 + -0x40) =
           *(int *)((int)ppuVar15 + -0x40) - *(int *)((int)ppuVar15 + -0x20);
      *(int *)((int)ppuVar15 + -0x3c) =
           *(int *)((int)ppuVar15 + -0x20) + *(int *)((int)ppuVar15 + -0x3c);
      if (puVar13 == *(uint **)((int)ppuVar15 + -0x50)) {
        uVar12 = *(uint *)((int)ppuVar15 + -0x4c);
        uVar6 = *(uint *)((int)ppuVar15 + -0x48);
        uVar7 = *(uint *)((int)ppuVar15 + -0x44);
        *puVar10 = *(uint *)((int)ppuVar15 + -0x50);
        puVar10[1] = uVar12;
        puVar10[2] = uVar6;
        puVar10[3] = uVar7;
        uVar12 = *(uint *)((int)ppuVar15 + -0x3c);
        uVar6 = *(uint *)((int)ppuVar15 + -0x38);
        puVar10[4] = *(uint *)((int)ppuVar15 + -0x40);
        puVar10[5] = uVar12;
        puVar10[6] = uVar6;
        return puVar10;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_1 = (uint *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)ppuVar15 + -0x54) = uVar17;
        *(undefined1 **)((int)ppuVar15 + -0x58) = (undefined1 *)((int)ppuVar15 + -0x50);
        *(undefined4 *)((int)ppuVar15 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)ppuVar15 + -0x7c));
        *(undefined4 *)((int)ppuVar15 + -0x88) = *(undefined4 *)((int)ppuVar15 + -0x6c);
        *(undefined4 *)((int)ppuVar15 + -0x8c) = *(undefined4 *)((int)ppuVar15 + -0x78);
        *(undefined4 *)((int)ppuVar15 + -0x90) = *(undefined4 *)((int)ppuVar15 + -0x74);
        *(undefined4 *)((int)ppuVar15 + -0x94) = *(undefined4 *)((int)ppuVar15 + -0x7c);
        *(undefined4 *)((int)ppuVar15 + -0x98) = *(undefined4 *)((int)ppuVar15 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar2 = FUN_0ca42594(puVar4);
    if (iVar2 < 0) {
      puVar13 = (uint *)0x0;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_1);
      uVar12 = param_1[-1];
      unaff_r6 = (uint *)(uVar12 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar10 = (uint *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,puStack_30,
                     puStack_2c,puStack_28,puStack_24,puStack_20,puStack_1c);
        iVar2 = FUN_0ca42720(puVar4);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_1[-1] = uVar12 & 0xfffffffe;
      uVar12 = uVar12 & 0xfffffffc;
      puVar3 = param_1 + -2;
      puVar4[7] = puVar4[7] - uVar12;
      puVar13 = (uint *)((int)puVar3 + uVar12);
      puVar10 = (uint *)puVar13[1];
      if ((int)puVar10 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)puVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar13 = uVar12;
        puVar13[1] = (uint)puVar10 | 2;
      }
      else {
        puVar10 = (uint *)((uint)puVar10 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar13 + (int)puVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint **)((int)puVar13 + (int)puVar10) != puVar10) goto LAB_0ca56cd8;
        uVar6 = puVar13[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar7 = puVar13[2];
        *(uint *)(uVar6 + 8) = uVar7;
        if (uVar7 != 0) {
          *(uint *)(uVar7 + 0xc) = puVar13[3];
        }
        uVar12 = uVar12 + (int)puVar10;
        param_1[-1] = param_1[-1] & 3 | uVar12;
        *unaff_r6 = uVar12;
        puVar13 = unaff_r6;
      }
      if ((int)(param_1[-1] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - param_1[-2]);
        puVar10 = (uint *)puVar3[1];
        unaff_r6 = (uint *)((int)puVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != ((uint)puVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = puVar3[3];
        if (uVar6 == 0) goto LAB_0ca56d0c;
        uVar7 = puVar3[2];
        *(uint *)(uVar6 + 8) = uVar7;
        if (uVar7 != 0) {
          *(uint *)(uVar7 + 0xc) = puVar3[3];
        }
        uVar12 = uVar12 + ((uint)puVar10 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar12;
        *puVar13 = uVar12;
      }
      puVar13 = (uint *)puVar3[1];
      puVar11 = (uint *)((uint)puVar13 & 0xfffffffc);
      puVar10 = puVar13;
      if (puVar11 < (uint *)0x10) goto LAB_0ca56cec;
      puVar10 = (uint *)((int)puVar13 << 0x1f);
      if ((int)puVar10 < 0) goto LAB_0ca56cf8;
      if (puVar11 < (uint *)0x400000) {
        iVar8 = (0x1f - LZCOUNT((uint)puVar13 >> 4)) * 0x10;
        iVar2 = iVar8 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar8 = 0x120;
      }
      puVar10 = (uint *)(iVar8 + (int)puVar4);
      uVar20 = CONCAT44((uint *)(iVar2 + (int)puVar4),puVar3);
      puVar5 = (uint *)(iVar2 + (int)puVar4);
      puVar1 = (uint *)puVar10[0xd];
      if ((uint *)puVar10[0xd] == (uint *)0x0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar13 = puVar1;
        puVar10 = (uint *)puVar13[1];
        if ((puVar10 == (uint *)0x0) ||
           (puVar10 = (uint *)((uint)puVar10 & 0xfffffffc), puVar11 <= puVar10)) {
          puVar5[2] = (uint)puVar3;
          puVar3[2] = (uint)puVar13;
          puVar3[3] = (uint)puVar5;
          puVar13[3] = (uint)puVar3;
          goto LAB_0ca56be2;
        }
        puVar10 = (uint *)puVar13[2];
        puVar5 = puVar13;
        puVar1 = puVar10;
      } while (puVar10 != (uint *)0x0);
    }
    puVar13[2] = (uint)puVar3;
    puVar3[2] = (uint)puVar10;
    puVar3[3] = (uint)puVar13;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      uVar12 = (uint)uVar20;
      puVar10[0xd] = uVar12;
      *(uint *)(uVar12 + 8) = uVar6;
      *(int *)(uVar12 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar3;
}


