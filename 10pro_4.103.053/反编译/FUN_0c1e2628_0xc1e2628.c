// FUN_0c1e2628 @ 0xc1e2628  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1e2628(undefined4 *param_1)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  uint unaff_r4;
  int *piVar14;
  uint unaff_r5;
  undefined1 unaff_r6;
  uint unaff_r7;
  undefined1 unaff_r8;
  undefined4 *unaff_r9;
  uint uVar15;
  int unaff_r10;
  undefined4 *unaff_r11;
  undefined1 *puVar16;
  undefined1 *puVar17;
  uint uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  uint *in_stack_000002ac;
  byte bVar23;
  
  if (cRam200fe308 == '\0') {
    return (uint *)0x0;
  }
  iVar3 = FUN_0c1dafb8();
  if (iVar3 == 0) {
    return (uint *)0x0;
  }
  if (((uint)param_1 & (uint)bRam200fe2fc) == 0) {
    FUN_0ca4ef40(4,0,0x2cbce848,0x2cbcb8a4);
    if (cRam200fe308 == '\0') {
      FUN_0ca4ef40(6,0,0x2cbce7d0,0x2cbcb8a4);
    }
    else {
      FUN_0c347bd8(0x200fe309);
      FUN_0ca4ef40(4,0,0x2cbce7ec,0x2cbcb8a4);
      uVar4 = FUN_0c1d9c60();
      FUN_0c35037c(uVar4,uRam200fe300);
    }
    uVar12 = (uint)bRam200fe2fc;
    bRam200fe2fc = (byte)(uVar12 & 0x8f);
    FUN_0c1e22dc((uint)param_1 | uVar12 & 0x8f);
    return (uint *)0x0;
  }
  if (iRam200fe304 != 0) {
LAB_0c1e26b8:
    if (param_1 == (undefined4 *)0x10) {
      uVar4 = 60000;
    }
    else {
      if (param_1 != (undefined4 *)0x20) {
        return (uint *)0x0;
      }
      uVar4 = 300000;
    }
    FUN_0c280bc0(iRam200fe304,0xc1e274d,uVar4,0);
    return (uint *)0x0;
  }
  iRam200fe304 = FUN_0ca57fd4(0x60);
  if (iRam200fe304 != 0) {
    uVar4 = FUN_0c1d9534();
    FUN_0c2809d0(uVar4,iRam200fe304);
    goto LAB_0c1e26b8;
  }
  puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2cbce738,0x7e,0);
  while( true ) {
    *(undefined1 *)(unaff_r11 + 4) = unaff_r8;
    uVar2 = FUN_0c1ea990(puVar5);
    bVar23 = (byte)(unaff_r7 >> 0x18);
    bVar11 = (char)(unaff_r7 >> 0x10) + 1;
    unaff_r10 = unaff_r10 + 1;
    uVar12 = (uint)bVar11;
    *(undefined1 *)((int)unaff_r11 + 0x11) = uVar2;
    unaff_r7 = (uint)CONCAT11(bVar23,bVar11) << 0x10;
    if (((int)(uint)bVar23 <= unaff_r10) || (0x27 < uVar12)) break;
    iVar3 = uVar12 * 0x34;
    unaff_r11 = (undefined4 *)(iVar3 + 0x200fe2fc);
    uVar4 = unaff_r9[0xd];
    uVar2 = *(undefined1 *)((int)unaff_r9 + 0x36);
    *(undefined4 *)(uVar12 * 0x34 + 0x200fe2fc) = unaff_r9[0xc];
    uVar19 = unaff_r9[0xe];
    *(short *)(iVar3 + 0x200fe300) = (short)uVar4;
    *(int *)(iVar3 + 0x200fe304) = (int)unaff_r9 + 0x3e;
    *param_1 = *unaff_r11;
    *(undefined4 *)(iVar3 + 0x200fe308) = uVar19;
    *(undefined1 *)(iVar3 + 0x200fe30f) = uVar2;
    *(undefined1 *)(iVar3 + 0x200fe30e) = unaff_r6;
    puVar5 = param_1;
    unaff_r9 = unaff_r9 + 0xc;
  }
  FUN_0c1ea9c0(&UNK_0c1e2b8d,0x200fe2fc,&stack0xfffffff6);
  uVar12 = (uint)bVar11;
  if (piRam200cece0 == (int *)0x200cece0) {
LAB_0c1e2f34:
    cVar21 = false;
    if (uVar12 == 0) {
      uVar12 = 0;
      goto LAB_0c1e2e94;
    }
  }
  else {
    uVar9 = uVar12;
    piVar14 = piRam200cece0;
    if (uVar12 < 0x28) {
      while( true ) {
        if (uVar9 != 0) {
          iVar3 = 0x200fe2fc;
          uVar15 = 0;
          do {
            iVar6 = FUN_0c347bf4(iVar3,piVar14 + 2);
            if (iVar6 == 0) {
              if (*(char *)(iVar3 + 0x10) == '\x01') {
                uVar4 = *(undefined4 *)((int)piVar14 + 0x17);
                uVar19 = *(undefined4 *)((int)piVar14 + 0x1b);
                uVar10 = *(undefined4 *)((int)piVar14 + 0x1f);
                puVar5 = *(undefined4 **)(iVar3 + 8);
                puVar5[3] = *(undefined4 *)((int)piVar14 + 0x23);
                *puVar5 = uVar4;
                puVar5[1] = uVar19;
                puVar5[2] = uVar10;
                uVar4 = *(undefined4 *)((int)piVar14 + 0x2b);
                uVar19 = *(undefined4 *)((int)piVar14 + 0x2f);
                puVar5[4] = *(undefined4 *)((int)piVar14 + 0x27);
                puVar5[5] = uVar4;
                puVar5[6] = uVar19;
                uVar2 = *(undefined1 *)((int)piVar14 + 0x35);
                *(undefined2 *)(puVar5 + 7) = *(undefined2 *)((int)piVar14 + 0x33);
                *(undefined1 *)((int)puVar5 + 0x1e) = uVar2;
                uVar2 = *(undefined1 *)((int)piVar14 + 0x36);
                *(undefined1 *)(iVar3 + 0x13) = uVar2;
                FUN_0cab972c(iVar3,uVar2,*(undefined4 *)(iVar3 + 8));
              }
              FUN_0c347c5c(piVar14 + 2);
              unaff_r7 = 0;
              unaff_r5 = (uint)*(byte *)((int)piVar14 + 0x3a);
              unaff_r4 = (uint)*(char *)((int)piVar14 + 0x37);
              FUN_0ca4ef40(6,0,0x2cbce908,0x2cbcb8a4);
              piVar14 = (int *)*piVar14;
              if (piVar14 != (int *)0x200cece0) goto LAB_0c1e2dde;
              goto LAB_0c1e2f34;
            }
            uVar15 = uVar15 + 1;
            iVar3 = iVar3 + 0x34;
          } while (uVar9 != uVar15);
        }
        *(int *)(uVar12 * 0x34 + 0x200fe2fc) = piVar14[2];
        iVar3 = uVar12 * 0x34;
        *(short *)(iVar3 + 0x200fe300) = (short)piVar14[3];
        *(int *)(iVar3 + 0x200fe304) = (int)piVar14 + 0x17;
        *(undefined1 *)(iVar3 + 0x200fe30f) = *(undefined1 *)((int)piVar14 + 0x36);
        uVar12 = uVar12 + 1 & 0xff;
        *(int *)(iVar3 + 0x200fe308) = (int)*(char *)((int)piVar14 + 0x37);
        uVar2 = *(undefined1 *)((int)piVar14 + 0x16);
        *(undefined1 *)(iVar3 + 0x200fe30c) = 0;
        *(undefined1 *)(iVar3 + 0x200fe30e) = uVar2;
        *(undefined1 *)(iVar3 + 0x200fe30d) = *(undefined1 *)((int)piVar14 + 0x3a);
        piVar14 = (int *)*piVar14;
        if (piVar14 == (int *)0x200cece0) break;
        if (uVar12 == 0x28) goto LAB_0c1e2e3e;
LAB_0c1e2dde:
        uVar9 = unaff_r7 >> 0x10 & 0xff;
      }
      goto LAB_0c1e2f34;
    }
  }
