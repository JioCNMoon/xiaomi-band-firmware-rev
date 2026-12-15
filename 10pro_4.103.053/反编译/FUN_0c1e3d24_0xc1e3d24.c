// FUN_0c1e3d24 @ 0xc1e3d24  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c1e3d24(undefined2 param_1,undefined1 param_2,undefined4 param_3,uint *param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint *puVar3;
  undefined1 *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 unaff_r4;
  undefined1 *puVar13;
  uint *unaff_r6;
  undefined1 **ppuVar14;
  undefined1 **ppuVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  uint *puStack_20;
  
  puStack_20 = param_4;
  puVar2 = (undefined1 *)ps_record_2(1,(undefined1 *)((int)param_4 + 6));
  if (puVar2 == (undefined1 *)0x0) {
    FUN_0ca3dfe4(0x2cbcebe0,0x62,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar2 = param_2;
  *(undefined2 *)(puVar2 + 2) = param_1;
  *(short *)(puVar2 + 4) = (short)param_4;
  cVar20 = SCARRY4((int)puVar2,6);
  cVar19 = (int)(puVar2 + 6) < 0;
  func_0x0c595e30(puVar2 + 6,param_3,param_4);
  FUN_0cabed50(puVar2);
  puVar5 = puRam20133f48;
  puVar12 = (undefined1 *)0x20133f48;
  if (puVar2 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  ppuVar15 = (undefined1 **)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar21 >> 0x20);
    puVar3 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    ppuVar14 = &puStack_28;
    puVar4 = (undefined1 *)(puVar3[1] & 0xfffffffc);
    puStack_28 = puVar12;
    puStack_24 = puVar2;
    if ((puVar3[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar4) {
        puVar2 = (undefined1 *)puVar3[3];
        puVar5 = *(uint **)(puVar2 + 8);
        if (puVar5 != puVar3) goto LAB_0ca56e2e;
        puVar2 = *(undefined1 **)(puVar2 + 4);
        if (puVar4 < (undefined1 *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar2 = (undefined1 *)puVar5[2];
        if (puVar2 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar21 >> 0x20);
        *(undefined1 **)(iVar6 + 0x14) = puVar4 + *(int *)(iVar6 + 0x14);
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(undefined1 **)(iVar6 + 0xc) = puVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar4) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(undefined1 **)(iVar6 + 0x10) = puVar4 + *(int *)(iVar6 + 0x10);
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(puVar2 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(puVar2 + 4) < 4) goto LAB_0ca56e04;
        puVar2 = (undefined1 *)(*(uint *)(puVar2 + 4) & 0xfffffffc);
        cVar19 = SBORROW4((int)puVar2,(int)puVar4);
        if (puVar4 <= puVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar15 = ppuVar14;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar21 >> 0x20);
      puVar3 = (uint *)uVar21;
      *(undefined4 *)((int)ppuVar15 + -4) = uVar17;
      *(undefined1 ***)((int)ppuVar15 + -8) = ppuVar15;
      *(uint **)((int)ppuVar15 + -0xc) = unaff_r6;
      *(uint **)((int)ppuVar15 + -0x10) = puVar5;
      *(undefined1 **)((int)ppuVar15 + -0x14) = puVar2;
      ppuVar14 = (undefined1 **)((int)ppuVar15 + -0x50);
      *(undefined4 *)((int)ppuVar15 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar15 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)ppuVar15 + -0x50));
      iVar10 = *(int *)(iVar6 + 0x14);
      *(int *)((int)ppuVar15 + -0x40) = *(int *)((int)ppuVar15 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar6 + 0x18);
      uVar17 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)ppuVar15 + -0x50) = iVar10 + 0x170;
      *(int *)((int)ppuVar15 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar15 + -0x34),uVar17);
      puVar4 = (undefined1 *)(*(int *)((int)ppuVar15 + -0x40) + *(int *)((int)ppuVar15 + -0x3c));
      cVar19 = SBORROW4((int)puVar4,(int)*(undefined1 **)((int)ppuVar15 + -0x50));
      *(int *)((int)ppuVar15 + -0x40) =
           *(int *)((int)ppuVar15 + -0x40) - *(int *)((int)ppuVar15 + -0x20);
      *(int *)((int)ppuVar15 + -0x3c) =
           *(int *)((int)ppuVar15 + -0x20) + *(int *)((int)ppuVar15 + -0x3c);
      if (puVar4 == *(undefined1 **)((int)ppuVar15 + -0x50)) {
        uVar7 = *(uint *)((int)ppuVar15 + -0x4c);
        uVar9 = *(uint *)((int)ppuVar15 + -0x48);
        uVar16 = *(uint *)((int)ppuVar15 + -0x44);
        *puVar3 = *(uint *)((int)ppuVar15 + -0x50);
        puVar3[1] = uVar7;
        puVar3[2] = uVar9;
        puVar3[3] = uVar16;
        uVar7 = *(uint *)((int)ppuVar15 + -0x3c);
        uVar9 = *(uint *)((int)ppuVar15 + -0x38);
        puVar3[4] = *(uint *)((int)ppuVar15 + -0x40);
        puVar3[5] = uVar7;
        puVar3[6] = uVar9;
        return puVar3;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      puVar2 = (undefined1 *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)ppuVar15 + -0x54) = uVar18;
        *(undefined1 **)((int)ppuVar15 + -0x58) = (undefined1 *)((int)ppuVar15 + -0x50);
        *(undefined4 *)((int)ppuVar15 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)ppuVar15 + -0x7c));
        *(undefined4 *)((int)ppuVar15 + -0x88) = *(undefined4 *)((int)ppuVar15 + -0x6c);
        *(undefined4 *)((int)ppuVar15 + -0x8c) = *(undefined4 *)((int)ppuVar15 + -0x78);
        *(undefined4 *)((int)ppuVar15 + -0x90) = *(undefined4 *)((int)ppuVar15 + -0x74);
        *(undefined4 *)((int)ppuVar15 + -0x94) = *(undefined4 *)((int)ppuVar15 + -0x7c);
        *(undefined4 *)((int)ppuVar15 + -0x98) = *(undefined4 *)((int)ppuVar15 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      puVar2 = (undefined1 *)0x0;
      puVar4 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,puVar2);
      uVar7 = *(uint *)(puVar2 + -4);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar12 = (undefined1 *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     puStack_28,puStack_24,puStack_20,unaff_r4);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(puVar2 + -4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar4 = puVar2 + -8;
      puVar5[7] = puVar5[7] - uVar7;
      puVar3 = (uint *)(puVar4 + uVar7);
      puVar12 = (undefined1 *)puVar3[1];
      if ((int)puVar12 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)puVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar7;
        puVar3[1] = (uint)puVar12 | 2;
      }
      else {
        puVar12 = (undefined1 *)((uint)puVar12 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar3 + (int)puVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar3 + (int)puVar12) != puVar12) goto LAB_0ca56cd8;
        uVar9 = puVar3[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar16 = puVar3[2];
        *(uint *)(uVar9 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar3[3];
        }
        uVar7 = uVar7 + (int)puVar12;
        *(uint *)(puVar2 + -4) = *(uint *)(puVar2 + -4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar3 = unaff_r6;
      }
      if (*(int *)(puVar2 + -4) << 0x1e < 0) {
        puVar4 = puVar4 + -*(uint *)(puVar2 + -8);
        puVar12 = *(undefined1 **)(puVar4 + 4);
        unaff_r6 = (uint *)((int)puVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(puVar2 + -8) != ((uint)puVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(puVar4 + 0xc);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(puVar4 + 8);
        *(int *)(uVar9 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(puVar4 + 0xc);
        }
        uVar7 = uVar7 + ((uint)puVar12 & 0xfffffffc);
        *(uint *)(puVar4 + 4) = *(uint *)(puVar4 + 4) & 3 | uVar7;
        *puVar3 = uVar7;
      }
      puVar2 = *(undefined1 **)(puVar4 + 4);
      puVar13 = (undefined1 *)((uint)puVar2 & 0xfffffffc);
      puVar12 = puVar2;
      if (puVar13 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar12 = (undefined1 *)((int)puVar2 << 0x1f);
      if ((int)puVar12 < 0) goto LAB_0ca56cf8;
      if (puVar13 < (undefined1 *)0x400000) {
        iVar10 = (0x1f - LZCOUNT((uint)puVar2 >> 4)) * 0x10;
        iVar6 = iVar10 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar10 = 0x120;
      }
      puVar12 = (undefined1 *)(iVar10 + (int)puVar5);
      uVar21 = CONCAT44((undefined1 *)(iVar6 + (int)puVar5),puVar4);
      puVar8 = (undefined1 *)(iVar6 + (int)puVar5);
      puVar1 = *(undefined1 **)(puVar12 + 0x34);
      if (*(undefined1 **)(puVar12 + 0x34) == (undefined1 *)0x0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar2 = puVar1;
        puVar12 = *(undefined1 **)(puVar2 + 4);
        if ((puVar12 == (undefined1 *)0x0) ||
           (puVar12 = (undefined1 *)((uint)puVar12 & 0xfffffffc), puVar13 <= puVar12)) {
          *(undefined1 **)(puVar8 + 8) = puVar4;
          *(undefined1 **)(puVar4 + 8) = puVar2;
          *(undefined1 **)(puVar4 + 0xc) = puVar8;
          *(undefined1 **)(puVar2 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        puVar12 = *(undefined1 **)(puVar2 + 8);
        puVar8 = puVar2;
        puVar1 = puVar12;
      } while (puVar12 != (undefined1 *)0x0);
    }
    *(undefined1 **)(puVar2 + 8) = puVar4;
    *(undefined1 **)(puVar4 + 8) = puVar12;
    *(undefined1 **)(puVar4 + 0xc) = puVar2;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar21;
      *(int *)(puVar12 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar9;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar3;
}


