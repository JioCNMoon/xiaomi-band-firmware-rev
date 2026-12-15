// FUN_0cb9b9d0 @ 0xcb9b9d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb9b9d0(undefined1 *param_1,undefined4 *param_2,undefined4 *param_3,uint *param_4,
                   undefined4 *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined1 *puVar18;
  undefined4 unaff_r4;
  uint *puVar19;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar20;
  uint *puVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  
  puVar4 = (undefined4 *)FUN_0cbb5f3c(0x50);
  func_0x0cbbb510(puVar4,0,0x50);
  uVar8 = param_5[1];
  uVar10 = param_5[2];
  uVar16 = param_5[3];
  *puVar4 = *param_5;
  puVar4[1] = uVar8;
  puVar4[2] = uVar10;
  puVar4[3] = uVar16;
  uVar8 = param_3[1];
  uVar10 = param_3[2];
  uVar16 = param_3[3];
  puVar4[4] = *param_3;
  puVar4[5] = uVar8;
  puVar4[6] = uVar10;
  puVar4[7] = uVar16;
  uVar8 = param_3[5];
  uVar10 = param_3[6];
  uVar16 = param_3[7];
  puVar4[8] = param_3[4];
  puVar4[9] = uVar8;
  puVar4[10] = uVar10;
  puVar4[0xb] = uVar16;
  uVar8 = param_2[2];
  uVar10 = param_2[3];
  uVar16 = *param_2;
  puVar4[0xd] = param_2[1];
  puVar4[0xe] = uVar8;
  puVar4[0xf] = uVar10;
  puVar4[0xc] = uVar16;
  uVar8 = param_2[5];
  uVar10 = param_2[6];
  uVar16 = param_2[7];
  puVar4[0x10] = param_2[4];
  puVar4[0x11] = uVar8;
  puVar4[0x12] = uVar10;
  puVar4[0x13] = uVar16;
  puVar5 = (uint *)FUN_0cbb5f3c(0x10);
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  uVar9 = param_4[1];
  uVar17 = param_4[3];
  uVar11 = param_4[2];
  uVar6 = *param_4;
  uStack_30 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
              uVar17 >> 0x18;
  puStack_24 = (uint *)(uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                       uVar6 >> 0x18);
  uStack_2c = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18;
  uStack_28 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18;
  iVar7 = FUN_0cbb5f3c(0x50);
  func_0x0cbbb388(iVar7,puVar4,0x50);
  puVar18 = (undefined1 *)(iVar7 + -1);
  puVar12 = (undefined1 *)(iVar7 + 0x50);
  do {
    puVar18 = puVar18 + 1;
    uVar1 = *puVar18;
    puVar12 = puVar12 + -1;
    *puVar18 = *puVar12;
    *puVar12 = uVar1;
  } while ((undefined1 *)(iVar7 + 0x27) != puVar18);
  FUN_0cb9a098(&uStack_30,iVar7,0x50,puVar5);
  FUN_0cbb5f4c(iVar7);
  uVar6 = puVar5[3];
  uVar9 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  uVar11 = uVar9 % 1000000;
  uVar6 = *puVar5;
  *puVar5 = uVar9;
  puVar5[3] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
  uVar6 = puVar5[2];
  uVar9 = puVar5[1];
  puVar5[1] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
  puVar5[2] = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18;
  param_1[3] = 0;
  param_1[2] = (char)(uVar11 >> 0x10);
  param_1[1] = (char)(uVar11 >> 8);
  *param_1 = (char)uVar11;
  FUN_0cbb5f4c(puVar4);
  puVar19 = puRam20133f48;
  cVar23 = SCARRY4((int)&uStack_30,0x10);
  cVar22 = (int)&stack0xffffffe0 < 0;
  uVar6 = 0x20133f48;
  if (puVar5 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar8 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar24 >> 0x20);
    puVar20 = (uint *)uVar24;
    if (cVar22 != cVar23) goto code_r0x0ca56e66;
    puVar21 = &uStack_28;
    puVar14 = (uint *)(puVar20[1] & 0xfffffffc);
    uStack_28 = uVar6;
    puStack_24 = puVar5;
    if ((puVar20[1] & 1) == 0) {
      if ((uint *)0xf < puVar14) {
        puVar5 = (uint *)puVar20[3];
        puVar19 = (uint *)puVar5[2];
        if (puVar19 != puVar20) goto LAB_0ca56e2e;
        puVar5 = (uint *)puVar5[1];
        if (puVar14 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (uint *)puVar19[2];
        if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar24 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar14;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar5 = *(uint **)((int)uVar24 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar5) {
          *(uint **)(iVar7 + 0xc) = puVar14;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar14) {
      puVar5 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar5;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar14;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar5[3];
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar19);
      if (unaff_r6 == puVar19) {
        if (puVar5[1] < 4) goto LAB_0ca56e04;
        puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
        cVar22 = SBORROW4((int)puVar5,(int)puVar14);
        if (puVar14 <= puVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar8 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar21;
      if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar24 >> 0x20);
      puVar20 = (uint *)uVar24;
      *(undefined4 *)((int)puVar3 + -4) = uVar8;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar19;
      *(uint **)((int)puVar3 + -0x14) = puVar5;
      puVar21 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar13 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar15 = *(int *)(iVar7 + 0x18);
      uVar8 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar13 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar15 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar8);
      puVar14 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar22 = SBORROW4((int)puVar14,(int)*(uint **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar14 == *(uint **)((int)puVar3 + -0x50)) {
        uVar6 = *(uint *)((int)puVar3 + -0x4c);
        uVar9 = *(uint *)((int)puVar3 + -0x48);
        uVar11 = *(uint *)((int)puVar3 + -0x44);
        *puVar20 = *(uint *)((int)puVar3 + -0x50);
        puVar20[1] = uVar6;
        puVar20[2] = uVar9;
        puVar20[3] = uVar11;
        uVar6 = *(uint *)((int)puVar3 + -0x3c);
        uVar9 = *(uint *)((int)puVar3 + -0x38);
        puVar20[4] = *(uint *)((int)puVar3 + -0x40);
        puVar20[5] = uVar6;
        puVar20[6] = uVar9;
        return puVar20;
      }
      uVar10 = 0xca56ef3;
      uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar19 = (uint *)0x0;
      puVar5 = (uint *)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar10;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar8,(undefined1 *)((int)puVar3 + -0x7c));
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
  if ((puVar19[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar7 = FUN_0ca42594(puVar19);
    if (iVar7 < 0) {
      uVar9 = 0;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar19,puVar5);
      uVar9 = puVar5[-1];
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar6 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,unaff_r4,unaff_r5);
        iVar7 = FUN_0ca42720(puVar19);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      puVar5[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      puVar3 = puVar5 + -2;
      puVar19[7] = puVar19[7] - uVar9;
      puVar20 = (uint *)((int)puVar3 + uVar9);
      uVar6 = puVar20[1];
      if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar6 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar20 = uVar9;
        puVar20[1] = uVar6 | 2;
      }
      else {
        uVar6 = uVar6 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar20 + uVar6);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar20 + uVar6) != uVar6) goto LAB_0ca56cd8;
        uVar11 = puVar20[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar17 = puVar20[2];
        *(uint *)(uVar11 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar20[3];
        }
        uVar9 = uVar9 + uVar6;
        puVar5[-1] = puVar5[-1] & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar20 = unaff_r6;
      }
      if ((int)(puVar5[-1] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - puVar5[-2]);
        uVar6 = puVar3[1];
        unaff_r6 = (uint *)(uVar6 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar5[-2] != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = puVar3[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        uVar17 = puVar3[2];
        *(uint *)(uVar11 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar3[3];
        }
        uVar9 = uVar9 + (uVar6 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar9;
        *puVar20 = uVar9;
      }
      uVar9 = puVar3[1];
      uVar11 = uVar9 & 0xfffffffc;
      uVar6 = uVar9;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar6 = uVar9 << 0x1f;
      if ((int)uVar6 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar13 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar7 = iVar13 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar13 = 0x120;
      }
      uVar6 = iVar13 + (int)puVar19;
      uVar24 = CONCAT44(iVar7 + (int)puVar19,puVar3);
      uVar17 = iVar7 + (int)puVar19;
      uVar2 = *(uint *)(uVar6 + 0x34);
      if (*(uint *)(uVar6 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar2;
        uVar6 = *(uint *)(uVar9 + 4);
        if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar11 <= uVar6)) {
          *(uint **)(uVar17 + 8) = puVar3;
          puVar3[2] = uVar9;
          puVar3[3] = uVar17;
          *(uint **)(uVar9 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar6 = *(uint *)(uVar9 + 8);
        uVar17 = uVar9;
        uVar2 = uVar6;
      } while (uVar6 != 0);
    }
    *(uint **)(uVar9 + 8) = puVar3;
    puVar3[2] = uVar6;
    puVar3[3] = uVar9;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar19), (int)puVar3 < 0) {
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
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar24;
      *(int *)(uVar6 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar11;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return puVar3;
}


