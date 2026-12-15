// FUN_0c354ba0 @ 0xc354ba0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c354ba0(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  switch(*(undefined1 *)(param_1 + 6)) {
  case 0xb:
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = (uint)uStack_24._2_2_ << 0x10;
    bVar1 = *(byte *)(param_1 + 8);
    uVar11 = (uint)bVar1;
    FUN_0c347c04(param_1,&uStack_34);
    iVar5 = FUN_0c367338(6);
    if (iVar5 != 0) {
      uVar14 = 0x2cbfc0b0;
      if (uVar11 == 0) {
        uVar14 = 0x2cbfc0a8;
      }
      FUN_0ca4ef40(6,0,0x2cbfc0b8,&uStack_34,uVar14);
    }
    FUN_0ca4584c(0x20101dec);
    uVar14 = uRam20101d94;
    iVar5 = FUN_0c347f3c(uRam20101d94);
    if (iVar5 == 0) goto LAB_0c354c2c;
    do {
      iVar9 = FUN_0c347f80(iVar5);
      uVar15 = FUN_0c3595b4();
      iVar10 = FUN_0ca4ed90(uVar15,param_1,6);
      if ((iVar10 == 0) && (iVar10 = FUN_0c3595a4(iVar9), iVar10 == 1)) {
        if (iVar9 == 0) goto LAB_0c354c2c;
        FUN_0c3598b8(iVar9,uVar11);
        uVar7 = FUN_0c3596e8(iVar9);
        uVar8 = FUN_0c3599d8(iVar9);
        if (((uVar7 & 0x201f00) != 0x200400) || (uVar11 != 0)) goto LAB_0c354c2c;
        FUN_0ca458a8(0x20101dec);
        uStack_24 = CONCAT22(uStack_24._2_2_,(ushort)bVar1);
        uStack_34 = uVar11;
        uStack_30 = uVar11;
        uStack_2c = uVar11;
        uStack_28 = uVar11;
        FUN_0c347c04(param_1,&uStack_34);
        iVar5 = FUN_0c367338(6);
        if (iVar5 != 0) {
          FUN_0ca4ef40(6,0,0x2cbfc0fc,&uStack_34);
        }
        FUN_0c35ecf8(0,param_1,uVar8 & 0xfe);
        goto LAB_0c354c32;
      }
      iVar5 = FUN_0c347f5c(uVar14,iVar5);
    } while (iVar5 != 0);
    FUN_0ca458a8(0x20101dec);
    break;
  case 0xc:
    FUN_0c35ae58(param_1,*(undefined1 *)(param_1 + 8),*(undefined2 *)(param_1 + 10));
    goto FUN_0ca56d98;
  case 0xd:
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    bVar1 = *(byte *)(param_1 + 8);
    uStack_24 = (uint)uStack_24._2_2_ << 0x10;
    FUN_0c347c04(param_1,&uStack_34);
    iVar5 = FUN_0c367338(6);
    if (iVar5 != 0) {
      uVar14 = 0x2cc80ae0;
      if ((bVar1 & 1) == 0) {
        uVar15 = 0x2cbc35a4;
      }
      else {
        uVar15 = 0x2cc80ae0;
      }
      if ((bVar1 & 2) == 0) {
        uVar14 = 0x2cbc35a4;
      }
      FUN_0ca4ef40(6,0,0x2cbfc12c,&uStack_34,uVar15,uVar14);
    }
    FUN_0ca4584c(0x20101dec);
    uVar14 = uRam20101d94;
    for (iVar5 = FUN_0c347f3c(uRam20101d94); iVar5 != 0; iVar5 = FUN_0c347f5c(uVar14,iVar5)) {
      iVar9 = FUN_0c347f80(iVar5);
      uVar15 = FUN_0c3595b4();
      iVar10 = FUN_0ca4ed90(uVar15,param_1,6);
      if ((iVar10 == 0) && (iVar10 = FUN_0c3595a4(iVar9), iVar10 == 1)) {
        if (iVar9 != 0) {
          FUN_0c3599e8(iVar9,bVar1);
          FUN_0ca458a8(0x20101dec);
          goto LAB_0c354c32;
        }
        break;
      }
    }
