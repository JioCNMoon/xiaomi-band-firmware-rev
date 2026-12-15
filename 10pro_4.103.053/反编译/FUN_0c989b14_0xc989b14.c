// FUN_0c989b14 @ 0xc989b14  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c989b14(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 *unaff_r6;
  undefined1 **ppuVar15;
  undefined1 **ppuVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined1 auStack_d0 [16];
  undefined2 uStack_c0;
  undefined1 uStack_b8;
  undefined2 uStack_a8;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined1 auStack_a2 [16];
  undefined2 uStack_92;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 *puStack_4c;
  undefined1 *puStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 *puStack_20;
  undefined1 auStack_10 [4];
  
  func_0x0c596e18(auStack_d0,0,0xc0);
  uStack_a3 = param_1[2];
  uStack_a4 = *param_1;
  auStack_d0[0] = 2;
  uStack_b8 = 4;
  uStack_c0 = 7;
  uStack_a8 = 7;
  func_0x0c595e30(auStack_a2,param_1 + 3);
  uStack_92 = *(undefined2 *)(param_1 + 0x14);
  FUN_0c988ab0(0xc9891e1,auStack_d0);
  puVar4 = puRam20133f48;
  cVar19 = SCARRY4((int)auStack_d0,0xc4);
  cVar18 = (int)&stack0xfffffff4 < 0;
  puVar13 = (undefined1 *)0x20133f48;
  if (param_1 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  ppuVar16 = (undefined1 **)auStack_10;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar17 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar20 >> 0x20);
    puVar2 = (undefined4 *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    ppuVar15 = &puStack_28;
    puVar3 = (undefined1 *)(puVar2[1] & 0xfffffffc);
    puStack_28 = puVar13;
    puStack_24 = param_1;
    if ((puVar2[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar3) {
        param_1 = (undefined1 *)puVar2[3];
        puVar4 = *(undefined4 **)(param_1 + 8);
        if (puVar4 != puVar2) goto LAB_0ca56e2e;
        param_1 = *(undefined1 **)(param_1 + 4);
        if (puVar3 < (undefined1 *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (undefined1 *)puVar4[2];
        if (param_1 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar20 >> 0x20);
        *(undefined1 **)(iVar5 + 0x14) = puVar3 + *(int *)(iVar5 + 0x14);
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(undefined4 **)((int)uVar20 + 4);
        if (*(undefined4 **)(iVar5 + 0xc) < puVar4) {
          *(undefined1 **)(iVar5 + 0xc) = puVar3;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar3) {
      puVar4 = (undefined4 *)(*(int *)(iVar5 + 8) + 1);
      *(undefined4 **)(iVar5 + 8) = puVar4;
      *(undefined1 **)(iVar5 + 0x10) = puVar3 + *(int *)(iVar5 + 0x10);
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(undefined4 **)(param_1 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = (undefined1 *)(*(uint *)(param_1 + 4) & 0xfffffffc);
        cVar18 = SBORROW4((int)param_1,(int)puVar3);
        if (puVar3 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar17 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar16 = ppuVar15;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar20 >> 0x20);
      puVar2 = (undefined4 *)uVar20;
      *(undefined4 *)((int)ppuVar16 + -4) = uVar17;
      *(undefined1 ***)((int)ppuVar16 + -8) = ppuVar16;
      *(undefined4 **)((int)ppuVar16 + -0xc) = unaff_r6;
      *(undefined4 **)((int)ppuVar16 + -0x10) = puVar4;
      *(undefined1 **)((int)ppuVar16 + -0x14) = param_1;
      ppuVar15 = (undefined1 **)((int)ppuVar16 + -0x50);
      *(undefined4 *)((int)ppuVar16 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)ppuVar16 + -0x50));
      iVar10 = *(int *)(iVar5 + 0x14);
      *(int *)((int)ppuVar16 + -0x40) = *(int *)((int)ppuVar16 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar5 + 0x18);
      uVar17 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)ppuVar16 + -0x50) = iVar10 + 0x170;
      *(int *)((int)ppuVar16 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar16 + -0x34),uVar17);
      puVar3 = (undefined1 *)(*(int *)((int)ppuVar16 + -0x40) + *(int *)((int)ppuVar16 + -0x3c));
      cVar18 = SBORROW4((int)puVar3,(int)*(undefined1 **)((int)ppuVar16 + -0x50));
      *(int *)((int)ppuVar16 + -0x40) =
           *(int *)((int)ppuVar16 + -0x40) - *(int *)((int)ppuVar16 + -0x20);
      *(int *)((int)ppuVar16 + -0x3c) =
           *(int *)((int)ppuVar16 + -0x20) + *(int *)((int)ppuVar16 + -0x3c);
      if (puVar3 == *(undefined1 **)((int)ppuVar16 + -0x50)) {
        uVar17 = *(undefined4 *)((int)ppuVar16 + -0x4c);
        uVar9 = *(undefined4 *)((int)ppuVar16 + -0x48);
        uVar12 = *(undefined4 *)((int)ppuVar16 + -0x44);
        *puVar2 = *(undefined4 *)((int)ppuVar16 + -0x50);
        puVar2[1] = uVar17;
        puVar2[2] = uVar9;
        puVar2[3] = uVar12;
        uVar17 = *(undefined4 *)((int)ppuVar16 + -0x3c);
        uVar9 = *(undefined4 *)((int)ppuVar16 + -0x38);
        puVar2[4] = *(undefined4 *)((int)ppuVar16 + -0x40);
        puVar2[5] = uVar17;
        puVar2[6] = uVar9;
        return puVar2;
      }
      uVar9 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (undefined4 *)0x0;
      param_1 = (undefined1 *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)ppuVar16 + -0x54) = uVar9;
        *(undefined1 **)((int)ppuVar16 + -0x58) = (undefined1 *)((int)ppuVar16 + -0x50);
        *(undefined4 *)((int)ppuVar16 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)ppuVar16 + -0x7c));
        *(undefined4 *)((int)ppuVar16 + -0x88) = *(undefined4 *)((int)ppuVar16 + -0x6c);
        *(undefined4 *)((int)ppuVar16 + -0x8c) = *(undefined4 *)((int)ppuVar16 + -0x78);
        *(undefined4 *)((int)ppuVar16 + -0x90) = *(undefined4 *)((int)ppuVar16 + -0x74);
        *(undefined4 *)((int)ppuVar16 + -0x94) = *(undefined4 *)((int)ppuVar16 + -0x7c);
        *(undefined4 *)((int)ppuVar16 + -0x98) = *(undefined4 *)((int)ppuVar16 + -0x70);
        puVar4 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (undefined4 *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      puVar7 = (undefined1 *)0x0;
      puVar3 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_1);
      uVar6 = *(uint *)(param_1 + -4);
      unaff_r6 = (undefined4 *)(uVar6 & 1);
      if (unaff_r6 == (undefined4 *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puStack_44 = puStack_20;
        puVar13 = (undefined1 *)0x2ce28000;
        puStack_48 = puStack_24;
        puStack_4c = puStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        puStack_60 = param_1;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_1 + -4) = uVar6 & 0xfffffffe;
      puVar7 = (undefined1 *)(uVar6 & 0xfffffffc);
      puVar3 = param_1 + -8;
      puVar4[7] = puVar4[7] - (int)puVar7;
      puVar2 = (undefined4 *)(puVar3 + (int)puVar7);
      puVar13 = (undefined1 *)puVar2[1];
      if ((int)puVar13 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (undefined4 *)((int)puVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = puVar7;
        puVar2[1] = (uint)puVar13 | 2;
      }
      else {
        puVar13 = (undefined1 *)((uint)puVar13 & 0xfffffffc);
        unaff_r6 = (undefined4 *)((int)puVar2 + (int)puVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar2 + (int)puVar13) != puVar13) goto LAB_0ca56cd8;
        iVar5 = puVar2[3];
        if (iVar5 == 0) goto LAB_0ca56d04;
        iVar10 = puVar2[2];
        *(int *)(iVar5 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = puVar2[3];
        }
        puVar7 = puVar7 + (int)puVar13;
        *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & 3 | (uint)puVar7;
        *unaff_r6 = puVar7;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_1 + -4) << 0x1e < 0) {
        puVar3 = puVar3 + -*(uint *)(param_1 + -8);
        puVar13 = *(undefined1 **)(puVar3 + 4);
        unaff_r6 = (undefined4 *)((int)puVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 + -8) != ((uint)puVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar5 = *(int *)(puVar3 + 0xc);
        if (iVar5 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(puVar3 + 8);
        *(int *)(iVar5 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(puVar3 + 0xc);
        }
        *(uint *)(puVar3 + 4) =
             *(uint *)(puVar3 + 4) & 3 | (uint)(puVar7 + ((uint)puVar13 & 0xfffffffc));
        *puVar2 = puVar7 + ((uint)puVar13 & 0xfffffffc);
      }
      puVar7 = *(undefined1 **)(puVar3 + 4);
      puVar14 = (undefined1 *)((uint)puVar7 & 0xfffffffc);
      puVar13 = puVar7;
      if (puVar14 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar13 = (undefined1 *)((int)puVar7 << 0x1f);
      if ((int)puVar13 < 0) goto LAB_0ca56cf8;
      if (puVar14 < (undefined1 *)0x400000) {
        iVar10 = (0x1f - LZCOUNT((uint)puVar7 >> 4)) * 0x10;
        iVar5 = iVar10 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar10 = 0x120;
      }
      puVar13 = (undefined1 *)(iVar10 + (int)puVar4);
      uVar20 = CONCAT44((undefined1 *)(iVar5 + (int)puVar4),puVar3);
      puVar8 = (undefined1 *)(iVar5 + (int)puVar4);
      puVar1 = *(undefined1 **)(puVar13 + 0x34);
      if (*(undefined1 **)(puVar13 + 0x34) == (undefined1 *)0x0) {
        iVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar7 = puVar1;
        puVar13 = *(undefined1 **)(puVar7 + 4);
        if ((puVar13 == (undefined1 *)0x0) ||
           (puVar13 = (undefined1 *)((uint)puVar13 & 0xfffffffc), puVar14 <= puVar13)) {
          *(undefined1 **)(puVar8 + 8) = puVar3;
          *(undefined1 **)(puVar3 + 8) = puVar7;
          *(undefined1 **)(puVar3 + 0xc) = puVar8;
          *(undefined1 **)(puVar7 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        puVar13 = *(undefined1 **)(puVar7 + 8);
        puVar8 = puVar7;
        puVar1 = puVar13;
      } while (puVar13 != (undefined1 *)0x0);
    }
    *(undefined1 **)(puVar7 + 8) = puVar3;
    *(undefined1 **)(puVar3 + 8) = puVar13;
    *(undefined1 **)(puVar3 + 0xc) = puVar7;
LAB_0ca56be2:
    while (puVar2 = (undefined4 *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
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
      iVar5 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar10 = (int)uVar20;
      *(int *)(puVar13 + 0x34) = iVar10;
      *(int *)(iVar10 + 8) = iVar5;
      *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar2;
}


