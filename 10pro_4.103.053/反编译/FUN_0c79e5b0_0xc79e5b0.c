// FUN_0c79e5b0 @ 0xc79e5b0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c79e5b0(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *puVar13;
  uint *unaff_r6;
  int *piVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  
  puVar2 = (uint *)FUN_0ca57fd4(0x5f0);
  if (puVar2 == (uint *)0x0) {
    uStack_28 = 0x2cde2d18;
    puVar2 = (uint *)FUN_0ca4ef40(3,0,0x2cc98740,0x2cc966e4);
    return puVar2;
  }
  iVar3 = FUN_0c79bd4c(0xd0,puVar2,0x5f0);
  cVar21 = iVar3 < 0;
  cVar20 = false;
  if (0 < iVar3) {
    uVar7 = *puVar2;
    uVar8 = uVar7;
    if (0x54 < uVar7) {
      uVar8 = 0x54;
    }
    piVar14 = (int *)0x2cde2d14;
    if (0x54 < uVar7) {
      *puVar2 = uVar8;
    }
    if (param_1 == (int *)0x0) {
      while( true ) {
        uStack_28 = 0x2cde2d58;
        FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4);
        cVar20 = SBORROW4(0x2cde2d18,(int)piVar14);
        cVar21 = 0x2cde2d18 - (int)piVar14 < 0;
        if (piVar14 == (int *)0x2cde2d18) break;
        piVar14 = piVar14 + 1;
      }
    }
    else {
      iVar3 = 0x46;
      iVar15 = *param_1;
LAB_0c79e5f4:
      if (iVar15 * 0x12 != 0) {
        piVar9 = param_1 + 2;
        piVar5 = (int *)(iVar15 * 0x12 + (int)piVar9);
        do {
          if (*piVar9 == iVar3) {
            uVar8 = 0;
            if (*puVar2 != 0) goto LAB_0c79e622;
            break;
          }
          piVar9 = (int *)((int)piVar9 + 0x12);
        } while (piVar9 != piVar5);
        goto LAB_0c79e684;
      }
      while( true ) {
        cVar21 = 0x2cde2d18 - (int)piVar14 < 0;
        cVar20 = SBORROW4(0x2cde2d18,(int)piVar14);
        if (piVar14 == (int *)0x2cde2d18) break;
        piVar14 = piVar14 + 1;
      }
    }
  }
