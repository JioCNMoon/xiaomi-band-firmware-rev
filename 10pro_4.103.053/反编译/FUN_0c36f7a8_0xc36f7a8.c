// FUN_0c36f7a8 @ 0xc36f7a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c36f7a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
                   undefined4 *param_5)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint *puVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  undefined4 unaff_r4;
  uint *puVar19;
  int unaff_r5;
  undefined1 *puVar20;
  uint *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  uint *puVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  uStack_34 = param_3;
  FUN_0c36f784(1,0x2cc06454,0x2cbc5990,0x10a,0x2cc06474,0x2cbc5990);
  if (param_5 == (undefined4 *)0x0) {
    iVar4 = 2;
    uVar3 = 0x2cc06498;
FUN_0c36f758:
    puVar5 = (uint *)FUN_0ca4ef74(*(undefined4 *)(iVar4 * 4 + 0x2cda21c0),uVar3);
    return puVar5;
  }
  uVar3 = FUN_0c3a1014(*param_5);
  iVar4 = FUN_0c3a0e88(uVar3,uStack_34);
  if (iVar4 == 0) {
    iVar4 = 3;
    uVar3 = 0x2cc064c8;
    goto FUN_0c36f758;
  }
  puVar5 = (uint *)FUN_0c36f72c();
  uVar6 = FUN_0c3a05f8(8,0x3a);
  *puVar5 = uVar6;
  uVar6 = FUN_0c3a05f8(8,0x3a);
  puVar5[1] = uVar6;
  uVar7 = FUN_0c3a09f4(*(undefined4 *)(iVar4 + 0xc));
  puVar11 = (undefined4 *)*puVar5;
  FUN_0c3a0160(&uStack_30,uVar7,(undefined4 *)param_4[1] + 1,*(undefined4 *)param_4[1]);
  *puVar11 = uStack_30;
  puVar11[1] = uStack_2c;
  puVar11 = (undefined4 *)puVar5[1];
  FUN_0c3a0160(&uStack_30,uVar7,(undefined4 *)param_4[2] + 1,*(undefined4 *)param_4[2]);
  *puVar11 = uStack_30;
  puVar11[1] = uStack_2c;
  iVar8 = func_0x0c5975d8(param_1);
  uVar3 = FUN_0c3a05f8(iVar8 + 1,0x36);
  uVar9 = func_0x0c5975d8(param_1);
  uStack_38 = uVar3;
  func_0x0c595e30(uVar3,param_1,uVar9);
  iVar8 = func_0x0c5975d8(uStack_34);
  uVar9 = FUN_0c3a05f8(iVar8 + 1,0x36);
  uVar3 = func_0x0c5975d8(uStack_34);
  func_0x0c595e30(uVar9,uStack_34,uVar3);
  puVar5[2] = *param_4;
  FUN_0c36f784(1,0x2cc064f4,0x2cbc5990,0x128,uVar9,*(undefined4 *)param_4[1],
               *(undefined4 *)param_4[2]);
  uVar3 = uStack_38;
  FUN_0c3a0bd0(*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x10),uStack_38,uVar9,puVar5);
  FUN_0c3a0250(uVar7,extraout_r1,*(undefined4 *)*puVar5,((undefined4 *)*puVar5)[1]);
  FUN_0c3a0250(uVar7,extraout_r1_00,*(undefined4 *)puVar5[1],((undefined4 *)puVar5[1])[1]);
  FUN_0c3a067c(uVar3);
  FUN_0c3a067c(uVar9);
  if (puVar5 == (uint *)0x0) {
    return puVar5;
  }
  puVar19 = puVar5 + -1;
  iVar4 = unaff_r5;
  do {
    puVar12 = (uint *)*puVar19;
    ExclusiveAccess(puVar19);
    puVar10 = (uint *)*puVar19;
    if (puVar10 == puVar12) {
      bVar1 = (bool)hasExclusiveAccess(puVar19);
      iVar4 = 1;
      if (bVar1) {
        iVar4 = 0;
        *puVar19 = (int)puVar12 - 1U;
      }
    }
  } while (puVar10 != puVar12 || iVar4 != 0);
  if ((int)puVar12 - 1U != 0) {
    return puVar10;
  }
  cVar22 = (char)puVar5[-2];
  puVar19 = puVar5 + -2;
  uVar3 = unaff_r4;
  if (cVar22 != '\x01') {
    if (cVar22 != '\0') {
      if (cVar22 != '\x02') {
        puVar5 = (uint *)FUN_0ca4ef74(3,0x2cc0ae74);
        return puVar5;
      }
      FUN_0c3a8cac(puVar5);
    }
    goto FUN_0ca56d98;
  }
  puVar20 = (undefined1 *)puVar5[-3];
  puVar19 = puVar5 + -3;
  if (((uint)puVar20 & 3) != 0) {
    if (puVar20 == (undefined1 *)0x42) {
      (**(code **)(*puVar5 + 0xc))(puVar5);
      FUN_0c3a067c(puVar5);
      goto FUN_0ca56d98;
    }
    goto code_r0x0c3a071c;
  }
  switch(*puVar20) {
  case 6:
    unaff_r9 = FUN_0c39fb98(*(undefined4 *)(puVar20 + 8));
    if (0 < unaff_r9) {
      unaff_r8 = 0;
      do {
        iVar4 = *(int *)(puVar20 + 8) + unaff_r8 * 0x10;
        pbVar13 = *(byte **)(iVar4 + 4);
        uVar6 = (uint)pbVar13 & 3;
        if (uVar6 == 0) {
          uVar6 = (uint)*pbVar13;
          if (uVar6 == 9) {
            pbVar13 = *(byte **)(pbVar13 + 8);
            uVar6 = (uint)pbVar13 & 3;
            if (uVar6 != 0) goto code_r0x0c3a07f4;
            uVar6 = (uint)*pbVar13;
            if (uVar6 == 9) {
              uVar6 = (uint)*(byte **)(pbVar13 + 8) & 3;
              if (uVar6 != 0) goto code_r0x0c3a07f4;
              uVar6 = (uint)**(byte **)(pbVar13 + 8);
            }
          }
          uVar6 = uVar6 & 3;
        }
code_r0x0c3a07f4:
        if (uVar6 == 2) {
code_r0x0c3a081e:
          FUN_0c3a067c(*(undefined4 *)((int)puVar5 + *(int *)(iVar4 + 8)));
        }
        unaff_r8 = unaff_r8 + 1;
      } while (unaff_r9 != unaff_r8);
      goto FUN_0ca56d98;
    }
    break;
  default:
    FUN_0c3a0318(3,0x2cc0ae4c,0x2cc0ad18,0x207);
    goto FUN_0ca56d98;
  case 9:
    FUN_0c3a0318(3,0x2cc0ad2c,0x2cc0ad18,0x1e4);
    uStack_28 = 0x2cd054b0;
    uStack_30 = 0x2cc0adac;
    uStack_2c = 0x2cc0ad8c;
    FUN_0c3a0318(3,0x2cc0a8e4,0x2cc0ad18,0x1e5);
    uVar3 = 0x2cc0ad78;
    goto FUN_0ca56d98;
  case 0xd:
  case 0x17:
    break;
  case 0x12:
    pbVar13 = *(byte **)(puVar20 + 8);
    uVar6 = (uint)pbVar13 & 3;
    if (uVar6 == 0) {
      uVar6 = (uint)*pbVar13;
      if (uVar6 == 9) {
        uVar6 = (uint)*(byte **)(pbVar13 + 8) & 3;
        if (uVar6 != 0) goto code_r0x0c3a0762;
        uVar6 = (uint)**(byte **)(pbVar13 + 8);
      }
      uVar6 = uVar6 & 3;
    }
code_r0x0c3a0762:
    uVar14 = puVar5[2];
    if ((uVar6 == 2) && (uVar6 = *puVar5, 0 < (int)uVar6)) {
      iVar4 = 0;
      do {
        while (uVar14 + iVar4 * 4 != 0) {
          FUN_0c3a067c(*(undefined4 *)(uVar14 + iVar4 * 4));
          uVar6 = *puVar5;
          iVar4 = iVar4 + 1;
          uVar14 = puVar5[2];
          if ((int)uVar6 <= iVar4) goto code_r0x0c3a0768;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)uVar6);
    }
code_r0x0c3a0768:
    if (uVar14 != 0) {
      FUN_0ca57f88();
      goto FUN_0ca56d98;
    }
    break;
  case 0x1e:
    FUN_0c3a0318(3,0x2cc0adec,0x2cc0ad18,0x202);
    iVar4 = 0;
    FUN_0ca3dfe4(0x2cc0ae10,0x203);
    goto code_r0x0c3a081e;
  }
