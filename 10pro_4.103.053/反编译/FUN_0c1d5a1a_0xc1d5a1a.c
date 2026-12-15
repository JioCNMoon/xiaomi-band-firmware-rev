// FUN_0c1d5a1a @ 0xc1d5a1a  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1d5a1a(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *unaff_r6;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  iVar11 = *param_1;
  puStack_18 = param_4;
  puVar1 = (uint *)FUN_0ca440dc(*(undefined4 *)(iVar11 + 0x60),param_3);
  if ((int)puVar1 < 0) {
    return puVar1;
  }
  uVar2 = FUN_0ca57fd4(0x68);
  uVar3 = FUN_0c27b8c0();
  iVar4 = FUN_0c279428(uVar3,uVar2,puVar1);
  cVar16 = iVar4 < 0;
  if (!(bool)cVar16) {
    *(uint **)(uVar2 + 0x60) = puVar1;
    *(undefined4 *)(uVar2 + 100) = *(undefined4 *)(iVar11 + 100);
    *(uint *)uVar2 = uVar2;
    puVar5 = (uint *)FUN_0c279504(uVar2,5,&UNK_0c1d6555);
    cVar16 = (int)puVar5 < 0;
    if (!(bool)cVar16) {
      return puVar5;
    }
  }
  cVar15 = '\0';
  FUN_0ca2661c(puVar1);
  puVar1 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (uVar2 == 0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar11 = FUN_0ca57a5c();
  if (iVar11 == 0) {
    uVar3 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar11 = (int)((ulonglong)uVar17 >> 0x20);
    puVar6 = (uint *)uVar17;
    if (cVar16 != cVar15) goto code_r0x0ca56e66;
    puStack_20 = puVar1;
    puVar12 = &uStack_28;
    uVar7 = puVar6[1] & 0xfffffffc;
    uStack_28 = uVar10;
    uStack_24 = uVar2;
    puStack_18 = (undefined1 *)puVar5;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar7) {
        uVar2 = puVar6[3];
        puVar1 = *(uint **)(uVar2 + 8);
        if (puVar1 != puVar6) goto LAB_0ca56e2e;
        uVar2 = *(uint *)(uVar2 + 4);
        if (uVar7 < (uVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar2 = puVar1[2];
        if (uVar2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar11 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + uVar7;
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        puVar1 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar11 + 0xc) < puVar1) {
          *(uint *)(iVar11 + 0xc) = uVar7;
        }
        return puVar1;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar1 = (uint *)(*(int *)(iVar11 + 8) + 1);
      *(uint **)(iVar11 + 8) = puVar1;
      *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + uVar7;
      return puVar1;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar2 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar1);
      if (unaff_r6 == puVar1) {
        if (*(uint *)(uVar2 + 4) < 4) goto LAB_0ca56e04;
        uVar2 = *(uint *)(uVar2 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(uVar2,uVar7);
        if (uVar7 <= uVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar15 = '\0';
      uVar3 = 0xca56e63;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar12;
      if (cVar15 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar11 = (int)((ulonglong)uVar17 >> 0x20);
      puVar6 = (uint *)uVar17;
      *(undefined4 *)((int)puVar5 + -4) = uVar3;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar1;
      *(uint *)((int)puVar5 + -0x14) = uVar2;
      puVar12 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar11);
      FUN_0ca572b0(iVar11,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar4 = *(int *)(iVar11 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar11 + 0x18);
      uVar3 = *(undefined4 *)(iVar11 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar4 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar3);
      uVar7 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
      cVar16 = SBORROW4(uVar7,*(uint *)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar5 + -0x50)) {
        uVar2 = *(uint *)((int)puVar5 + -0x4c);
        uVar10 = *(uint *)((int)puVar5 + -0x48);
        uVar7 = *(uint *)((int)puVar5 + -0x44);
        *puVar6 = *(uint *)((int)puVar5 + -0x50);
        puVar6[1] = uVar2;
        puVar6[2] = uVar10;
        puVar6[3] = uVar7;
        uVar2 = *(uint *)((int)puVar5 + -0x3c);
        uVar10 = *(uint *)((int)puVar5 + -0x38);
        puVar6[4] = *(uint *)((int)puVar5 + -0x40);
        puVar6[5] = uVar2;
        puVar6[6] = uVar10;
        return puVar6;
      }
      uVar14 = 0xca56ef3;
      uVar3 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar1 = (uint *)0x0;
      uVar2 = 0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar3,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar1 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar1;
      }
    } while( true );
  }
  if ((puVar1[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar11 = FUN_0ca42594(puVar1);
    if (iVar11 < 0) {
      uVar2 = 0;
      iVar11 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar1,uVar2);
      uVar7 = *(uint *)(uVar2 - 4);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar11 = FUN_0ca42720(puVar1);
        if (iVar11 < 0) goto LAB_0ca56cc4;
        puVar1 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar1;
      }
      *(uint *)(uVar2 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar11 = uVar2 - 8;
      puVar1[7] = puVar1[7] - uVar7;
      puVar5 = (uint *)(iVar11 + uVar7);
      uVar10 = puVar5[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar7;
        puVar5[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar8 = puVar5[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar13 = puVar5[2];
        *(uint *)(uVar8 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar5[3];
        }
        uVar7 = uVar7 + uVar10;
        *(uint *)(uVar2 - 4) = *(uint *)(uVar2 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar5 = unaff_r6;
      }
      if (*(int *)(uVar2 - 4) << 0x1e < 0) {
        iVar11 = iVar11 - *(uint *)(uVar2 - 8);
        uVar10 = *(uint *)(iVar11 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar2 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar11 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar4 = *(int *)(iVar11 + 8);
        *(int *)(uVar8 + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar11 + 0xc);
        }
        uVar7 = uVar7 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 3 | uVar7;
        *puVar5 = uVar7;
      }
      uVar2 = *(uint *)(iVar11 + 4);
      uVar7 = uVar2 & 0xfffffffc;
      uVar10 = uVar2;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar2 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar2 >> 4)) * 0x10;
        iVar4 = iVar9 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar9 = 0x120;
      }
      uVar10 = iVar9 + (int)puVar1;
      uVar17 = CONCAT44(iVar4 + (int)puVar1,iVar11);
      uVar8 = iVar4 + (int)puVar1;
      uVar13 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar2 = uVar13;
        uVar10 = *(uint *)(uVar2 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
          *(int *)(uVar8 + 8) = iVar11;
          *(uint *)(iVar11 + 8) = uVar2;
          *(uint *)(iVar11 + 0xc) = uVar8;
          *(int *)(uVar2 + 0xc) = iVar11;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar2 + 8);
        uVar8 = uVar2;
        uVar13 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar2 + 8) = iVar11;
    *(uint *)(iVar11 + 8) = uVar10;
    *(uint *)(iVar11 + 0xc) = uVar2;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar1), (int)puVar5 < 0) {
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
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar11 = (int)uVar17;
      *(int *)(uVar10 + 0x34) = iVar11;
      *(uint *)(iVar11 + 8) = uVar8;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar5;
}


