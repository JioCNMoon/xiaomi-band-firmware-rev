// FUN_0c8eaf18 @ 0xc8eaf18  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c8eaf18(undefined4 *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int *piVar18;
  undefined4 *unaff_r6;
  uint uVar19;
  int *piVar20;
  undefined1 *puVar21;
  undefined1 **ppuVar22;
  undefined1 **ppuVar23;
  undefined4 uVar24;
  char cVar25;
  bool bVar26;
  char cVar27;
  undefined8 uVar28;
  undefined1 *puStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 *puStack_4c;
  int iStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  
  if ((param_1 == (undefined4 *)0x0) ||
     (puVar21 = (undefined1 *)param_1[0x45], puVar21 == (undefined1 *)0x0)) {
    puVar8 = (undefined4 *)FUN_0ca4ef40(3,0,0x2ccd0f9c,0x2ccd0ed4,0x2ce02338);
    return puVar8;
  }
  if (1 < (byte)puVar21[1] - 6) {
    return param_1;
  }
  puVar5 = (undefined1 *)ps_record_2(1,0x160);
  *puVar5 = *puVar21;
  uVar1 = puVar21[1];
  *(undefined2 *)(puVar5 + 2) = 100;
  puVar5[1] = uVar1;
  puVar5[8] = 0;
  if ((*(int *)(puVar21 + 0x14) == 0) || (*(short *)(puVar21 + 0x12) == 0)) {
    puVar5[8] = 3;
    FUN_0ca4ef40(3,0,0x2ccd0fd0,0x2ccd0ed4,0x2ce02338);
  }
  else if ((*(int *)(puVar21 + 0x1c) == 0) || (*(short *)(puVar21 + 0x18) == 0)) {
    puVar5[8] = 3;
    FUN_0ca4ef40(3,0,0x2ccd0ff4,0x2ccd0ed4,0x2ce02338);
  }
  else {
    uStack_80 = FUN_0ca4fa14(0);
    FUN_0ca52f8c(&uStack_80,&uStack_54);
    uVar10 = (uint)*(ushort *)(puVar21 + 0x10);
    if (((int)uVar10 < iStack_40 + 0x76c) || (iStack_40 + 0x76d < (int)uVar10)) {
      puVar5[8] = 3;
      FUN_0ca4ef40(3,0,0x2ccd1018,0x2ccd0ed4,0x2ce02338);
    }
    else {
      uVar2 = *(ushort *)(puVar21 + 0x12);
      iStack_84 = FUN_0ca57fd4((uint)uVar2 << 2);
      if (iStack_84 != 0) {
        uVar19 = (uint)*(ushort *)(puVar21 + 0x18);
        iVar9 = FUN_0ca57fd4(uVar19 << 2);
        if (iVar9 == 0) {
          FUN_0ca57f88(iStack_84);
        }
        else {
          if (uVar2 != 0) {
            uVar19 = 0;
            piVar18 = (int *)(iStack_84 + -4);
            do {
              iVar15 = FUN_0c8eae30(*(undefined4 *)(*(int *)(puVar21 + 0x14) + uVar19 * 4),uVar10);
              uVar19 = uVar19 + 1;
              if (iVar15 == 0) goto LAB_0c8eb04c;
              piVar18 = piVar18 + 1;
              *piVar18 = iVar15;
            } while (uVar19 < *(ushort *)(puVar21 + 0x12));
            uVar19 = (uint)*(ushort *)(puVar21 + 0x18);
          }
          if (uVar19 != 0) {
            uVar19 = 0;
            piVar18 = (int *)(iVar9 + -4);
            do {
              iVar15 = FUN_0c8eae30(*(undefined4 *)(*(int *)(puVar21 + 0x1c) + uVar19 * 4),uVar10);
              uVar19 = uVar19 + 1;
              if (iVar15 == 0) goto LAB_0c8eb04c;
              piVar18 = piVar18 + 1;
              *piVar18 = iVar15;
            } while (uVar19 < *(ushort *)(puVar21 + 0x18));
          }
          if (piRam201181f0 != (int *)0x201181f0) {
            uVar10 = (uint)*(ushort *)(puVar21 + 0x10);
            piVar18 = piRam201181f0;
            piVar20 = (int *)*piRam201181f0;
            puStack_88 = puVar5;
            do {
              while( true ) {
                puVar5 = puStack_88;
                uVar19 = (uint)*(ushort *)(piVar18 + 2);
                if (uVar10 == uVar19) {
                  FUN_0ca57f88(piVar18[4]);
                  FUN_0ca57f88(piVar18[6]);
                  goto LAB_0c8eb140;
                }
                if (uVar19 != iStack_40 + 0x76bU) break;
                piVar13 = (int *)piVar18[1];
                *(int **)(*piVar18 + 4) = piVar13;
                *piVar13 = *piVar18;
                FUN_0ca57f88(piVar18[4]);
                FUN_0ca57f88(piVar18[6]);
                FUN_0ca57f88(piVar18);
                FUN_0ca46938(&uStack_80,0x25,0x2cc2fad0,0x2ccd1038,uVar19);
                FUN_0c9147ec(0x2ccd1054,&uStack_80);
                FUN_0ca46938(&uStack_54,0x25,0x2cc2fad0,0x2ccd1070,uVar19);
                FUN_0c9147ec(0x2ccd1054,&uStack_54);
                puVar5 = puStack_88;
                if (piVar20 == (int *)0x201181f0) goto LAB_0c8eb1d0;
                uVar10 = (uint)*(ushort *)(puVar21 + 0x10);
                piVar18 = piVar20;
                piVar20 = (int *)*piVar20;
              }
              bVar26 = piVar20 != (int *)0x201181f0;
              piVar18 = piVar20;
              piVar20 = (int *)*piVar20;
            } while (bVar26);
          }
LAB_0c8eb1d0:
          piVar18 = (int *)ps_record_2(1,0x1c);
          if (piVar18 != (int *)0x0) {
            *piVar18 = 0x201181f0;
            piVar18[1] = (int)piRam201181f4;
            *piRam201181f4 = (int)piVar18;
            piRam201181f4 = piVar18;
LAB_0c8eb140:
            uVar3 = *(undefined2 *)(puVar21 + 0x10);
            *(undefined2 *)(piVar18 + 2) = uVar3;
            piVar18[4] = iStack_84;
            uVar2 = *(ushort *)(puVar21 + 0x12);
            piVar18[6] = iVar9;
            piVar18[3] = (uint)uVar2;
            piVar18[5] = (uint)*(ushort *)(puVar21 + 0x18);
            FUN_0ca46938(&uStack_80,0x25,0x2cc2fad0,0x2ccd1038,uVar3);
            FUN_0c914388(0x2ccd1054,&uStack_80,piVar18[4],piVar18[3] << 2);
            FUN_0ca46938(&uStack_54,0x25,0x2cc2fad0,0x2ccd1070,(short)piVar18[2]);
            FUN_0c914388(0x2ccd1054,&uStack_54,piVar18[6],piVar18[5] << 2);
            uRam201181f8 = FUN_0ca4fa14(0);
            FUN_0c914388(0x2ccd1054,0x2ccd108c,0x201181f8,4);
            uRam201181fc = 0;
            FUN_0ca4ef40(6,0,0x2ccd10ac,0x2ccd0ed4,0x2ce0231c);
            goto LAB_0c8eafa2;
          }
          FUN_0ca57f88(iStack_84);
          FUN_0ca57f88(iVar9);
        }
      }
      FUN_0ca4ef40(3,0,0x2ccd10d8,0x2ccd0ed4,0x2ce0231c);
    }
  }
