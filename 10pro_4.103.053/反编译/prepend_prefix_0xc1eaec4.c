// prepend_prefix @ 0xc1eaec4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 *
prepend_prefix(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 unaff_r4;
  undefined1 *unaff_r5;
  undefined4 *unaff_r6;
  undefined1 **ppuVar16;
  undefined1 **ppuVar17;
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
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  uVar2 = FUN_0c1dd2d4(param_1,0,2);
  puStack_20 = param_4;
  uStack_1c = unaff_r4;
  puStack_18 = unaff_r5;
  puVar3 = (undefined1 *)ps_record_2(1,(undefined1 *)((int)param_4 + 6));
  if (puVar3 == (undefined1 *)0x0) {
    FUN_0ca3dfe4(0x2cbcebe0,0x62,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar3 = 2;
  *(undefined2 *)(puVar3 + 2) = uVar2;
  *(short *)(puVar3 + 4) = (short)param_4;
  cVar20 = SCARRY4((int)puVar3,6);
  cVar19 = (int)(puVar3 + 6) < 0;
  func_0x0c595e30(puVar3 + 6,param_3,param_4);
  FUN_0cabed50(puVar3);
  puVar6 = puRam20133f48;
  puVar15 = (undefined1 *)0x20133f48;
  if (puVar3 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  ppuVar17 = (undefined1 **)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar18 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar21 >> 0x20);
    puVar4 = (undefined4 *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puStack_20 = puVar6;
    ppuVar16 = &puStack_28;
    puVar5 = (undefined1 *)(puVar4[1] & 0xfffffffc);
    puStack_28 = puVar15;
    puStack_24 = puVar3;
    puStack_18 = (undefined1 *)ppuVar17;
    if ((puVar4[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar5) {
        puVar3 = (undefined1 *)puVar4[3];
        puVar6 = *(undefined4 **)(puVar3 + 8);
        if (puVar6 != puVar4) goto LAB_0ca56e2e;
        puVar3 = *(undefined1 **)(puVar3 + 4);
        if (puVar5 < (undefined1 *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar3 = (undefined1 *)puVar6[2];
        if (puVar3 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar21 >> 0x20);
        *(undefined1 **)(iVar7 + 0x14) = puVar5 + *(int *)(iVar7 + 0x14);
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar6 = *(undefined4 **)((int)uVar21 + 4);
        if (*(undefined4 **)(iVar7 + 0xc) < puVar6) {
          *(undefined1 **)(iVar7 + 0xc) = puVar5;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar5) {
      puVar6 = (undefined4 *)(*(int *)(iVar7 + 8) + 1);
      *(undefined4 **)(iVar7 + 8) = puVar6;
      *(undefined1 **)(iVar7 + 0x10) = puVar5 + *(int *)(iVar7 + 0x10);
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(undefined4 **)(puVar3 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(puVar3 + 4) < 4) goto LAB_0ca56e04;
        puVar3 = (undefined1 *)(*(uint *)(puVar3 + 4) & 0xfffffffc);
        cVar19 = SBORROW4((int)puVar3,(int)puVar5);
        if (puVar5 <= puVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar18 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar17 = ppuVar16;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar21 >> 0x20);
      puVar4 = (undefined4 *)uVar21;
      *(undefined4 *)((int)ppuVar17 + -4) = uVar18;
      *(undefined1 ***)((int)ppuVar17 + -8) = ppuVar17;
      *(undefined4 **)((int)ppuVar17 + -0xc) = unaff_r6;
      *(undefined4 **)((int)ppuVar17 + -0x10) = puVar6;
      *(undefined1 **)((int)ppuVar17 + -0x14) = puVar3;
      ppuVar16 = (undefined1 **)((int)ppuVar17 + -0x50);
      *(undefined4 *)((int)ppuVar17 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)ppuVar17 + -0x50));
      iVar12 = *(int *)(iVar7 + 0x14);
      *(int *)((int)ppuVar17 + -0x40) = *(int *)((int)ppuVar17 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar7 + 0x18);
      uVar18 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)ppuVar17 + -0x50) = iVar12 + 0x170;
      *(int *)((int)ppuVar17 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar17 + -0x34),uVar18);
      puVar5 = (undefined1 *)(*(int *)((int)ppuVar17 + -0x40) + *(int *)((int)ppuVar17 + -0x3c));
      cVar19 = SBORROW4((int)puVar5,(int)*(undefined1 **)((int)ppuVar17 + -0x50));
      *(int *)((int)ppuVar17 + -0x40) =
           *(int *)((int)ppuVar17 + -0x40) - *(int *)((int)ppuVar17 + -0x20);
      *(int *)((int)ppuVar17 + -0x3c) =
           *(int *)((int)ppuVar17 + -0x20) + *(int *)((int)ppuVar17 + -0x3c);
      if (puVar5 == *(undefined1 **)((int)ppuVar17 + -0x50)) {
        uVar18 = *(undefined4 *)((int)ppuVar17 + -0x4c);
        uVar11 = *(undefined4 *)((int)ppuVar17 + -0x48);
        uVar14 = *(undefined4 *)((int)ppuVar17 + -0x44);
        *puVar4 = *(undefined4 *)((int)ppuVar17 + -0x50);
        puVar4[1] = uVar18;
        puVar4[2] = uVar11;
        puVar4[3] = uVar14;
        uVar18 = *(undefined4 *)((int)ppuVar17 + -0x3c);
        uVar11 = *(undefined4 *)((int)ppuVar17 + -0x38);
        puVar4[4] = *(undefined4 *)((int)ppuVar17 + -0x40);
        puVar4[5] = uVar18;
        puVar4[6] = uVar11;
        return puVar4;
      }
      uVar11 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (undefined4 *)0x0;
      puVar3 = (undefined1 *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)ppuVar17 + -0x54) = uVar11;
        *(undefined1 **)((int)ppuVar17 + -0x58) = (undefined1 *)((int)ppuVar17 + -0x50);
        *(undefined4 *)((int)ppuVar17 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)ppuVar17 + -0x7c));
        *(undefined4 *)((int)ppuVar17 + -0x88) = *(undefined4 *)((int)ppuVar17 + -0x6c);
        *(undefined4 *)((int)ppuVar17 + -0x8c) = *(undefined4 *)((int)ppuVar17 + -0x78);
        *(undefined4 *)((int)ppuVar17 + -0x90) = *(undefined4 *)((int)ppuVar17 + -0x74);
        *(undefined4 *)((int)ppuVar17 + -0x94) = *(undefined4 *)((int)ppuVar17 + -0x7c);
        *(undefined4 *)((int)ppuVar17 + -0x98) = *(undefined4 *)((int)ppuVar17 + -0x70);
        puVar6 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar4 = (undefined4 *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar7 = FUN_0ca42594(puVar6);
    if (iVar7 < 0) {
      puVar3 = (undefined1 *)0x0;
      puVar5 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,puVar3);
      uVar8 = *(uint *)(puVar3 + -4);
      unaff_r6 = (undefined4 *)(uVar8 & 1);
      if (unaff_r6 == (undefined4 *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar15 = (undefined1 *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     puStack_28,puStack_24,puStack_20,uStack_1c);
        iVar7 = FUN_0ca42720(puVar6);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(puVar3 + -4) = uVar8 & 0xfffffffe;
      puVar9 = (undefined1 *)(uVar8 & 0xfffffffc);
      puVar5 = puVar3 + -8;
      puVar6[7] = puVar6[7] - (int)puVar9;
      puVar4 = (undefined4 *)(puVar5 + (int)puVar9);
      puVar15 = (undefined1 *)puVar4[1];
      if ((int)puVar15 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (undefined4 *)((int)puVar15 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = puVar9;
        puVar4[1] = (uint)puVar15 | 2;
      }
      else {
        puVar15 = (undefined1 *)((uint)puVar15 & 0xfffffffc);
        unaff_r6 = (undefined4 *)((int)puVar4 + (int)puVar15);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar4 + (int)puVar15) != puVar15) goto LAB_0ca56cd8;
        iVar7 = puVar4[3];
        if (iVar7 == 0) goto LAB_0ca56d04;
        iVar12 = puVar4[2];
        *(int *)(iVar7 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = puVar4[3];
        }
        puVar9 = puVar9 + (int)puVar15;
        *(uint *)(puVar3 + -4) = *(uint *)(puVar3 + -4) & 3 | (uint)puVar9;
        *unaff_r6 = puVar9;
        puVar4 = unaff_r6;
      }
      if (*(int *)(puVar3 + -4) << 0x1e < 0) {
        puVar5 = puVar5 + -*(uint *)(puVar3 + -8);
        puVar15 = *(undefined1 **)(puVar5 + 4);
        unaff_r6 = (undefined4 *)((int)puVar15 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(puVar3 + -8) != ((uint)puVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar7 = *(int *)(puVar5 + 0xc);
        if (iVar7 == 0) goto LAB_0ca56d0c;
        iVar12 = *(int *)(puVar5 + 8);
        *(int *)(iVar7 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(puVar5 + 0xc);
        }
        *(uint *)(puVar5 + 4) =
             *(uint *)(puVar5 + 4) & 3 | (uint)(puVar9 + ((uint)puVar15 & 0xfffffffc));
        *puVar4 = puVar9 + ((uint)puVar15 & 0xfffffffc);
      }
      puVar3 = *(undefined1 **)(puVar5 + 4);
      puVar9 = (undefined1 *)((uint)puVar3 & 0xfffffffc);
      puVar15 = puVar3;
      if (puVar9 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar15 = (undefined1 *)((int)puVar3 << 0x1f);
      if ((int)puVar15 < 0) goto LAB_0ca56cf8;
      if (puVar9 < (undefined1 *)0x400000) {
        iVar12 = (0x1f - LZCOUNT((uint)puVar3 >> 4)) * 0x10;
        iVar7 = iVar12 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar12 = 0x120;
      }
      puVar15 = (undefined1 *)(iVar12 + (int)puVar6);
      uVar21 = CONCAT44((undefined1 *)(iVar7 + (int)puVar6),puVar5);
      puVar10 = (undefined1 *)(iVar7 + (int)puVar6);
      puVar1 = *(undefined1 **)(puVar15 + 0x34);
      if (*(undefined1 **)(puVar15 + 0x34) == (undefined1 *)0x0) {
        iVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar3 = puVar1;
        puVar15 = *(undefined1 **)(puVar3 + 4);
        if ((puVar15 == (undefined1 *)0x0) ||
           (puVar15 = (undefined1 *)((uint)puVar15 & 0xfffffffc), puVar9 <= puVar15)) {
          *(undefined1 **)(puVar10 + 8) = puVar5;
          *(undefined1 **)(puVar5 + 8) = puVar3;
          *(undefined1 **)(puVar5 + 0xc) = puVar10;
          *(undefined1 **)(puVar3 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        puVar15 = *(undefined1 **)(puVar3 + 8);
        puVar10 = puVar3;
        puVar1 = puVar15;
      } while (puVar15 != (undefined1 *)0x0);
    }
    *(undefined1 **)(puVar3 + 8) = puVar5;
    *(undefined1 **)(puVar5 + 8) = puVar15;
    *(undefined1 **)(puVar5 + 0xc) = puVar3;
LAB_0ca56be2:
    while (puVar4 = (undefined4 *)FUN_0ca42720(puVar6), (int)puVar4 < 0) {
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
      iVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar12 = (int)uVar21;
      *(int *)(puVar15 + 0x34) = iVar12;
      *(int *)(iVar12 + 8) = iVar7;
      *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar4;
}


