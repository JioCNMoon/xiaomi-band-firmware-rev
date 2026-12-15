// FUN_0c364a7c @ 0xc364a7c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c364a7c(undefined4 param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint uVar12;
  int iVar13;
  int in_r12;
  uint *puVar14;
  undefined4 in_lr;
  uint uVar15;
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
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  puVar3 = *(uint **)(in_r12 + 0xc);
  while( true ) {
    if (puVar3 == (uint *)(in_r12 + 0xc)) {
      iVar4 = FUN_0c367338(4);
      if (iVar4 == 0) {
        return (uint *)0x0;
      }
      uStack_4 = param_2;
      puVar3 = (uint *)FUN_0ca4efc4();
      if (puVar3 != (uint *)0x0) {
        puStack_24 = &uStack_4;
        puVar3 = (uint *)FUN_0c9fbb04(4,0,0x2cbfff44,&puStack_24);
      }
      return puVar3;
    }
    if (param_2 == puVar3[3]) break;
    puVar3 = (uint *)*puVar3;
  }
  if ((short)puVar3[5] == 0) {
    return puVar3;
  }
  puVar8 = (undefined4 *)0x0;
  if (puVar3 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar9 = (uint)(ushort)puVar3[5];
  uVar12 = (uint)(ushort)puVar3[0x12];
  uVar11 = uVar9;
  if (uVar12 <= uVar9) {
    uVar11 = uVar12;
  }
  sVar1 = (short)uVar11;
  puStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  uStack_4 = in_lr;
  if (uVar9 == 0) {
    if (uVar11 < uVar12) {
      puVar3[6] = 0;
      *(short *)(puVar3 + 5) = sVar1;
      puVar5 = (uint *)FUN_0c3531f8(0xf,0,0xc364a75,puVar3[3]);
      puVar3[4] = (uint)puVar5;
      *(short *)((int)puVar3 + 0x4a) = (short)puVar3[0x12] - sVar1;
      return puVar5;
    }
  }
  else {
    FUN_0c353264(puVar3[4]);
    puVar8 = (undefined4 *)puVar3[6];
    puVar3[4] = 0;
    *(short *)((int)puVar3 + 0x4a) = (short)puVar3[0x12];
    *(undefined2 *)(puVar3 + 5) = 0;
    puVar3[6] = 0;
  }
  iVar13 = (int)puVar3 + 0x25;
  FUN_0c35adc0(6,iVar13);
  iVar4 = FUN_0c360bc0(*(undefined2 *)((int)puVar3 + 0x2e),puVar8,uVar11);
  if (iVar4 == 3) {
    iVar4 = FUN_0c367338(4);
    if (iVar4 != 0) {
      FUN_0ca4ef40(4,0,0x2cc001a0,0x2cda15e8);
    }
    FUN_0c35ad98(6,iVar13);
    puVar3[6] = (uint)puVar8;
    *(short *)(puVar3 + 5) = sVar1;
    uVar11 = FUN_0c3531f8(0xf,0,0xc364a75,puVar3[3]);
    *(short *)((int)puVar3 + 0x4a) = (short)puVar3[0x12] - sVar1;
    puVar3[4] = uVar11;
    puVar5 = (uint *)FUN_0c348a30(puVar3[3]);
    *(undefined1 *)(puVar3 + 0x18) = 0;
    return puVar5;
  }
  if (iVar4 == 0) {
    cVar19 = (char)puVar3[0x18] + -1;
    puVar3[0x1a] = puVar3[0x1a] + uVar11;
    *(char *)(puVar3 + 0x18) = cVar19;
    puVar5 = (uint *)0x0;
    if (cVar19 == '\0') {
      puVar5 = (uint *)FUN_0c348a30(puVar3[3]);
    }
    cVar19 = SBORROW4(uVar9,uVar12);
    if (uVar9 <= uVar12) {
      return puVar5;
    }
    FUN_0ca3dfe4(0x2cc001f4,0x30b,0);
  }
  else {
    iVar4 = FUN_0c367338(3);
    cVar19 = '\0';
    if (iVar4 == 0) goto LAB_0c3648f0;
  }
  FUN_0ca4ef40(3,0,0x2cc001cc,0x2cda15e8);
LAB_0c3648f0:
  cVar18 = '\0';
  FUN_0c35ad98(6,iVar13);
  puVar3 = puRam20133f48;
  uVar11 = 0x20133f48;
  if (puVar8 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar20 >> 0x20);
    puVar7 = (uint *)uVar20;
    if (cVar18 != cVar19) {
      uStack_4._0_3_ = CONCAT12((char)uVar20,(undefined2)uStack_4);
      goto code_r0x0ca56e66;
    }
    puStack_20 = puVar3;
    puVar14 = &uStack_28;
    puVar6 = (undefined4 *)(puVar7[1] & 0xfffffffc);
    uStack_28 = uVar11;
    puStack_24 = puVar8;
    if ((puVar7[1] & 1) != 0) {
      if (puVar6 < (undefined4 *)0x8) goto LAB_0ca56e24;
      puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar3;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar6;
      return puVar3;
    }
    if (puVar6 < (undefined4 *)0x10) {
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
      goto LAB_0ca56e24;
    }
    puVar8 = (undefined4 *)puVar7[3];
    puVar3 = (uint *)puVar8[2];
    if (puVar3 != puVar7) goto LAB_0ca56e2e;
    puVar8 = (undefined4 *)puVar8[1];
    if (puVar6 < (undefined4 *)((uint)puVar8 & 0xfffffffc)) goto LAB_0ca56e36;
    puVar8 = (undefined4 *)puVar3[2];
    if (puVar8 == (undefined4 *)0x0) {
LAB_0ca56e04:
      iVar4 = (int)((ulonglong)uVar20 >> 0x20);
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar6;
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      puVar3 = *(uint **)((int)uVar20 + 4);
      if (*(uint **)(iVar4 + 0xc) < puVar3) {
        *(undefined4 **)(iVar4 + 0xc) = puVar6;
      }
      return puVar3;
    }
    do {
      unaff_r6 = (uint *)puVar8[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if ((uint)puVar8[1] < 4) goto LAB_0ca56e04;
        puVar8 = (undefined4 *)(puVar8[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)puVar8,(int)puVar6);
        if (puVar6 <= puVar8) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar14;
      if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar20 >> 0x20);
      puVar7 = (uint *)uVar20;
      *(undefined4 *)((int)puVar5 + -4) = uVar16;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar3;
      *(undefined4 **)((int)puVar5 + -0x14) = puVar8;
      puVar14 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar13 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar4 + 0x18);
      uVar16 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar13 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar16);
      puVar6 = (undefined4 *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
      cVar19 = SBORROW4((int)puVar6,(int)*(undefined4 **)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (puVar6 == *(undefined4 **)((int)puVar5 + -0x50)) {
        uVar11 = *(uint *)((int)puVar5 + -0x4c);
        uVar9 = *(uint *)((int)puVar5 + -0x48);
        uVar12 = *(uint *)((int)puVar5 + -0x44);
        *puVar7 = *(uint *)((int)puVar5 + -0x50);
        puVar7[1] = uVar11;
        puVar7[2] = uVar9;
        puVar7[3] = uVar12;
        uVar11 = *(uint *)((int)puVar5 + -0x3c);
        uVar9 = *(uint *)((int)puVar5 + -0x38);
        puVar7[4] = *(uint *)((int)puVar5 + -0x40);
        puVar7[5] = uVar11;
        puVar7[6] = uVar9;
        return puVar7;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      puVar8 = (undefined4 *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
LAB_0ca56e24:
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
    } while( true );
  }
  if ((puVar3[0x59] != 0) && (puVar5 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar5)) {
    return puVar5;
  }
  iVar4 = FUN_0ca42594(puVar3);
  if (iVar4 < 0) {
    uVar9 = 0;
    puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
  }
  else {
    FUN_0ca5690c(puVar3,puVar8);
    uVar9 = puVar8[-1];
    unaff_r6 = (uint *)(uVar9 & 1);
    if (unaff_r6 == (uint *)0x0) {
      func_0x0cbbb510(&uStack_38,0,0x20);
      FUN_0c9e8620(0,&uStack_38,8,0);
      uVar11 = 0x2ce28000;
      FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar8,uStack_38,uStack_34,uStack_30,uStack_2c,
                   uStack_28,puStack_24,puStack_20,uStack_1c);
      iVar4 = FUN_0ca42720(puVar3);
      if (iVar4 < 0) goto LAB_0ca56cc4;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
      return puVar3;
    }
    puVar8[-1] = uVar9 & 0xfffffffe;
    uVar9 = uVar9 & 0xfffffffc;
    puVar6 = puVar8 + -2;
    puVar3[7] = puVar3[7] - uVar9;
    puVar5 = (uint *)((int)puVar6 + uVar9);
    uVar11 = puVar5[1];
    if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
    unaff_r6 = (uint *)(uVar11 << 0x1f);
    if ((int)unaff_r6 < 0) {
      *puVar5 = uVar9;
      puVar5[1] = uVar11 | 2;
    }
    else {
      uVar11 = uVar11 & 0xfffffffc;
      unaff_r6 = (uint *)((int)puVar5 + uVar11);
      if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(uint *)((int)puVar5 + uVar11) != uVar11) goto LAB_0ca56cd8;
      uVar12 = puVar5[3];
      if (uVar12 == 0) goto LAB_0ca56d04;
      uVar15 = puVar5[2];
      *(uint *)(uVar12 + 8) = uVar15;
      if (uVar15 != 0) {
        *(uint *)(uVar15 + 0xc) = puVar5[3];
      }
      uVar9 = uVar9 + uVar11;
      puVar8[-1] = puVar8[-1] & 3 | uVar9;
      *unaff_r6 = uVar9;
      puVar5 = unaff_r6;
    }
    if ((int)(puVar8[-1] << 0x1e) < 0) {
      puVar6 = (undefined4 *)((int)puVar6 - puVar8[-2]);
      uVar11 = puVar6[1];
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
      if (puVar8[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
      uVar12 = puVar6[3];
      if (uVar12 == 0) goto LAB_0ca56d0c;
      iVar4 = puVar6[2];
      *(int *)(uVar12 + 8) = iVar4;
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0xc) = puVar6[3];
      }
      uVar9 = uVar9 + (uVar11 & 0xfffffffc);
      puVar6[1] = puVar6[1] & 3 | uVar9;
      *puVar5 = uVar9;
    }
    uVar9 = puVar6[1];
    uVar12 = uVar9 & 0xfffffffc;
    uVar11 = uVar9;
    if (uVar12 < 0x10) goto LAB_0ca56cec;
    uVar11 = uVar9 << 0x1f;
    if ((int)uVar11 < 0) goto LAB_0ca56cf8;
    if (uVar12 < 0x400000) {
      iVar13 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
      iVar4 = iVar13 + 0x2c;
    }
    else {
      iVar4 = 0x14c;
      iVar13 = 0x120;
    }
    uVar11 = iVar13 + (int)puVar3;
    uVar20 = CONCAT44(iVar4 + (int)puVar3,puVar6);
    uVar15 = iVar4 + (int)puVar3;
    uVar2 = *(uint *)(uVar11 + 0x34);
    if (*(uint *)(uVar11 + 0x34) == 0) {
      uVar12 = 0;
      goto LAB_0ca56d14;
    }
    do {
      uVar9 = uVar2;
      uVar11 = *(uint *)(uVar9 + 4);
      if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar12 <= uVar11)) {
        *(undefined4 **)(uVar15 + 8) = puVar6;
        puVar6[2] = uVar9;
        puVar6[3] = uVar15;
        *(undefined4 **)(uVar9 + 0xc) = puVar6;
        goto LAB_0ca56be2;
      }
      uVar11 = *(uint *)(uVar9 + 8);
      uVar15 = uVar9;
      uVar2 = uVar11;
    } while (uVar11 != 0);
  }
  *(undefined4 **)(uVar9 + 8) = puVar6;
  puVar6[2] = uVar11;
  puVar6[3] = uVar9;
LAB_0ca56be2:
  while (puVar5 = (uint *)FUN_0ca42720(puVar3), (int)puVar5 < 0) {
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
    uVar12 = 0;
    FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
    FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
    iVar4 = (int)uVar20;
    *(int *)(uVar11 + 0x34) = iVar4;
    *(uint *)(iVar4 + 8) = uVar12;
    *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
  }
  return puVar5;
}


