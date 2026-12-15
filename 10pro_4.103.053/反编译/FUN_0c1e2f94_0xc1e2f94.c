// FUN_0c1e2f94 @ 0xc1e2f94  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1e2f94(uint *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  int unaff_r5;
  uint *unaff_r6;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 *puStack_2e0;
  byte bStack_2d2;
  byte bStack_2d1;
  undefined4 uStack_2d0;
  undefined2 uStack_2cc;
  undefined1 uStack_246;
  undefined2 uStack_244;
  int iStack_240;
  undefined4 auStack_208 [106];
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
  
  if (cRam200fe32c == '\0') {
    return param_1;
  }
  cRam200fe32c = 0;
  iVar14 = 0;
  bStack_2d2 = 0;
  uVar2 = FUN_0ca57fd4(0x1000);
  if (uVar2 == 0) {
    iVar3 = FUN_0ca3dfe4(0x2cbce878,0x210,0);
LAB_0c1e2f5a:
    FUN_0ca3dfe4(0x2cbce878,0x212,iVar3);
  }
  else {
    iVar3 = FUN_0ca57fd4(0x820);
    unaff_r5 = iVar3;
    if (iVar3 == 0) goto LAB_0c1e2f5a;
    func_0x0c596e18(auStack_208,0,0x1e0);
    bStack_2d1 = 10;
    FUN_0cab9544(auStack_208,&bStack_2d1);
    if (bStack_2d1 != 0) {
      puVar10 = auStack_208;
      do {
        uVar9 = (uint)bStack_2d2;
        if (0x27 < uVar9) break;
        puVar15 = (undefined4 *)(iVar3 + uVar9 * 0x34);
        uVar4 = puVar10[1];
        uVar1 = *(undefined1 *)((int)puVar10 + 6);
        *(undefined4 *)(iVar3 + uVar9 * 0x34) = *puVar10;
        uVar19 = puVar10[2];
        *(short *)(puVar15 + 1) = (short)uVar4;
        uStack_2d0 = *puVar15;
        puVar15[2] = (int)puVar10 + 0xe;
        puVar15[3] = uVar19;
        *(undefined1 *)((int)puVar15 + 0x13) = uVar1;
        *(undefined1 *)((int)puVar15 + 0x12) = 0;
        *(undefined1 *)(puVar15 + 4) = 1;
        uStack_2cc = (undefined2)puVar15[1];
        uVar1 = FUN_0c1ea990(&uStack_2d0);
        bStack_2d2 = bStack_2d2 + 1;
        iVar14 = iVar14 + 1;
        *(undefined1 *)((int)puVar15 + 0x11) = uVar1;
        puVar10 = puVar10 + 0xc;
      } while (iVar14 < (int)(uint)bStack_2d1);
    }
  }
  puStack_2e0 = &uStack_2d0;
  FUN_0c1ea9c0(0xc1e2b8d,unaff_r5,&bStack_2d2);
  uVar9 = (uint)bStack_2d2;
  if (piRam200cece0 == (int *)0x200cece0) {
LAB_0c1e2f34:
    bStack_2d2 = (byte)uVar9;
    cVar21 = false;
    if (uVar9 == 0) {
      uVar9 = 0;
      goto LAB_0c1e2e94;
    }
  }
  else {
    uVar16 = uVar9;
    piVar12 = piRam200cece0;
    if (uVar9 < 0x28) {
      while( true ) {
        if (uVar16 != 0) {
          uVar13 = 0;
          iVar14 = unaff_r5;
          do {
            iVar3 = FUN_0c347bf4(iVar14,piVar12 + 2);
            if (iVar3 == 0) {
              if (*(char *)(iVar14 + 0x10) == '\x01') {
                uVar4 = *(undefined4 *)((int)piVar12 + 0x17);
                uVar19 = *(undefined4 *)((int)piVar12 + 0x1b);
                uVar8 = *(undefined4 *)((int)piVar12 + 0x1f);
                puVar10 = *(undefined4 **)(iVar14 + 8);
                puVar10[3] = *(undefined4 *)((int)piVar12 + 0x23);
                *puVar10 = uVar4;
                puVar10[1] = uVar19;
                puVar10[2] = uVar8;
                uVar4 = *(undefined4 *)((int)piVar12 + 0x2b);
                uVar19 = *(undefined4 *)((int)piVar12 + 0x2f);
                puVar10[4] = *(undefined4 *)((int)piVar12 + 0x27);
                puVar10[5] = uVar4;
                puVar10[6] = uVar19;
                uVar1 = *(undefined1 *)((int)piVar12 + 0x35);
                *(undefined2 *)(puVar10 + 7) = *(undefined2 *)((int)piVar12 + 0x33);
                *(undefined1 *)((int)puVar10 + 0x1e) = uVar1;
                uVar1 = *(undefined1 *)((int)piVar12 + 0x36);
                *(undefined1 *)(iVar14 + 0x13) = uVar1;
                FUN_0cab972c(iVar14,uVar1,*(undefined4 *)(iVar14 + 8));
              }
              uVar4 = FUN_0c347c5c(piVar12 + 2);
              FUN_0ca4ef40(6,0,0x2cbce908,0x2cbcb8a4,0x2cbf5198,0x2cd78dc8,uVar4,
                           (int)*(char *)((int)piVar12 + 0x16),(int)*(char *)((int)piVar12 + 0x37),
                           *(undefined1 *)((int)piVar12 + 0x3a),(int)piVar12 + 0x17,
                           *(undefined1 *)((int)piVar12 + 0x36));
              piVar12 = (int *)*piVar12;
              if (piVar12 == (int *)0x200cece0) goto LAB_0c1e2f34;
              goto LAB_0c1e2dde;
            }
            uVar13 = uVar13 + 1;
            iVar14 = iVar14 + 0x34;
          } while (uVar16 != uVar13);
        }
        *(int *)(unaff_r5 + uVar9 * 0x34) = piVar12[2];
        iVar14 = unaff_r5 + uVar9 * 0x34;
        *(short *)(iVar14 + 4) = (short)piVar12[3];
        *(int *)(iVar14 + 8) = (int)piVar12 + 0x17;
        uVar16 = uVar9 + 1;
        *(undefined1 *)(iVar14 + 0x13) = *(undefined1 *)((int)piVar12 + 0x36);
        uVar9 = uVar16 & 0xff;
        *(int *)(iVar14 + 0xc) = (int)*(char *)((int)piVar12 + 0x37);
        uVar1 = *(undefined1 *)((int)piVar12 + 0x16);
        *(undefined1 *)(iVar14 + 0x10) = 0;
        *(undefined1 *)(iVar14 + 0x12) = uVar1;
        *(undefined1 *)(iVar14 + 0x11) = *(undefined1 *)((int)piVar12 + 0x3a);
        piVar12 = (int *)*piVar12;
        if (piVar12 == (int *)0x200cece0) break;
        if (uVar9 == 0x28) {
          bStack_2d2 = (byte)uVar16;
          goto LAB_0c1e2e3e;
        }
LAB_0c1e2dde:
        uVar16 = (uint)bStack_2d2;
      }
      goto LAB_0c1e2f34;
    }
  }
