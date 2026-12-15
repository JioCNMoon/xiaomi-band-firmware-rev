// FUN_0c352f04 @ 0xc352f04  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c352f04(void)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *unaff_r6;
  int iVar15;
  uint *puVar16;
  uint uVar17;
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
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  puVar2 = (uint *)FUN_0c27b8c0();
  uVar14 = *puVar2;
  if (uVar14 == 0) {
    puVar2[7] = 1;
    if (puVar2[4] != 0) {
      return (uint *)0xfffffff0;
    }
    puVar4 = (uint *)puVar2[2];
    while( true ) {
      if (puVar4 == puVar2 + 2) {
        FUN_0c279788(puVar2);
        uVar14 = *puVar2;
        func_0x0c596e18(puVar2,0xffffffff,0x218);
        *puVar2 = uVar14;
        iVar15 = FUN_0c27bb18();
        if (puVar2 == *(uint **)(iVar15 + 0x2a8)) {
          iVar15 = FUN_0c27bb18();
          *(undefined4 *)(iVar15 + 0x2a8) = 0;
        }
        return (uint *)0x0;
      }
      if (-1 < (int)(puVar4[8] << 0x1b)) break;
      puVar4 = (uint *)*puVar4;
    }
    return (uint *)0xfffffff0;
  }
  iVar15 = *(int *)(uVar14 + 0xec);
  if (iVar15 != 0) {
    FUN_0c280a18(iVar15);
    FUN_0c278508(iVar15,0xc3529c5);
  }
  *(undefined4 *)(uVar14 + 0xec) = 0;
  if (*(char *)(uVar14 + 200) == '\0') {
    FUN_0c278684(puVar2,1);
    FUN_0c27b90c(puVar2);
  }
  else {
    piVar3 = (int *)FUN_0c27b8c0();
    iVar15 = *piVar3;
    piVar3 = (int *)FUN_0ca57fd4(0x10);
    if (piVar3 == (int *)0x0) {
      FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar3[2] = 0xc352a51;
    piVar3[3] = uVar14;
    FUN_0c2799f4(iVar15 + 0x8c);
    iVar11 = *(int *)(iVar15 + 0xd0);
    *piVar3 = iVar15 + 0xcc;
    piVar3[1] = iVar11;
    **(int **)(iVar15 + 0xd0) = (int)piVar3;
    *(int **)(iVar15 + 0xd0) = piVar3;
    FUN_0c279a10(iVar15 + 0x8c);
    FUN_0c27ea2c(iVar15 + 0x44);
    FUN_0c279b38(uVar14 + 0xb8);
    FUN_0c279b00(uVar14 + 0xb8);
  }
  iVar15 = uVar14 + 0x8c;
  FUN_0c2799f4(iVar15);
  piVar3 = *(int **)(uVar14 + 0xd4);
  piVar9 = (int *)*piVar3;
  while (piVar10 = piVar9, piVar3 != (int *)(uVar14 + 0xd4)) {
    piVar9 = (int *)piVar3[1];
    piVar10[1] = (int)piVar9;
    *piVar9 = *piVar3;
    FUN_0ca57f88();
    piVar9 = (int *)*piVar10;
    piVar3 = piVar10;
  }
  piVar3 = *(int **)(uVar14 + 0xcc);
  piVar9 = (int *)*piVar3;
  while (piVar10 = piVar9, piVar3 != (int *)(uVar14 + 0xcc)) {
    piVar9 = (int *)piVar3[1];
    piVar10[1] = (int)piVar9;
    *piVar9 = *piVar3;
    FUN_0ca57f88();
    piVar9 = (int *)*piVar10;
    piVar3 = piVar10;
  }
  piVar3 = (int *)(uVar14 + 0xe4);
  piVar9 = (int *)*piVar3;
  cVar21 = SBORROW4((int)piVar9,(int)piVar3);
  piVar10 = (int *)*piVar9;
  while (piVar1 = piVar10, piVar9 != piVar3) {
    piVar10 = (int *)piVar9[1];
    piVar1[1] = (int)piVar10;
    *piVar10 = *piVar9;
    FUN_0ca57f88();
    cVar21 = SBORROW4((int)piVar3,(int)piVar1);
    piVar10 = (int *)*piVar1;
    piVar9 = piVar1;
  }
  puVar7 = *(undefined4 **)(uVar14 + 0xd0);
  cVar20 = '\0';
  *(undefined4 **)(*(int *)(uVar14 + 0xcc) + 4) = puVar7;
  *puVar7 = *(undefined4 *)(uVar14 + 0xcc);
  puVar7 = *(undefined4 **)(uVar14 + 0xe8);
  *(undefined4 *)(uVar14 + 0xcc) = 0;
  *(undefined4 *)(uVar14 + 0xd0) = 0;
  *(undefined4 **)(*(int *)(uVar14 + 0xe4) + 4) = puVar7;
  *puVar7 = *(undefined4 *)(uVar14 + 0xe4);
  *(undefined4 *)(uVar14 + 0xe4) = 0;
  *(undefined4 *)(uVar14 + 0xe8) = 0;
  FUN_0c279a10(iVar15);
  FUN_0c2799d8(iVar15);
  puVar2 = puRam20133f48;
  uVar13 = 0x20133f48;
  if (uVar14 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar15 = FUN_0ca57a5c();
  if (iVar15 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar15 = (int)((ulonglong)uVar22 >> 0x20);
    puVar5 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_20 = puVar2;
    puVar16 = &uStack_28;
    uVar6 = puVar5[1] & 0xfffffffc;
    uStack_28 = uVar13;
    uStack_24 = uVar14;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar14 = puVar5[3];
        puVar2 = *(uint **)(uVar14 + 8);
        if (puVar2 != puVar5) goto LAB_0ca56e2e;
        uVar14 = *(uint *)(uVar14 + 4);
        if (uVar6 < (uVar14 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar14 = puVar2[2];
        if (uVar14 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar15 = (int)((ulonglong)uVar22 >> 0x20);
        *(uint *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + uVar6;
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
        puVar2 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar15 + 0xc) < puVar2) {
          *(uint *)(iVar15 + 0xc) = uVar6;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar2 = (uint *)(*(int *)(iVar15 + 8) + 1);
      *(uint **)(iVar15 + 8) = puVar2;
      *(uint *)(iVar15 + 0x10) = *(int *)(iVar15 + 0x10) + uVar6;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar14 + 0xc);
      cVar21 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if (*(uint *)(uVar14 + 4) < 4) goto LAB_0ca56e04;
        uVar14 = *(uint *)(uVar14 + 4) & 0xfffffffc;
        cVar21 = SBORROW4(uVar14,uVar6);
        if (uVar6 <= uVar14) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar16;
      if (cVar20 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar15 = (int)((ulonglong)uVar22 >> 0x20);
      puVar5 = (uint *)uVar22;
      *(undefined4 *)((int)puVar4 + -4) = uVar18;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar2;
      *(uint *)((int)puVar4 + -0x14) = uVar14;
      puVar16 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar15);
      FUN_0ca572b0(iVar15,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar11 = *(int *)(iVar15 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar15 + 0x18);
      uVar18 = *(undefined4 *)(iVar15 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar18);
      uVar6 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar21 = SBORROW4(uVar6,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar6 == *(uint *)((int)puVar4 + -0x50)) {
        uVar14 = *(uint *)((int)puVar4 + -0x4c);
        uVar13 = *(uint *)((int)puVar4 + -0x48);
        uVar6 = *(uint *)((int)puVar4 + -0x44);
        *puVar5 = *(uint *)((int)puVar4 + -0x50);
        puVar5[1] = uVar14;
        puVar5[2] = uVar13;
        puVar5[3] = uVar6;
        uVar14 = *(uint *)((int)puVar4 + -0x3c);
        uVar13 = *(uint *)((int)puVar4 + -0x38);
        puVar5[4] = *(uint *)((int)puVar4 + -0x40);
        puVar5[5] = uVar14;
        puVar5[6] = uVar13;
        return puVar5;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      uVar14 = 0;
      if (cVar21 == '\0') {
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
  if ((puVar2[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar15 = FUN_0ca42594(puVar2);
    if (iVar15 < 0) {
      uVar14 = 0;
      iVar15 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,uVar14);
      uVar6 = *(uint *)(uVar14 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar14,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar15 = FUN_0ca42720(puVar2);
        if (iVar15 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      *(uint *)(uVar14 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar15 = uVar14 - 8;
      puVar2[7] = puVar2[7] - uVar6;
      puVar4 = (uint *)(iVar15 + uVar6);
      uVar13 = puVar4[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar6;
        puVar4[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar8 = puVar4[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar17 = puVar4[2];
        *(uint *)(uVar8 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar4[3];
        }
        uVar6 = uVar6 + uVar13;
        *(uint *)(uVar14 - 4) = *(uint *)(uVar14 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar4 = unaff_r6;
      }
      if (*(int *)(uVar14 - 4) << 0x1e < 0) {
        iVar15 = iVar15 - *(uint *)(uVar14 - 8);
        uVar13 = *(uint *)(iVar15 + 4);
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar14 - 8) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar15 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar11 = *(int *)(iVar15 + 8);
        *(int *)(uVar8 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar15 + 0xc);
        }
        uVar6 = uVar6 + (uVar13 & 0xfffffffc);
        *(uint *)(iVar15 + 4) = *(uint *)(iVar15 + 4) & 3 | uVar6;
        *puVar4 = uVar6;
      }
      uVar14 = *(uint *)(iVar15 + 4);
      uVar6 = uVar14 & 0xfffffffc;
      uVar13 = uVar14;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar14 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar14 >> 4)) * 0x10;
        iVar11 = iVar12 + 0x2c;
      }
      else {
        iVar11 = 0x14c;
        iVar12 = 0x120;
      }
      uVar13 = iVar12 + (int)puVar2;
      uVar22 = CONCAT44(iVar11 + (int)puVar2,iVar15);
      uVar8 = iVar11 + (int)puVar2;
      uVar17 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar14 = uVar17;
        uVar13 = *(uint *)(uVar14 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar6 <= uVar13)) {
          *(int *)(uVar8 + 8) = iVar15;
          *(uint *)(iVar15 + 8) = uVar14;
          *(uint *)(iVar15 + 0xc) = uVar8;
          *(int *)(uVar14 + 0xc) = iVar15;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar14 + 8);
        uVar8 = uVar14;
        uVar17 = uVar13;
      } while (uVar13 != 0);
    }
    *(int *)(uVar14 + 8) = iVar15;
    *(uint *)(iVar15 + 8) = uVar13;
    *(uint *)(iVar15 + 0xc) = uVar14;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar2), (int)puVar4 < 0) {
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar15 = (int)uVar22;
      *(int *)(uVar13 + 0x34) = iVar15;
      *(uint *)(iVar15 + 8) = uVar8;
      *(int *)(iVar15 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar4;
}


