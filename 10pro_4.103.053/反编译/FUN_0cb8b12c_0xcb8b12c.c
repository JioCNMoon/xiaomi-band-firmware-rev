// FUN_0cb8b12c @ 0xcb8b12c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8b12c(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint *unaff_r6;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [28];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3b;
  undefined4 uStack_37;
  undefined4 uStack_33;
  undefined4 uStack_2f;
  undefined4 uStack_2b;
  undefined4 uStack_27;
  undefined4 uStack_23;
  undefined4 uStack_1f;
  undefined3 uStack_1b;
  undefined1 *puStack_18;
  
  if ((param_1 != 0) && (iVar4 = FUN_0cb8ae6c(param_3), iVar4 != 0)) {
    if (*(int *)(param_3 + 0xc) != 0) {
      FUN_0cb85c48();
    }
    puVar10 = *(undefined4 **)(param_3 + 0x10);
    if (puVar10 != (undefined4 *)0x0) {
      auStack_7c[0] = 0x20;
      uStack_33 = puVar10[2];
      uStack_2f = puVar10[3];
      uStack_37 = puVar10[1];
      uStack_3b = *puVar10;
      uStack_2b = puVar10[4];
      uStack_27 = puVar10[5];
      uStack_23 = puVar10[6];
      uStack_1f = puVar10[7];
      FUN_0cb859ac(iVar4,auStack_7c);
    }
  }
  FUN_0cbb5f4c(*(undefined4 *)(param_3 + 0xc));
  FUN_0cbb5f4c(*(undefined4 *)(param_3 + 0x10));
  puVar3 = puRam20133f48;
  cVar17 = SCARRY4((int)auStack_80,0x6c);
  cVar16 = (int)&stack0xffffffec < 0;
  uVar9 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar12 = &stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar18 >> 0x20);
    puVar2 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    uStack_1f._3_1_ = SUB41(unaff_r6,0);
    uStack_1b = (undefined3)((uint)unaff_r6 >> 8);
    uStack_23._3_1_ = SUB41(puVar3,0);
    uStack_1f._0_3_ = (undefined3)((uint)puVar3 >> 8);
    uStack_27._3_1_ = (undefined1)param_3;
    uStack_23._0_3_ = (undefined3)(param_3 >> 8);
    puVar11 = (undefined1 *)((int)&uStack_2b + 3);
    uStack_2b._3_1_ = (undefined1)uVar9;
    uStack_27._0_3_ = (undefined3)(uVar9 >> 8);
    uVar9 = puVar2[1] & 0xfffffffc;
    puStack_18 = puVar12;
    if ((puVar2[1] & 1) == 0) {
      if (0xf < uVar9) {
        param_3 = puVar2[3];
        puVar3 = *(uint **)(param_3 + 8);
        if (puVar3 != puVar2) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar9 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar3[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar9;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar3) {
          *(uint *)(iVar4 + 0xc) = uVar9;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar9) {
      puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar3;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar9;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(param_3,uVar9);
        if (uVar9 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar12 = puVar11;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar18 >> 0x20);
      puVar2 = (uint *)uVar18;
      *(undefined4 *)(puVar12 + -4) = uVar14;
      *(undefined1 **)(puVar12 + -8) = puVar12;
      *(uint **)(puVar12 + -0xc) = unaff_r6;
      *(uint **)(puVar12 + -0x10) = puVar3;
      *(uint *)(puVar12 + -0x14) = param_3;
      param_3 = 0;
      puVar11 = puVar12 + -0x50;
      *(undefined4 *)(puVar12 + -0x4c) = 0;
      *(undefined4 *)(puVar12 + -0x48) = 0;
      *(undefined4 *)(puVar12 + -0x44) = 0;
      *(undefined4 *)(puVar12 + -0x40) = 0;
      *(undefined4 *)(puVar12 + -0x3c) = 0;
      *(undefined4 *)(puVar12 + -0x38) = 0;
      *(undefined4 *)(puVar12 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,puVar12 + -0x50);
      iVar7 = *(int *)(iVar4 + 0x14);
      *(int *)(puVar12 + -0x40) = *(int *)(puVar12 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar4 + 0x18);
      uVar14 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)(puVar12 + -0x50) = iVar7 + 0x170;
      *(int *)(puVar12 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148(puVar12 + -0x34,uVar14);
      uVar9 = *(int *)(puVar12 + -0x40) + *(int *)(puVar12 + -0x3c);
      cVar16 = SBORROW4(uVar9,*(uint *)(puVar12 + -0x50));
      *(int *)(puVar12 + -0x40) = *(int *)(puVar12 + -0x40) - *(int *)(puVar12 + -0x20);
      *(int *)(puVar12 + -0x3c) = *(int *)(puVar12 + -0x20) + *(int *)(puVar12 + -0x3c);
      if (uVar9 == *(uint *)(puVar12 + -0x50)) {
        uVar9 = *(uint *)(puVar12 + -0x4c);
        uVar5 = *(uint *)(puVar12 + -0x48);
        uVar6 = *(uint *)(puVar12 + -0x44);
        *puVar2 = *(uint *)(puVar12 + -0x50);
        puVar2[1] = uVar9;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        uVar9 = *(uint *)(puVar12 + -0x3c);
        uVar5 = *(uint *)(puVar12 + -0x38);
        puVar2[4] = *(uint *)(puVar12 + -0x40);
        puVar2[5] = uVar9;
        puVar2[6] = uVar5;
        return puVar2;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar16 == '\0') {
        *(undefined4 *)(puVar12 + -0x54) = uVar15;
        *(undefined1 **)(puVar12 + -0x58) = puVar12 + -0x50;
        *(undefined4 *)(puVar12 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,puVar12 + -0x7c);
        *(undefined4 *)(puVar12 + -0x88) = *(undefined4 *)(puVar12 + -0x6c);
        *(undefined4 *)(puVar12 + -0x8c) = *(undefined4 *)(puVar12 + -0x78);
        *(undefined4 *)(puVar12 + -0x90) = *(undefined4 *)(puVar12 + -0x74);
        *(undefined4 *)(puVar12 + -0x94) = *(undefined4 *)(puVar12 + -0x7c);
        *(undefined4 *)(puVar12 + -0x98) = *(undefined4 *)(puVar12 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = FUN_0ca42594(puVar3);
    if (iVar4 < 0) {
      uVar5 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_3);
      uVar5 = *(uint *)(param_3 - 4);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510((int)&uStack_3b + 3,0,0x20);
        FUN_0c9e8620(0,(int)&uStack_3b + 3,8,0);
        uStack_40 = CONCAT31(uStack_1b,uStack_1f._3_1_);
        uStack_44 = CONCAT31((undefined3)uStack_1f,uStack_23._3_1_);
        uStack_48 = CONCAT31((undefined3)uStack_23,uStack_27._3_1_);
        uVar9 = 0x2ce28000;
        uStack_4c = CONCAT31((undefined3)uStack_27,uStack_2b._3_1_);
        uStack_50 = CONCAT31((undefined3)uStack_2b,uStack_2f._3_1_);
        uStack_54 = CONCAT31((undefined3)uStack_2f,uStack_33._3_1_);
        uStack_58 = CONCAT31((undefined3)uStack_33,uStack_37._3_1_);
        uStack_5c = CONCAT31((undefined3)uStack_37,uStack_3b._3_1_);
        uStack_60 = param_3;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_3 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar4 = param_3 - 8;
      puVar3[7] = puVar3[7] - uVar5;
      puVar2 = (uint *)(iVar4 + uVar5);
      uVar9 = puVar2[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar5;
        puVar2[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar6 = puVar2[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar13 = puVar2[2];
        *(uint *)(uVar6 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar2[3];
        }
        uVar5 = uVar5 + uVar9;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(param_3 - 8);
        uVar9 = *(uint *)(iVar4 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(iVar4 + 0xc);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar7 = *(int *)(iVar4 + 8);
        *(int *)(uVar6 + 8) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar5 = uVar5 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar5;
        *puVar2 = uVar5;
      }
      uVar5 = *(uint *)(iVar4 + 4);
      uVar6 = uVar5 & 0xfffffffc;
      uVar9 = uVar5;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar5 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar7 = iVar8 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar8 = 0x120;
      }
      uVar9 = iVar8 + (int)puVar3;
      uVar18 = CONCAT44(iVar7 + (int)puVar3,iVar4);
      uVar13 = iVar7 + (int)puVar3;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar9 = *(uint *)(uVar5 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar6 <= uVar9)) {
          *(int *)(uVar13 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar5;
          *(uint *)(iVar4 + 0xc) = uVar13;
          *(int *)(uVar5 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar5 + 8);
        uVar13 = uVar5;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar5 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar9;
    *(uint *)(iVar4 + 0xc) = uVar5;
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
      iVar4 = (int)uVar18;
      *(int *)(uVar9 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar6;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar2;
}