LAB_0c1e2e3e:
  iVar3 = 0;
  iVar14 = unaff_r5;
  do {
    uVar4 = FUN_0c347c5c(iVar14);
    iVar3 = iVar3 + 1;
    FUN_0ca4ef40(6,0,0x2cbce954,0x2cbcb8a4,0x2cbf5198,0x2cd78de4,uVar4,(int)*(char *)(iVar14 + 0x12)
                 ,*(undefined1 *)(iVar14 + 0x10),*(undefined4 *)(iVar14 + 0xc),
                 *(undefined1 *)(iVar14 + 0x11),*(undefined4 *)(iVar14 + 8),
                 *(undefined1 *)(iVar14 + 0x13));
    uVar9 = (uint)bStack_2d2;
    cVar21 = SBORROW4(uVar9,iVar3);
    iVar14 = iVar14 + 0x34;
  } while (iVar3 < (int)uVar9);
LAB_0c1e2e94:
  func_0x0c596e18(puStack_2e0,0,200);
  uStack_246 = 1;
  uStack_244 = (undefined2)uVar9;
  cVar20 = '\0';
  iStack_240 = unaff_r5;
  iVar14 = FUN_0c913260(9,0xb,puStack_2e0,200,uVar2,0x1000);
  if (iVar14 != 0) {
    cVar20 = '\0';
    FUN_0c1dcc38(0xb,uVar2,iVar14);
  }
  FUN_0ca57f88(unaff_r5);
  puVar6 = puRam20133f48;
  uVar9 = 0x20133f48;
  if (uVar2 == 0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar14 = FUN_0ca57a5c();
  if (iVar14 == 0) {
    uVar4 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar14 = (int)((ulonglong)uVar22 >> 0x20);
    puVar7 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puVar17 = &uStack_28;
    uVar16 = puVar7[1] & 0xfffffffc;
    uStack_28 = uVar9;
    if ((puVar7[1] & 1) == 0) {
      if (0xf < uVar16) {
        uVar2 = puVar7[3];
        puVar6 = *(uint **)(uVar2 + 8);
        if (puVar6 != puVar7) goto LAB_0ca56e2e;
        uVar2 = *(uint *)(uVar2 + 4);
        if (uVar16 < (uVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar2 = puVar6[2];
        if (uVar2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar14 = (int)((ulonglong)uVar22 >> 0x20);
        *(uint *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + uVar16;
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        puVar6 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar14 + 0xc) < puVar6) {
          *(uint *)(iVar14 + 0xc) = uVar16;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar16) {
      puVar6 = (uint *)(*(int *)(iVar14 + 8) + 1);
      *(uint **)(iVar14 + 8) = puVar6;
      *(uint *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + uVar16;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar2 + 0xc);
      cVar21 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(uVar2 + 4) < 4) goto LAB_0ca56e04;
        uVar2 = *(uint *)(uVar2 + 4) & 0xfffffffc;
        cVar21 = SBORROW4(uVar2,uVar16);
        if (uVar16 <= uVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar4 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar17;
      if (cVar20 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar14 = (int)((ulonglong)uVar22 >> 0x20);
      puVar7 = (uint *)uVar22;
      *(undefined4 *)((int)puVar5 + -4) = uVar4;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar6;
      *(uint *)((int)puVar5 + -0x14) = uVar2;
      uVar2 = 0;
      puVar17 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar14);
      FUN_0ca572b0(iVar14,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar3 = *(int *)(iVar14 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar14 + 0x18);
      uVar4 = *(undefined4 *)(iVar14 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar3 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar4);
      uVar16 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
      cVar21 = SBORROW4(uVar16,*(uint *)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (uVar16 == *(uint *)((int)puVar5 + -0x50)) {
        uVar2 = *(uint *)((int)puVar5 + -0x4c);
        uVar9 = *(uint *)((int)puVar5 + -0x48);
        uVar16 = *(uint *)((int)puVar5 + -0x44);
        *puVar7 = *(uint *)((int)puVar5 + -0x50);
        puVar7[1] = uVar2;
        puVar7[2] = uVar9;
        puVar7[3] = uVar16;
        uVar2 = *(uint *)((int)puVar5 + -0x3c);
        uVar9 = *(uint *)((int)puVar5 + -0x38);
        puVar7[4] = *(uint *)((int)puVar5 + -0x40);
        puVar7[5] = uVar2;
        puVar7[6] = uVar9;
        return puVar7;
      }
      uVar19 = 0xca56ef3;
      uVar4 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar21 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar4,(undefined1 *)((int)puVar5 + -0x7c));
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
    iVar14 = FUN_0ca42594(puVar6);
    if (iVar14 < 0) {
      uVar2 = 0;
      iVar14 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,uVar2);
      uVar16 = *(uint *)(uVar2 - 4);
      unaff_r6 = (uint *)(uVar16 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        uStack_60 = uVar2;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar14 = FUN_0ca42720(puVar6);
        if (iVar14 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(uVar2 - 4) = uVar16 & 0xfffffffe;
      uVar16 = uVar16 & 0xfffffffc;
      iVar14 = uVar2 - 8;
      puVar6[7] = puVar6[7] - uVar16;
      puVar5 = (uint *)(iVar14 + uVar16);
      uVar9 = puVar5[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar16;
        puVar5[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar13 = puVar5[3];
        if (uVar13 == 0) goto LAB_0ca56d04;
        uVar18 = puVar5[2];
        *(uint *)(uVar13 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar5[3];
        }
        uVar16 = uVar16 + uVar9;
        *(uint *)(uVar2 - 4) = *(uint *)(uVar2 - 4) & 3 | uVar16;
        *unaff_r6 = uVar16;
        puVar5 = unaff_r6;
      }
      if (*(int *)(uVar2 - 4) << 0x1e < 0) {
        iVar14 = iVar14 - *(uint *)(uVar2 - 8);
        uVar9 = *(uint *)(iVar14 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar2 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar13 = *(uint *)(iVar14 + 0xc);
        if (uVar13 == 0) goto LAB_0ca56d0c;
        iVar3 = *(int *)(iVar14 + 8);
        *(int *)(uVar13 + 8) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar14 + 0xc);
        }
        uVar16 = uVar16 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar14 + 4) = *(uint *)(iVar14 + 4) & 3 | uVar16;
        *puVar5 = uVar16;
      }
      uVar2 = *(uint *)(iVar14 + 4);
      uVar16 = uVar2 & 0xfffffffc;
      uVar9 = uVar2;
      if (uVar16 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar2 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar16 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar2 >> 4)) * 0x10;
        iVar3 = iVar11 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar11 = 0x120;
      }
      uVar9 = iVar11 + (int)puVar6;
      uVar22 = CONCAT44(iVar3 + (int)puVar6,iVar14);
      uVar13 = iVar3 + (int)puVar6;
      uVar18 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar13 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar2 = uVar18;
        uVar9 = *(uint *)(uVar2 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar16 <= uVar9)) {
          *(int *)(uVar13 + 8) = iVar14;
          *(uint *)(iVar14 + 8) = uVar2;
          *(uint *)(iVar14 + 0xc) = uVar13;
          *(int *)(uVar2 + 0xc) = iVar14;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar2 + 8);
        uVar13 = uVar2;
        uVar18 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar2 + 8) = iVar14;
    *(uint *)(iVar14 + 8) = uVar9;
    *(uint *)(iVar14 + 0xc) = uVar2;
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
      uVar13 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar14 = (int)uVar22;
      *(int *)(uVar9 + 0x34) = iVar14;
      *(uint *)(iVar14 + 8) = uVar13;
      *(int *)(iVar14 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar5;
}