code_r0x0c3a071c:
FUN_0ca56d98:
  puVar5 = puRam20133f48;
  cVar23 = SCARRY4((int)&stack0xffffffe0,4);
  cVar22 = (int)&stack0xffffffe4 < 0;
  uVar6 = 0x20133f48;
  if (puVar19 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar10 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar3 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar24 >> 0x20);
    puVar12 = (uint *)uVar24;
    if (cVar22 != cVar23) goto code_r0x0ca56e66;
    puVar21 = &uStack_28;
    puVar17 = (uint *)(puVar12[1] & 0xfffffffc);
    uStack_28 = uVar6;
    if ((puVar12[1] & 1) == 0) {
      if ((uint *)0xf < puVar17) {
        puVar19 = (uint *)puVar12[3];
        puVar5 = (uint *)puVar19[2];
        if (puVar5 != puVar12) goto LAB_0ca56e2e;
        puVar19 = (uint *)puVar19[1];
        if (puVar17 < (uint *)((uint)puVar19 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar19 = (uint *)puVar5[2];
        if (puVar19 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar24 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar17;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar5 = *(uint **)((int)uVar24 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar5) {
          *(uint **)(iVar4 + 0xc) = puVar17;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar17) {
      puVar5 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar5;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar17;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar19[3];
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (puVar19[1] < 4) goto LAB_0ca56e04;
        puVar19 = (uint *)(puVar19[1] & 0xfffffffc);
        cVar22 = SBORROW4((int)puVar19,(int)puVar17);
        if (puVar17 <= puVar19) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar3 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar10 = puVar21;
      if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar24 >> 0x20);
      puVar12 = (uint *)uVar24;
      *(undefined4 *)((int)puVar10 + -4) = uVar3;
      *(uint **)((int)puVar10 + -8) = puVar10;
      *(uint **)((int)puVar10 + -0xc) = unaff_r6;
      *(uint **)((int)puVar10 + -0x10) = puVar5;
      *(uint **)((int)puVar10 + -0x14) = puVar19;
      puVar19 = (uint *)0x0;
      puVar21 = (uint *)((int)puVar10 + -0x50);
      *(undefined4 *)((int)puVar10 + -0x4c) = 0;
      *(undefined4 *)((int)puVar10 + -0x48) = 0;
      *(undefined4 *)((int)puVar10 + -0x44) = 0;
      *(undefined4 *)((int)puVar10 + -0x40) = 0;
      *(undefined4 *)((int)puVar10 + -0x3c) = 0;
      *(undefined4 *)((int)puVar10 + -0x38) = 0;
      *(undefined4 *)((int)puVar10 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar10 + -0x50));
      iVar8 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar10 + -0x40) = *(int *)((int)puVar10 + -0x40) + 0x170;
      iVar18 = *(int *)(iVar4 + 0x18);
      uVar3 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar10 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar10 + -0x38) = iVar18 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar10 + -0x34),uVar3);
      puVar17 = (uint *)(*(int *)((int)puVar10 + -0x40) + *(int *)((int)puVar10 + -0x3c));
      cVar22 = SBORROW4((int)puVar17,(int)*(uint **)((int)puVar10 + -0x50));
      *(int *)((int)puVar10 + -0x40) =
           *(int *)((int)puVar10 + -0x40) - *(int *)((int)puVar10 + -0x20);
      *(int *)((int)puVar10 + -0x3c) =
           *(int *)((int)puVar10 + -0x20) + *(int *)((int)puVar10 + -0x3c);
      if (puVar17 == *(uint **)((int)puVar10 + -0x50)) {
        uVar6 = *(uint *)((int)puVar10 + -0x4c);
        uVar14 = *(uint *)((int)puVar10 + -0x48);
        uVar15 = *(uint *)((int)puVar10 + -0x44);
        *puVar12 = *(uint *)((int)puVar10 + -0x50);
        puVar12[1] = uVar6;
        puVar12[2] = uVar14;
        puVar12[3] = uVar15;
        uVar6 = *(uint *)((int)puVar10 + -0x3c);
        uVar14 = *(uint *)((int)puVar10 + -0x38);
        puVar12[4] = *(uint *)((int)puVar10 + -0x40);
        puVar12[5] = uVar6;
        puVar12[6] = uVar14;
        return puVar12;
      }
      uVar7 = 0xca56ef3;
      uVar3 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)puVar10 + -0x54) = uVar7;
        *(undefined1 **)((int)puVar10 + -0x58) = (undefined1 *)((int)puVar10 + -0x50);
        *(undefined4 *)((int)puVar10 + -0x5c) = 0;
        FUN_0ca5553c(uVar3,(undefined1 *)((int)puVar10 + -0x7c));
        *(undefined4 *)((int)puVar10 + -0x88) = *(undefined4 *)((int)puVar10 + -0x6c);
        *(undefined4 *)((int)puVar10 + -0x8c) = *(undefined4 *)((int)puVar10 + -0x78);
        *(undefined4 *)((int)puVar10 + -0x90) = *(undefined4 *)((int)puVar10 + -0x74);
        *(undefined4 *)((int)puVar10 + -0x94) = *(undefined4 *)((int)puVar10 + -0x7c);
        *(undefined4 *)((int)puVar10 + -0x98) = *(undefined4 *)((int)puVar10 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar10 = (uint *)FUN_0ca55ee0(), (int)puVar10 < 0)) {
    iVar4 = FUN_0ca42594(puVar5);
    if (iVar4 < 0) {
      uVar14 = 0;
      puVar10 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,puVar19);
      uVar14 = puVar19[-1];
      unaff_r6 = (uint *)(uVar14 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar6 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar19,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uVar3,unaff_r5,unaff_r4);
        iVar4 = FUN_0ca42720(puVar5);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      puVar19[-1] = uVar14 & 0xfffffffe;
      uVar14 = uVar14 & 0xfffffffc;
      puVar10 = puVar19 + -2;
      puVar5[7] = puVar5[7] - uVar14;
      puVar12 = (uint *)((int)puVar10 + uVar14);
      uVar6 = puVar12[1];
      if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar6 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar12 = uVar14;
        puVar12[1] = uVar6 | 2;
      }
      else {
        uVar6 = uVar6 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar12 + uVar6);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar12 + uVar6) != uVar6) goto LAB_0ca56cd8;
        uVar15 = puVar12[3];
        if (uVar15 == 0) goto LAB_0ca56d04;
        uVar16 = puVar12[2];
        *(uint *)(uVar15 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar12[3];
        }
        uVar14 = uVar14 + uVar6;
        puVar19[-1] = puVar19[-1] & 3 | uVar14;
        *unaff_r6 = uVar14;
        puVar12 = unaff_r6;
      }
      if ((int)(puVar19[-1] << 0x1e) < 0) {
        puVar10 = (uint *)((int)puVar10 - puVar19[-2]);
        uVar6 = puVar10[1];
        unaff_r6 = (uint *)(uVar6 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar19[-2] != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar15 = puVar10[3];
        if (uVar15 == 0) goto LAB_0ca56d0c;
        uVar16 = puVar10[2];
        *(uint *)(uVar15 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar10[3];
        }
        uVar14 = uVar14 + (uVar6 & 0xfffffffc);
        puVar10[1] = puVar10[1] & 3 | uVar14;
        *puVar12 = uVar14;
      }
      uVar14 = puVar10[1];
      uVar15 = uVar14 & 0xfffffffc;
      uVar6 = uVar14;
      if (uVar15 < 0x10) goto LAB_0ca56cec;
      uVar6 = uVar14 << 0x1f;
      if ((int)uVar6 < 0) goto LAB_0ca56cf8;
      if (uVar15 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar14 >> 4)) * 0x10;
        iVar4 = iVar8 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar8 = 0x120;
      }
      uVar6 = iVar8 + (int)puVar5;
      uVar24 = CONCAT44(iVar4 + (int)puVar5,puVar10);
      uVar16 = iVar4 + (int)puVar5;
      uVar2 = *(uint *)(uVar6 + 0x34);
      if (*(uint *)(uVar6 + 0x34) == 0) {
        uVar15 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar14 = uVar2;
        uVar6 = *(uint *)(uVar14 + 4);
        if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar15 <= uVar6)) {
          *(uint **)(uVar16 + 8) = puVar10;
          puVar10[2] = uVar14;
          puVar10[3] = uVar16;
          *(uint **)(uVar14 + 0xc) = puVar10;
          goto LAB_0ca56be2;
        }
        uVar6 = *(uint *)(uVar14 + 8);
        uVar16 = uVar14;
        uVar2 = uVar6;
      } while (uVar6 != 0);
    }
    *(uint **)(uVar14 + 8) = puVar10;
    puVar10[2] = uVar6;
    puVar10[3] = uVar14;
LAB_0ca56be2:
    while (puVar10 = (uint *)FUN_0ca42720(puVar5), (int)puVar10 < 0) {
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
      uVar15 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar24;
      *(int *)(uVar6 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar15;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return puVar10;
}