LAB_0c79e678:
  puVar13 = puRam20133f48;
  uVar8 = 0x20133f48;
  if (puVar2 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar22 >> 0x20);
    puVar16 = (uint *)uVar22;
    if (cVar21 != cVar20) goto code_r0x0ca56e66;
    puVar17 = &uStack_28;
    puVar11 = (uint *)(puVar16[1] & 0xfffffffc);
    uStack_28 = uVar8;
    puStack_24 = puVar2;
    if ((puVar16[1] & 1) == 0) {
      if ((uint *)0xf < puVar11) {
        puVar2 = (uint *)puVar16[3];
        puVar13 = (uint *)puVar2[2];
        if (puVar13 != puVar16) goto LAB_0ca56e2e;
        puVar2 = (uint *)puVar2[1];
        if (puVar11 < (uint *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar2 = (uint *)puVar13[2];
        if (puVar2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar11;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar2 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar2) {
          *(uint **)(iVar3 + 0xc) = puVar11;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar11) {
      puVar2 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar2;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar11;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar2[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar13);
      if (unaff_r6 == puVar13) {
        if (puVar2[1] < 4) goto LAB_0ca56e04;
        puVar2 = (uint *)(puVar2[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)puVar2,(int)puVar11);
        if (puVar11 <= puVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar17;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar22 >> 0x20);
      puVar16 = (uint *)uVar22;
      *(undefined4 *)((int)puVar4 + -4) = uVar18;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar13;
      *(uint **)((int)puVar4 + -0x14) = puVar2;
      puVar17 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar15 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar3 + 0x18);
      uVar18 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar15 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar18);
      puVar11 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar20 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar11 == *(uint **)((int)puVar4 + -0x50)) {
        uVar8 = *(uint *)((int)puVar4 + -0x4c);
        uVar7 = *(uint *)((int)puVar4 + -0x48);
        uVar6 = *(uint *)((int)puVar4 + -0x44);
        *puVar16 = *(uint *)((int)puVar4 + -0x50);
        puVar16[1] = uVar8;
        puVar16[2] = uVar7;
        puVar16[3] = uVar6;
        uVar8 = *(uint *)((int)puVar4 + -0x3c);
        uVar7 = *(uint *)((int)puVar4 + -0x38);
        puVar16[4] = *(uint *)((int)puVar4 + -0x40);
        puVar16[5] = uVar8;
        puVar16[6] = uVar7;
        return puVar16;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar13 = (uint *)0x0;
      puVar2 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar13[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar3 = FUN_0ca42594(puVar13);
    if (iVar3 < 0) {
      uVar7 = 0;
      puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar13,puVar2);
      uVar7 = puVar2[-1];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar8 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,unaff_r4,unaff_r5);
        iVar3 = FUN_0ca42720(puVar13);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      puVar2[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar4 = puVar2 + -2;
      puVar13[7] = puVar13[7] - uVar7;
      puVar16 = (uint *)((int)puVar4 + uVar7);
      uVar8 = puVar16[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar16 = uVar7;
        puVar16[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar16 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar16 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar6 = puVar16[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar10 = puVar16[2];
        *(uint *)(uVar6 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar16[3];
        }
        uVar7 = uVar7 + uVar8;
        puVar2[-1] = puVar2[-1] & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar16 = unaff_r6;
      }
      if ((int)(puVar2[-1] << 0x1e) < 0) {
        puVar4 = (uint *)((int)puVar4 - puVar2[-2]);
        uVar8 = puVar4[1];
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar2[-2] != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = puVar4[3];
        if (uVar6 == 0) goto LAB_0ca56d0c;
        uVar10 = puVar4[2];
        *(uint *)(uVar6 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + (uVar8 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar7;
        *puVar16 = uVar7;
      }
      uVar7 = puVar4[1];
      uVar6 = uVar7 & 0xfffffffc;
      uVar8 = uVar7;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar7 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar15 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar3 = iVar15 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar15 = 0x120;
      }
      uVar8 = iVar15 + (int)puVar13;
      uVar22 = CONCAT44(iVar3 + (int)puVar13,puVar4);
      uVar10 = iVar3 + (int)puVar13;
      uVar1 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar8 = *(uint *)(uVar7 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar6 <= uVar8)) {
          *(uint **)(uVar10 + 8) = puVar4;
          puVar4[2] = uVar7;
          puVar4[3] = uVar10;
          *(uint **)(uVar7 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar7 + 8);
        uVar10 = uVar7;
        uVar1 = uVar8;
      } while (uVar8 != 0);
    }
    *(uint **)(uVar7 + 8) = puVar4;
    puVar4[2] = uVar8;
    puVar4[3] = uVar7;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar13), (int)puVar4 < 0) {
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar22;
      *(int *)(uVar8 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar6;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar4;
  while (uVar8 = uVar7, uVar7 != *puVar2) {
LAB_0c79e622:
    uVar7 = uVar8 + 1;
    if (*(int *)((int)puVar2 + uVar8 * 0x12 + 8) == iVar3) {
      cVar20 = SBORROW4(0x2cde2d18,(int)piVar14);
      cVar21 = 0x2cde2d18 - (int)piVar14 < 0;
      *(undefined4 *)((int)piVar9 + 10) = *(undefined4 *)((int)puVar2 + uVar8 * 0x12 + 0x12);
      *(undefined4 *)((int)piVar9 + 6) = *(undefined4 *)((int)puVar2 + uVar8 * 0x12 + 0xe);
      if (piVar14 == (int *)0x2cde2d18) goto LAB_0c79e678;
      iVar3 = *piVar14;
      iVar15 = *param_1;
      piVar14 = piVar14 + 1;
      goto LAB_0c79e5f4;
    }
  }
LAB_0c79e684:
  cVar20 = SBORROW4(0x2cde2d18,(int)piVar14);
  cVar21 = 0x2cde2d18 - (int)piVar14 < 0;
  if (piVar14 == (int *)0x2cde2d18) goto LAB_0c79e678;
  iVar3 = *piVar14;
  piVar14 = piVar14 + 1;
  goto LAB_0c79e5f4;
}


