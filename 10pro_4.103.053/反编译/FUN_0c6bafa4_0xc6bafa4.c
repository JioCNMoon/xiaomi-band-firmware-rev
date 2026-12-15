// FUN_0c6bafa4 @ 0xc6bafa4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6bafa4(ushort *param_1)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  ushort *puVar5;
  uint *puVar6;
  ushort *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  ushort *unaff_r4;
  ushort *unaff_r5;
  ushort *puVar12;
  uint *unaff_r6;
  uint uVar13;
  ushort *puVar14;
  ushort **ppuVar15;
  ushort **ppuVar16;
  uint uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  uint uStack_50;
  ushort *puStack_4c;
  ushort *puStack_48;
  ushort *puStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  ushort *puStack_28;
  
  puStack_48 = param_1;
  if (param_1 == (ushort *)0x0) {
    puVar6 = (uint *)FUN_0ca4ef40(4,0,0x2cc6a9c8,0x2cbd1080,0x2cdd0e60);
    return puVar6;
  }
  uVar8 = (uint)*param_1;
  if (uVar8 != 0) {
    uVar13 = 0;
    puVar14 = (ushort *)0x0;
    puStack_4c = param_1 + 2;
    do {
      puStack_44 = puStack_4c + uVar13 * 0x1a;
      if (puRam200dc97c == puStack_48) {
        iVar2 = *(int *)(puStack_44 + 0x16);
        if (iVar2 != 0) {
          if (puVar14 == (ushort *)0x0) goto LAB_0c6bb0a0;
LAB_0c6bb038:
          puVar11 = puStack_44;
          if (*(int *)(puVar14 + 0x16) != iVar2) {
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = uStack_2c & 0xffff0000;
            uVar3 = FUN_0c6bd918(puStack_44 + 1,&uStack_3c,0x12);
            FUN_0ca4ef40(6,0,0x2cc6a99c,0x2cbd1080,0x2cdd0ea8,uVar3,*(undefined4 *)(puVar11 + 0x16))
            ;
            FUN_0c278508(*(undefined4 *)(puVar11 + 0x16),0xc6ba97d);
            puVar11[0x16] = 0;
            puVar11[0x17] = 0;
          }
LAB_0c6bb07a:
          uVar8 = (uint)*puStack_48;
        }
      }
      else {
        puVar14 = puStack_44 + 1;
        if (puRam200dc97c == (ushort *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc6a8b8,0x2cbd1080,0x2cdd0e4c);
          uVar8 = (uint)*puStack_48;
          puVar14 = (ushort *)0x0;
        }
        else if (*puRam200dc97c == 0) {
LAB_0c6bb0a0:
          puVar14 = (ushort *)0x0;
        }
        else {
          uVar8 = 0;
          do {
            iVar2 = FUN_0ca4ed90(puRam200dc97c + (short)uVar8 * 0x1a + 3,puVar14,6);
            if (iVar2 == 0) {
              puVar14 = puRam200dc97c + uVar8 * 0x1a + 2;
              iVar2 = *(int *)(puStack_44 + 0x16);
              if (iVar2 == 0) goto LAB_0c6bb07a;
              goto LAB_0c6bb038;
            }
            uVar8 = uVar8 + 1 & 0xff;
          } while (uVar8 < *puRam200dc97c);
          puVar14 = *(ushort **)(puStack_44 + 0x16);
          if (puVar14 == (ushort *)0x0) goto LAB_0c6bb07a;
          puVar14 = (ushort *)0x0;
          uVar8 = (uint)*puStack_48;
        }
      }
      uVar13 = uVar13 + 1 & 0xff;
    } while (uVar13 < uVar8);
  }
  puVar14 = puStack_48;
  puVar6 = puRam20133f48;
  cVar20 = SCARRY4((int)&uStack_50,0x2c);
  cVar19 = (int)&stack0xffffffdc < 0;
  puVar11 = (ushort *)0x20133f48;
  if (puStack_48 == (ushort *)0x0) {
    return puRam20133f48;
  }
  ppuVar16 = (ushort **)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar3 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar21 >> 0x20);
    puVar4 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    ppuVar15 = &puStack_28;
    puVar5 = (ushort *)(puVar4[1] & 0xfffffffc);
    puStack_28 = puVar11;
    if ((puVar4[1] & 1) == 0) {
      if ((ushort *)0xf < puVar5) {
        puVar14 = (ushort *)puVar4[3];
        puVar6 = *(uint **)(puVar14 + 4);
        if (puVar6 != puVar4) goto LAB_0ca56e2e;
        puVar14 = *(ushort **)(puVar14 + 2);
        if (puVar5 < (ushort *)((uint)puVar14 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar14 = (ushort *)puVar6[2];
        if (puVar14 != (ushort *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar5;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar6 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar6) {
          *(ushort **)(iVar2 + 0xc) = puVar5;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((ushort *)0x7 < puVar5) {
      puVar6 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar6;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar5;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(puVar14 + 6);
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(puVar14 + 2) < 4) goto LAB_0ca56e04;
        puVar14 = (ushort *)(*(uint *)(puVar14 + 2) & 0xfffffffc);
        cVar19 = SBORROW4((int)puVar14,(int)puVar5);
        if (puVar5 <= puVar14) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar3 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar16 = ppuVar15;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar21 >> 0x20);
      puVar4 = (uint *)uVar21;
      *(undefined4 *)((int)ppuVar16 + -4) = uVar3;
      *(ushort ***)((int)ppuVar16 + -8) = ppuVar16;
      *(uint **)((int)ppuVar16 + -0xc) = unaff_r6;
      *(uint **)((int)ppuVar16 + -0x10) = puVar6;
      *(ushort **)((int)ppuVar16 + -0x14) = puVar14;
      puVar14 = (ushort *)0x0;
      ppuVar15 = (ushort **)((int)ppuVar16 + -0x50);
      *(undefined4 *)((int)ppuVar16 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)ppuVar16 + -0x50));
      iVar9 = *(int *)(iVar2 + 0x14);
      *(int *)((int)ppuVar16 + -0x40) = *(int *)((int)ppuVar16 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar2 + 0x18);
      uVar3 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)ppuVar16 + -0x50) = iVar9 + 0x170;
      *(int *)((int)ppuVar16 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar16 + -0x34),uVar3);
      puVar5 = (ushort *)(*(int *)((int)ppuVar16 + -0x40) + *(int *)((int)ppuVar16 + -0x3c));
      cVar19 = SBORROW4((int)puVar5,(int)*(ushort **)((int)ppuVar16 + -0x50));
      *(int *)((int)ppuVar16 + -0x40) =
           *(int *)((int)ppuVar16 + -0x40) - *(int *)((int)ppuVar16 + -0x20);
      *(int *)((int)ppuVar16 + -0x3c) =
           *(int *)((int)ppuVar16 + -0x20) + *(int *)((int)ppuVar16 + -0x3c);
      if (puVar5 == *(ushort **)((int)ppuVar16 + -0x50)) {
        uVar8 = *(uint *)((int)ppuVar16 + -0x4c);
        uVar13 = *(uint *)((int)ppuVar16 + -0x48);
        uVar17 = *(uint *)((int)ppuVar16 + -0x44);
        *puVar4 = *(uint *)((int)ppuVar16 + -0x50);
        puVar4[1] = uVar8;
        puVar4[2] = uVar13;
        puVar4[3] = uVar17;
        uVar8 = *(uint *)((int)ppuVar16 + -0x3c);
        uVar13 = *(uint *)((int)ppuVar16 + -0x38);
        puVar4[4] = *(uint *)((int)ppuVar16 + -0x40);
        puVar4[5] = uVar8;
        puVar4[6] = uVar13;
        return puVar4;
      }
      uVar18 = 0xca56ef3;
      uVar3 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)ppuVar16 + -0x54) = uVar18;
        *(undefined1 **)((int)ppuVar16 + -0x58) = (undefined1 *)((int)ppuVar16 + -0x50);
        *(undefined4 *)((int)ppuVar16 + -0x5c) = 0;
        FUN_0ca5553c(uVar3,(undefined1 *)((int)ppuVar16 + -0x7c));
        *(undefined4 *)((int)ppuVar16 + -0x88) = *(undefined4 *)((int)ppuVar16 + -0x6c);
        *(undefined4 *)((int)ppuVar16 + -0x8c) = *(undefined4 *)((int)ppuVar16 + -0x78);
        *(undefined4 *)((int)ppuVar16 + -0x90) = *(undefined4 *)((int)ppuVar16 + -0x74);
        *(undefined4 *)((int)ppuVar16 + -0x94) = *(undefined4 *)((int)ppuVar16 + -0x7c);
        *(undefined4 *)((int)ppuVar16 + -0x98) = *(undefined4 *)((int)ppuVar16 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar2 = FUN_0ca42594(puVar6);
    if (iVar2 < 0) {
      puVar14 = (ushort *)0x0;
      puVar5 = (ushort *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,puVar14);
      uVar8 = *(uint *)(puVar14 + -2);
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar11 = (ushort *)0x2ce28000;
        puStack_4c = puStack_28;
        uStack_50 = uStack_2c;
        puStack_48 = unaff_r4;
        puStack_44 = unaff_r5;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar14,uStack_38,uStack_34,uStack_30);
        iVar2 = FUN_0ca42720(puVar6);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(puVar14 + -2) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar5 = puVar14 + -4;
      puVar6[7] = puVar6[7] - uVar8;
      puVar4 = (uint *)((int)puVar5 + uVar8);
      puVar11 = (ushort *)puVar4[1];
      if ((int)puVar11 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)puVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar8;
        puVar4[1] = (uint)puVar11 | 2;
      }
      else {
        puVar11 = (ushort *)((uint)puVar11 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar4 + (int)puVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(ushort **)((int)puVar4 + (int)puVar11) != puVar11) goto LAB_0ca56cd8;
        uVar13 = puVar4[3];
        if (uVar13 == 0) goto LAB_0ca56d04;
        uVar17 = puVar4[2];
        *(uint *)(uVar13 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar4[3];
        }
        uVar8 = uVar8 + (int)puVar11;
        *(uint *)(puVar14 + -2) = *(uint *)(puVar14 + -2) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar4 = unaff_r6;
      }
      if (*(int *)(puVar14 + -2) << 0x1e < 0) {
        puVar5 = (ushort *)((int)puVar5 - *(uint *)(puVar14 + -4));
        puVar11 = *(ushort **)(puVar5 + 2);
        unaff_r6 = (uint *)((int)puVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(puVar14 + -4) != ((uint)puVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar13 = *(uint *)(puVar5 + 6);
        if (uVar13 == 0) goto LAB_0ca56d0c;
        iVar2 = *(int *)(puVar5 + 4);
        *(int *)(uVar13 + 8) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(puVar5 + 6);
        }
        uVar8 = uVar8 + ((uint)puVar11 & 0xfffffffc);
        *(uint *)(puVar5 + 2) = *(uint *)(puVar5 + 2) & 3 | uVar8;
        *puVar4 = uVar8;
      }
      puVar14 = *(ushort **)(puVar5 + 2);
      puVar12 = (ushort *)((uint)puVar14 & 0xfffffffc);
      puVar11 = puVar14;
      if (puVar12 < (ushort *)0x10) goto LAB_0ca56cec;
      puVar11 = (ushort *)((int)puVar14 << 0x1f);
      if ((int)puVar11 < 0) goto LAB_0ca56cf8;
      if (puVar12 < (ushort *)0x400000) {
        iVar9 = (0x1f - LZCOUNT((uint)puVar14 >> 4)) * 0x10;
        iVar2 = iVar9 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar9 = 0x120;
      }
      puVar11 = (ushort *)(iVar9 + (int)puVar6);
      uVar21 = CONCAT44((ushort *)(iVar2 + (int)puVar6),puVar5);
      puVar7 = (ushort *)(iVar2 + (int)puVar6);
      puVar1 = *(ushort **)(puVar11 + 0x1a);
      if (*(ushort **)(puVar11 + 0x1a) == (ushort *)0x0) {
        uVar13 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar14 = puVar1;
        puVar11 = *(ushort **)(puVar14 + 2);
        if ((puVar11 == (ushort *)0x0) ||
           (puVar11 = (ushort *)((uint)puVar11 & 0xfffffffc), puVar12 <= puVar11)) {
          *(ushort **)(puVar7 + 4) = puVar5;
          *(ushort **)(puVar5 + 4) = puVar14;
          *(ushort **)(puVar5 + 6) = puVar7;
          *(ushort **)(puVar14 + 6) = puVar5;
          goto LAB_0ca56be2;
        }
        puVar11 = *(ushort **)(puVar14 + 4);
        puVar7 = puVar14;
        puVar1 = puVar11;
      } while (puVar11 != (ushort *)0x0);
    }
    *(ushort **)(puVar14 + 4) = puVar5;
    *(ushort **)(puVar5 + 4) = puVar11;
    *(ushort **)(puVar5 + 6) = puVar14;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar6), (int)puVar4 < 0) {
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
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar21;
      *(int *)(puVar11 + 0x1a) = iVar2;
      *(uint *)(iVar2 + 8) = uVar13;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar4;
}


