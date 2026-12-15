// FUN_0c825bc8 @ 0xc825bc8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c825bc8(uint *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char in_NG;
  char cVar16;
  char in_OV;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  if (param_2 == (uint *)0x0) {
    return param_1;
  }
  if (param_2 == (uint *)0x0) {
    return param_2;
  }
  uVar8 = param_2[0xb];
  if (uVar8 != 0) {
    uVar11 = 0;
    uVar6 = param_2[10];
    do {
      iVar2 = *(int *)(uVar6 + uVar11 * 4);
      while (iVar2 != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(param_2[10] + uVar11 * 4) = 0;
        uVar8 = param_2[0xb];
        uVar11 = uVar11 + 1;
        in_OV = SBORROW4(uVar11,uVar8);
        in_NG = (int)(uVar11 - uVar8) < 0;
        if (uVar8 <= uVar11) goto LAB_0c8adfca;
        uVar6 = param_2[10];
        iVar2 = *(int *)(uVar6 + uVar11 * 4);
      }
      uVar11 = uVar11 + 1;
      in_OV = SBORROW4(uVar11,uVar8);
      in_NG = (int)(uVar11 - uVar8) < 0;
    } while (uVar11 < uVar8);
  }
LAB_0c8adfca:
  if (param_2[0xd] != 0) {
    iVar2 = 0;
    uVar6 = 0;
    uVar8 = param_2[0xc];
    do {
      iVar3 = *(int *)(uVar8 + iVar2);
      iVar7 = uVar8 + iVar2;
      while( true ) {
        if (iVar3 != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(param_2[0xc] + iVar2) = 0;
          uVar8 = param_2[0xc];
          iVar7 = uVar8 + iVar2;
        }
        if (*(int *)(iVar7 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(param_2[0xc] + iVar2 + 4) = 0;
          uVar8 = param_2[0xc];
          iVar7 = uVar8 + iVar2;
        }
        if (*(int *)(iVar7 + 8) == 0) break;
        FUN_0ca57f88();
        uVar6 = uVar6 + 1;
        *(undefined4 *)(param_2[0xc] + iVar2 + 8) = 0;
        uVar8 = param_2[0xd];
        iVar2 = iVar2 + 0x14;
        in_OV = SBORROW4(uVar6,uVar8);
        in_NG = (int)(uVar6 - uVar8) < 0;
        if (uVar8 <= uVar6) goto LAB_0c8ae030;
        uVar8 = param_2[0xc];
        iVar3 = *(int *)(uVar8 + iVar2);
        iVar7 = uVar8 + iVar2;
      }
      uVar11 = param_2[0xd];
      uVar6 = uVar6 + 1;
      in_OV = SBORROW4(uVar11,uVar6);
      in_NG = (int)(uVar11 - uVar6) < 0;
      iVar2 = iVar2 + 0x14;
    } while (uVar6 < uVar11);
  }
LAB_0c8ae030:
  if (param_2[0xf] != 0) {
    iVar2 = 0;
    uVar6 = 0;
    uVar8 = param_2[0xe];
    do {
      iVar3 = *(int *)(uVar8 + iVar2);
      iVar7 = uVar8 + iVar2;
      while( true ) {
        if (iVar3 != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(param_2[0xe] + iVar2) = 0;
          uVar8 = param_2[0xe];
          iVar7 = uVar8 + iVar2;
        }
        if (*(int *)(iVar7 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(param_2[0xe] + iVar2 + 4) = 0;
          uVar8 = param_2[0xe];
          iVar7 = uVar8 + iVar2;
        }
        if (*(int *)(iVar7 + 8) == 0) break;
        FUN_0ca57f88();
        uVar6 = uVar6 + 1;
        *(undefined4 *)(param_2[0xe] + iVar2 + 8) = 0;
        uVar8 = param_2[0xf];
        iVar2 = iVar2 + 0x14;
        in_OV = SBORROW4(uVar8,uVar6);
        in_NG = (int)(uVar8 - uVar6) < 0;
        if (uVar8 <= uVar6) goto LAB_0c8ae096;
        uVar8 = param_2[0xe];
        iVar3 = *(int *)(uVar8 + iVar2);
        iVar7 = uVar8 + iVar2;
      }
      uVar11 = param_2[0xf];
      uVar6 = uVar6 + 1;
      in_OV = SBORROW4(uVar11,uVar6);
      in_NG = (int)(uVar11 - uVar6) < 0;
      iVar2 = iVar2 + 0x14;
    } while (uVar6 < uVar11);
  }
LAB_0c8ae096:
  if (param_2[10] != 0) {
    FUN_0ca57f88();
    in_NG = '\0';
    param_2[10] = 0;
  }
  if (param_2[0xc] != 0) {
    FUN_0ca57f88();
    in_NG = '\0';
    param_2[0xc] = 0;
  }
  if (param_2[0xe] != 0) {
    FUN_0ca57f88();
    in_NG = '\0';
    param_2[0xe] = 0;
  }
  if (param_2[0x1c] != 0) {
    FUN_0ca57f88();
    in_NG = '\0';
    param_2[0x1c] = 0;
  }
  if (param_2[0x1e] != 0) {
    FUN_0ca57f88();
    in_NG = '\0';
    param_2[0x1e] = 0;
  }
  if ((param_2[0x20] != 0) && (FUN_0c8adf0c(), param_2[0x20] != 0)) {
    FUN_0ca57f88();
    in_NG = '\0';
    param_2[0x20] = 0;
  }
  uVar8 = param_2[0x22];
  if ((uVar8 != 0) && (param_2[0x21] != 0)) {
    uVar6 = 0;
    do {
      iVar2 = uVar8 + uVar6 * 0x10;
      if (*(int *)(iVar2 + 4) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      if (*(int *)(iVar2 + 0xc) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(iVar2 + 0xc) = 0;
      }
      uVar11 = param_2[0x21];
      uVar6 = uVar6 + 1;
      in_OV = SBORROW4(uVar11,uVar6);
      in_NG = (int)(uVar11 - uVar6) < 0;
      uVar8 = param_2[0x22];
    } while (uVar6 < uVar11);
    if (uVar8 != 0) {
      FUN_0ca57f88();
    }
  }
  puVar5 = puRam20133f48;
  uVar8 = 0x20133f48;
  if (param_2 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar18 >> 0x20);
    puVar12 = (uint *)uVar18;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar13 = &uStack_28;
    puVar10 = (uint *)(puVar12[1] & 0xfffffffc);
    uStack_28 = uVar8;
    puStack_24 = param_2;
    if ((puVar12[1] & 1) == 0) {
      if ((uint *)0xf < puVar10) {
        param_2 = (uint *)puVar12[3];
        puVar5 = (uint *)param_2[2];
        if (puVar5 != puVar12) goto LAB_0ca56e2e;
        param_2 = (uint *)param_2[1];
        if (puVar10 < (uint *)((uint)param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = (uint *)puVar5[2];
        if (param_2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar18 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar10;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar5 = *(uint **)((int)uVar18 + 4);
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_2[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (param_2[1] < 4) goto LAB_0ca56e04;
        param_2 = (uint *)(param_2[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)param_2,(int)puVar10);
        if (puVar10 <= param_2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar13;
      if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar18 >> 0x20);
      puVar12 = (uint *)uVar18;
      *(undefined4 *)((int)puVar4 + -4) = uVar14;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(uint **)((int)puVar4 + -0x14) = param_2;
      puVar13 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar7 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar3 = *(int *)(iVar2 + 0x18);
      uVar14 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar7 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar3 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar14);
      puVar10 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar17 = SBORROW4((int)puVar10,(int)*(uint **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar10 == *(uint **)((int)puVar4 + -0x50)) {
        uVar8 = *(uint *)((int)puVar4 + -0x4c);
        uVar6 = *(uint *)((int)puVar4 + -0x48);
        uVar11 = *(uint *)((int)puVar4 + -0x44);
        *puVar12 = *(uint *)((int)puVar4 + -0x50);
        puVar12[1] = uVar8;
        puVar12[2] = uVar6;
        puVar12[3] = uVar11;
        uVar8 = *(uint *)((int)puVar4 + -0x3c);
        uVar6 = *(uint *)((int)puVar4 + -0x38);
        puVar12[4] = *(uint *)((int)puVar4 + -0x40);
        puVar12[5] = uVar8;
        puVar12[6] = uVar6;
        return puVar12;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_2 = (uint *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar2 = FUN_0ca42594(puVar5);
    if (iVar2 < 0) {
      uVar6 = 0;
      puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_2);
      uVar6 = param_2[-1];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar8 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar2 = FUN_0ca42720(puVar5);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_2[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      puVar4 = param_2 + -2;
      puVar5[7] = puVar5[7] - uVar6;
      puVar12 = (uint *)((int)puVar4 + uVar6);
      uVar8 = puVar12[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar12 = uVar6;
        puVar12[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar12 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar12 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar11 = puVar12[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar9 = puVar12[2];
        *(uint *)(uVar11 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar12[3];
        }
        uVar6 = uVar6 + uVar8;
        param_2[-1] = param_2[-1] & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar12 = unaff_r6;
      }
      if ((int)(param_2[-1] << 0x1e) < 0) {
        puVar4 = (uint *)((int)puVar4 - param_2[-2]);
        uVar8 = puVar4[1];
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_2[-2] != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = puVar4[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        uVar9 = puVar4[2];
        *(uint *)(uVar11 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar4[3];
        }
        uVar6 = uVar6 + (uVar8 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar6;
        *puVar12 = uVar6;
      }
      uVar6 = puVar4[1];
      uVar11 = uVar6 & 0xfffffffc;
      uVar8 = uVar6;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar6 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar2 = iVar7 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar7 = 0x120;
      }
      uVar8 = iVar7 + (int)puVar5;
      uVar18 = CONCAT44(iVar2 + (int)puVar5,puVar4);
      uVar9 = iVar2 + (int)puVar5;
      uVar1 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar8 = *(uint *)(uVar6 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar11 <= uVar8)) {
          *(uint **)(uVar9 + 8) = puVar4;
          puVar4[2] = uVar6;
          puVar4[3] = uVar9;
          *(uint **)(uVar6 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar6 + 8);
        uVar9 = uVar6;
        uVar1 = uVar8;
      } while (uVar8 != 0);
    }
    *(uint **)(uVar6 + 8) = puVar4;
    puVar4[2] = uVar8;
    puVar4[3] = uVar6;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar18;
      *(int *)(uVar8 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar11;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar4;
}


