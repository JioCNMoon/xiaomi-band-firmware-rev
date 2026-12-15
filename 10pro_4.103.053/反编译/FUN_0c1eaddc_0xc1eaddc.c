// FUN_0c1eaddc @ 0xc1eaddc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1eaddc(undefined4 param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *unaff_r6;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  char in_OV;
  undefined8 uVar17;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  
  puVar2 = (uint *)&stack0xfffffff0;
  FUN_0c347c5c();
  puStack_20 = (uint *)0x2cbd0cec;
  cVar15 = '\0';
  FUN_0ca4ef40(6,0,0x2cbd0d0c,0x2cbcb8a4);
  uVar1 = FUN_0c1ea270(param_1);
  if (uVar1 == 0) {
    return (uint *)0x0;
  }
  if (uVar1 == 0) {
    return (uint *)0x0;
  }
  iVar6 = *(int *)(uVar1 + 0x5c);
  if (iVar6 != 0) {
    uVar4 = (uint)*(byte *)(uVar1 + 0x58);
    if (uVar4 == 0) {
LAB_0c1ea3c4:
      FUN_0ca57f88(iVar6);
    }
    else {
      iVar9 = 0;
      do {
        while (*(int *)(iVar6 + iVar9 * 0x1c + 0x18) != 0) {
          FUN_0ca57f88();
          uVar4 = (uint)*(byte *)(uVar1 + 0x58);
          iVar9 = iVar9 + 1;
          in_OV = SBORROW4(uVar4,iVar9);
          cVar15 = (int)(uVar4 - iVar9) < 0;
          iVar6 = *(int *)(uVar1 + 0x5c);
          if ((int)uVar4 <= iVar9) goto LAB_0c1ea3c4;
        }
        iVar9 = iVar9 + 1;
        in_OV = SBORROW4(uVar4,iVar9);
        cVar15 = (int)(uVar4 - iVar9) < 0;
      } while (iVar9 < (int)uVar4);
      FUN_0ca57f88(iVar6);
    }
  }
  puVar10 = puRam20133f48;
  uVar4 = 0x20133f48;
  if (uVar1 == 0) {
    return puRam20133f48;
  }
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar13 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar17 >> 0x20);
    puVar3 = (uint *)uVar17;
    if (cVar15 != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar10;
    puVar11 = &uStack_28;
    uVar5 = puVar3[1] & 0xfffffffc;
    uStack_28 = uVar4;
    uStack_24 = uVar1;
    if ((puVar3[1] & 1) == 0) {
      if (0xf < uVar5) {
        uVar1 = puVar3[3];
        puVar10 = *(uint **)(uVar1 + 8);
        if (puVar10 != puVar3) goto LAB_0ca56e2e;
        uVar1 = *(uint *)(uVar1 + 4);
        if (uVar5 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar1 = puVar10[2];
        if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar5;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar2 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar2) {
          *(uint *)(iVar6 + 0xc) = uVar5;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar5) {
      puVar2 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar2;
      *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar5;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar1 + 0xc);
      cVar15 = SBORROW4((int)unaff_r6,(int)puVar10);
      if (unaff_r6 == puVar10) {
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
        uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(uVar1,uVar5);
        if (uVar5 <= uVar1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar13 = 0xca56e63;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar11;
      if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar17 >> 0x20);
      puVar3 = (uint *)uVar17;
      *(undefined4 *)((int)puVar2 + -4) = uVar13;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar10;
      *(uint *)((int)puVar2 + -0x14) = uVar1;
      puVar11 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar6 + 0x18);
      uVar13 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar13);
      uVar5 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar15 = SBORROW4(uVar5,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar5 == *(uint *)((int)puVar2 + -0x50)) {
        uVar1 = *(uint *)((int)puVar2 + -0x4c);
        uVar4 = *(uint *)((int)puVar2 + -0x48);
        uVar5 = *(uint *)((int)puVar2 + -0x44);
        *puVar3 = *(uint *)((int)puVar2 + -0x50);
        puVar3[1] = uVar1;
        puVar3[2] = uVar4;
        puVar3[3] = uVar5;
        uVar1 = *(uint *)((int)puVar2 + -0x3c);
        uVar4 = *(uint *)((int)puVar2 + -0x38);
        puVar3[4] = *(uint *)((int)puVar2 + -0x40);
        puVar3[5] = uVar1;
        puVar3[6] = uVar4;
        return puVar3;
      }
      uVar14 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar10 = (uint *)0x0;
      uVar1 = 0;
      if (cVar15 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar10[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar6 = FUN_0ca42594(puVar10);
    if (iVar6 < 0) {
      uVar1 = 0;
      iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar10,uVar1);
      uVar5 = *(uint *)(uVar1 - 4);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar4 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,0x2cd7ab5c);
        iVar6 = FUN_0ca42720(puVar10);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      *(uint *)(uVar1 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar6 = uVar1 - 8;
      puVar10[7] = puVar10[7] - uVar5;
      puVar2 = (uint *)(iVar6 + uVar5);
      uVar4 = puVar2[1];
      if ((int)(uVar4 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar4 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar5;
        puVar2[1] = uVar4 | 2;
      }
      else {
        uVar4 = uVar4 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar4);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar4) != uVar4) goto LAB_0ca56cd8;
        uVar7 = puVar2[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar12 = puVar2[2];
        *(uint *)(uVar7 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar2[3];
        }
        uVar5 = uVar5 + uVar4;
        *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar2 = unaff_r6;
      }
      if (*(int *)(uVar1 - 4) << 0x1e < 0) {
        iVar6 = iVar6 - *(uint *)(uVar1 - 8);
        uVar4 = *(uint *)(iVar6 + 4);
        unaff_r6 = (uint *)(uVar4 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar1 - 8) != (uVar4 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar6 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar6 + 8);
        *(int *)(uVar7 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        }
        uVar5 = uVar5 + (uVar4 & 0xfffffffc);
        *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar5;
        *puVar2 = uVar5;
      }
      uVar1 = *(uint *)(iVar6 + 4);
      uVar5 = uVar1 & 0xfffffffc;
      uVar4 = uVar1;
      if (uVar5 < 0x10) goto LAB_0ca56cec;
      uVar4 = uVar1 << 0x1f;
      if ((int)uVar4 < 0) goto LAB_0ca56cf8;
      if (uVar5 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
        iVar9 = iVar8 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar8 = 0x120;
      }
      uVar4 = iVar8 + (int)puVar10;
      uVar17 = CONCAT44(iVar9 + (int)puVar10,iVar6);
      uVar7 = iVar9 + (int)puVar10;
      uVar12 = *(uint *)(uVar4 + 0x34);
      if (*(uint *)(uVar4 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar1 = uVar12;
        uVar4 = *(uint *)(uVar1 + 4);
        if ((uVar4 == 0) || (uVar4 = uVar4 & 0xfffffffc, uVar5 <= uVar4)) {
          *(int *)(uVar7 + 8) = iVar6;
          *(uint *)(iVar6 + 8) = uVar1;
          *(uint *)(iVar6 + 0xc) = uVar7;
          *(int *)(uVar1 + 0xc) = iVar6;
          goto LAB_0ca56be2;
        }
        uVar4 = *(uint *)(uVar1 + 8);
        uVar7 = uVar1;
        uVar12 = uVar4;
      } while (uVar4 != 0);
    }
    *(int *)(uVar1 + 8) = iVar6;
    *(uint *)(iVar6 + 8) = uVar4;
    *(uint *)(iVar6 + 0xc) = uVar1;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar10), (int)puVar2 < 0) {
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
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar17;
      *(int *)(uVar4 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar7;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar2;
}


