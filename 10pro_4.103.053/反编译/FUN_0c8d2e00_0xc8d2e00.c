// FUN_0c8d2e00 @ 0xc8d2e00  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8d2e00(uint *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint *unaff_r6;
  uint *puVar12;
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
  
  if (param_1 == (uint *)0x0) {
    uStack_28 = 0x2cdffe68;
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2ccc602c,0x2cc66bd0);
    return puVar4;
  }
  uStack_28 = 0x2cdffe68;
  puStack_24 = param_2;
  puStack_20 = param_1;
  FUN_0ca4ef40(6,0,0x2cccc27c,0x2cc66bd0);
  iVar3 = FUN_0c8aeb3c(param_1);
  if ((iVar3 == 0) || (*(char *)(iVar3 + 0x93) == '\0')) {
    uStack_28 = 0x2cdffe68;
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cccc2b0,0x2cc66bd0);
    return puVar4;
  }
  puVar4 = (uint *)FUN_0c8aebfc(param_1);
  if (puVar4 == (uint *)0x0) {
    uStack_28 = 0x2cdffe68;
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cccc264,0x2cc66bd0);
    return puVar4;
  }
  puVar7 = (uint *)puVar4[0xb];
  puVar12 = (uint *)puVar4[0xd];
  if (puVar7 == (uint *)0x0) {
    if (puVar12 == (uint *)0x0) {
      uVar8 = puVar4[9];
      cVar18 = SCARRY4(uVar8,1);
      cVar17 = (int)(uVar8 + 1) < 0;
      if (uVar8 != 0xffffffff) {
        puVar4[9] = 0xffffffff;
        FUN_0c8af6f4(param_1,puVar4);
      }
      goto FUN_0c8af6dc;
    }
LAB_0c8d2e88:
    cVar18 = false;
    if (((int)param_2 < 0) ||
       (cVar18 = SBORROW4((int)param_2,(int)puVar12), (int)puVar12 <= (int)param_2)) {
      cVar17 = '\0';
      uStack_28 = 0x2cdffe68;
      puStack_24 = param_2;
      puStack_20 = puVar12;
      FUN_0ca4ef40(3,0,0x2cccc334,0x2cc66bd0);
      goto FUN_0c8af6dc;
    }
  }
  else {
    if ((int)puVar7 < 1) goto LAB_0c8d2e88;
    cVar18 = false;
    if (((int)param_2 < 0) ||
       (cVar18 = SBORROW4((int)param_2,(int)puVar7), puVar12 = puVar7, (int)puVar7 <= (int)param_2))
    {
      cVar17 = '\0';
      uStack_28 = 0x2cdffe68;
      puStack_24 = param_2;
      puStack_20 = puVar7;
      FUN_0ca4ef40(3,0,0x2cccc2e4,0x2cc66bd0);
      goto FUN_0c8af6dc;
    }
  }
  cVar17 = (int)param_2 - (int)puVar12 < 0;
  puVar4[9] = (uint)param_2;
  FUN_0c8af6f4(param_1,puVar4);
FUN_0c8af6dc:
  if (puVar4 == (uint *)0x0) {
    return puVar4;
  }
  uVar8 = puVar4[0xb];
  if (uVar8 != 0) {
    uVar11 = 0;
    uVar5 = puVar4[10];
    do {
      iVar3 = *(int *)(uVar5 + uVar11 * 4);
      while (iVar3 != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(puVar4[10] + uVar11 * 4) = 0;
        uVar8 = puVar4[0xb];
        uVar11 = uVar11 + 1;
        cVar18 = SBORROW4(uVar11,uVar8);
        cVar17 = (int)(uVar11 - uVar8) < 0;
        if (uVar8 <= uVar11) goto LAB_0c8adfca;
        uVar5 = puVar4[10];
        iVar3 = *(int *)(uVar5 + uVar11 * 4);
      }
      uVar11 = uVar11 + 1;
      cVar18 = SBORROW4(uVar11,uVar8);
      cVar17 = (int)(uVar11 - uVar8) < 0;
    } while (uVar11 < uVar8);
  }
