// FUN_0c712de8 @ 0xc712de8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c712de8(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar7;
  uint *unaff_r6;
  uint uVar8;
  uint uVar9;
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
  
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar9 = *param_1;
  uVar8 = param_1[1];
  if (uVar9 == 0) {
    if (uVar8 == 0) {
      return param_1;
    }
    param_1[1] = 0;
    puVar4 = (uint *)FUN_0ca57f88(uVar8);
    uVar9 = *param_1;
    if (uVar9 == 0) {
      return puVar4;
    }
  }
  else if (uVar8 != 0) {
    uVar7 = param_1[2];
    iVar1 = FUN_0ca284b8(uVar9,0x406,0x1b6);
    cVar16 = false;
    uStack_24 = uVar9;
    if (iVar1 < 0) {
      uStack_28 = 0x2cdd6610;
      FUN_0ca4ef40(3,0,0x2cc7b890,0x2cc452d0);
    }
    else {
      if (uVar7 != 0) {
        uVar10 = 0;
        do {
          iVar2 = FUN_0ca2a76c(iVar1,uVar10 + uVar8,uVar7 - uVar10);
          cVar16 = '\0';
          uVar10 = uVar10 + iVar2;
          if (iVar2 < 0) {
            uStack_28 = 0x2cdd6610;
            FUN_0ca4ef40(3,0,0x2cc7b8ac,0x2cc452d0);
            FUN_0ca2661c(iVar1);
            FUN_0ca2a488(uVar9);
            uStack_28 = 0x2cdd6610;
            uStack_24 = uVar9;
            FUN_0ca4ef40(3,0,0x2cc7b8c8,0x2cc452d0);
            goto LAB_0c712e82;
          }
          cVar16 = SBORROW4(uVar10,uVar7);
        } while (uVar10 < uVar7);
      }
      FUN_0ca2661c(iVar1);
      uStack_28 = 0x2cdd6610;
      FUN_0ca4ef40(6,0,0x2cc7b86c,0x2cc452d0);
    }
LAB_0c712e82:
    if (param_1[1] != 0) {
      param_1[1] = 0;
      FUN_0ca57f88();
    }
    uVar9 = *param_1;
    if (uVar9 == 0) {
      return (uint *)0x0;
    }
    *param_1 = 0;
    goto FUN_0ca56d98;
  }
  cVar16 = '\0';
  *param_1 = 0;
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  cVar15 = '\0';
  uVar8 = 0x20133f48;
  if (uVar9 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar1 = FUN_0ca57a5c();
  if (iVar1 == 0) {
    uVar13 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar1 = (int)((ulonglong)uVar17 >> 0x20);
    puVar5 = (uint *)uVar17;
    if (cVar15 != cVar16) goto code_r0x0ca56e66;
    puVar11 = &uStack_28;
    uVar7 = puVar5[1] & 0xfffffffc;
    uStack_28 = uVar8;
    uStack_24 = uVar9;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar7) {
        uVar9 = puVar5[3];
        puVar4 = *(uint **)(uVar9 + 8);
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        uVar9 = *(uint *)(uVar9 + 4);
        if (uVar7 < (uVar9 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar9 = puVar4[2];
        if (uVar9 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar1 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar7;
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        puVar4 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar1 + 0xc) < puVar4) {
          *(uint *)(iVar1 + 0xc) = uVar7;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar4 = (uint *)(*(int *)(iVar1 + 8) + 1);
      *(uint **)(iVar1 + 8) = puVar4;
      *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar7;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar9 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(uVar9 + 4) < 4) goto LAB_0ca56e04;
        uVar9 = *(uint *)(uVar9 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(uVar9,uVar7);
        if (uVar7 <= uVar9) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar15 = '\0';
      uVar13 = 0xca56e63;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar11;
      if (cVar15 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar1 = (int)((ulonglong)uVar17 >> 0x20);
      puVar5 = (uint *)uVar17;
      *(undefined4 *)((int)puVar3 + -4) = uVar13;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint *)((int)puVar3 + -0x14) = uVar9;
      puVar11 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar1);
      FUN_0ca572b0(iVar1,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar2 = *(int *)(iVar1 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar6 = *(int *)(iVar1 + 0x18);
      uVar13 = *(undefined4 *)(iVar1 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar2 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar6 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar13);
      uVar7 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar16 = SBORROW4(uVar7,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar3 + -0x50)) {
        uVar9 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar7 = *(uint *)((int)puVar3 + -0x44);
        *puVar5 = *(uint *)((int)puVar3 + -0x50);
        puVar5[1] = uVar9;
        puVar5[2] = uVar8;
        puVar5[3] = uVar7;
        uVar9 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar5[4] = *(uint *)((int)puVar3 + -0x40);
        puVar5[5] = uVar9;
        puVar5[6] = uVar8;
        return puVar5;
      }
      uVar14 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      uVar9 = 0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar3 + -0x7c));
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
    iVar1 = FUN_0ca42594(puVar4);
    if (iVar1 < 0) {
      uVar9 = 0;
      iVar1 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,uVar9);
      uVar7 = *(uint *)(uVar9 - 4);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar8 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar9,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,unaff_r4,unaff_r5);
        iVar1 = FUN_0ca42720(puVar4);
        if (iVar1 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(uVar9 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar1 = uVar9 - 8;
      puVar4[7] = puVar4[7] - uVar7;
      puVar3 = (uint *)(iVar1 + uVar7);
      uVar8 = puVar3[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar7;
        puVar3[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar10 = puVar3[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar12 = puVar3[2];
        *(uint *)(uVar10 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar3[3];
        }
        uVar7 = uVar7 + uVar8;
        *(uint *)(uVar9 - 4) = *(uint *)(uVar9 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar3 = unaff_r6;
      }
      if (*(int *)(uVar9 - 4) << 0x1e < 0) {
        iVar1 = iVar1 - *(uint *)(uVar9 - 8);
        uVar8 = *(uint *)(iVar1 + 4);
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar9 - 8) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(iVar1 + 0xc);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar2 = *(int *)(iVar1 + 8);
        *(int *)(uVar10 + 8) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        }
        uVar7 = uVar7 + (uVar8 & 0xfffffffc);
        *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 3 | uVar7;
        *puVar3 = uVar7;
      }
      uVar9 = *(uint *)(iVar1 + 4);
      uVar7 = uVar9 & 0xfffffffc;
      uVar8 = uVar9;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar9 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar6 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar2 = iVar6 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar6 = 0x120;
      }
      uVar8 = iVar6 + (int)puVar4;
      uVar17 = CONCAT44(iVar2 + (int)puVar4,iVar1);
      uVar10 = iVar2 + (int)puVar4;
      uVar12 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar12;
        uVar8 = *(uint *)(uVar9 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar7 <= uVar8)) {
          *(int *)(uVar10 + 8) = iVar1;
          *(uint *)(iVar1 + 8) = uVar9;
          *(uint *)(iVar1 + 0xc) = uVar10;
          *(int *)(uVar9 + 0xc) = iVar1;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar9 + 8);
        uVar10 = uVar9;
        uVar12 = uVar8;
      } while (uVar8 != 0);
    }
    *(int *)(uVar9 + 8) = iVar1;
    *(uint *)(iVar1 + 8) = uVar8;
    *(uint *)(iVar1 + 0xc) = uVar9;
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar1 = (int)uVar17;
      *(int *)(uVar8 + 0x34) = iVar1;
      *(uint *)(iVar1 + 8) = uVar10;
      *(int *)(iVar1 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar3;
}


