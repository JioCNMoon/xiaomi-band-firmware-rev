// FUN_0c82454c @ 0xc82454c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c82454c(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  undefined1 *unaff_r4;
  undefined4 unaff_r5;
  uint uVar11;
  uint *puVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined1 *puVar20;
  
  if (param_2 == 0) {
    return param_1;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  if (param_2 == 0) {
    puStack_18 = (undefined1 *)0x2cdffe88;
    puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2ccc602c,0x2cc66bd0);
    return puVar5;
  }
  puVar4 = (uint *)FUN_0c8aeb3c();
  if (((puVar4 == (uint *)0x0) || (*(char *)((int)puVar4 + 0x93) == '\0')) ||
     (puVar4 = (uint *)FUN_0c8aebfc(param_2), puVar4 == (uint *)0x0)) {
    return puVar4;
  }
  uVar7 = puVar4[0xb];
  uVar8 = puVar4[9];
  if (uVar7 == 0) {
    uVar7 = puVar4[0xd];
    if (uVar7 == 0) {
      cVar18 = SCARRY4(uVar8,1);
      cVar17 = (int)(uVar8 + 1) < 0;
      if (uVar8 == 0xffffffff) goto FUN_0c8af6dc;
      puVar4[9] = 0xffffffff;
    }
    else {
      uVar8 = uVar8 + 1;
      cVar18 = SBORROW4(uVar7,uVar8);
      cVar17 = (int)(uVar7 - uVar8) < 0;
      if (uVar8 < uVar7) goto LAB_0c8d2dcc;
      puVar4[9] = 0;
    }
  }
  else {
    uVar8 = uVar8 + 1;
    cVar18 = SBORROW4(uVar7,uVar8);
    cVar17 = (int)(uVar7 - uVar8) < 0;
    if (uVar7 <= uVar8) {
      uVar8 = 0;
    }
LAB_0c8d2dcc:
    puVar4[9] = uVar8;
  }
  FUN_0c8af6f4(param_2,puVar4);
FUN_0c8af6dc:
  if (puVar4 == (uint *)0x0) {
    return puVar4;
  }
  uVar7 = puVar4[0xb];
  puStack_18 = unaff_r4;
  puStack_14 = (undefined1 *)unaff_r5;
  if (uVar7 != 0) {
    uVar11 = 0;
    uVar8 = puVar4[10];
    do {
      iVar2 = *(int *)(uVar8 + uVar11 * 4);
      while (iVar2 != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(puVar4[10] + uVar11 * 4) = 0;
        uVar7 = puVar4[0xb];
        uVar11 = uVar11 + 1;
        cVar18 = SBORROW4(uVar11,uVar7);
        cVar17 = (int)(uVar11 - uVar7) < 0;
        if (uVar7 <= uVar11) goto LAB_0c8adfca;
        uVar8 = puVar4[10];
        iVar2 = *(int *)(uVar8 + uVar11 * 4);
      }
      uVar11 = uVar11 + 1;
      cVar18 = SBORROW4(uVar11,uVar7);
      cVar17 = (int)(uVar11 - uVar7) < 0;
    } while (uVar11 < uVar7);
  }
