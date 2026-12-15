// FUN_0c6dcfe0 @ 0xc6dcfe0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6dcfe0(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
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
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  undefined1 *puStack_18;
  
  uVar12 = *param_2;
  uStack_38 = uVar12;
  FUN_0ca4ef40(6,0,0x2cc70a8c,0x2cc6f468,0x2cdd321c,param_1);
  if (param_1 == (uint *)0x0) {
    FUN_0c6dcbe0(3,uVar12);
    uStack_30 = 4;
    puStack_2c = param_1;
    puStack_28 = param_1;
    puStack_24 = param_1;
    puStack_20 = param_1;
    puStack_1c = param_1;
    puStack_2c = (uint *)FUN_0c6e25b0();
    uVar20 = FUN_0ca4fa14(0);
    uStack_38 = 6;
    FUN_0c8fa7bc(8,6,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,&uStack_30);
  }
  FUN_0c6d99a8(0);
  iVar6 = bRam200dda34 - 0xff;
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  uRam20109581 = 0;
  if (iRam20109420 != iVar6 * 2) {
    iRam20109420 = iVar6 << 1;
    FUN_0c54c84c(0x2cc70664);
  }
  puVar3 = puRam20133f48;
  cVar19 = SCARRY4((int)&uStack_30,0x1c);
  cVar18 = (int)&stack0xffffffec < 0;
  puVar10 = (uint *)0x20133f48;
  if (param_2 == (uint *)0x0) {
    return puRam20133f48;
  }
  ppuVar15 = (uint **)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar20 >> 0x20);
    puVar2 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    ppuVar14 = &puStack_28;
    puVar13 = (uint *)(puVar2[1] & 0xfffffffc);
    puStack_28 = puVar10;
    puStack_24 = param_2;
    puStack_1c = unaff_r6;
    puStack_18 = (undefined1 *)ppuVar15;
    if ((puVar2[1] & 1) == 0) {
      if ((uint *)0xf < puVar13) {
        param_2 = (uint *)puVar2[3];
        puVar3 = (uint *)param_2[2];
        if (puVar3 != puVar2) goto LAB_0ca56e2e;
        param_2 = (uint *)param_2[1];
        if (puVar13 < (uint *)((uint)param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = (uint *)puVar3[2];
        if (param_2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar13;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar3 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar3) {
          *(uint **)(iVar6 + 0xc) = puVar13;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar13) {
      puVar3 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar3;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar13;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_2[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (param_2[1] < 4) goto LAB_0ca56e04;
        param_2 = (uint *)(param_2[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)param_2,(int)puVar13);
        if (puVar13 <= param_2) goto LAB_0ca56e04;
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
      iVar6 = (int)((ulonglong)uVar20 >> 0x20);
      puVar10 = (uint *)uVar20;
      *(undefined4 *)((int)ppuVar15 + -4) = uVar16;
      *(uint ***)((int)ppuVar15 + -8) = ppuVar15;
      *(uint **)((int)ppuVar15 + -0xc) = unaff_r6;
      *(uint **)((int)ppuVar15 + -0x10) = puVar3;
      *(uint **)((int)ppuVar15 + -0x14) = param_2;
      ppuVar14 = (uint **)((int)ppuVar15 + -0x50);
      *(undefined4 *)((int)ppuVar15 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)ppuVar15 + -0x50));
      iVar8 = *(int *)(iVar6 + 0x14);
      *(int *)((int)ppuVar15 + -0x40) = *(int *)((int)ppuVar15 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar6 + 0x18);
      uVar16 = *(undefined4 *)(iVar6 + 0x164);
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
        uVar5 = *(uint *)((int)ppuVar15 + -0x48);
        uVar7 = *(uint *)((int)ppuVar15 + -0x44);
        *puVar10 = *(uint *)((int)ppuVar15 + -0x50);
        puVar10[1] = uVar12;
        puVar10[2] = uVar5;
        puVar10[3] = uVar7;
        uVar12 = *(uint *)((int)ppuVar15 + -0x3c);
        uVar5 = *(uint *)((int)ppuVar15 + -0x38);
        puVar10[4] = *(uint *)((int)ppuVar15 + -0x40);
        puVar10[5] = uVar12;
        puVar10[6] = uVar5;
        return puVar10;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      param_2 = (uint *)0x0;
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
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar6 = FUN_0ca42594(puVar3);
    if (iVar6 < 0) {
      puVar13 = (uint *)0x0;
      puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_2);
      uVar12 = param_2[-1];
      unaff_r6 = (uint *)(uVar12 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar10 = (uint *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,uStack_38,uStack_34,uStack_30,puStack_2c
                     ,puStack_28,puStack_24,puStack_20,puStack_1c);
        iVar6 = FUN_0ca42720(puVar3);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      param_2[-1] = uVar12 & 0xfffffffe;
      uVar12 = uVar12 & 0xfffffffc;
      puVar2 = param_2 + -2;
      puVar3[7] = puVar3[7] - uVar12;
      puVar13 = (uint *)((int)puVar2 + uVar12);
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
        uVar5 = puVar13[3];
        if (uVar5 == 0) goto LAB_0ca56d04;
        uVar7 = puVar13[2];
        *(uint *)(uVar5 + 8) = uVar7;
        if (uVar7 != 0) {
          *(uint *)(uVar7 + 0xc) = puVar13[3];
        }
        uVar12 = uVar12 + (int)puVar10;
        param_2[-1] = param_2[-1] & 3 | uVar12;
        *unaff_r6 = uVar12;
        puVar13 = unaff_r6;
      }
      if ((int)(param_2[-1] << 0x1e) < 0) {
        puVar2 = (uint *)((int)puVar2 - param_2[-2]);
        puVar10 = (uint *)puVar2[1];
        unaff_r6 = (uint *)((int)puVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_2[-2] != ((uint)puVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar5 = puVar2[3];
        if (uVar5 == 0) goto LAB_0ca56d0c;
        uVar7 = puVar2[2];
        *(uint *)(uVar5 + 8) = uVar7;
        if (uVar7 != 0) {
          *(uint *)(uVar7 + 0xc) = puVar2[3];
        }
        uVar12 = uVar12 + ((uint)puVar10 & 0xfffffffc);
        puVar2[1] = puVar2[1] & 3 | uVar12;
        *puVar13 = uVar12;
      }
      puVar13 = (uint *)puVar2[1];
      puVar11 = (uint *)((uint)puVar13 & 0xfffffffc);
      puVar10 = puVar13;
      if (puVar11 < (uint *)0x10) goto LAB_0ca56cec;
      puVar10 = (uint *)((int)puVar13 << 0x1f);
      if ((int)puVar10 < 0) goto LAB_0ca56cf8;
      if (puVar11 < (uint *)0x400000) {
        iVar8 = (0x1f - LZCOUNT((uint)puVar13 >> 4)) * 0x10;
        iVar6 = iVar8 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar8 = 0x120;
      }
      puVar10 = (uint *)(iVar8 + (int)puVar3);
      uVar20 = CONCAT44((uint *)(iVar6 + (int)puVar3),puVar2);
      puVar4 = (uint *)(iVar6 + (int)puVar3);
      puVar1 = (uint *)puVar10[0xd];
      if ((uint *)puVar10[0xd] == (uint *)0x0) {
        uVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar13 = puVar1;
        puVar10 = (uint *)puVar13[1];
        if ((puVar10 == (uint *)0x0) ||
           (puVar10 = (uint *)((uint)puVar10 & 0xfffffffc), puVar11 <= puVar10)) {
          puVar4[2] = (uint)puVar2;
          puVar2[2] = (uint)puVar13;
          puVar2[3] = (uint)puVar4;
          puVar13[3] = (uint)puVar2;
          goto LAB_0ca56be2;
        }
        puVar10 = (uint *)puVar13[2];
        puVar4 = puVar13;
        puVar1 = puVar10;
      } while (puVar10 != (uint *)0x0);
    }
    puVar13[2] = (uint)puVar2;
    puVar2[2] = (uint)puVar10;
    puVar2[3] = (uint)puVar13;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
      uVar5 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      uVar12 = (uint)uVar20;
      puVar10[0xd] = uVar12;
      *(uint *)(uVar12 + 8) = uVar5;
      *(int *)(uVar12 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar2;
}


