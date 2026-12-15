// FUN_0c1caba0 @ 0xc1caba0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1caba0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  code *pcVar14;
  uint *unaff_r6;
  int iVar15;
  undefined4 *puVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  int iStack_b8;
  code *pcStack_b4;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [68];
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
  
  iVar12 = 0;
  iVar15 = *(int *)(param_1 + 0x68);
  uStack_ac = 0;
  iVar2 = func_0x0c597140(param_2,0x2cbc3940);
  uVar19 = uRam200fde64;
  if (iVar2 == 0) {
    if (cRam200fde5d != '\0') {
      FUN_0c369138(uRam200fde64);
      FUN_0c36c5e4(uVar19);
      FUN_0c36d0d4(uVar19);
      FUN_0c36a220(uVar19);
      FUN_0c36b308(uVar19);
      FUN_0c36dab4(uVar19);
      cVar22 = (int)&stack0xffffffdc < 0;
      cRam200fde5d = '\0';
      goto FUN_0ca56d98;
    }
  }
  else {
    func_0x0c596e18(&iStack_a8,0,0x80);
    uVar11 = param_2;
    piVar13 = &iStack_a8;
    while (iVar2 = FUN_0ca4ebcc(uVar11,0x2cc760fc,&uStack_ac), iVar2 != 0) {
      uVar11 = 0;
      iVar12 = iVar12 + 1;
      *piVar13 = iVar2;
      piVar13 = piVar13 + 1;
    }
    if (iVar12 != 0) {
      if (*(char *)(iVar15 + 0x88) == '\0') {
        puVar16 = (undefined4 *)0x2cd76ef0;
        uStack_bc = uRam200fde64;
        pcStack_b4 = (code *)0x2cd76ef0;
        iVar2 = 0;
        iStack_b8 = iVar12;
        do {
          uVar19 = *puVar16;
          iVar3 = func_0x0c5975d8(uVar19);
          iVar4 = func_0x0c5975d8(iStack_a8);
          iVar12 = iStack_a8;
          if (iVar3 == iVar4) {
            uVar20 = func_0x0c5975d8(iStack_a8);
            iVar12 = FUN_0ca4eea8(uVar19,iVar12,uVar20);
            if ((iVar12 == 0) && (pcVar9 = (code *)puVar16[1], pcVar9 != (code *)0x0)) {
              pcStack_b4 = pcVar9;
              if (*(int *)(iVar2 * 0x10 + 0x2cd76ef8) == 0) {
                iVar2 = (*pcVar9)(uStack_bc,iStack_b8 + -1,auStack_a4);
              }
              else {
                iVar2 = (*pcVar9)(uStack_bc,iStack_b8,&iStack_a8);
              }
              uVar19 = uRam200fde64;
              if (pcStack_b4 != (code *)0xc1c8b41) {
                if (iVar2 == 0) goto LAB_0c1cabc8;
                if (iVar2 != -2) {
                  if (iVar2 == -1) {
                    iVar2 = 1;
                    goto LAB_0c1cad10;
                  }
                  if (iVar2 == -4) goto LAB_0c1cac44;
                  if (iVar2 == -5) {
                    iVar2 = 3;
                    goto LAB_0c1cad10;
                  }
                  if (iVar2 == -6) {
                    iVar2 = 4;
                    goto LAB_0c1cad10;
                  }
                  if (iVar2 == -7) goto LAB_0c1cad0e;
                  if (iVar2 == -8) {
                    iVar2 = 6;
                    goto LAB_0c1cad10;
                  }
                  if (iVar2 == -9) {
                    iVar2 = 7;
                    goto LAB_0c1cad10;
                  }
                  uVar19 = 0x2cbc39b4;
                  goto LAB_0c1cad18;
                }
              }
              if (*(char *)(iVar15 + 0x88) == '\0') {
                if (cRam200fde5d != '\0') {
                  FUN_0c369138(uRam200fde64);
                  FUN_0c36c5e4(uVar19);
                  FUN_0c36d0d4(uVar19);
                  FUN_0c36a220(uVar19);
                  FUN_0c36b308(uVar19);
                  FUN_0c36dab4(uVar19);
                  cRam200fde5d = '\0';
                }
                FUN_0c34ac40(uRam200fde64,uRam200fde60);
                FUN_0c34b3b0(uRam200fde64);
                uRam200fde64 = 0;
                uRam200fde60 = 0;
              }
              FUN_0c2811dc(param_1,0xc1ca3b9);
              goto LAB_0c1cabc8;
            }
          }
          pcVar9 = pcStack_b4;
          iVar2 = iVar2 + 1;
          puVar16 = puVar16 + 4;
        } while (iVar2 != 0x23);
        FUN_0ca4ef40(6,0,0x2cbc39c4,iStack_a8);
        FUN_0ca46bb8(0x2cbc39e0);
        FUN_0ca46bb8(0x2cbc3a18);
        FUN_0ca46bb8(0x2cbc3a38);
        do {
          pcVar14 = pcVar9 + 0x10;
          FUN_0ca4688c(0x2cbc3a44,*(undefined4 *)pcVar9,*(undefined4 *)(pcVar9 + 0xc));
          pcVar9 = pcVar14;
        } while (pcVar14 != (code *)0x2cd77120);
        FUN_0ca46bb8(0x2cbc3a50);
LAB_0c1cad0e:
        iVar2 = 5;
      }
      else {
LAB_0c1cac44:
        iVar2 = 2;
      }
LAB_0c1cad10:
      uVar19 = *(undefined4 *)(iVar2 * 8 + 0x2cd77124);
LAB_0c1cad18:
      FUN_0ca4ef40(6,0,0x2cbc3aa4,uVar19);
      cVar22 = (int)&stack0xffffffdc < 0;
      goto FUN_0ca56d98;
    }
  }
