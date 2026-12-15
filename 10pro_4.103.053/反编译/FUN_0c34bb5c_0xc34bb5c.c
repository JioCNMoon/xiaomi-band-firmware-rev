// FUN_0c34bb5c @ 0xc34bb5c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c34bb5c(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint *unaff_r6;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
  iVar1 = FUN_0c367338(6);
  if (iVar1 != 0) {
    puStack_1c = (uint *)param_1[0xd];
    puStack_20 = param_1;
    FUN_0ca4ef40(6,0,0x2cbfac00,0x2cd9f9bc);
  }
  FUN_0c279b00(param_1 + 9);
  FUN_0c2799d8(param_1 + 2);
  if (param_1[0x12] != 0) {
    FUN_0ca57f88();
  }
  if (param_1[1] == 0) {
    FUN_0c34b7fc(param_1);
  }
  else {
    FUN_0c349618(param_1[0xe],0xc34b7fd,param_1);
  }
  iVar1 = FUN_0c278658(param_1[0xe]);
  if (iVar1 == 0) {
    uVar7 = param_1[0xf];
  }
  else {
    FUN_0c34969c(param_1[0xe],0,0);
    uVar7 = param_1[0xf];
  }
  cVar15 = (int)uVar7 < 0;
  if (uVar7 == 0) {
    cVar16 = '\0';
  }
  else {
    cVar16 = '\0';
    if (param_1[0x10] != 0) {
      FUN_0c2799f4(param_1 + 0x17);
      puVar4 = param_1 + 0x14;
      puVar2 = (uint *)*puVar4;
      cVar16 = SBORROW4((int)puVar2,(int)puVar4);
      iVar1 = (int)puVar2 - (int)puVar4;
      puVar8 = (uint *)*puVar2;
      while (puVar11 = puVar8, puVar2 != puVar4) {
        puVar8 = (uint *)puVar2[1];
        puVar11[1] = (uint)puVar8;
        *puVar8 = *puVar2;
        FUN_0ca57f88();
        cVar16 = SBORROW4((int)puVar4,(int)puVar11);
        iVar1 = (int)puVar4 - (int)puVar11;
        puVar8 = (uint *)*puVar11;
        puVar2 = puVar11;
      }
      cVar15 = iVar1 < 0;
      FUN_0c279a10(param_1 + 0x17);
      FUN_0c278508(param_1[0x10],_FUN_0c34bc34);
    }
  }
  FUN_0c2799d8(param_1 + 0x17);
  FUN_0c349410(param_1[0xe]);
  puVar4 = puRam20133f48;
  uVar3 = param_1[0xe];
  uVar7 = 0x20133f48;
  if (uVar3 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar1 = FUN_0ca57a5c();
  if (iVar1 == 0) {
    uVar13 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar1 = (int)((ulonglong)uVar17 >> 0x20);
    puVar8 = (uint *)uVar17;
    if (cVar15 != cVar16) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar11 = &uStack_28;
    uVar5 = puVar8[1] & 0xfffffffc;
    uStack_28 = uVar7;
    uStack_24 = uVar3;
    puStack_1c = unaff_r6;
    if ((puVar8[1] & 1) == 0) {
      if (0xf < uVar5) {
        uVar3 = puVar8[3];
        puVar4 = *(uint **)(uVar3 + 8);
        if (puVar4 != puVar8) goto LAB_0ca56e2e;
        uVar3 = *(uint *)(uVar3 + 4);
        if (uVar5 < (uVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar3 = puVar4[2];
        if (uVar3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar1 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar5;
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        puVar4 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar1 + 0xc) < puVar4) {
          *(uint *)(iVar1 + 0xc) = uVar5;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar5) {
      puVar4 = (uint *)(*(int *)(iVar1 + 8) + 1);
      *(uint **)(iVar1 + 8) = puVar4;
      *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar5;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar3 + 0xc);
      cVar15 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(uVar3 + 4) < 4) goto LAB_0ca56e04;
        uVar3 = *(uint *)(uVar3 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(uVar3,uVar5);
        if (uVar5 <= uVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar13 = 0xca56e63;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar11;
      if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar1 = (int)((ulonglong)uVar17 >> 0x20);
      puVar8 = (uint *)uVar17;
      *(undefined4 *)((int)puVar2 + -4) = uVar13;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(uint *)((int)puVar2 + -0x14) = uVar3;
      puVar11 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar1);
      FUN_0ca572b0(iVar1,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar1 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar1 + 0x18);
      uVar13 = *(undefined4 *)(iVar1 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar13);
      uVar5 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar15 = SBORROW4(uVar5,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar5 == *(uint *)((int)puVar2 + -0x50)) {
        uVar7 = *(uint *)((int)puVar2 + -0x4c);
        uVar3 = *(uint *)((int)puVar2 + -0x48);
        uVar5 = *(uint *)((int)puVar2 + -0x44);
        *puVar8 = *(uint *)((int)puVar2 + -0x50);
        puVar8[1] = uVar7;
        puVar8[2] = uVar3;
        puVar8[3] = uVar5;
        uVar7 = *(uint *)((int)puVar2 + -0x3c);
        uVar3 = *(uint *)((int)puVar2 + -0x38);
        puVar8[4] = *(uint *)((int)puVar2 + -0x40);
        puVar8[5] = uVar7;
        puVar8[6] = uVar3;
        return puVar8;
      }
      uVar14 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      uVar3 = 0;
      if (cVar15 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar1 = FUN_0ca42594(puVar4);
    if (iVar1 < 0) {
      uVar3 = 0;
      iVar1 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,uVar3);
      uVar5 = *(uint *)(uVar3 - 4);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar7 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,puStack_1c);
        iVar1 = FUN_0ca42720(puVar4);
        if (iVar1 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(uVar3 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar1 = uVar3 - 8;
      puVar4[7] = puVar4[7] - uVar5;
      puVar2 = (uint *)(iVar1 + uVar5);
      uVar7 = puVar2[1];
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar7 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar5;
        puVar2[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar7);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar7) != uVar7) goto LAB_0ca56cd8;
        uVar6 = puVar2[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar12 = puVar2[2];
        *(uint *)(uVar6 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar2[3];
        }
        uVar5 = uVar5 + uVar7;
        *(uint *)(uVar3 - 4) = *(uint *)(uVar3 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar2 = unaff_r6;
      }
      if (*(int *)(uVar3 - 4) << 0x1e < 0) {
        iVar1 = iVar1 - *(uint *)(uVar3 - 8);
        uVar7 = *(uint *)(iVar1 + 4);
        unaff_r6 = (uint *)(uVar7 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar3 - 8) != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(iVar1 + 0xc);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar1 + 8);
        *(int *)(uVar6 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        }
        uVar5 = uVar5 + (uVar7 & 0xfffffffc);
        *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 3 | uVar5;
        *puVar2 = uVar5;
      }
      uVar3 = *(uint *)(iVar1 + 4);
      uVar5 = uVar3 & 0xfffffffc;
      uVar7 = uVar3;
      if (uVar5 < 0x10) goto LAB_0ca56cec;
      uVar7 = uVar3 << 0x1f;
      if ((int)uVar7 < 0) goto LAB_0ca56cf8;
      if (uVar5 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
        iVar9 = iVar10 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar10 = 0x120;
      }
      uVar7 = iVar10 + (int)puVar4;
      uVar17 = CONCAT44(iVar9 + (int)puVar4,iVar1);
      uVar6 = iVar9 + (int)puVar4;
      uVar12 = *(uint *)(uVar7 + 0x34);
      if (*(uint *)(uVar7 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar3 = uVar12;
        uVar7 = *(uint *)(uVar3 + 4);
        if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar5 <= uVar7)) {
          *(int *)(uVar6 + 8) = iVar1;
          *(uint *)(iVar1 + 8) = uVar3;
          *(uint *)(iVar1 + 0xc) = uVar6;
          *(int *)(uVar3 + 0xc) = iVar1;
          goto LAB_0ca56be2;
        }
        uVar7 = *(uint *)(uVar3 + 8);
        uVar6 = uVar3;
        uVar12 = uVar7;
      } while (uVar7 != 0);
    }
    *(int *)(uVar3 + 8) = iVar1;
    *(uint *)(iVar1 + 8) = uVar7;
    *(uint *)(iVar1 + 0xc) = uVar3;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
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
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar1 = (int)uVar17;
      *(int *)(uVar7 + 0x34) = iVar1;
      *(uint *)(iVar1 + 8) = uVar6;
      *(int *)(iVar1 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar2;
}


