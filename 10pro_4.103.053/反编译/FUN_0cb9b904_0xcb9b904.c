// FUN_0cb9b904 @ 0xcb9b904  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb9b904(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                   undefined4 *param_5,undefined2 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar15;
  undefined4 uVar16;
  uint *puVar17;
  uint uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 *puStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  puStack_30 = param_6;
  uStack_2c = param_2;
  puVar7 = (undefined4 *)FUN_0cbb5f3c(0x41);
  func_0x0cbbb510(puVar7,0,0x41);
  *puVar7 = *param_8;
  uVar1 = *(undefined1 *)((int)param_8 + 6);
  *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(param_8 + 1);
  *(undefined1 *)((int)puVar7 + 6) = uVar1;
  *(undefined4 *)((int)puVar7 + 7) = *param_7;
  uVar1 = *(undefined1 *)((int)param_7 + 6);
  *(undefined2 *)((int)puVar7 + 0xb) = *(undefined2 *)(param_7 + 1);
  *(undefined1 *)((int)puVar7 + 0xd) = uVar1;
  uVar1 = *(undefined1 *)(puStack_30 + 1);
  *(undefined2 *)((int)puVar7 + 0xe) = *puStack_30;
  *(undefined1 *)(puVar7 + 4) = uVar1;
  uVar16 = param_5[1];
  uVar9 = param_5[2];
  uVar14 = param_5[3];
  *(undefined4 *)((int)puVar7 + 0x11) = *param_5;
  *(undefined4 *)((int)puVar7 + 0x15) = uVar16;
  *(undefined4 *)((int)puVar7 + 0x19) = uVar9;
  *(undefined4 *)((int)puVar7 + 0x1d) = uVar14;
  uVar14 = param_4[3];
  uVar16 = param_4[1];
  uVar9 = param_4[2];
  *(undefined4 *)((int)puVar7 + 0x21) = *param_4;
  *(undefined4 *)((int)puVar7 + 0x25) = uVar16;
  *(undefined4 *)((int)puVar7 + 0x29) = uVar9;
  *(undefined4 *)((int)puVar7 + 0x2d) = uVar14;
  uVar16 = *param_3;
  uVar14 = param_3[2];
  uVar9 = param_3[3];
  *(undefined4 *)((int)puVar7 + 0x35) = param_3[1];
  *(undefined4 *)((int)puVar7 + 0x31) = uVar16;
  *(undefined4 *)((int)puVar7 + 0x39) = uVar14;
  *(undefined4 *)((int)puVar7 + 0x3d) = uVar9;
  FUN_0cb9a9c4(uStack_2c,puVar7,param_1);
  puVar5 = puRam20133f48;
  cVar20 = SCARRY4((int)&puStack_30,0xc);
  cVar19 = (int)&stack0xffffffdc < 0;
  uVar13 = 0x20133f48;
  if (puVar7 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar9 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar21 >> 0x20);
    puVar15 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puVar17 = &uStack_28;
    puVar4 = (undefined4 *)(puVar15[1] & 0xfffffffc);
    uStack_28 = uVar13;
    if ((puVar15[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar4) {
        puVar7 = (undefined4 *)puVar15[3];
        puVar5 = (uint *)puVar7[2];
        if (puVar5 != puVar15) goto LAB_0ca56e2e;
        puVar7 = (undefined4 *)puVar7[1];
        if (puVar4 < (undefined4 *)((uint)puVar7 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar7 = (undefined4 *)puVar5[2];
        if (puVar7 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar4;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(undefined4 **)(iVar6 + 0xc) = puVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar4) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar7[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)puVar7[1] < 4) goto LAB_0ca56e04;
        puVar7 = (undefined4 *)(puVar7[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)puVar7,(int)puVar4);
        if (puVar4 <= puVar7) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar9 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar17;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar21 >> 0x20);
      puVar15 = (uint *)uVar21;
      *(undefined4 *)((int)puVar3 + -4) = uVar9;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(undefined4 **)((int)puVar3 + -0x14) = puVar7;
      puVar7 = (undefined4 *)0x0;
      puVar17 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar11 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar6 + 0x18);
      uVar9 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar9);
      puVar4 = (undefined4 *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar19 = SBORROW4((int)puVar4,(int)*(undefined4 **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar4 == *(undefined4 **)((int)puVar3 + -0x50)) {
        uVar13 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar10 = *(uint *)((int)puVar3 + -0x44);
        *puVar15 = *(uint *)((int)puVar3 + -0x50);
        puVar15[1] = uVar13;
        puVar15[2] = uVar8;
        puVar15[3] = uVar10;
        uVar13 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar15[4] = *(uint *)((int)puVar3 + -0x40);
        puVar15[5] = uVar13;
        puVar15[6] = uVar8;
        return puVar15;
      }
      uVar14 = 0xca56ef3;
      uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar9,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar8 = 0;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,puVar7);
      uVar8 = puVar7[-1];
      puVar3 = (uint *)(uVar8 & 1);
      if (puVar3 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar7,uStack_38,uStack_34,puStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      puVar7[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar4 = puVar7 + -2;
      puVar5[7] = puVar5[7] - uVar8;
      puVar15 = (uint *)((int)puVar4 + uVar8);
      uVar13 = puVar15[1];
      unaff_r6 = puVar3;
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar15 = uVar8;
        puVar15[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar15 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar15 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar10 = puVar15[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar18 = puVar15[2];
        *(uint *)(uVar10 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar15[3];
        }
        uVar8 = uVar8 + uVar13;
        puVar7[-1] = puVar7[-1] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar15 = unaff_r6;
      }
      if ((int)(puVar7[-1] << 0x1e) < 0) {
        puVar4 = (undefined4 *)((int)puVar4 - puVar7[-2]);
        uVar13 = puVar4[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar7[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = puVar4[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar6 = puVar4[2];
        *(int *)(uVar10 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = puVar4[3];
        }
        uVar8 = uVar8 + (uVar13 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar8;
        *puVar15 = uVar8;
      }
      uVar8 = puVar4[1];
      uVar10 = uVar8 & 0xfffffffc;
      uVar13 = uVar8;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar8 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar6 = iVar11 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar11 = 0x120;
      }
      uVar13 = iVar11 + (int)puVar5;
      uVar21 = CONCAT44(iVar6 + (int)puVar5,puVar4);
      uVar18 = iVar6 + (int)puVar5;
      uVar2 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar2;
        uVar13 = *(uint *)(uVar8 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar10 <= uVar13)) {
          *(undefined4 **)(uVar18 + 8) = puVar4;
          puVar4[2] = uVar8;
          puVar4[3] = uVar18;
          *(undefined4 **)(uVar8 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar8 + 8);
        uVar18 = uVar8;
        uVar2 = uVar13;
      } while (uVar13 != 0);
    }
    *(undefined4 **)(uVar8 + 8) = puVar4;
    puVar4[2] = uVar13;
    puVar4[3] = uVar8;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar3 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar3);
      unaff_r6 = puVar3;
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
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar21;
      *(int *)(uVar13 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar10;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar3;
}


