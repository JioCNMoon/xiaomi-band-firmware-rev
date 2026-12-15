// FUN_0c35bc58 @ 0xc35bc58  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c35bc58(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint extraout_r1;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  undefined4 *unaff_r5;
  uint *puVar12;
  uint *unaff_r6;
  uint *puVar13;
  int unaff_r8;
  uint *puVar14;
  uint *puVar15;
  undefined4 in_lr;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  uStack_4 = in_lr;
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cbfd7b8,0xb2,0);
    uVar8 = extraout_r1;
    puVar13 = unaff_r6;
LAB_0c35bd9c:
    FUN_0c3510f0(*(undefined4 *)(unaff_r8 + 4),uVar8 - 1 & 0xffff);
  }
  else {
    unaff_r5 = (undefined4 *)*param_1;
    puVar13 = (uint *)param_1[2];
    iVar2 = FUN_0c367338(7);
    if (iVar2 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfd8b0,0x2cda03d4);
    }
    unaff_r8 = 0x20101f38;
    FUN_0ca57f88(param_1);
    uVar8 = (uint)bRam20101f38;
    if (uVar8 == 0) {
      iVar2 = FUN_0c367338(4);
      if (iVar2 == 0) {
        return (uint *)0x0;
      }
      uStack_4 = uVar8;
      puVar13 = (uint *)FUN_0ca4efc4();
      if (puVar13 != (uint *)0x0) {
        puStack_24 = &uStack_4;
        puVar13 = (uint *)FUN_0c9fbb04(4,0,0x2cbfd8c4,&puStack_24);
      }
      return puVar13;
    }
    iVar2 = FUN_0c351098(uRam20101f3c);
    if (-1 < iVar2) {
      *(char *)(unaff_r5 + 3) = (char)(iVar2 + 1U);
      FUN_0c35c290(iVar2 + 1U & 0xff,puVar13);
      puStack_20 = (uint *)(uint)(ushort)puVar13[3];
      puStack_24 = (uint *)puVar13[2];
      uStack_28 = (uint)(ushort)puVar13[1];
      iVar2 = FUN_0c35ef3c(0,*(undefined1 *)(unaff_r5 + 3),puVar13 + 4,*puVar13);
      puVar4 = puRam20101f44;
      if (iVar2 == 0) {
        *unaff_r5 = 0x20101f40;
        unaff_r5[1] = puVar4;
        *puRam20101f44 = unaff_r5;
        puRam20101f44 = unaff_r5;
        if (*puVar13 != 0) {
          FUN_0ca57f88();
        }
        if (puVar13[2] != 0) {
          FUN_0ca57f88();
        }
        FUN_0ca57f88(puVar13);
        puVar13 = (uint *)FUN_0c3531f8(15000,0,0xc35bba1,unaff_r5);
        unaff_r5[8] = puVar13;
        return puVar13;
      }
      iVar3 = FUN_0c367338(3);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfd910,iVar2);
      }
      puVar4 = (undefined4 *)unaff_r5[2];
      cVar19 = '\0';
      cVar18 = (int)puVar4 < 0;
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = unaff_r5;
      }
      (*(code *)unaff_r5[5])(puVar4,0,3);
      uVar8 = (uint)*(byte *)(unaff_r5 + 3);
      if (uVar8 != 0) {
        cVar19 = SBORROW4(uVar8,1);
        cVar18 = (int)(uVar8 - 1) < 0;
        FUN_0c3510f0(uRam20101f3c,uVar8 - 1 & 0xffff);
      }
      FUN_0ca57f88(unaff_r5);
      goto LAB_0c35bd52;
    }
    iVar2 = FUN_0c367338(3);
    if (iVar2 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfd8e4);
    }
    puVar4 = (undefined4 *)unaff_r5[2];
    if ((undefined4 *)unaff_r5[2] == (undefined4 *)0x0) {
      puVar4 = unaff_r5;
    }
    (*(code *)unaff_r5[5])(puVar4,0,1);
    uVar8 = (uint)*(byte *)(unaff_r5 + 3);
    if (uVar8 != 0) goto LAB_0c35bd9c;
  }
  puVar12 = (uint *)FUN_0ca57f88(unaff_r5);
  cVar18 = (int)puVar13 < 0;
  cVar19 = '\0';
  if (puVar13 == (uint *)0x0) {
    return puVar12;
  }
