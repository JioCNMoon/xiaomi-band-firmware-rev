// FUN_0c85e518 @ 0xc85e518  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c85e518(uint param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *unaff_r6;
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
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = param_4;
  FUN_0ca57f88(*(undefined4 *)(param_1 + 4));
  iVar7 = *(int *)(param_1 + 8);
  if ((0 < iVar7) && (iVar2 = *(int *)(param_1 + 0xc), iVar2 != 0)) {
    iVar11 = 0;
    do {
      while( true ) {
        iVar10 = iVar2 + iVar11 * 0x48;
        if (*(char *)(iVar10 + 0x20) != '\a') break;
        FUN_0ca57f88(*(undefined4 *)(iVar10 + 0x28));
        iVar11 = iVar11 + 1;
        FUN_0ca57f88(*(undefined4 *)(iVar10 + 0x40));
        iVar7 = *(int *)(param_1 + 8);
        iVar2 = *(int *)(param_1 + 0xc);
        if (iVar7 <= iVar11) goto LAB_0c85e572;
      }
      if (*(char *)(iVar10 + 0x20) == '\b') {
        FUN_0ca57f88(*(undefined4 *)(iVar10 + 0x2c));
        FUN_0ca57f88(*(undefined4 *)(iVar10 + 0x44));
        iVar7 = *(int *)(param_1 + 8);
        iVar2 = *(int *)(param_1 + 0xc);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar7);
LAB_0c85e572:
    FUN_0ca57f88();
  }
  if ((0 < *(int *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x14) != 0)) {
    FUN_0ca57f88();
  }
  cVar17 = *(int *)(param_1 + 0x18) < 0;
  cVar16 = '\0';
  if ((0 < *(int *)(param_1 + 0x18)) && (iVar7 = *(int *)(param_1 + 0x1c), iVar7 != 0)) {
    iVar2 = 0;
    do {
      (**(code **)(param_1 + 0x40))(iVar7 + iVar2 * 0x20 + 0x18,0);
      iVar11 = *(int *)(param_1 + 0x18);
      iVar2 = iVar2 + 1;
      cVar16 = SBORROW4(iVar2,iVar11);
      cVar17 = iVar2 - iVar11 < 0;
      iVar7 = *(int *)(param_1 + 0x1c);
    } while (iVar2 < iVar11);
    FUN_0ca57f88();
  }
  puVar4 = puRam20133f48;
  uVar9 = 0x20133f48;
  if (param_1 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar18 >> 0x20);
    puVar5 = (uint *)uVar18;
    if (cVar17 != cVar16) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar12 = &uStack_28;
    uVar6 = puVar5[1] & 0xfffffffc;
    uStack_28 = uVar9;
    uStack_24 = param_1;
    puStack_18 = (undefined1 *)puVar3;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar6) {
        param_1 = puVar5[3];
        puVar4 = *(uint **)(param_1 + 8);
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar6 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar4[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar6;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar4 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar4) {
          *(uint *)(iVar7 + 0xc) = uVar6;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar4 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar4;
      *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar6;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(param_1,uVar6);
        if (uVar6 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar12;
      if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar18 >> 0x20);
      puVar5 = (uint *)uVar18;
      *(undefined4 *)((int)puVar3 + -4) = uVar14;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint *)((int)puVar3 + -0x14) = param_1;
      puVar12 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar2 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar7 + 0x18);
      uVar14 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar2 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar14);
      uVar6 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar17 = SBORROW4(uVar6,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar6 == *(uint *)((int)puVar3 + -0x50)) {
        uVar9 = *(uint *)((int)puVar3 + -0x4c);
        uVar6 = *(uint *)((int)puVar3 + -0x48);
        uVar8 = *(uint *)((int)puVar3 + -0x44);
        *puVar5 = *(uint *)((int)puVar3 + -0x50);
        puVar5[1] = uVar9;
        puVar5[2] = uVar6;
        puVar5[3] = uVar8;
        uVar9 = *(uint *)((int)puVar3 + -0x3c);
        uVar6 = *(uint *)((int)puVar3 + -0x38);
        puVar5[4] = *(uint *)((int)puVar3 + -0x40);
        puVar5[5] = uVar9;
        puVar5[6] = uVar6;
        return puVar5;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_1 = 0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar7 = FUN_0ca42594(puVar4);
    if (iVar7 < 0) {
      uVar6 = 0;
      iVar7 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_1);
      uVar6 = *(uint *)(param_1 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar7 = FUN_0ca42720(puVar4);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_1 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar7 = param_1 - 8;
      puVar4[7] = puVar4[7] - uVar6;
      puVar3 = (uint *)(iVar7 + uVar6);
      uVar9 = puVar3[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar6;
        puVar3[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar13 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar3[3];
        }
        uVar6 = uVar6 + uVar9;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar3 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar7 = iVar7 - *(uint *)(param_1 - 8);
        uVar9 = *(uint *)(iVar7 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar7 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar2 = *(int *)(iVar7 + 8);
        *(int *)(uVar8 + 8) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
        }
        uVar6 = uVar6 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 3 | uVar6;
        *puVar3 = uVar6;
      }
      uVar6 = *(uint *)(iVar7 + 4);
      uVar8 = uVar6 & 0xfffffffc;
      uVar9 = uVar6;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar6 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar2 = iVar11 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar11 = 0x120;
      }
      uVar9 = iVar11 + (int)puVar4;
      uVar18 = CONCAT44(iVar2 + (int)puVar4,iVar7);
      uVar13 = iVar2 + (int)puVar4;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar9 = *(uint *)(uVar6 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar8 <= uVar9)) {
          *(int *)(uVar13 + 8) = iVar7;
          *(uint *)(iVar7 + 8) = uVar6;
          *(uint *)(iVar7 + 0xc) = uVar13;
          *(int *)(uVar6 + 0xc) = iVar7;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar6 + 8);
        uVar13 = uVar6;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar6 + 8) = iVar7;
    *(uint *)(iVar7 + 8) = uVar9;
    *(uint *)(iVar7 + 0xc) = uVar6;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar18;
      *(int *)(uVar9 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar8;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar3;
}


