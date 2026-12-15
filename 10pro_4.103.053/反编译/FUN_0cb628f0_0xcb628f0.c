// FUN_0cb628f0 @ 0xcb628f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0cb628f0(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined4 *unaff_r6;
  uint uVar15;
  undefined1 **ppuVar16;
  undefined1 **ppuVar17;
  undefined4 uVar18;
  char cVar19;
  char in_NG;
  char in_OV;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  if ((param_3 != (undefined1 *)0x0) && (iVar3 = FUN_0cb698cc(*param_3), iVar3 != 0)) {
    puVar6 = *(undefined4 **)(iVar3 + 0x48);
    uVar15 = (uint)*(ushort *)(param_3 + 2);
    if (puVar6 != (undefined4 *)0x0) {
      puVar8 = *(undefined4 **)(iVar3 + 0x60);
      do {
        in_OV = SBORROW4((int)puVar8,(int)puVar6);
        in_NG = (int)puVar8 - (int)puVar6 < 0;
        if (puVar8 == puVar6) break;
        uVar13 = (uint)*(ushort *)(puVar6 + 5);
        in_OV = SBORROW4(uVar13,uVar15);
        in_NG = (int)(uVar13 - uVar15) < 0;
        if (uVar13 == uVar15) {
          *puVar6 = 0;
          if (*(char *)(iVar3 + 0x149) == '\0') {
            *(undefined1 *)(iVar3 + 0x149) = 1;
          }
          in_NG = '\0';
          FUN_0cb62414(iVar3,puVar6,0);
          break;
        }
        puVar6 = (undefined4 *)puVar6[-2];
      } while (puVar6 != (undefined4 *)0x0);
    }
  }
  puVar6 = puRam20133f48;
  puVar12 = (undefined1 *)0x20133f48;
  if (param_3 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  ppuVar17 = (undefined1 **)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar18 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar21 >> 0x20);
    puVar8 = (undefined4 *)uVar21;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar6;
    ppuVar16 = &puStack_28;
    puVar2 = (undefined1 *)(puVar8[1] & 0xfffffffc);
    puStack_28 = puVar12;
    puStack_24 = param_3;
    if ((puVar8[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar2) {
        param_3 = (undefined1 *)puVar8[3];
        puVar6 = *(undefined4 **)(param_3 + 8);
        if (puVar6 != puVar8) goto LAB_0ca56e2e;
        param_3 = *(undefined1 **)(param_3 + 4);
        if (puVar2 < (undefined1 *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (undefined1 *)puVar6[2];
        if (param_3 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar21 >> 0x20);
        *(undefined1 **)(iVar3 + 0x14) = puVar2 + *(int *)(iVar3 + 0x14);
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar6 = *(undefined4 **)((int)uVar21 + 4);
        if (*(undefined4 **)(iVar3 + 0xc) < puVar6) {
          *(undefined1 **)(iVar3 + 0xc) = puVar2;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar2) {
      puVar6 = (undefined4 *)(*(int *)(iVar3 + 8) + 1);
      *(undefined4 **)(iVar3 + 8) = puVar6;
      *(undefined1 **)(iVar3 + 0x10) = puVar2 + *(int *)(iVar3 + 0x10);
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(undefined4 **)(param_3 + 0xc);
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = (undefined1 *)(*(uint *)(param_3 + 4) & 0xfffffffc);
        cVar20 = SBORROW4((int)param_3,(int)puVar2);
        if (puVar2 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar18 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar17 = ppuVar16;
      if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar21 >> 0x20);
      puVar8 = (undefined4 *)uVar21;
      *(undefined4 *)((int)ppuVar17 + -4) = uVar18;
      *(undefined1 ***)((int)ppuVar17 + -8) = ppuVar17;
      *(undefined4 **)((int)ppuVar17 + -0xc) = unaff_r6;
      *(undefined4 **)((int)ppuVar17 + -0x10) = puVar6;
      *(undefined1 **)((int)ppuVar17 + -0x14) = param_3;
      ppuVar16 = (undefined1 **)((int)ppuVar17 + -0x50);
      *(undefined4 *)((int)ppuVar17 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)ppuVar17 + -0x50));
      iVar9 = *(int *)(iVar3 + 0x14);
      *(int *)((int)ppuVar17 + -0x40) = *(int *)((int)ppuVar17 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar3 + 0x18);
      uVar18 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)ppuVar17 + -0x50) = iVar9 + 0x170;
      *(int *)((int)ppuVar17 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar17 + -0x34),uVar18);
      puVar2 = (undefined1 *)(*(int *)((int)ppuVar17 + -0x40) + *(int *)((int)ppuVar17 + -0x3c));
      cVar20 = SBORROW4((int)puVar2,(int)*(undefined1 **)((int)ppuVar17 + -0x50));
      *(int *)((int)ppuVar17 + -0x40) =
           *(int *)((int)ppuVar17 + -0x40) - *(int *)((int)ppuVar17 + -0x20);
      *(int *)((int)ppuVar17 + -0x3c) =
           *(int *)((int)ppuVar17 + -0x20) + *(int *)((int)ppuVar17 + -0x3c);
      if (puVar2 == *(undefined1 **)((int)ppuVar17 + -0x50)) {
        uVar18 = *(undefined4 *)((int)ppuVar17 + -0x4c);
        uVar7 = *(undefined4 *)((int)ppuVar17 + -0x48);
        uVar11 = *(undefined4 *)((int)ppuVar17 + -0x44);
        *puVar8 = *(undefined4 *)((int)ppuVar17 + -0x50);
        puVar8[1] = uVar18;
        puVar8[2] = uVar7;
        puVar8[3] = uVar11;
        uVar18 = *(undefined4 *)((int)ppuVar17 + -0x3c);
        uVar7 = *(undefined4 *)((int)ppuVar17 + -0x38);
        puVar8[4] = *(undefined4 *)((int)ppuVar17 + -0x40);
        puVar8[5] = uVar18;
        puVar8[6] = uVar7;
        return puVar8;
      }
      uVar7 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (undefined4 *)0x0;
      param_3 = (undefined1 *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)ppuVar17 + -0x54) = uVar7;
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
  if ((puVar6[0x59] == 0) || (puVar8 = (undefined4 *)FUN_0ca55ee0(), (int)puVar8 < 0)) {
    iVar3 = FUN_0ca42594(puVar6);
    if (iVar3 < 0) {
      puVar4 = (undefined1 *)0x0;
      puVar2 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,param_3);
      uVar15 = *(uint *)(param_3 + -4);
      unaff_r6 = (undefined4 *)(uVar15 & 1);
      if (unaff_r6 == (undefined4 *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar12 = (undefined1 *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     puStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
        iVar3 = FUN_0ca42720(puVar6);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(param_3 + -4) = uVar15 & 0xfffffffe;
      puVar4 = (undefined1 *)(uVar15 & 0xfffffffc);
      puVar2 = param_3 + -8;
      puVar6[7] = puVar6[7] - (int)puVar4;
      puVar8 = (undefined4 *)(puVar2 + (int)puVar4);
      puVar12 = (undefined1 *)puVar8[1];
      if ((int)puVar12 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (undefined4 *)((int)puVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar8 = puVar4;
        puVar8[1] = (uint)puVar12 | 2;
      }
      else {
        puVar12 = (undefined1 *)((uint)puVar12 & 0xfffffffc);
        unaff_r6 = (undefined4 *)((int)puVar8 + (int)puVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar8 + (int)puVar12) != puVar12) goto LAB_0ca56cd8;
        iVar3 = puVar8[3];
        if (iVar3 == 0) goto LAB_0ca56d04;
        iVar9 = puVar8[2];
        *(int *)(iVar3 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = puVar8[3];
        }
        puVar4 = puVar4 + (int)puVar12;
        *(uint *)(param_3 + -4) = *(uint *)(param_3 + -4) & 3 | (uint)puVar4;
        *unaff_r6 = puVar4;
        puVar8 = unaff_r6;
      }
      if (*(int *)(param_3 + -4) << 0x1e < 0) {
        puVar2 = puVar2 + -*(uint *)(param_3 + -8);
        puVar12 = *(undefined1 **)(puVar2 + 4);
        unaff_r6 = (undefined4 *)((int)puVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -8) != ((uint)puVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar3 = *(int *)(puVar2 + 0xc);
        if (iVar3 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(puVar2 + 8);
        *(int *)(iVar3 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(puVar2 + 0xc);
        }
        *(uint *)(puVar2 + 4) =
             *(uint *)(puVar2 + 4) & 3 | (uint)(puVar4 + ((uint)puVar12 & 0xfffffffc));
        *puVar8 = puVar4 + ((uint)puVar12 & 0xfffffffc);
      }
      puVar4 = *(undefined1 **)(puVar2 + 4);
      puVar14 = (undefined1 *)((uint)puVar4 & 0xfffffffc);
      puVar12 = puVar4;
      if (puVar14 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar12 = (undefined1 *)((int)puVar4 << 0x1f);
      if ((int)puVar12 < 0) goto LAB_0ca56cf8;
      if (puVar14 < (undefined1 *)0x400000) {
        iVar9 = (0x1f - LZCOUNT((uint)puVar4 >> 4)) * 0x10;
        iVar3 = iVar9 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar9 = 0x120;
      }
      puVar12 = (undefined1 *)(iVar9 + (int)puVar6);
      uVar21 = CONCAT44((undefined1 *)(iVar3 + (int)puVar6),puVar2);
      puVar5 = (undefined1 *)(iVar3 + (int)puVar6);
      puVar1 = *(undefined1 **)(puVar12 + 0x34);
      if (*(undefined1 **)(puVar12 + 0x34) == (undefined1 *)0x0) {
        iVar3 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar4 = puVar1;
        puVar12 = *(undefined1 **)(puVar4 + 4);
        if ((puVar12 == (undefined1 *)0x0) ||
           (puVar12 = (undefined1 *)((uint)puVar12 & 0xfffffffc), puVar14 <= puVar12)) {
          *(undefined1 **)(puVar5 + 8) = puVar2;
          *(undefined1 **)(puVar2 + 8) = puVar4;
          *(undefined1 **)(puVar2 + 0xc) = puVar5;
          *(undefined1 **)(puVar4 + 0xc) = puVar2;
          goto LAB_0ca56be2;
        }
        puVar12 = *(undefined1 **)(puVar4 + 8);
        puVar5 = puVar4;
        puVar1 = puVar12;
      } while (puVar12 != (undefined1 *)0x0);
    }
    *(undefined1 **)(puVar4 + 8) = puVar2;
    *(undefined1 **)(puVar2 + 8) = puVar12;
    *(undefined1 **)(puVar2 + 0xc) = puVar4;
LAB_0ca56be2:
    while (puVar8 = (undefined4 *)FUN_0ca42720(puVar6), (int)puVar8 < 0) {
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
      iVar3 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar9 = (int)uVar21;
      *(int *)(puVar12 + 0x34) = iVar9;
      *(int *)(iVar9 + 8) = iVar3;
      *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar8;
}