LAB_0c1e2e3e:
  iVar6 = 0;
  iVar3 = 0x200fe2fc;
  do {
    FUN_0c347c5c(iVar3);
    uVar12 = *(uint *)(iVar3 + 8);
    iVar6 = iVar6 + 1;
    unaff_r5 = *(uint *)(iVar3 + 0xc);
    unaff_r4 = (uint)*(byte *)(iVar3 + 0x10);
    FUN_0ca4ef40(6,0,0x2cbce954,0x2cbcb8a4);
    uVar12 = uVar12 >> 0x10 & 0xff;
    cVar21 = SBORROW4(uVar12,iVar6);
    iVar3 = iVar3 + 0x34;
  } while (iVar6 < (int)uVar12);
LAB_0c1e2e94:
  func_0x0c596e18(unaff_r4,0,200);
  *(undefined1 *)(unaff_r4 + 0x8a) = 1;
  *(short *)(unaff_r4 + 0x8c) = (short)uVar12;
  *(undefined2 *)(unaff_r4 + 2) = 0xc01;
  cVar20 = '\0';
  *(undefined4 *)(unaff_r4 + 0x90) = 0x200fe2fc;
  iVar3 = FUN_0c913260(9,0xb,unaff_r4,200);
  if (iVar3 != 0) {
    cVar20 = '\0';
    FUN_0c1dcc38(0xb,unaff_r5,iVar3);
  }
  FUN_0ca57f88(0x200fe2fc);
  puVar8 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (unaff_r5 == 0) {
    return puRam20133f48;
  }
  puVar17 = &stack0x000002b8;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar4 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar22 >> 0x20);
    puVar7 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puVar16 = &stack0x000002a0;
    uVar12 = puVar7[1] & 0xfffffffc;
    if ((puVar7[1] & 1) == 0) {
      if (0xf < uVar12) {
        unaff_r5 = puVar7[3];
        puVar8 = *(uint **)(unaff_r5 + 8);
        if (puVar8 != puVar7) goto LAB_0ca56e2e;
        unaff_r5 = *(uint *)(unaff_r5 + 4);
        if (uVar12 < (unaff_r5 & 0xfffffffc)) goto LAB_0ca56e36;
        unaff_r5 = puVar8[2];
        if (unaff_r5 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar22 >> 0x20);
        *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar12;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar8 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar8) {
          *(uint *)(iVar3 + 0xc) = uVar12;
        }
        return puVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar12) {
      puVar8 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar8;
      *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar12;
      return puVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      in_stack_000002ac = *(uint **)(unaff_r5 + 0xc);
      cVar21 = SBORROW4((int)in_stack_000002ac,(int)puVar8);
      if (in_stack_000002ac == puVar8) {
        if (*(uint *)(unaff_r5 + 4) < 4) goto LAB_0ca56e04;
        unaff_r5 = *(uint *)(unaff_r5 + 4) & 0xfffffffc;
        cVar21 = SBORROW4(unaff_r5,uVar12);
        if (uVar12 <= unaff_r5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar4 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar17 = puVar16;
      if (cVar20 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar22 >> 0x20);
      puVar7 = (uint *)uVar22;
      *(undefined4 *)(puVar17 + -4) = uVar4;
      *(undefined1 **)(puVar17 + -8) = puVar17;
      *(uint **)(puVar17 + -0xc) = in_stack_000002ac;
      *(uint **)(puVar17 + -0x10) = puVar8;
      *(uint *)(puVar17 + -0x14) = unaff_r5;
      unaff_r5 = 0;
      puVar16 = puVar17 + -0x50;
      *(undefined4 *)(puVar17 + -0x4c) = 0;
      *(undefined4 *)(puVar17 + -0x48) = 0;
      *(undefined4 *)(puVar17 + -0x44) = 0;
      *(undefined4 *)(puVar17 + -0x40) = 0;
      *(undefined4 *)(puVar17 + -0x3c) = 0;
      *(undefined4 *)(puVar17 + -0x38) = 0;
      *(undefined4 *)(puVar17 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,puVar17 + -0x50);
      iVar6 = *(int *)(iVar3 + 0x14);
      *(int *)(puVar17 + -0x40) = *(int *)(puVar17 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar3 + 0x18);
      uVar4 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)(puVar17 + -0x50) = iVar6 + 0x170;
      *(int *)(puVar17 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148(puVar17 + -0x34,uVar4);
      uVar12 = *(int *)(puVar17 + -0x40) + *(int *)(puVar17 + -0x3c);
      cVar21 = SBORROW4(uVar12,*(uint *)(puVar17 + -0x50));
      *(int *)(puVar17 + -0x40) = *(int *)(puVar17 + -0x40) - *(int *)(puVar17 + -0x20);
      *(int *)(puVar17 + -0x3c) = *(int *)(puVar17 + -0x20) + *(int *)(puVar17 + -0x3c);
      if (uVar12 == *(uint *)(puVar17 + -0x50)) {
        uVar12 = *(uint *)(puVar17 + -0x4c);
        uVar9 = *(uint *)(puVar17 + -0x48);
        uVar15 = *(uint *)(puVar17 + -0x44);
        *puVar7 = *(uint *)(puVar17 + -0x50);
        puVar7[1] = uVar12;
        puVar7[2] = uVar9;
        puVar7[3] = uVar15;
        uVar12 = *(uint *)(puVar17 + -0x3c);
        uVar9 = *(uint *)(puVar17 + -0x38);
        puVar7[4] = *(uint *)(puVar17 + -0x40);
        puVar7[5] = uVar12;
        puVar7[6] = uVar9;
        return puVar7;
      }
      uVar19 = 0xca56ef3;
      uVar4 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (uint *)0x0;
      if (cVar21 == '\0') {
        *(undefined4 *)(puVar17 + -0x54) = uVar19;
        *(undefined1 **)(puVar17 + -0x58) = puVar17 + -0x50;
        *(undefined4 *)(puVar17 + -0x5c) = 0;
        FUN_0ca5553c(uVar4,puVar17 + -0x7c);
        *(undefined4 *)(puVar17 + -0x88) = *(undefined4 *)(puVar17 + -0x6c);
        *(undefined4 *)(puVar17 + -0x8c) = *(undefined4 *)(puVar17 + -0x78);
        *(undefined4 *)(puVar17 + -0x90) = *(undefined4 *)(puVar17 + -0x74);
        *(undefined4 *)(puVar17 + -0x94) = *(undefined4 *)(puVar17 + -0x7c);
        *(undefined4 *)(puVar17 + -0x98) = *(undefined4 *)(puVar17 + -0x70);
        puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar8;
      }
    } while( true );
  }
  if ((puVar8[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
    iVar3 = FUN_0ca42594(puVar8);
    if (iVar3 < 0) {
      uVar9 = 0;
      iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,unaff_r5);
      uVar9 = *(uint *)(unaff_r5 - 4);
      in_stack_000002ac = (uint *)(uVar9 & 1);
      if (in_stack_000002ac == (uint *)0x0) {
        func_0x0cbbb510(&stack0x00000290,0,0x20);
        FUN_0c9e8620(0,&stack0x00000290,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar3 = FUN_0ca42720(puVar8);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar8;
      }
      *(uint *)(unaff_r5 - 4) = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      iVar3 = unaff_r5 - 8;
      puVar8[7] = puVar8[7] - uVar9;
      puVar7 = (uint *)(iVar3 + uVar9);
      uVar12 = puVar7[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      in_stack_000002ac = (uint *)(uVar12 << 0x1f);
      if ((int)in_stack_000002ac < 0) {
        *puVar7 = uVar9;
        puVar7[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        in_stack_000002ac = (uint *)((int)puVar7 + uVar12);
        if (-1 < (int)(in_stack_000002ac[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar7 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar15 = puVar7[3];
        if (uVar15 == 0) goto LAB_0ca56d04;
        uVar18 = puVar7[2];
        *(uint *)(uVar15 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar7[3];
        }
        uVar9 = uVar9 + uVar12;
        *(uint *)(unaff_r5 - 4) = *(uint *)(unaff_r5 - 4) & 3 | uVar9;
        *in_stack_000002ac = uVar9;
        puVar7 = in_stack_000002ac;
      }
      if (*(int *)(unaff_r5 - 4) << 0x1e < 0) {
        iVar3 = iVar3 - *(uint *)(unaff_r5 - 8);
        uVar12 = *(uint *)(iVar3 + 4);
        in_stack_000002ac = (uint *)(uVar12 << 0x1f);
        if ((int)in_stack_000002ac < 0) goto LAB_0ca56ce2;
        if (*(uint *)(unaff_r5 - 8) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar15 = *(uint *)(iVar3 + 0xc);
        if (uVar15 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(iVar3 + 8);
        *(int *)(uVar15 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        }
        uVar9 = uVar9 + (uVar12 & 0xfffffffc);
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar9;
        *puVar7 = uVar9;
      }
      uVar9 = *(uint *)(iVar3 + 4);
      uVar15 = uVar9 & 0xfffffffc;
      uVar12 = uVar9;
      if (uVar15 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar9 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar15 < 0x400000) {
        iVar13 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar6 = iVar13 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar13 = 0x120;
      }
      uVar12 = iVar13 + (int)puVar8;
      uVar22 = CONCAT44(iVar6 + (int)puVar8,iVar3);
      uVar18 = iVar6 + (int)puVar8;
      uVar1 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar15 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar1;
        uVar12 = *(uint *)(uVar9 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar15 <= uVar12)) {
          *(int *)(uVar18 + 8) = iVar3;
          *(uint *)(iVar3 + 8) = uVar9;
          *(uint *)(iVar3 + 0xc) = uVar18;
          *(int *)(uVar9 + 0xc) = iVar3;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar9 + 8);
        uVar18 = uVar9;
        uVar1 = uVar12;
      } while (uVar12 != 0);
    }
    *(int *)(uVar9 + 8) = iVar3;
    *(uint *)(iVar3 + 8) = uVar12;
    *(uint *)(iVar3 + 0xc) = uVar9;
LAB_0ca56be2:
    while (puVar7 = (uint *)FUN_0ca42720(puVar8), (int)puVar7 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,in_stack_000002ac);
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar22;
      *(int *)(uVar12 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar15;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar7;
}