LAB_0c354c2c:
    FUN_0ca458a8(0x20101dec);
    break;
  case 0x15:
    uVar11 = (uint)*(byte *)(param_1 + 9);
    cVar16 = *(char *)(param_1 + 8);
    FUN_0ca4584c(0x20101dec);
    uVar14 = uRam20101d94;
    if (((uVar11 != 1) && (uVar14 = uRam20101de8, uVar11 != 0)) ||
       (iVar5 = FUN_0c347f3c(uVar14), iVar5 == 0)) goto LAB_0c354c2c;
    do {
      iVar9 = FUN_0c347f80(iVar5);
      uVar15 = FUN_0c3595b4();
      iVar10 = FUN_0ca4ed90(uVar15,param_1,6);
      if ((iVar10 == 0) && (uVar7 = FUN_0c3595a4(iVar9), uVar11 == uVar7)) {
        if (iVar9 == 0) goto LAB_0c354c2c;
        FUN_0c359814(iVar9,(int)cVar16);
        FUN_0ca458a8(0x20101dec);
        goto LAB_0c354c32;
      }
      iVar5 = FUN_0c347f5c(uVar14,iVar5);
    } while (iVar5 != 0);
    FUN_0ca458a8(0x20101dec);
  }
LAB_0c354c32:
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  cVar17 = SCARRY4((int)&uStack_38,0x18);
  cVar16 = (int)&stack0xffffffe0 < 0;
  uVar11 = 0x20133f48;
  if (param_1 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar18 >> 0x20);
    puVar6 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puVar12 = &uStack_28;
    uVar7 = puVar6[1] & 0xfffffffc;
    uStack_28 = uVar11;
    uStack_24 = param_1;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar7) {
        param_1 = puVar6[3];
        puVar4 = *(uint **)(param_1 + 8);
        if (puVar4 != puVar6) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar7 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar4[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar7;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint *)(iVar5 + 0xc) = uVar7;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar7;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(param_1,uVar7);
        if (uVar7 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar12;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar18 >> 0x20);
      puVar6 = (uint *)uVar18;
      *(undefined4 *)((int)puVar3 + -4) = uVar14;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint *)((int)puVar3 + -0x14) = param_1;
      puVar12 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar9 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar5 + 0x18);
      uVar14 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar14);
      uVar7 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar16 = SBORROW4(uVar7,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar3 + -0x50)) {
        uVar11 = *(uint *)((int)puVar3 + -0x4c);
        uVar7 = *(uint *)((int)puVar3 + -0x48);
        uVar8 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar11;
        puVar6[2] = uVar7;
        puVar6[3] = uVar8;
        uVar11 = *(uint *)((int)puVar3 + -0x3c);
        uVar7 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar11;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_1 = 0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar3 + -0x7c));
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
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      uVar7 = 0;
      iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_1);
      uVar7 = *(uint *)(param_1 - 4);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,unaff_r4,unaff_r5);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_1 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar5 = param_1 - 8;
      puVar4[7] = puVar4[7] - uVar7;
      puVar3 = (uint *)(iVar5 + uVar7);
      uVar11 = puVar3[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar7;
        puVar3[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar13 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar3[3];
        }
        uVar7 = uVar7 + uVar11;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar3 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(param_1 - 8);
        uVar11 = *(uint *)(iVar5 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar5 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar5 + 8);
        *(int *)(uVar8 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar7;
        *puVar3 = uVar7;
      }
      uVar7 = *(uint *)(iVar5 + 4);
      uVar8 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar9 = iVar10 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar10 = 0x120;
      }
      uVar11 = iVar10 + (int)puVar4;
      uVar18 = CONCAT44(iVar9 + (int)puVar4,iVar5);
      uVar13 = iVar9 + (int)puVar4;
      uVar2 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar2;
        uVar11 = *(uint *)(uVar7 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(int *)(uVar13 + 8) = iVar5;
          *(uint *)(iVar5 + 8) = uVar7;
          *(uint *)(iVar5 + 0xc) = uVar13;
          *(int *)(uVar7 + 0xc) = iVar5;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar7 + 8);
        uVar13 = uVar7;
        uVar2 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar7 + 8) = iVar5;
    *(uint *)(iVar5 + 8) = uVar11;
    *(uint *)(iVar5 + 0xc) = uVar7;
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar18;
      *(int *)(uVar11 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar8;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar3;
}