LAB_0c8adfca:
  if (puVar4[0xd] != 0) {
    iVar2 = 0;
    uVar8 = 0;
    uVar7 = puVar4[0xc];
    do {
      iVar3 = *(int *)(uVar7 + iVar2);
      iVar6 = uVar7 + iVar2;
      while( true ) {
        if (iVar3 != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(puVar4[0xc] + iVar2) = 0;
          uVar7 = puVar4[0xc];
          iVar6 = uVar7 + iVar2;
        }
        if (*(int *)(iVar6 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(puVar4[0xc] + iVar2 + 4) = 0;
          uVar7 = puVar4[0xc];
          iVar6 = uVar7 + iVar2;
        }
        if (*(int *)(iVar6 + 8) == 0) break;
        FUN_0ca57f88();
        uVar8 = uVar8 + 1;
        *(undefined4 *)(puVar4[0xc] + iVar2 + 8) = 0;
        uVar7 = puVar4[0xd];
        iVar2 = iVar2 + 0x14;
        cVar18 = SBORROW4(uVar8,uVar7);
        cVar17 = (int)(uVar8 - uVar7) < 0;
        if (uVar7 <= uVar8) goto LAB_0c8ae030;
        uVar7 = puVar4[0xc];
        iVar3 = *(int *)(uVar7 + iVar2);
        iVar6 = uVar7 + iVar2;
      }
      uVar11 = puVar4[0xd];
      uVar8 = uVar8 + 1;
      cVar18 = SBORROW4(uVar11,uVar8);
      cVar17 = (int)(uVar11 - uVar8) < 0;
      iVar2 = iVar2 + 0x14;
    } while (uVar8 < uVar11);
  }
LAB_0c8ae030:
  if (puVar4[0xf] != 0) {
    iVar2 = 0;
    uVar8 = 0;
    uVar7 = puVar4[0xe];
    do {
      iVar3 = *(int *)(uVar7 + iVar2);
      iVar6 = uVar7 + iVar2;
      while( true ) {
        if (iVar3 != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(puVar4[0xe] + iVar2) = 0;
          uVar7 = puVar4[0xe];
          iVar6 = uVar7 + iVar2;
        }
        if (*(int *)(iVar6 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(puVar4[0xe] + iVar2 + 4) = 0;
          uVar7 = puVar4[0xe];
          iVar6 = uVar7 + iVar2;
        }
        if (*(int *)(iVar6 + 8) == 0) break;
        FUN_0ca57f88();
        uVar8 = uVar8 + 1;
        *(undefined4 *)(puVar4[0xe] + iVar2 + 8) = 0;
        uVar7 = puVar4[0xf];
        iVar2 = iVar2 + 0x14;
        cVar18 = SBORROW4(uVar7,uVar8);
        cVar17 = (int)(uVar7 - uVar8) < 0;
        if (uVar7 <= uVar8) goto LAB_0c8ae096;
        uVar7 = puVar4[0xe];
        iVar3 = *(int *)(uVar7 + iVar2);
        iVar6 = uVar7 + iVar2;
      }
      uVar11 = puVar4[0xf];
      uVar8 = uVar8 + 1;
      cVar18 = SBORROW4(uVar11,uVar8);
      cVar17 = (int)(uVar11 - uVar8) < 0;
      iVar2 = iVar2 + 0x14;
    } while (uVar8 < uVar11);
  }
LAB_0c8ae096:
  if (puVar4[10] != 0) {
    FUN_0ca57f88();
    cVar17 = '\0';
    puVar4[10] = 0;
  }
  if (puVar4[0xc] != 0) {
    FUN_0ca57f88();
    cVar17 = '\0';
    puVar4[0xc] = 0;
  }
  if (puVar4[0xe] != 0) {
    FUN_0ca57f88();
    cVar17 = '\0';
    puVar4[0xe] = 0;
  }
  if (puVar4[0x1c] != 0) {
    FUN_0ca57f88();
    cVar17 = '\0';
    puVar4[0x1c] = 0;
  }
  if (puVar4[0x1e] != 0) {
    FUN_0ca57f88();
    cVar17 = '\0';
    puVar4[0x1e] = 0;
  }
  if ((puVar4[0x20] != 0) && (FUN_0c8adf0c(), puVar4[0x20] != 0)) {
    FUN_0ca57f88();
    cVar17 = '\0';
    puVar4[0x20] = 0;
  }
  uVar7 = puVar4[0x22];
  if ((uVar7 != 0) && (puVar4[0x21] != 0)) {
    uVar8 = 0;
    do {
      iVar2 = uVar7 + uVar8 * 0x10;
      if (*(int *)(iVar2 + 4) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      if (*(int *)(iVar2 + 0xc) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(iVar2 + 0xc) = 0;
      }
      uVar11 = puVar4[0x21];
      uVar8 = uVar8 + 1;
      cVar18 = SBORROW4(uVar11,uVar8);
      cVar17 = (int)(uVar11 - uVar8) < 0;
      uVar7 = puVar4[0x22];
    } while (uVar8 < uVar11);
    if (uVar7 != 0) {
      FUN_0ca57f88();
    }
  }
  puVar12 = puRam20133f48;
  uVar7 = 0x20133f48;
  if (puVar4 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar20 = puStack_18;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar19 >> 0x20);
    puVar13 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar12;
    puVar14 = &uStack_28;
    puVar10 = (uint *)(puVar13[1] & 0xfffffffc);
    uStack_28 = uVar7;
    puStack_24 = puVar4;
    puStack_18 = (undefined1 *)puVar5;
    puStack_14 = (undefined1 *)uVar15;
    if ((puVar13[1] & 1) == 0) {
      if ((uint *)0xf < puVar10) {
        puVar4 = (uint *)puVar13[3];
        puVar12 = (uint *)puVar4[2];
        if (puVar12 != puVar13) goto LAB_0ca56e2e;
        puVar4 = (uint *)puVar4[1];
        if (puVar10 < (uint *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar4 = (uint *)puVar12[2];
        if (puVar4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar10;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar5 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar5) {
          *(uint **)(iVar2 + 0xc) = puVar10;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar10) {
      puVar5 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar5;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar10;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar4[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar12);
      if (unaff_r6 == puVar12) {
        if (puVar4[1] < 4) goto LAB_0ca56e04;
        puVar4 = (uint *)(puVar4[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)puVar4,(int)puVar10);
        if (puVar10 <= puVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar14;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar19 >> 0x20);
      puVar13 = (uint *)uVar19;
      *(undefined4 *)((int)puVar5 + -4) = uVar15;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar12;
      *(uint **)((int)puVar5 + -0x14) = puVar4;
      puVar14 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar6 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar3 = *(int *)(iVar2 + 0x18);
      uVar15 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar6 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar3 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar15);
      puVar10 = (uint *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
      cVar17 = SBORROW4((int)puVar10,(int)*(uint **)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (puVar10 == *(uint **)((int)puVar5 + -0x50)) {
        uVar7 = *(uint *)((int)puVar5 + -0x4c);
        uVar8 = *(uint *)((int)puVar5 + -0x48);
        uVar11 = *(uint *)((int)puVar5 + -0x44);
        *puVar13 = *(uint *)((int)puVar5 + -0x50);
        puVar13[1] = uVar7;
        puVar13[2] = uVar8;
        puVar13[3] = uVar11;
        uVar7 = *(uint *)((int)puVar5 + -0x3c);
        uVar8 = *(uint *)((int)puVar5 + -0x38);
        puVar13[4] = *(uint *)((int)puVar5 + -0x40);
        puVar13[5] = uVar7;
        puVar13[6] = uVar8;
        return puVar13;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar12 = (uint *)0x0;
      puVar4 = (uint *)0x0;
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
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  puStack_14 = puVar20;
  if ((puVar12[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar2 = FUN_0ca42594(puVar12);
    if (iVar2 < 0) {
      uVar8 = 0;
      puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar12,puVar4);
      uVar8 = puVar4[-1];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar7 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar2 = FUN_0ca42720(puVar12);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      puVar4[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar5 = puVar4 + -2;
      puVar12[7] = puVar12[7] - uVar8;
      puVar13 = (uint *)((int)puVar5 + uVar8);
      uVar7 = puVar13[1];
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar7 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar13 = uVar8;
        puVar13[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar13 + uVar7);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar13 + uVar7) != uVar7) goto LAB_0ca56cd8;
        uVar11 = puVar13[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar9 = puVar13[2];
        *(uint *)(uVar11 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar13[3];
        }
        uVar8 = uVar8 + uVar7;
        puVar4[-1] = puVar4[-1] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar13 = unaff_r6;
      }
      if ((int)(puVar4[-1] << 0x1e) < 0) {
        puVar5 = (uint *)((int)puVar5 - puVar4[-2]);
        uVar7 = puVar5[1];
        unaff_r6 = (uint *)(uVar7 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar4[-2] != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = puVar5[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        uVar9 = puVar5[2];
        *(uint *)(uVar11 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar5[3];
        }
        uVar8 = uVar8 + (uVar7 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar8;
        *puVar13 = uVar8;
      }
      uVar8 = puVar5[1];
      uVar11 = uVar8 & 0xfffffffc;
      uVar7 = uVar8;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar7 = uVar8 << 0x1f;
      if ((int)uVar7 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar6 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar2 = iVar6 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar6 = 0x120;
      }
      uVar7 = iVar6 + (int)puVar12;
      uVar19 = CONCAT44(iVar2 + (int)puVar12,puVar5);
      uVar9 = iVar2 + (int)puVar12;
      uVar1 = *(uint *)(uVar7 + 0x34);
      if (*(uint *)(uVar7 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar7 = *(uint *)(uVar8 + 4);
        if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar11 <= uVar7)) {
          *(uint **)(uVar9 + 8) = puVar5;
          puVar5[2] = uVar8;
          puVar5[3] = uVar9;
          *(uint **)(uVar8 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar7 = *(uint *)(uVar8 + 8);
        uVar9 = uVar8;
        uVar1 = uVar7;
      } while (uVar7 != 0);
    }
    *(uint **)(uVar8 + 8) = puVar5;
    puVar5[2] = uVar7;
    puVar5[3] = uVar8;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar12), (int)puVar5 < 0) {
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
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar19;
      *(int *)(uVar7 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar11;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar5;
}