LAB_0c8adfca:
  if (puVar4[0xd] != 0) {
    iVar3 = 0;
    uVar5 = 0;
    uVar8 = puVar4[0xc];
    do {
      iVar2 = *(int *)(uVar8 + iVar3);
      iVar6 = uVar8 + iVar3;
      while( true ) {
        if (iVar2 != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(puVar4[0xc] + iVar3) = 0;
          uVar8 = puVar4[0xc];
          iVar6 = uVar8 + iVar3;
        }
        if (*(int *)(iVar6 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(puVar4[0xc] + iVar3 + 4) = 0;
          uVar8 = puVar4[0xc];
          iVar6 = uVar8 + iVar3;
        }
        if (*(int *)(iVar6 + 8) == 0) break;
        FUN_0ca57f88();
        uVar5 = uVar5 + 1;
        *(undefined4 *)(puVar4[0xc] + iVar3 + 8) = 0;
        uVar8 = puVar4[0xd];
        iVar3 = iVar3 + 0x14;
        cVar18 = SBORROW4(uVar5,uVar8);
        cVar17 = (int)(uVar5 - uVar8) < 0;
        if (uVar8 <= uVar5) goto LAB_0c8ae030;
        uVar8 = puVar4[0xc];
        iVar2 = *(int *)(uVar8 + iVar3);
        iVar6 = uVar8 + iVar3;
      }
      uVar11 = puVar4[0xd];
      uVar5 = uVar5 + 1;
      cVar18 = SBORROW4(uVar11,uVar5);
      cVar17 = (int)(uVar11 - uVar5) < 0;
      iVar3 = iVar3 + 0x14;
    } while (uVar5 < uVar11);
  }
LAB_0c8ae030:
  if (puVar4[0xf] != 0) {
    iVar3 = 0;
    uVar5 = 0;
    uVar8 = puVar4[0xe];
    do {
      iVar2 = *(int *)(uVar8 + iVar3);
      iVar6 = uVar8 + iVar3;
      while( true ) {
        if (iVar2 != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(puVar4[0xe] + iVar3) = 0;
          uVar8 = puVar4[0xe];
          iVar6 = uVar8 + iVar3;
        }
        if (*(int *)(iVar6 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(puVar4[0xe] + iVar3 + 4) = 0;
          uVar8 = puVar4[0xe];
          iVar6 = uVar8 + iVar3;
        }
        if (*(int *)(iVar6 + 8) == 0) break;
        FUN_0ca57f88();
        uVar5 = uVar5 + 1;
        *(undefined4 *)(puVar4[0xe] + iVar3 + 8) = 0;
        uVar8 = puVar4[0xf];
        iVar3 = iVar3 + 0x14;
        cVar18 = SBORROW4(uVar8,uVar5);
        cVar17 = (int)(uVar8 - uVar5) < 0;
        if (uVar8 <= uVar5) goto LAB_0c8ae096;
        uVar8 = puVar4[0xe];
        iVar2 = *(int *)(uVar8 + iVar3);
        iVar6 = uVar8 + iVar3;
      }
      uVar11 = puVar4[0xf];
      uVar5 = uVar5 + 1;
      cVar18 = SBORROW4(uVar11,uVar5);
      cVar17 = (int)(uVar11 - uVar5) < 0;
      iVar3 = iVar3 + 0x14;
    } while (uVar5 < uVar11);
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
  uVar8 = puVar4[0x22];
  if ((uVar8 != 0) && (puVar4[0x21] != 0)) {
    uVar5 = 0;
    do {
      iVar3 = uVar8 + uVar5 * 0x10;
      if (*(int *)(iVar3 + 4) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(iVar3 + 4) = 0;
      }
      if (*(int *)(iVar3 + 0xc) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(iVar3 + 0xc) = 0;
      }
      uVar11 = puVar4[0x21];
      uVar5 = uVar5 + 1;
      cVar18 = SBORROW4(uVar11,uVar5);
      cVar17 = (int)(uVar11 - uVar5) < 0;
      uVar8 = puVar4[0x22];
    } while (uVar5 < uVar11);
    if (uVar8 != 0) {
      FUN_0ca57f88();
    }
  }
  puVar12 = puRam20133f48;
  uVar8 = 0x20133f48;
  if (puVar4 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar7 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar19 >> 0x20);
    puVar13 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar12;
    puVar14 = &uStack_28;
    puVar10 = (uint *)(puVar13[1] & 0xfffffffc);
    uStack_28 = uVar8;
    puStack_24 = puVar4;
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
        iVar3 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar10;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar4 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar4) {
          *(uint **)(iVar3 + 0xc) = puVar10;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar10) {
      puVar4 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar4;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar10;
      return puVar4;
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
      puVar7 = puVar14;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar19 >> 0x20);
      puVar13 = (uint *)uVar19;
      *(undefined4 *)((int)puVar7 + -4) = uVar15;
      *(uint **)((int)puVar7 + -8) = puVar7;
      *(uint **)((int)puVar7 + -0xc) = unaff_r6;
      *(uint **)((int)puVar7 + -0x10) = puVar12;
      *(uint **)((int)puVar7 + -0x14) = puVar4;
      puVar14 = (uint *)((int)puVar7 + -0x50);
      *(undefined4 *)((int)puVar7 + -0x4c) = 0;
      *(undefined4 *)((int)puVar7 + -0x48) = 0;
      *(undefined4 *)((int)puVar7 + -0x44) = 0;
      *(undefined4 *)((int)puVar7 + -0x40) = 0;
      *(undefined4 *)((int)puVar7 + -0x3c) = 0;
      *(undefined4 *)((int)puVar7 + -0x38) = 0;
      *(undefined4 *)((int)puVar7 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
      iVar6 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
      iVar2 = *(int *)(iVar3 + 0x18);
      uVar15 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar7 + -0x50) = iVar6 + 0x170;
      *(int *)((int)puVar7 + -0x38) = iVar2 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar15);
      puVar10 = (uint *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
      cVar17 = SBORROW4((int)puVar10,(int)*(uint **)((int)puVar7 + -0x50));
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
      *(int *)((int)puVar7 + -0x3c) = *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
      if (puVar10 == *(uint **)((int)puVar7 + -0x50)) {
        uVar8 = *(uint *)((int)puVar7 + -0x4c);
        uVar5 = *(uint *)((int)puVar7 + -0x48);
        uVar11 = *(uint *)((int)puVar7 + -0x44);
        *puVar13 = *(uint *)((int)puVar7 + -0x50);
        puVar13[1] = uVar8;
        puVar13[2] = uVar5;
        puVar13[3] = uVar11;
        uVar8 = *(uint *)((int)puVar7 + -0x3c);
        uVar5 = *(uint *)((int)puVar7 + -0x38);
        puVar13[4] = *(uint *)((int)puVar7 + -0x40);
        puVar13[5] = uVar8;
        puVar13[6] = uVar5;
        return puVar13;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar12 = (uint *)0x0;
      puVar4 = (uint *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar7 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
        *(undefined4 *)((int)puVar7 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar7 + -0x7c));
        *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
        *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
        *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
        *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
        *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar12[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
    iVar3 = FUN_0ca42594(puVar12);
    if (iVar3 < 0) {
      uVar5 = 0;
      puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar12,puVar4);
      uVar5 = puVar4[-1];
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar8 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar3 = FUN_0ca42720(puVar12);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      puVar4[-1] = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      puVar7 = puVar4 + -2;
      puVar12[7] = puVar12[7] - uVar5;
      puVar13 = (uint *)((int)puVar7 + uVar5);
      uVar8 = puVar13[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar13 = uVar5;
        puVar13[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar13 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar13 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar11 = puVar13[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar9 = puVar13[2];
        *(uint *)(uVar11 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar13[3];
        }
        uVar5 = uVar5 + uVar8;
        puVar4[-1] = puVar4[-1] & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar13 = unaff_r6;
      }
      if ((int)(puVar4[-1] << 0x1e) < 0) {
        puVar7 = (uint *)((int)puVar7 - puVar4[-2]);
        uVar8 = puVar7[1];
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar4[-2] != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = puVar7[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        uVar9 = puVar7[2];
        *(uint *)(uVar11 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar7[3];
        }
        uVar5 = uVar5 + (uVar8 & 0xfffffffc);
        puVar7[1] = puVar7[1] & 3 | uVar5;
        *puVar13 = uVar5;
      }
      uVar5 = puVar7[1];
      uVar11 = uVar5 & 0xfffffffc;
      uVar8 = uVar5;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar5 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar6 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar3 = iVar6 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar6 = 0x120;
      }
      uVar8 = iVar6 + (int)puVar12;
      uVar19 = CONCAT44(iVar3 + (int)puVar12,puVar7);
      uVar9 = iVar3 + (int)puVar12;
      uVar1 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar8 = *(uint *)(uVar5 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar11 <= uVar8)) {
          *(uint **)(uVar9 + 8) = puVar7;
          puVar7[2] = uVar5;
          puVar7[3] = uVar9;
          *(uint **)(uVar5 + 0xc) = puVar7;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar5 + 8);
        uVar9 = uVar5;
        uVar1 = uVar8;
      } while (uVar8 != 0);
    }
    *(uint **)(uVar5 + 8) = puVar7;
    puVar7[2] = uVar8;
    puVar7[3] = uVar5;
LAB_0ca56be2:
    while (puVar7 = (uint *)FUN_0ca42720(puVar12), (int)puVar7 < 0) {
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
      iVar3 = (int)uVar19;
      *(int *)(uVar8 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar11;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar7;
}