LAB_0c1cabc8:
  cVar22 = (int)&stack0xffffffdc < 0;
FUN_0ca56d98:
  puVar6 = puRam20133f48;
  cVar21 = SCARRY4((int)auStack_c0,0x9c);
  uVar11 = 0x20133f48;
  if (param_2 == 0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar19 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar23 >> 0x20);
    puVar7 = (uint *)uVar23;
    if (cVar22 != cVar21) goto code_r0x0ca56e66;
    puVar17 = &uStack_28;
    uVar8 = puVar7[1] & 0xfffffffc;
    uStack_28 = uVar11;
    if ((puVar7[1] & 1) == 0) {
      if (0xf < uVar8) {
        param_2 = puVar7[3];
        puVar6 = *(uint **)(param_2 + 8);
        if (puVar6 != puVar7) goto LAB_0ca56e2e;
        param_2 = *(uint *)(param_2 + 4);
        if (uVar8 < (param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = puVar6[2];
        if (param_2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar23 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar8;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar6 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar6) {
          *(uint *)(iVar2 + 0xc) = uVar8;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar8) {
      puVar6 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar6;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar8;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_2 + 0xc);
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(param_2 + 4) < 4) goto LAB_0ca56e04;
        param_2 = *(uint *)(param_2 + 4) & 0xfffffffc;
        cVar22 = SBORROW4(param_2,uVar8);
        if (uVar8 <= param_2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar19 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar17;
      if (cVar21 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar23 >> 0x20);
      puVar7 = (uint *)uVar23;
      *(undefined4 *)((int)puVar5 + -4) = uVar19;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar6;
      *(uint *)((int)puVar5 + -0x14) = param_2;
      param_2 = 0;
      puVar17 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar12 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar15 = *(int *)(iVar2 + 0x18);
      uVar19 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar15 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar19);
      uVar8 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
      cVar22 = SBORROW4(uVar8,*(uint *)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (uVar8 == *(uint *)((int)puVar5 + -0x50)) {
        uVar11 = *(uint *)((int)puVar5 + -0x4c);
        uVar8 = *(uint *)((int)puVar5 + -0x48);
        uVar10 = *(uint *)((int)puVar5 + -0x44);
        *puVar7 = *(uint *)((int)puVar5 + -0x50);
        puVar7[1] = uVar11;
        puVar7[2] = uVar8;
        puVar7[3] = uVar10;
        uVar11 = *(uint *)((int)puVar5 + -0x3c);
        uVar8 = *(uint *)((int)puVar5 + -0x38);
        puVar7[4] = *(uint *)((int)puVar5 + -0x40);
        puVar7[5] = uVar11;
        puVar7[6] = uVar8;
        return puVar7;
      }
      uVar20 = 0xca56ef3;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar20;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar19,(undefined1 *)((int)puVar5 + -0x7c));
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
    iVar2 = FUN_0ca42594(puVar6);
    if (iVar2 < 0) {
      uVar8 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,param_2);
      uVar8 = *(uint *)(param_2 - 4);
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        uStack_60 = param_2;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(puVar6);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(param_2 - 4) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      iVar2 = param_2 - 8;
      puVar6[7] = puVar6[7] - uVar8;
      puVar5 = (uint *)(iVar2 + uVar8);
      uVar11 = puVar5[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar8;
        puVar5[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar10 = puVar5[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar18 = puVar5[2];
        *(uint *)(uVar10 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar5[3];
        }
        uVar8 = uVar8 + uVar11;
        *(uint *)(param_2 - 4) = *(uint *)(param_2 - 4) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar5 = unaff_r6;
      }
      if (*(int *)(param_2 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(param_2 - 8);
        uVar11 = *(uint *)(iVar2 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_2 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(iVar2 + 0xc);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar12 = *(int *)(iVar2 + 8);
        *(int *)(uVar10 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar8 = uVar8 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar8;
        *puVar5 = uVar8;
      }
      uVar8 = *(uint *)(iVar2 + 4);
      uVar10 = uVar8 & 0xfffffffc;
      uVar11 = uVar8;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar8 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar15 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar12 = iVar15 + 0x2c;
      }
      else {
        iVar12 = 0x14c;
        iVar15 = 0x120;
      }
      uVar11 = iVar15 + (int)puVar6;
      uVar23 = CONCAT44(iVar12 + (int)puVar6,iVar2);
      uVar18 = iVar12 + (int)puVar6;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar11 = *(uint *)(uVar8 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar10 <= uVar11)) {
          *(int *)(uVar18 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar8;
          *(uint *)(iVar2 + 0xc) = uVar18;
          *(int *)(uVar8 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar8 + 8);
        uVar18 = uVar8;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar8 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar11;
    *(uint *)(iVar2 + 0xc) = uVar8;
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar23;
      *(int *)(uVar11 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar10;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar5;
}


