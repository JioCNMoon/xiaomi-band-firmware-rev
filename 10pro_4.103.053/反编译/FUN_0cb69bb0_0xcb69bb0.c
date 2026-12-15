// FUN_0cb69bb0 @ 0xcb69bb0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb69bb0(undefined4 *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  uint *unaff_r6;
  uint *puVar14;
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
  uint *puStack_1c;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar3 = (uint *)0x0;
    iVar8 = *(int *)*puRam2014f51c;
    while (iVar8 != 0) {
      FUN_0cb60338(iVar8 + 8);
      FUN_0cb60338(iVar8 + 0xc);
      FUN_0cb60338(iVar8 + 0x10);
      FUN_0cb60338(iVar8 + 0x14);
      FUN_0cb6ee98(iVar8);
      FUN_0cb6fbd8(iVar8);
      iVar10 = *(int *)(iVar8 + 0x48);
      while (iVar10 != 0) {
        puStack_20 = (uint *)0x104;
        puStack_1c = (uint *)0x70;
        FUN_0cb62414(iVar8,iVar10,0);
        iVar10 = *(int *)(iVar8 + 0x48);
      }
      puVar3 = (uint *)FUN_0cb69a50(iVar8);
      iVar8 = *(int *)*puRam2014f51c;
    }
    return puVar3;
  }
  FUN_0cb60338(param_1 + 2);
  FUN_0cb60338(param_1 + 3);
  FUN_0cb60338(param_1 + 4);
  FUN_0cb60338(param_1 + 5);
  FUN_0cb6ee98(param_1);
  FUN_0cb6fbd8(param_1);
  iVar8 = param_1[0x12];
  while (iVar8 != 0) {
    puStack_20 = (uint *)0x104;
    puStack_1c = (uint *)0x70;
    FUN_0cb62414(param_1,iVar8,0);
    iVar8 = param_1[0x12];
  }
  puVar5 = (undefined1 *)FUN_0cbb5f3c(1);
  *puVar5 = 0;
  FUN_0cb62290(param_1,puVar5,0x8878c1a);
  FUN_0cb6d2c8(1);
  FUN_0cb6d688(1);
  FUN_0cbb5f4c(param_1[0x4b]);
  FUN_0cbb5f4c(param_1[0x4c]);
  FUN_0cbb5f4c(param_1[0x4f]);
  FUN_0cb5fd30(param_1 + 0x50);
  if (param_1[1] != 0) {
    (**(code **)(param_1[1] + 8))(*param_1);
  }
  FUN_0cb69930(param_1,*param_1,1);
  while( true ) {
    puVar6 = (undefined4 *)FUN_0cb5fca8(param_1 + 0x16);
    cVar19 = (int)puVar6 < 0;
    cVar18 = '\0';
    if (puVar6 == (undefined4 *)0x0) break;
    FUN_0cbb5f4c(*puVar6);
    FUN_0cbb5f4c(puVar6 + -2);
  }
  FUN_0cb5fd30(param_1 + 0x10);
  FUN_0cb5fd00(*puRam2014f51c,param_1);
  puVar3 = puRam20133f48;
  puVar6 = param_1 + -2;
  uVar13 = 0x20133f48;
  if (puVar6 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar20 >> 0x20);
    puVar4 = (uint *)uVar20;
    if (cVar19 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar14 = &uStack_28;
    puVar11 = (undefined4 *)(puVar4[1] & 0xfffffffc);
    uStack_28 = uVar13;
    puStack_24 = puVar6;
    puStack_1c = unaff_r6;
    if ((puVar4[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar11) {
        puVar6 = (undefined4 *)puVar4[3];
        puVar3 = (uint *)puVar6[2];
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        puVar6 = (undefined4 *)puVar6[1];
        if (puVar11 < (undefined4 *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar6 = (undefined4 *)puVar3[2];
        if (puVar6 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)puVar11;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar3 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar3) {
          *(undefined4 **)(iVar8 + 0xc) = puVar11;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar11) {
      puVar3 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar3;
      *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)puVar11;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar6[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if ((uint)puVar6[1] < 4) goto LAB_0ca56e04;
        puVar6 = (undefined4 *)(puVar6[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)puVar6,(int)puVar11);
        if (puVar11 <= puVar6) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar14;
      if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar20 >> 0x20);
      puVar4 = (uint *)uVar20;
      *(undefined4 *)((int)puVar2 + -4) = uVar16;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(undefined4 **)((int)puVar2 + -0x14) = puVar6;
      puVar14 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar10 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar8 + 0x18);
      uVar16 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar16);
      puVar11 = (undefined4 *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar19 = SBORROW4((int)puVar11,(int)*(undefined4 **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar11 == *(undefined4 **)((int)puVar2 + -0x50)) {
        uVar13 = *(uint *)((int)puVar2 + -0x4c);
        uVar7 = *(uint *)((int)puVar2 + -0x48);
        uVar9 = *(uint *)((int)puVar2 + -0x44);
        *puVar4 = *(uint *)((int)puVar2 + -0x50);
        puVar4[1] = uVar13;
        puVar4[2] = uVar7;
        puVar4[3] = uVar9;
        uVar13 = *(uint *)((int)puVar2 + -0x3c);
        uVar7 = *(uint *)((int)puVar2 + -0x38);
        puVar4[4] = *(uint *)((int)puVar2 + -0x40);
        puVar4[5] = uVar13;
        puVar4[6] = uVar7;
        return puVar4;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      puVar6 = (undefined4 *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar8 = FUN_0ca42594(puVar3);
    if (iVar8 < 0) {
      uVar7 = 0;
      puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,puVar6);
      uVar7 = param_1[-3];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar6,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,puStack_1c);
        iVar8 = FUN_0ca42720(puVar3);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      param_1[-3] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar6 = param_1 + -4;
      puVar3[7] = puVar3[7] - uVar7;
      puVar2 = (uint *)((int)puVar6 + uVar7);
      uVar13 = puVar2[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar7;
        puVar2[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar9 = puVar2[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar15 = puVar2[2];
        *(uint *)(uVar9 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar2[3];
        }
        uVar7 = uVar7 + uVar13;
        param_1[-3] = param_1[-3] & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar2 = unaff_r6;
      }
      if ((int)(param_1[-3] << 0x1e) < 0) {
        puVar6 = (undefined4 *)((int)puVar6 - param_1[-4]);
        uVar13 = puVar6[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-4] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar6[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar8 = puVar6[2];
        *(int *)(uVar9 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = puVar6[3];
        }
        uVar7 = uVar7 + (uVar13 & 0xfffffffc);
        puVar6[1] = puVar6[1] & 3 | uVar7;
        *puVar2 = uVar7;
      }
      uVar7 = puVar6[1];
      uVar9 = uVar7 & 0xfffffffc;
      uVar13 = uVar7;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar7 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar8 = iVar10 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar10 = 0x120;
      }
      uVar13 = iVar10 + (int)puVar3;
      uVar20 = CONCAT44(iVar8 + (int)puVar3,puVar6);
      uVar15 = iVar8 + (int)puVar3;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar13 = *(uint *)(uVar7 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar9 <= uVar13)) {
          *(undefined4 **)(uVar15 + 8) = puVar6;
          puVar6[2] = uVar7;
          puVar6[3] = uVar15;
          *(undefined4 **)(uVar7 + 0xc) = puVar6;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar7 + 8);
        uVar15 = uVar7;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(undefined4 **)(uVar7 + 8) = puVar6;
    puVar6[2] = uVar13;
    puVar6[3] = uVar7;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar20;
      *(int *)(uVar13 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar9;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar2;
}


