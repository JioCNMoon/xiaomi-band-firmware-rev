// FUN_0c8ae26c @ 0xc8ae26c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8ae26c(uint param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_r4;
  int iVar8;
  uint *unaff_r6;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  
  if (param_1 == 0) {
    return (uint *)0x0;
  }
  puStack_20 = param_4;
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_0c8adf90();
  }
  iVar11 = *(int *)(param_1 + 0xb8);
  cVar17 = '\0';
  cVar16 = iVar11 < 0;
  if (iVar11 != 0) {
    iVar9 = *(int *)(param_1 + 0xb4);
    cVar17 = false;
    if (0 < iVar9) {
      iVar10 = iVar11 + iVar9 * 8;
      iVar8 = iVar11;
      do {
        if (*(int *)(iVar8 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(iVar8 + 4) = 0;
        }
        iVar8 = iVar8 + 8;
        cVar17 = SBORROW4(iVar8,iVar10);
        iVar9 = iVar8 - iVar10;
      } while (iVar8 != iVar10);
    }
    cVar16 = iVar9 < 0;
    FUN_0ca57f88(iVar11);
  }
  puVar3 = puRam20133f48;
  uVar7 = 0x20133f48;
  if (param_1 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar11 = FUN_0ca57a5c();
  if (iVar11 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar11 = (int)((ulonglong)uVar18 >> 0x20);
    puVar4 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar12 = &uStack_28;
    uVar5 = puVar4[1] & 0xfffffffc;
    uStack_28 = uVar7;
    uStack_24 = param_1;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar5) {
        param_1 = puVar4[3];
        puVar3 = *(uint **)(param_1 + 8);
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar5 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar3[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar11 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + uVar5;
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        puVar3 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar11 + 0xc) < puVar3) {
          *(uint *)(iVar11 + 0xc) = uVar5;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar5) {
      puVar3 = (uint *)(*(int *)(iVar11 + 8) + 1);
      *(uint **)(iVar11 + 8) = puVar3;
      *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + uVar5;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(param_1,uVar5);
        if (uVar5 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar12;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar11 = (int)((ulonglong)uVar18 >> 0x20);
      puVar4 = (uint *)uVar18;
      *(undefined4 *)((int)puVar2 + -4) = uVar14;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(uint *)((int)puVar2 + -0x14) = param_1;
      puVar12 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar11);
      FUN_0ca572b0(iVar11,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar11 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar11 + 0x18);
      uVar14 = *(undefined4 *)(iVar11 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar14);
      uVar5 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar16 = SBORROW4(uVar5,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar5 == *(uint *)((int)puVar2 + -0x50)) {
        uVar7 = *(uint *)((int)puVar2 + -0x4c);
        uVar5 = *(uint *)((int)puVar2 + -0x48);
        uVar6 = *(uint *)((int)puVar2 + -0x44);
        *puVar4 = *(uint *)((int)puVar2 + -0x50);
        puVar4[1] = uVar7;
        puVar4[2] = uVar5;
        puVar4[3] = uVar6;
        uVar7 = *(uint *)((int)puVar2 + -0x3c);
        uVar5 = *(uint *)((int)puVar2 + -0x38);
        puVar4[4] = *(uint *)((int)puVar2 + -0x40);
        puVar4[5] = uVar7;
        puVar4[6] = uVar5;
        return puVar4;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      param_1 = 0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar11 = FUN_0ca42594(puVar3);
    if (iVar11 < 0) {
      uVar5 = 0;
      iVar11 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_1);
      uVar5 = *(uint *)(param_1 - 4);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar7 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,unaff_r4);
        iVar11 = FUN_0ca42720(puVar3);
        if (iVar11 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_1 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar11 = param_1 - 8;
      puVar3[7] = puVar3[7] - uVar5;
      puVar2 = (uint *)(iVar11 + uVar5);
      uVar7 = puVar2[1];
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar7 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar5;
        puVar2[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar7);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar7) != uVar7) goto LAB_0ca56cd8;
        uVar6 = puVar2[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar13 = puVar2[2];
        *(uint *)(uVar6 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar2[3];
        }
        uVar5 = uVar5 + uVar7;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar11 = iVar11 - *(uint *)(param_1 - 8);
        uVar7 = *(uint *)(iVar11 + 4);
        unaff_r6 = (uint *)(uVar7 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(iVar11 + 0xc);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar11 + 8);
        *(int *)(uVar6 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar11 + 0xc);
        }
        uVar5 = uVar5 + (uVar7 & 0xfffffffc);
        *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 3 | uVar5;
        *puVar2 = uVar5;
      }
      uVar5 = *(uint *)(iVar11 + 4);
      uVar6 = uVar5 & 0xfffffffc;
      uVar7 = uVar5;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar7 = uVar5 << 0x1f;
      if ((int)uVar7 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar9 = iVar8 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar8 = 0x120;
      }
      uVar7 = iVar8 + (int)puVar3;
      uVar18 = CONCAT44(iVar9 + (int)puVar3,iVar11);
      uVar13 = iVar9 + (int)puVar3;
      uVar1 = *(uint *)(uVar7 + 0x34);
      if (*(uint *)(uVar7 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar7 = *(uint *)(uVar5 + 4);
        if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar6 <= uVar7)) {
          *(int *)(uVar13 + 8) = iVar11;
          *(uint *)(iVar11 + 8) = uVar5;
          *(uint *)(iVar11 + 0xc) = uVar13;
          *(int *)(uVar5 + 0xc) = iVar11;
          goto LAB_0ca56be2;
        }
        uVar7 = *(uint *)(uVar5 + 8);
        uVar13 = uVar5;
        uVar1 = uVar7;
      } while (uVar7 != 0);
    }
    *(int *)(uVar5 + 8) = iVar11;
    *(uint *)(iVar11 + 8) = uVar7;
    *(uint *)(iVar11 + 0xc) = uVar5;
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
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar11 = (int)uVar18;
      *(int *)(uVar7 + 0x34) = iVar11;
      *(uint *)(iVar11 + 8) = uVar6;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar2;
}


