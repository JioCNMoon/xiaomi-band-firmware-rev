// FUN_0c376ee8 @ 0xc376ee8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c376ee8(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *unaff_r6;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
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
  
  puStack_18 = param_4;
  puVar1 = (uint *)FUN_0c376e80();
  if (*(short *)(param_1 + 0x24) == 0) {
    return puVar1;
  }
  iVar9 = 0;
  uVar10 = 0;
  do {
    uVar10 = uVar10 + 1;
    FUN_0ca57f88(*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar9 + 8));
    FUN_0ca57f88(*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar9));
    FUN_0ca57f88(*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar9 + 4));
    puVar1 = puRam20133f48;
    uVar6 = (uint)*(ushort *)(param_1 + 0x24);
    iVar9 = iVar9 + 0xc;
    cVar16 = SBORROW4(uVar10,uVar6);
    cVar15 = (int)(uVar10 - uVar6) < 0;
  } while (uVar10 < uVar6);
  uVar6 = *(uint *)(param_1 + 0x28);
  uVar10 = 0x20133f48;
  if (uVar6 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar9 = FUN_0ca57a5c();
  if (iVar9 == 0) {
    uVar13 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar9 = (int)((ulonglong)uVar17 >> 0x20);
    puVar3 = (uint *)uVar17;
    if (cVar15 != cVar16) goto code_r0x0ca56e66;
    puStack_20 = puVar1;
    puVar11 = &uStack_28;
    uVar4 = puVar3[1] & 0xfffffffc;
    uStack_28 = uVar10;
    uStack_24 = uVar6;
    puStack_18 = (undefined1 *)puVar2;
    if ((puVar3[1] & 1) == 0) {
      if (0xf < uVar4) {
        uVar6 = puVar3[3];
        puVar1 = *(uint **)(uVar6 + 8);
        if (puVar1 != puVar3) goto LAB_0ca56e2e;
        uVar6 = *(uint *)(uVar6 + 4);
        if (uVar4 < (uVar6 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar6 = puVar1[2];
        if (uVar6 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar9 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + uVar4;
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        puVar1 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar9 + 0xc) < puVar1) {
          *(uint *)(iVar9 + 0xc) = uVar4;
        }
        return puVar1;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar4) {
      puVar1 = (uint *)(*(int *)(iVar9 + 8) + 1);
      *(uint **)(iVar9 + 8) = puVar1;
      *(uint *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + uVar4;
      return puVar1;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar6 + 0xc);
      cVar15 = SBORROW4((int)unaff_r6,(int)puVar1);
      if (unaff_r6 == puVar1) {
        if (*(uint *)(uVar6 + 4) < 4) goto LAB_0ca56e04;
        uVar6 = *(uint *)(uVar6 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(uVar6,uVar4);
        if (uVar4 <= uVar6) goto LAB_0ca56e04;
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
      iVar9 = (int)((ulonglong)uVar17 >> 0x20);
      puVar3 = (uint *)uVar17;
      *(undefined4 *)((int)puVar2 + -4) = uVar13;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar1;
      *(uint *)((int)puVar2 + -0x14) = uVar6;
      puVar11 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar9);
      FUN_0ca572b0(iVar9,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar7 = *(int *)(iVar9 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar9 + 0x18);
      uVar13 = *(undefined4 *)(iVar9 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar7 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar13);
      uVar4 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar15 = SBORROW4(uVar4,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar4 == *(uint *)((int)puVar2 + -0x50)) {
        uVar10 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar4 = *(uint *)((int)puVar2 + -0x44);
        *puVar3 = *(uint *)((int)puVar2 + -0x50);
        puVar3[1] = uVar10;
        puVar3[2] = uVar6;
        puVar3[3] = uVar4;
        uVar10 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar3[4] = *(uint *)((int)puVar2 + -0x40);
        puVar3[5] = uVar10;
        puVar3[6] = uVar6;
        return puVar3;
      }
      uVar14 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar1 = (uint *)0x0;
      uVar6 = 0;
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
        puVar1 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar1;
      }
    } while( true );
  }
  if ((puVar1[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar9 = FUN_0ca42594(puVar1);
    if (iVar9 < 0) {
      uVar6 = 0;
      iVar9 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar1,uVar6);
      uVar4 = *(uint *)(uVar6 - 4);
      unaff_r6 = (uint *)(uVar4 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar6,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar9 = FUN_0ca42720(puVar1);
        if (iVar9 < 0) goto LAB_0ca56cc4;
        puVar1 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar1;
      }
      *(uint *)(uVar6 - 4) = uVar4 & 0xfffffffe;
      uVar4 = uVar4 & 0xfffffffc;
      iVar9 = uVar6 - 8;
      puVar1[7] = puVar1[7] - uVar4;
      puVar2 = (uint *)(iVar9 + uVar4);
      uVar10 = puVar2[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar4;
        puVar2[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar5 = puVar2[3];
        if (uVar5 == 0) goto LAB_0ca56d04;
        uVar12 = puVar2[2];
        *(uint *)(uVar5 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar2[3];
        }
        uVar4 = uVar4 + uVar10;
        *(uint *)(uVar6 - 4) = *(uint *)(uVar6 - 4) & 3 | uVar4;
        *unaff_r6 = uVar4;
        puVar2 = unaff_r6;
      }
      if (*(int *)(uVar6 - 4) << 0x1e < 0) {
        iVar9 = iVar9 - *(uint *)(uVar6 - 8);
        uVar10 = *(uint *)(iVar9 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar6 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar5 = *(uint *)(iVar9 + 0xc);
        if (uVar5 == 0) goto LAB_0ca56d0c;
        iVar7 = *(int *)(iVar9 + 8);
        *(int *)(uVar5 + 8) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar9 + 0xc);
        }
        uVar4 = uVar4 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) & 3 | uVar4;
        *puVar2 = uVar4;
      }
      uVar6 = *(uint *)(iVar9 + 4);
      uVar4 = uVar6 & 0xfffffffc;
      uVar10 = uVar6;
      if (uVar4 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar6 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar4 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar7 = iVar8 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar8 = 0x120;
      }
      uVar10 = iVar8 + (int)puVar1;
      uVar17 = CONCAT44(iVar7 + (int)puVar1,iVar9);
      uVar5 = iVar7 + (int)puVar1;
      uVar12 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar12;
        uVar10 = *(uint *)(uVar6 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar4 <= uVar10)) {
          *(int *)(uVar5 + 8) = iVar9;
          *(uint *)(iVar9 + 8) = uVar6;
          *(uint *)(iVar9 + 0xc) = uVar5;
          *(int *)(uVar6 + 0xc) = iVar9;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar6 + 8);
        uVar5 = uVar6;
        uVar12 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar6 + 8) = iVar9;
    *(uint *)(iVar9 + 8) = uVar10;
    *(uint *)(iVar9 + 0xc) = uVar6;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar1), (int)puVar2 < 0) {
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
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar9 = (int)uVar17;
      *(int *)(uVar10 + 0x34) = iVar9;
      *(uint *)(iVar9 + 8) = uVar5;
      *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar2;
}


