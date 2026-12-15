// FUN_0c8ae42c @ 0xc8ae42c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8ae42c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r4;
  uint *unaff_r6;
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
  
  uVar1 = FUN_0ca57fd4(0x100);
  uVar2 = FUN_0ca57fd4(0x100);
  uStack_38 = param_3;
  FUN_0ca46938(uVar1,0x100,0x2cc2c19c,param_1);
  uStack_38 = param_3;
  FUN_0ca46938(uVar2,0x100,0x2cc2c19c,param_2);
  iVar3 = FUN_0ca28f60(uVar1,uVar2);
  uStack_34 = param_1;
  uStack_30 = param_3;
  uStack_2c = param_2;
  if (iVar3 == 0) {
    uStack_38 = 0x2cdfc3c0;
    FUN_0ca4ef40(6,0,0x2ccc5f08,0x2cc66bd0);
  }
  else {
    puVar5 = (uint *)FUN_0ca40254();
    uStack_28 = *puVar5;
    uStack_38 = 0x2cdfc3c0;
    FUN_0ca4ef40(6,0,0x2ccc5f28,0x2cc66bd0);
  }
  FUN_0ca57f88(uVar1);
  puVar5 = puRam20133f48;
  cVar16 = SCARRY4((int)&puStack_20,4);
  cVar15 = (int)&stack0xffffffe4 < 0;
  uVar11 = 0x20133f48;
  if (uVar2 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar1 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar17 >> 0x20);
    puVar6 = (uint *)uVar17;
    if (cVar15 != cVar16) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar12 = &uStack_28;
    uVar7 = puVar6[1] & 0xfffffffc;
    uStack_28 = uVar11;
    uStack_24 = uVar2;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar7) {
        uVar2 = puVar6[3];
        puVar5 = *(uint **)(uVar2 + 8);
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        uVar2 = *(uint *)(uVar2 + 4);
        if (uVar7 < (uVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar2 = puVar5[2];
        if (uVar2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar7;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar5 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar5) {
          *(uint *)(iVar3 + 0xc) = uVar7;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar5 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar5;
      *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar7;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar2 + 0xc);
      cVar15 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(uVar2 + 4) < 4) goto LAB_0ca56e04;
        uVar2 = *(uint *)(uVar2 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(uVar2,uVar7);
        if (uVar7 <= uVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar1 = 0xca56e63;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar12;
      if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar17 >> 0x20);
      puVar6 = (uint *)uVar17;
      *(undefined4 *)((int)puVar4 + -4) = uVar1;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(uint *)((int)puVar4 + -0x14) = uVar2;
      puVar12 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar9 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar3 + 0x18);
      uVar1 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar1);
      uVar7 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar15 = SBORROW4(uVar7,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar4 + -0x50)) {
        uVar2 = *(uint *)((int)puVar4 + -0x4c);
        uVar11 = *(uint *)((int)puVar4 + -0x48);
        uVar7 = *(uint *)((int)puVar4 + -0x44);
        *puVar6 = *(uint *)((int)puVar4 + -0x50);
        puVar6[1] = uVar2;
        puVar6[2] = uVar11;
        puVar6[3] = uVar7;
        uVar2 = *(uint *)((int)puVar4 + -0x3c);
        uVar11 = *(uint *)((int)puVar4 + -0x38);
        puVar6[4] = *(uint *)((int)puVar4 + -0x40);
        puVar6[5] = uVar2;
        puVar6[6] = uVar11;
        return puVar6;
      }
      uVar14 = 0xca56ef3;
      uVar1 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      uVar2 = 0;
      if (cVar15 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar1,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar3 = FUN_0ca42594(puVar5);
    if (iVar3 < 0) {
      uVar2 = 0;
      iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,uVar2);
      uVar7 = *(uint *)(uVar2 - 4);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,unaff_r4);
        iVar3 = FUN_0ca42720(puVar5);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(uVar2 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar3 = uVar2 - 8;
      puVar5[7] = puVar5[7] - uVar7;
      puVar4 = (uint *)(iVar3 + uVar7);
      uVar11 = puVar4[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar7;
        puVar4[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar4[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar13 = puVar4[2];
        *(uint *)(uVar8 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + uVar11;
        *(uint *)(uVar2 - 4) = *(uint *)(uVar2 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar4 = unaff_r6;
      }
      if (*(int *)(uVar2 - 4) << 0x1e < 0) {
        iVar3 = iVar3 - *(uint *)(uVar2 - 8);
        uVar11 = *(uint *)(iVar3 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar2 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar3 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar3 + 8);
        *(int *)(uVar8 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar7;
        *puVar4 = uVar7;
      }
      uVar2 = *(uint *)(iVar3 + 4);
      uVar7 = uVar2 & 0xfffffffc;
      uVar11 = uVar2;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar2 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar2 >> 4)) * 0x10;
        iVar9 = iVar10 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar10 = 0x120;
      }
      uVar11 = iVar10 + (int)puVar5;
      uVar17 = CONCAT44(iVar9 + (int)puVar5,iVar3);
      uVar8 = iVar9 + (int)puVar5;
      uVar13 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar2 = uVar13;
        uVar11 = *(uint *)(uVar2 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar7 <= uVar11)) {
          *(int *)(uVar8 + 8) = iVar3;
          *(uint *)(iVar3 + 8) = uVar2;
          *(uint *)(iVar3 + 0xc) = uVar8;
          *(int *)(uVar2 + 0xc) = iVar3;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar2 + 8);
        uVar8 = uVar2;
        uVar13 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar2 + 8) = iVar3;
    *(uint *)(iVar3 + 8) = uVar11;
    *(uint *)(iVar3 + 0xc) = uVar2;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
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
      iVar3 = (int)uVar17;
      *(int *)(uVar11 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar8;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar4;
}


