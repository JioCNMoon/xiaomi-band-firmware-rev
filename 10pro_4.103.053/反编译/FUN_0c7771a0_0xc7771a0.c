// FUN_0c7771a0 @ 0xc7771a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7771a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint *unaff_r6;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined1 auStack_190 [8];
  uint uStack_188;
  undefined1 auStack_128 [200];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  iVar1 = FUN_0ca3e3b0(0x2cc8ea2c);
  if (iVar1 == 0) {
    return (uint *)0x0;
  }
  iVar13 = 0;
  uVar14 = 0;
LAB_0c7771c2:
  iVar2 = norflash_calib_magic_word_valid_2(iVar1);
  if (iVar2 != 0) {
    while( true ) {
      iVar2 = iVar2 + 1;
      iVar3 = func_0x0c597140(iVar2,0x2cc774f8);
      if (((iVar3 == 0) || (iVar3 = func_0x0c597140(iVar2,0x2cbc9d20), iVar3 == 0)) ||
         (iVar3 = FUN_0ca4eea8(iVar2,0x2cc8eb74,0xc), iVar3 == 0)) break;
      iVar3 = func_0x0c597140(iVar2,0x2cc8eb84);
      iVar10 = iVar13 + 1;
      if (iVar3 == 0) break;
      uVar4 = norflash_calib_magic_word_valid_3(uVar14,iVar10 * 4);
      if (uVar4 == 0) goto LAB_0c777238;
      iVar2 = FUN_0ca4e878(iVar2);
      *(int *)(iVar10 * 4 + uVar4 + -4) = iVar2;
      uVar14 = uVar4;
      if ((iVar2 == 0) ||
         (iVar2 = norflash_calib_magic_word_valid_2(iVar1), iVar13 = iVar10, iVar2 == 0))
      goto LAB_0c777238;
    }
    goto LAB_0c7771c2;
  }
LAB_0c777238:
  FUN_0ca3e3ec(iVar1);
  cVar19 = false;
  cVar18 = iVar13 < 0;
  if (iVar13 != 0) {
    iVar1 = 0;
    puVar12 = (undefined4 *)(uVar14 - 4);
    do {
      while( true ) {
        func_0x0c596e18(auStack_128,0,0x100);
        puVar12 = puVar12 + 1;
        uVar11 = *puVar12;
        FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,0x2cc8ea2c,uVar11);
        iVar2 = FUN_0ca29b30(auStack_128,auStack_190);
        if ((iVar2 != 0) || ((uStack_188 & 0xf000) != 0x4000)) break;
        FUN_0c913794(auStack_128);
        iVar1 = iVar1 + 1;
        FUN_0ca57f88(uVar11);
        cVar19 = SBORROW4(iVar13,iVar1);
        cVar18 = iVar13 - iVar1 < 0;
        if (iVar13 == iVar1) goto LAB_0c7772bc;
      }
      FUN_0ca2a488(auStack_128);
      iVar1 = iVar1 + 1;
      FUN_0ca57f88(uVar11);
      cVar19 = SBORROW4(iVar13,iVar1);
      cVar18 = iVar13 - iVar1 < 0;
    } while (iVar13 != iVar1);
  }