LAB_0c35bd52:
  if (*puVar13 != 0) {
    FUN_0ca57f88();
  }
  if (puVar13[2] != 0) {
    FUN_0ca57f88();
  }
  puVar12 = puRam20133f48;
  uVar8 = 0x20133f48;
  if (puVar13 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar20 >> 0x20);
    puVar14 = (uint *)uVar20;
    if (cVar18 != cVar19) {
      uStack_4._0_3_ = CONCAT12((char)uVar20,(undefined2)uStack_4);
      goto code_r0x0ca56e66;
    }
    puStack_20 = puVar12;
    puVar15 = &uStack_28;
    puVar10 = (uint *)(puVar14[1] & 0xfffffffc);
    uStack_28 = uVar8;
    puStack_24 = puVar13;
    if ((puVar14[1] & 1) == 0) {
      if ((uint *)0xf < puVar10) {
        puVar13 = (uint *)puVar14[3];
        puVar12 = (uint *)puVar13[2];
        if (puVar12 != puVar14) goto LAB_0ca56e2e;
        puVar13 = (uint *)puVar13[1];
        if (puVar10 < (uint *)((uint)puVar13 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar13 = (uint *)puVar12[2];
        if (puVar13 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar10;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar13 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar13) {
          *(uint **)(iVar2 + 0xc) = puVar10;
        }
        return puVar13;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar10) {
      puVar13 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar13;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar10;
      return puVar13;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar13[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar12);
      if (unaff_r6 == puVar12) {
        if (puVar13[1] < 4) goto LAB_0ca56e04;
        puVar13 = (uint *)(puVar13[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)puVar13,(int)puVar10);
        if (puVar10 <= puVar13) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar15;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar20 >> 0x20);
      puVar14 = (uint *)uVar20;
      *(undefined4 *)((int)puVar5 + -4) = uVar16;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar12;
      *(uint **)((int)puVar5 + -0x14) = puVar13;
      puVar15 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar3 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar2 + 0x18);
      uVar16 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar3 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar16);
      puVar10 = (uint *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
      cVar18 = SBORROW4((int)puVar10,(int)*(uint **)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (puVar10 == *(uint **)((int)puVar5 + -0x50)) {
        uVar8 = *(uint *)((int)puVar5 + -0x4c);
        uVar6 = *(uint *)((int)puVar5 + -0x48);
        uVar7 = *(uint *)((int)puVar5 + -0x44);
        *puVar14 = *(uint *)((int)puVar5 + -0x50);
        puVar14[1] = uVar8;
        puVar14[2] = uVar6;
        puVar14[3] = uVar7;
        uVar8 = *(uint *)((int)puVar5 + -0x3c);
        uVar6 = *(uint *)((int)puVar5 + -0x38);
        puVar14[4] = *(uint *)((int)puVar5 + -0x40);
        puVar14[5] = uVar8;
        puVar14[6] = uVar6;
        return puVar14;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar12 = (uint *)0x0;
      puVar13 = (uint *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar13 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar13;
      }
    } while( true );
  }
  if ((puVar12[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar2 = FUN_0ca42594(puVar12);
    if (iVar2 < 0) {
      uVar6 = 0;
      puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar12,puVar13);
      uVar6 = puVar13[-1];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar8 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar13,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar2 = FUN_0ca42720(puVar12);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar13 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar13;
      }
      puVar13[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      puVar5 = puVar13 + -2;
      puVar12[7] = puVar12[7] - uVar6;
      puVar14 = (uint *)((int)puVar5 + uVar6);
      uVar8 = puVar14[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar14 = uVar6;
        puVar14[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar14 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar14 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar7 = puVar14[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar9 = puVar14[2];
        *(uint *)(uVar7 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar14[3];
        }
        uVar6 = uVar6 + uVar8;
        puVar13[-1] = puVar13[-1] & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar14 = unaff_r6;
      }
      if ((int)(puVar13[-1] << 0x1e) < 0) {
        puVar5 = (uint *)((int)puVar5 - puVar13[-2]);
        uVar8 = puVar5[1];
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar13[-2] != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = puVar5[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        uVar9 = puVar5[2];
        *(uint *)(uVar7 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar5[3];
        }
        uVar6 = uVar6 + (uVar8 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar6;
        *puVar14 = uVar6;
      }
      uVar6 = puVar5[1];
      uVar7 = uVar6 & 0xfffffffc;
      uVar8 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar6 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar3 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar2 = iVar3 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar3 = 0x120;
      }
      uVar8 = iVar3 + (int)puVar12;
      uVar20 = CONCAT44(iVar2 + (int)puVar12,puVar5);
      uVar9 = iVar2 + (int)puVar12;
      uVar1 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar8 = *(uint *)(uVar6 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar7 <= uVar8)) {
          *(uint **)(uVar9 + 8) = puVar5;
          puVar5[2] = uVar6;
          puVar5[3] = uVar9;
          *(uint **)(uVar6 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar6 + 8);
        uVar9 = uVar6;
        uVar1 = uVar8;
      } while (uVar8 != 0);
    }
    *(uint **)(uVar6 + 8) = puVar5;
    puVar5[2] = uVar8;
    puVar5[3] = uVar6;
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
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar20;
      *(int *)(uVar8 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar7;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar5;
}


