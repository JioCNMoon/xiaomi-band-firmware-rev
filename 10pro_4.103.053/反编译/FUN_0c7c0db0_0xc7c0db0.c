// FUN_0c7c0db0 @ 0xc7c0db0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7c0db0(int param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  char in_OV;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  puStack_20 = (uint *)0x2cde5c30;
  FUN_0ca4ef40(6,0,0x2cc9d3d0,0x2cc92be8);
  if (param_3 == 0) {
    puStack_20 = (uint *)0x2cde5c30;
    puVar3 = (uint *)FUN_0ca4ef40(3,0,0x2cc45938,0x2cc92be8);
    return puVar3;
  }
  puVar4 = (undefined4 *)func_0x0c596910(8);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *(undefined4 *)(param_3 + 4);
    uVar1 = *(undefined1 *)(param_3 + 8);
    *(undefined1 *)((int)puVar4 + 5) = 0;
    *(undefined1 *)(puVar4 + 1) = uVar1;
    FUN_0ca57f88(param_3);
    *(undefined4 **)(param_1 + 0x44) = puVar4;
    puVar3 = (uint *)(*(code *)0x1c05f925)(&UNK_0c7c0e49,param_1);
    return puVar3;
  }
  cVar17 = '\0';
  puStack_20 = (uint *)0x2cde5c30;
  FUN_0ca4ef40(3,0,0x2cc55bc4,0x2cc92be8);
  puVar3 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar19 >> 0x20);
    puVar7 = (uint *)uVar19;
    if (cVar17 != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar13 = &uStack_28;
    uVar8 = puVar7[1] & 0xfffffffc;
    uStack_28 = uVar12;
    uStack_24 = param_3;
    if ((puVar7[1] & 1) == 0) {
      if (0xf < uVar8) {
        param_3 = puVar7[3];
        puVar3 = *(uint **)(param_3 + 8);
        if (puVar3 != puVar7) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar8 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar3[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar8;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar3 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar3) {
          *(uint *)(iVar6 + 0xc) = uVar8;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar8) {
      puVar3 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar3;
      *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar8;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(param_3,uVar8);
        if (uVar8 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar13;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar19 >> 0x20);
      puVar7 = (uint *)uVar19;
      *(undefined4 *)((int)puVar5 + -4) = uVar15;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar3;
      *(uint *)((int)puVar5 + -0x14) = param_3;
      puVar13 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar10 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar6 + 0x18);
      uVar15 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar15);
      uVar8 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
      cVar17 = SBORROW4(uVar8,*(uint *)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (uVar8 == *(uint *)((int)puVar5 + -0x50)) {
        uVar12 = *(uint *)((int)puVar5 + -0x4c);
        uVar8 = *(uint *)((int)puVar5 + -0x48);
        uVar9 = *(uint *)((int)puVar5 + -0x44);
        *puVar7 = *(uint *)((int)puVar5 + -0x50);
        puVar7[1] = uVar12;
        puVar7[2] = uVar8;
        puVar7[3] = uVar9;
        uVar12 = *(uint *)((int)puVar5 + -0x3c);
        uVar8 = *(uint *)((int)puVar5 + -0x38);
        puVar7[4] = *(uint *)((int)puVar5 + -0x40);
        puVar7[5] = uVar12;
        puVar7[6] = uVar8;
        return puVar7;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      param_3 = 0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar6 = FUN_0ca42594(puVar3);
    if (iVar6 < 0) {
      uVar8 = 0;
      iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_3);
      uVar8 = *(uint *)(param_3 - 4);
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar6 = FUN_0ca42720(puVar3);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_3 - 4) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      iVar6 = param_3 - 8;
      puVar3[7] = puVar3[7] - uVar8;
      puVar5 = (uint *)(iVar6 + uVar8);
      uVar12 = puVar5[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar8;
        puVar5[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar9 = puVar5[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar14 = puVar5[2];
        *(uint *)(uVar9 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar5[3];
        }
        uVar8 = uVar8 + uVar12;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar5 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar6 = iVar6 - *(uint *)(param_3 - 8);
        uVar12 = *(uint *)(iVar6 + 4);
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(iVar6 + 0xc);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(iVar6 + 8);
        *(int *)(uVar9 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        }
        uVar8 = uVar8 + (uVar12 & 0xfffffffc);
        *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar8;
        *puVar5 = uVar8;
      }
      uVar8 = *(uint *)(iVar6 + 4);
      uVar9 = uVar8 & 0xfffffffc;
      uVar12 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar8 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar10 = iVar11 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar11 = 0x120;
      }
      uVar12 = iVar11 + (int)puVar3;
      uVar19 = CONCAT44(iVar10 + (int)puVar3,iVar6);
      uVar14 = iVar10 + (int)puVar3;
      uVar2 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar2;
        uVar12 = *(uint *)(uVar8 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar9 <= uVar12)) {
          *(int *)(uVar14 + 8) = iVar6;
          *(uint *)(iVar6 + 8) = uVar8;
          *(uint *)(iVar6 + 0xc) = uVar14;
          *(int *)(uVar8 + 0xc) = iVar6;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar8 + 8);
        uVar14 = uVar8;
        uVar2 = uVar12;
      } while (uVar12 != 0);
    }
    *(int *)(uVar8 + 8) = iVar6;
    *(uint *)(iVar6 + 8) = uVar12;
    *(uint *)(iVar6 + 0xc) = uVar8;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar3), (int)puVar5 < 0) {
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar19;
      *(int *)(uVar12 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar9;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar5;
}