LAB_0c7772bc:
  puVar6 = puRam20133f48;
  uVar4 = 0x20133f48;
  if (uVar14 == 0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar1 = FUN_0ca57a5c();
  if (iVar1 == 0) {
    uVar11 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar1 = (int)((ulonglong)uVar20 >> 0x20);
    puVar7 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puVar15 = &uStack_28;
    uVar8 = puVar7[1] & 0xfffffffc;
    uStack_28 = uVar4;
    if ((puVar7[1] & 1) == 0) {
      if (0xf < uVar8) {
        uVar14 = puVar7[3];
        puVar6 = *(uint **)(uVar14 + 8);
        if (puVar6 != puVar7) goto LAB_0ca56e2e;
        uVar14 = *(uint *)(uVar14 + 4);
        if (uVar8 < (uVar14 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar14 = puVar6[2];
        if (uVar14 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar1 = (int)((ulonglong)uVar20 >> 0x20);
        *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar8;
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        puVar6 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar1 + 0xc) < puVar6) {
          *(uint *)(iVar1 + 0xc) = uVar8;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar8) {
      puVar6 = (uint *)(*(int *)(iVar1 + 8) + 1);
      *(uint **)(iVar1 + 8) = puVar6;
      *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar8;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar14 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(uVar14 + 4) < 4) goto LAB_0ca56e04;
        uVar14 = *(uint *)(uVar14 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(uVar14,uVar8);
        if (uVar8 <= uVar14) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar11 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar15;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar1 = (int)((ulonglong)uVar20 >> 0x20);
      puVar7 = (uint *)uVar20;
      *(undefined4 *)((int)puVar5 + -4) = uVar11;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar6;
      *(uint *)((int)puVar5 + -0x14) = uVar14;
      uVar14 = 0;
      puVar15 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar1);
      FUN_0ca572b0(iVar1,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar13 = *(int *)(iVar1 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar2 = *(int *)(iVar1 + 0x18);
      uVar11 = *(undefined4 *)(iVar1 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar13 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar2 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar11);
      uVar8 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
      cVar18 = SBORROW4(uVar8,*(uint *)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (uVar8 == *(uint *)((int)puVar5 + -0x50)) {
        uVar14 = *(uint *)((int)puVar5 + -0x4c);
        uVar4 = *(uint *)((int)puVar5 + -0x48);
        uVar8 = *(uint *)((int)puVar5 + -0x44);
        *puVar7 = *(uint *)((int)puVar5 + -0x50);
        puVar7[1] = uVar14;
        puVar7[2] = uVar4;
        puVar7[3] = uVar8;
        uVar14 = *(uint *)((int)puVar5 + -0x3c);
        uVar4 = *(uint *)((int)puVar5 + -0x38);
        puVar7[4] = *(uint *)((int)puVar5 + -0x40);
        puVar7[5] = uVar14;
        puVar7[6] = uVar4;
        return puVar7;
      }
      uVar17 = 0xca56ef3;
      uVar11 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar11,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar1 = FUN_0ca42594(puVar6);
    if (iVar1 < 0) {
      uVar14 = 0;
      iVar1 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,uVar14);
      uVar8 = *(uint *)(uVar14 - 4);
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar4 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        uStack_60 = uVar14;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar1 = FUN_0ca42720(puVar6);
        if (iVar1 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(uVar14 - 4) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      iVar1 = uVar14 - 8;
      puVar6[7] = puVar6[7] - uVar8;
      puVar5 = (uint *)(iVar1 + uVar8);
      uVar4 = puVar5[1];
      if ((int)(uVar4 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar4 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar8;
        puVar5[1] = uVar4 | 2;
      }
      else {
        uVar4 = uVar4 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar4);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar4) != uVar4) goto LAB_0ca56cd8;
        uVar9 = puVar5[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar16 = puVar5[2];
        *(uint *)(uVar9 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar5[3];
        }
        uVar8 = uVar8 + uVar4;
        *(uint *)(uVar14 - 4) = *(uint *)(uVar14 - 4) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar5 = unaff_r6;
      }
      if (*(int *)(uVar14 - 4) << 0x1e < 0) {
        iVar1 = iVar1 - *(uint *)(uVar14 - 8);
        uVar4 = *(uint *)(iVar1 + 4);
        unaff_r6 = (uint *)(uVar4 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar14 - 8) != (uVar4 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(iVar1 + 0xc);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar13 = *(int *)(iVar1 + 8);
        *(int *)(uVar9 + 8) = iVar13;
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        }
        uVar8 = uVar8 + (uVar4 & 0xfffffffc);
        *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 3 | uVar8;
        *puVar5 = uVar8;
      }
      uVar14 = *(uint *)(iVar1 + 4);
      uVar8 = uVar14 & 0xfffffffc;
      uVar4 = uVar14;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar4 = uVar14 << 0x1f;
      if ((int)uVar4 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar2 = (0x1f - LZCOUNT(uVar14 >> 4)) * 0x10;
        iVar13 = iVar2 + 0x2c;
      }
      else {
        iVar13 = 0x14c;
        iVar2 = 0x120;
      }
      uVar4 = iVar2 + (int)puVar6;
      uVar20 = CONCAT44(iVar13 + (int)puVar6,iVar1);
      uVar9 = iVar13 + (int)puVar6;
      uVar16 = *(uint *)(uVar4 + 0x34);
      if (*(uint *)(uVar4 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar14 = uVar16;
        uVar4 = *(uint *)(uVar14 + 4);
        if ((uVar4 == 0) || (uVar4 = uVar4 & 0xfffffffc, uVar8 <= uVar4)) {
          *(int *)(uVar9 + 8) = iVar1;
          *(uint *)(iVar1 + 8) = uVar14;
          *(uint *)(iVar1 + 0xc) = uVar9;
          *(int *)(uVar14 + 0xc) = iVar1;
          goto LAB_0ca56be2;
        }
        uVar4 = *(uint *)(uVar14 + 8);
        uVar9 = uVar14;
        uVar16 = uVar4;
      } while (uVar4 != 0);
    }
    *(int *)(uVar14 + 8) = iVar1;
    *(uint *)(iVar1 + 8) = uVar4;
    *(uint *)(iVar1 + 0xc) = uVar14;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar6), (int)puVar5 < 0) {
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar1 = (int)uVar20;
      *(int *)(uVar4 + 0x34) = iVar1;
      *(uint *)(iVar1 + 8) = uVar9;
      *(int *)(iVar1 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar5;
}