LAB_0c8eafa2:
  FUN_0c8ee6ac(puVar5,0);
  puVar8 = puRam20133f48;
  cVar27 = SCARRY4((int)&puStack_88,100);
  cVar25 = (int)&stack0xffffffdc < 0;
  puVar21 = (undefined1 *)0x20133f48;
  if (puVar5 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  ppuVar23 = (undefined1 **)&stack0xfffffff0;
  iVar9 = FUN_0ca57a5c();
  if (iVar9 == 0) {
    uVar24 = 0xca56dc5;
    uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar9 = (int)((ulonglong)uVar28 >> 0x20);
    puVar6 = (undefined4 *)uVar28;
    if (cVar25 != cVar27) goto code_r0x0ca56e66;
    ppuVar22 = &puStack_28;
    puVar7 = (undefined1 *)(puVar6[1] & 0xfffffffc);
    puStack_28 = puVar21;
    if ((puVar6[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar7) {
        puVar5 = (undefined1 *)puVar6[3];
        puVar8 = *(undefined4 **)(puVar5 + 8);
        if (puVar8 != puVar6) goto LAB_0ca56e2e;
        puVar5 = *(undefined1 **)(puVar5 + 4);
        if (puVar7 < (undefined1 *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (undefined1 *)puVar8[2];
        if (puVar5 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar9 = (int)((ulonglong)uVar28 >> 0x20);
        *(undefined1 **)(iVar9 + 0x14) = puVar7 + *(int *)(iVar9 + 0x14);
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        puVar8 = *(undefined4 **)((int)uVar28 + 4);
        if (*(undefined4 **)(iVar9 + 0xc) < puVar8) {
          *(undefined1 **)(iVar9 + 0xc) = puVar7;
        }
        return puVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar7) {
      puVar8 = (undefined4 *)(*(int *)(iVar9 + 8) + 1);
      *(undefined4 **)(iVar9 + 8) = puVar8;
      *(undefined1 **)(iVar9 + 0x10) = puVar7 + *(int *)(iVar9 + 0x10);
      return puVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar28 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(undefined4 **)(puVar5 + 0xc);
      cVar25 = SBORROW4((int)unaff_r6,(int)puVar8);
      if (unaff_r6 == puVar8) {
        if (*(uint *)(puVar5 + 4) < 4) goto LAB_0ca56e04;
        puVar5 = (undefined1 *)(*(uint *)(puVar5 + 4) & 0xfffffffc);
        cVar25 = SBORROW4((int)puVar5,(int)puVar7);
        if (puVar7 <= puVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar27 = '\0';
      uVar24 = 0xca56e63;
      uVar28 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar23 = ppuVar22;
      if (cVar27 != cVar25) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar9 = (int)((ulonglong)uVar28 >> 0x20);
      puVar6 = (undefined4 *)uVar28;
      *(undefined4 *)((int)ppuVar23 + -4) = uVar24;
      *(undefined1 ***)((int)ppuVar23 + -8) = ppuVar23;
      *(undefined4 **)((int)ppuVar23 + -0xc) = unaff_r6;
      *(undefined4 **)((int)ppuVar23 + -0x10) = puVar8;
      *(undefined1 **)((int)ppuVar23 + -0x14) = puVar5;
      puVar5 = (undefined1 *)0x0;
      ppuVar22 = (undefined1 **)((int)ppuVar23 + -0x50);
      *(undefined4 *)((int)ppuVar23 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar23 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar23 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar23 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar23 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar23 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar23 + -0x50) = 0;
      FUN_0ca56f38(iVar9);
      FUN_0ca572b0(iVar9,0xca56dc9,(undefined1 *)((int)ppuVar23 + -0x50));
      iVar15 = *(int *)(iVar9 + 0x14);
      *(int *)((int)ppuVar23 + -0x40) = *(int *)((int)ppuVar23 + -0x40) + 0x170;
      iVar16 = *(int *)(iVar9 + 0x18);
      uVar24 = *(undefined4 *)(iVar9 + 0x164);
      *(int *)((int)ppuVar23 + -0x50) = iVar15 + 0x170;
      *(int *)((int)ppuVar23 + -0x38) = iVar16 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar23 + -0x34),uVar24);
      puVar7 = (undefined1 *)(*(int *)((int)ppuVar23 + -0x40) + *(int *)((int)ppuVar23 + -0x3c));
      cVar25 = SBORROW4((int)puVar7,(int)*(undefined1 **)((int)ppuVar23 + -0x50));
      *(int *)((int)ppuVar23 + -0x40) =
           *(int *)((int)ppuVar23 + -0x40) - *(int *)((int)ppuVar23 + -0x20);
      *(int *)((int)ppuVar23 + -0x3c) =
           *(int *)((int)ppuVar23 + -0x20) + *(int *)((int)ppuVar23 + -0x3c);
      if (puVar7 == *(undefined1 **)((int)ppuVar23 + -0x50)) {
        uVar24 = *(undefined4 *)((int)ppuVar23 + -0x4c);
        uVar14 = *(undefined4 *)((int)ppuVar23 + -0x48);
        uVar17 = *(undefined4 *)((int)ppuVar23 + -0x44);
        *puVar6 = *(undefined4 *)((int)ppuVar23 + -0x50);
        puVar6[1] = uVar24;
        puVar6[2] = uVar14;
        puVar6[3] = uVar17;
        uVar24 = *(undefined4 *)((int)ppuVar23 + -0x3c);
        uVar14 = *(undefined4 *)((int)ppuVar23 + -0x38);
        puVar6[4] = *(undefined4 *)((int)ppuVar23 + -0x40);
        puVar6[5] = uVar24;
        puVar6[6] = uVar14;
        return puVar6;
      }
      uVar14 = 0xca56ef3;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (undefined4 *)0x0;
      if (cVar25 == '\0') {
        *(undefined4 *)((int)ppuVar23 + -0x54) = uVar14;
        *(undefined1 **)((int)ppuVar23 + -0x58) = (undefined1 *)((int)ppuVar23 + -0x50);
        *(undefined4 *)((int)ppuVar23 + -0x5c) = 0;
        FUN_0ca5553c(uVar24,(undefined1 *)((int)ppuVar23 + -0x7c));
        *(undefined4 *)((int)ppuVar23 + -0x88) = *(undefined4 *)((int)ppuVar23 + -0x6c);
        *(undefined4 *)((int)ppuVar23 + -0x8c) = *(undefined4 *)((int)ppuVar23 + -0x78);
        *(undefined4 *)((int)ppuVar23 + -0x90) = *(undefined4 *)((int)ppuVar23 + -0x74);
        *(undefined4 *)((int)ppuVar23 + -0x94) = *(undefined4 *)((int)ppuVar23 + -0x7c);
        *(undefined4 *)((int)ppuVar23 + -0x98) = *(undefined4 *)((int)ppuVar23 + -0x70);
        puVar8 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar8;
      }
    } while( true );
  }
  if (puVar8[0x59] != 0) {
    puVar6 = (undefined4 *)FUN_0ca55ee0();
    if (-1 < (int)puVar6) {
      return puVar6;
    }
  }
  iVar9 = FUN_0ca42594(puVar8);
  if (iVar9 < 0) {
    puVar5 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
  }
  else {
    FUN_0ca5690c(puVar8,puVar5);
    uVar10 = *(uint *)(puVar5 + -4);
    unaff_r6 = (undefined4 *)(uVar10 & 1);
    if (unaff_r6 == (undefined4 *)0x0) {
      func_0x0cbbb510(&uStack_38,0,0x20);
      FUN_0c9e8620(0,&uStack_38,8,0);
      puVar21 = (undefined1 *)0x2ce28000;
      puStack_4c = puStack_28;
      uStack_50 = uStack_2c;
      uStack_54 = uStack_30;
      uStack_58 = uStack_34;
      uStack_5c = uStack_38;
      puStack_60 = puVar5;
      FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
      iVar9 = FUN_0ca42720(puVar8);
      if (iVar9 < 0) goto LAB_0ca56cc4;
      puVar8 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
      return puVar8;
    }
    *(uint *)(puVar5 + -4) = uVar10 & 0xfffffffe;
    puVar11 = (undefined1 *)(uVar10 & 0xfffffffc);
    puVar7 = puVar5 + -8;
    puVar8[7] = puVar8[7] - (int)puVar11;
    puVar6 = (undefined4 *)(puVar7 + (int)puVar11);
    puVar21 = (undefined1 *)puVar6[1];
    if ((int)puVar21 << 0x1e < 0) goto LAB_0ca56cce;
    unaff_r6 = (undefined4 *)((int)puVar21 << 0x1f);
    if ((int)unaff_r6 < 0) {
      *puVar6 = puVar11;
      puVar6[1] = (uint)puVar21 | 2;
    }
    else {
      puVar21 = (undefined1 *)((uint)puVar21 & 0xfffffffc);
      unaff_r6 = (undefined4 *)((int)puVar6 + (int)puVar21);
      if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(undefined1 **)((int)puVar6 + (int)puVar21) != puVar21) goto LAB_0ca56cd8;
      iVar9 = puVar6[3];
      if (iVar9 == 0) goto LAB_0ca56d04;
      iVar15 = puVar6[2];
      *(int *)(iVar9 + 8) = iVar15;
      if (iVar15 != 0) {
        *(undefined4 *)(iVar15 + 0xc) = puVar6[3];
      }
      puVar11 = puVar11 + (int)puVar21;
      *(uint *)(puVar5 + -4) = *(uint *)(puVar5 + -4) & 3 | (uint)puVar11;
      *unaff_r6 = puVar11;
      puVar6 = unaff_r6;
    }
    if (*(int *)(puVar5 + -4) << 0x1e < 0) {
      puVar7 = puVar7 + -*(uint *)(puVar5 + -8);
      puVar21 = *(undefined1 **)(puVar7 + 4);
      unaff_r6 = (undefined4 *)((int)puVar21 << 0x1f);
      if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
      if (*(uint *)(puVar5 + -8) != ((uint)puVar21 & 0xfffffffc)) goto LAB_0ca56ce2;
      iVar9 = *(int *)(puVar7 + 0xc);
      if (iVar9 == 0) goto LAB_0ca56d0c;
      iVar15 = *(int *)(puVar7 + 8);
      *(int *)(iVar9 + 8) = iVar15;
      if (iVar15 != 0) {
        *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(puVar7 + 0xc);
      }
      *(uint *)(puVar7 + 4) =
           *(uint *)(puVar7 + 4) & 3 | (uint)(puVar11 + ((uint)puVar21 & 0xfffffffc));
      *puVar6 = puVar11 + ((uint)puVar21 & 0xfffffffc);
    }
    puVar5 = *(undefined1 **)(puVar7 + 4);
    puVar11 = (undefined1 *)((uint)puVar5 & 0xfffffffc);
    puVar21 = puVar5;
    if (puVar11 < (undefined1 *)0x10) goto LAB_0ca56cec;
    puVar21 = (undefined1 *)((int)puVar5 << 0x1f);
    if ((int)puVar21 < 0) goto LAB_0ca56cf8;
    if (puVar11 < (undefined1 *)0x400000) {
      iVar15 = (0x1f - LZCOUNT((uint)puVar5 >> 4)) * 0x10;
      iVar9 = iVar15 + 0x2c;
    }
    else {
      iVar9 = 0x14c;
      iVar15 = 0x120;
    }
    puVar21 = (undefined1 *)(iVar15 + (int)puVar8);
    uVar28 = CONCAT44((undefined1 *)(iVar9 + (int)puVar8),puVar7);
    puVar12 = (undefined1 *)(iVar9 + (int)puVar8);
    puVar4 = *(undefined1 **)(puVar21 + 0x34);
    if (*(undefined1 **)(puVar21 + 0x34) == (undefined1 *)0x0) {
      iVar9 = 0;
      goto LAB_0ca56d14;
    }
    do {
      puVar5 = puVar4;
      puVar21 = *(undefined1 **)(puVar5 + 4);
      if ((puVar21 == (undefined1 *)0x0) ||
         (puVar21 = (undefined1 *)((uint)puVar21 & 0xfffffffc), puVar11 <= puVar21)) {
        *(undefined1 **)(puVar12 + 8) = puVar7;
        *(undefined1 **)(puVar7 + 8) = puVar5;
        *(undefined1 **)(puVar7 + 0xc) = puVar12;
        *(undefined1 **)(puVar5 + 0xc) = puVar7;
        goto LAB_0ca56be2;
      }
      puVar21 = *(undefined1 **)(puVar5 + 8);
      puVar12 = puVar5;
      puVar4 = puVar21;
    } while (puVar21 != (undefined1 *)0x0);
  }
  *(undefined1 **)(puVar5 + 8) = puVar7;
  *(undefined1 **)(puVar7 + 8) = puVar21;
  *(undefined1 **)(puVar7 + 0xc) = puVar5;
LAB_0ca56be2:
  while( true ) {
    puVar6 = (undefined4 *)FUN_0ca42720(puVar8);
    if (-1 < (int)puVar6) break;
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
    iVar9 = 0;
    FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
    FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
    uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
    iVar15 = (int)uVar28;
    *(int *)(puVar21 + 0x34) = iVar15;
    *(int *)(iVar15 + 8) = iVar9;
    *(int *)(iVar15 + 0xc) = (int)((ulonglong)uVar28 >> 0x20);
  }
  return puVar6;
LAB_0c8eb04c:
  FUN_0ca57f88(iStack_84);
  FUN_0ca57f88(iVar9);
  goto LAB_0c8eafa2;
}


