// FUN_0c85e1bc @ 0xc85e1bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c85e1bc(int param_1,int param_2,undefined2 *param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined2 *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined2 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  code *pcVar13;
  int iVar14;
  undefined2 *puVar15;
  uint *unaff_r6;
  undefined4 *puVar16;
  undefined2 *puVar17;
  undefined2 **ppuVar18;
  undefined2 **ppuVar19;
  uint uVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  int iStack_68;
  undefined4 uStack_64;
  undefined2 *puStack_60;
  undefined2 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 *puStack_4c;
  undefined2 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 *puStack_28;
  
  if (((param_1 == 0) || (param_2 == 0)) || ((int)param_3 < 1)) {
    puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf8508,0x2cdf84f4);
    return puVar6;
  }
  iVar14 = 0;
  puStack_5c = param_3;
  puVar2 = (undefined2 *)ps_record_2(param_3,0x20);
  if (param_4 == 0) {
    uStack_64 = 0;
  }
  else {
    uStack_64 = 2000;
  }
  puVar17 = (undefined2 *)0x0;
  puVar16 = (undefined4 *)(param_2 + -4);
  puStack_60 = puStack_5c;
  iStack_68 = param_4;
  do {
    puVar16 = puVar16 + 1;
    pcVar12 = (char *)*puVar16;
    if (*pcVar12 != '\0') {
      pcVar12[0x18] = '\0';
      pcVar12[0x19] = '\0';
      pcVar12[0x1a] = '\0';
      pcVar12[0x1b] = '\0';
      puStack_5c = (undefined2 *)(iVar14 << 5);
      *(undefined4 *)(pcVar12 + 0x14) = uStack_64;
      uVar3 = (**(code **)(param_1 + 0x34))(param_1);
      *(undefined4 *)((int)puVar2 + (int)puStack_5c) = uVar3;
      *(undefined4 *)(puVar2 + iVar14 * 0x10 + 2) = *(undefined4 *)(pcVar12 + 4);
      *(undefined4 *)(puVar2 + iVar14 * 0x10 + 4) = *(undefined4 *)(pcVar12 + 8);
      *(undefined4 *)(puVar2 + iVar14 * 0x10 + 6) = *(undefined4 *)(pcVar12 + 0xc);
      switch(pcVar12[0x20]) {
      case '\x01':
        puVar2[iVar14 * 0x10 + 8] = 0xc;
        *(char *)(puVar2 + iVar14 * 0x10 + 0xc) = pcVar12[0x28];
        break;
      case '\x02':
        puVar2[iVar14 * 0x10 + 8] = 0xb;
        uVar3 = *(undefined4 *)(pcVar12 + 0x2c);
        *(undefined4 *)(puVar2 + iVar14 * 0x10 + 0xc) = *(undefined4 *)(pcVar12 + 0x28);
        *(undefined4 *)(puVar2 + iVar14 * 0x10 + 0xe) = uVar3;
        break;
      case '\x03':
        puVar2[iVar14 * 0x10 + 8] = 10;
        *(undefined4 *)(puVar2 + iVar14 * 0x10 + 0xc) = *(undefined4 *)(pcVar12 + 0x28);
        break;
      case '\x04':
        puVar2[iVar14 * 0x10 + 8] = 8;
        *(undefined4 *)(puVar2 + iVar14 * 0x10 + 0xc) = *(undefined4 *)(pcVar12 + 0x28);
        break;
      case '\x05':
        puVar2[iVar14 * 0x10 + 8] = 9;
        uVar3 = *(undefined4 *)(pcVar12 + 0x2c);
        *(undefined4 *)(puVar2 + iVar14 * 0x10 + 0xc) = *(undefined4 *)(pcVar12 + 0x28);
        *(undefined4 *)(puVar2 + iVar14 * 0x10 + 0xe) = uVar3;
        break;
      default:
        FUN_0ca4ef40(4,0,0x2ccbf048,0x2ccbe684,0x2cdf8508,0x2cdf84f4,pcVar12[0x20]);
        break;
      case '\a':
        puVar2[iVar14 * 0x10 + 8] = 0xd;
        *(undefined4 *)(puVar2 + iVar14 * 0x10 + 0xc) = *(undefined4 *)(pcVar12 + 0x28);
        break;
      case '\b':
        puStack_5c = *(undefined2 **)(pcVar12 + 0x28);
        puVar5 = (undefined2 *)ps_record_2(1,(int)puStack_5c + 2);
        *puVar5 = (short)puStack_5c;
        uVar7 = (uint)puStack_5c & 0xffff;
        puStack_5c = puVar5;
        func_0x0c595e30(puVar5 + 1,*(undefined4 *)(pcVar12 + 0x2c),uVar7);
        puVar2[iVar14 * 0x10 + 8] = 0xe;
        *(undefined2 **)(puVar2 + iVar14 * 0x10 + 0xc) = puStack_5c;
      }
      iVar14 = iVar14 + 1;
    }
    puVar17 = (undefined2 *)((int)puVar17 + 1);
  } while (puStack_60 != puVar17);
  pcVar13 = *(code **)(param_1 + 0x84);
  puStack_4c = puVar2;
  if (iStack_68 == 0) {
    func_0x0c596e18(&uStack_58,0,0x30);
    uStack_50 = CONCAT22(uStack_50._2_2_,(short)iVar14);
    uStack_58 = 0x80007;
    (*pcVar13)(param_1,&uStack_58,7);
  }
  else {
    func_0x0c596e18(&uStack_58,0,0x30);
    uStack_50 = CONCAT22(uStack_50._2_2_,(short)iVar14);
    uStack_58 = 0x70006;
    (*pcVar13)(param_1,&uStack_58,6);
  }
  if (0 < iVar14) {
    puVar17 = puVar2;
    do {
      while (puVar17[8] != 0xe) {
        puVar17 = puVar17 + 0x10;
        if (puVar2 + iVar14 * 0x10 == puVar17) goto LAB_0c85e2e6;
      }
      puVar16 = (undefined4 *)(puVar17 + 0xc);
      puVar17 = puVar17 + 0x10;
      FUN_0ca57f88(*puVar16);
    } while (puVar2 + iVar14 * 0x10 != puVar17);
  }
LAB_0c85e2e6:
  puVar6 = puRam20133f48;
  cVar23 = SCARRY4((int)&iStack_68,0x44);
  cVar22 = (int)&stack0xffffffdc < 0;
  puVar17 = (undefined2 *)0x20133f48;
  if (puVar2 == (undefined2 *)0x0) {
    return puRam20133f48;
  }
  ppuVar19 = (undefined2 **)&stack0xfffffff0;
  iVar14 = FUN_0ca57a5c();
  if (iVar14 == 0) {
    uVar3 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar14 = (int)((ulonglong)uVar24 >> 0x20);
    puVar4 = (uint *)uVar24;
    if (cVar22 != cVar23) goto code_r0x0ca56e66;
    ppuVar18 = &puStack_28;
    puVar5 = (undefined2 *)(puVar4[1] & 0xfffffffc);
    puStack_28 = puVar17;
    if ((puVar4[1] & 1) == 0) {
      if ((undefined2 *)0xf < puVar5) {
        puVar2 = (undefined2 *)puVar4[3];
        puVar6 = *(uint **)(puVar2 + 4);
        if (puVar6 != puVar4) goto LAB_0ca56e2e;
        puVar2 = *(undefined2 **)(puVar2 + 2);
        if (puVar5 < (undefined2 *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar2 = (undefined2 *)puVar6[2];
        if (puVar2 != (undefined2 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar14 = (int)((ulonglong)uVar24 >> 0x20);
        *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + (int)puVar5;
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        puVar6 = *(uint **)((int)uVar24 + 4);
        if (*(uint **)(iVar14 + 0xc) < puVar6) {
          *(undefined2 **)(iVar14 + 0xc) = puVar5;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined2 *)0x7 < puVar5) {
      puVar6 = (uint *)(*(int *)(iVar14 + 8) + 1);
      *(uint **)(iVar14 + 8) = puVar6;
      *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + (int)puVar5;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(puVar2 + 6);
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(puVar2 + 2) < 4) goto LAB_0ca56e04;
        puVar2 = (undefined2 *)(*(uint *)(puVar2 + 2) & 0xfffffffc);
        cVar22 = SBORROW4((int)puVar2,(int)puVar5);
        if (puVar5 <= puVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar3 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar19 = ppuVar18;
      if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar14 = (int)((ulonglong)uVar24 >> 0x20);
      puVar4 = (uint *)uVar24;
      *(undefined4 *)((int)ppuVar19 + -4) = uVar3;
      *(undefined2 ***)((int)ppuVar19 + -8) = ppuVar19;
      *(uint **)((int)ppuVar19 + -0xc) = unaff_r6;
      *(uint **)((int)ppuVar19 + -0x10) = puVar6;
      *(undefined2 **)((int)ppuVar19 + -0x14) = puVar2;
      puVar2 = (undefined2 *)0x0;
      ppuVar18 = (undefined2 **)((int)ppuVar19 + -0x50);
      *(undefined4 *)((int)ppuVar19 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x50) = 0;
      FUN_0ca56f38(iVar14);
      FUN_0ca572b0(iVar14,0xca56dc9,(undefined1 *)((int)ppuVar19 + -0x50));
      iVar10 = *(int *)(iVar14 + 0x14);
      *(int *)((int)ppuVar19 + -0x40) = *(int *)((int)ppuVar19 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar14 + 0x18);
      uVar3 = *(undefined4 *)(iVar14 + 0x164);
      *(int *)((int)ppuVar19 + -0x50) = iVar10 + 0x170;
      *(int *)((int)ppuVar19 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar19 + -0x34),uVar3);
      puVar5 = (undefined2 *)(*(int *)((int)ppuVar19 + -0x40) + *(int *)((int)ppuVar19 + -0x3c));
      cVar22 = SBORROW4((int)puVar5,(int)*(undefined2 **)((int)ppuVar19 + -0x50));
      *(int *)((int)ppuVar19 + -0x40) =
           *(int *)((int)ppuVar19 + -0x40) - *(int *)((int)ppuVar19 + -0x20);
      *(int *)((int)ppuVar19 + -0x3c) =
           *(int *)((int)ppuVar19 + -0x20) + *(int *)((int)ppuVar19 + -0x3c);
      if (puVar5 == *(undefined2 **)((int)ppuVar19 + -0x50)) {
        uVar7 = *(uint *)((int)ppuVar19 + -0x4c);
        uVar9 = *(uint *)((int)ppuVar19 + -0x48);
        uVar20 = *(uint *)((int)ppuVar19 + -0x44);
        *puVar4 = *(uint *)((int)ppuVar19 + -0x50);
        puVar4[1] = uVar7;
        puVar4[2] = uVar9;
        puVar4[3] = uVar20;
        uVar7 = *(uint *)((int)ppuVar19 + -0x3c);
        uVar9 = *(uint *)((int)ppuVar19 + -0x38);
        puVar4[4] = *(uint *)((int)ppuVar19 + -0x40);
        puVar4[5] = uVar7;
        puVar4[6] = uVar9;
        return puVar4;
      }
      uVar21 = 0xca56ef3;
      uVar3 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)ppuVar19 + -0x54) = uVar21;
        *(undefined1 **)((int)ppuVar19 + -0x58) = (undefined1 *)((int)ppuVar19 + -0x50);
        *(undefined4 *)((int)ppuVar19 + -0x5c) = 0;
        FUN_0ca5553c(uVar3,(undefined1 *)((int)ppuVar19 + -0x7c));
        *(undefined4 *)((int)ppuVar19 + -0x88) = *(undefined4 *)((int)ppuVar19 + -0x6c);
        *(undefined4 *)((int)ppuVar19 + -0x8c) = *(undefined4 *)((int)ppuVar19 + -0x78);
        *(undefined4 *)((int)ppuVar19 + -0x90) = *(undefined4 *)((int)ppuVar19 + -0x74);
        *(undefined4 *)((int)ppuVar19 + -0x94) = *(undefined4 *)((int)ppuVar19 + -0x7c);
        *(undefined4 *)((int)ppuVar19 + -0x98) = *(undefined4 *)((int)ppuVar19 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar14 = FUN_0ca42594(puVar6);
    if (iVar14 < 0) {
      puVar2 = (undefined2 *)0x0;
      puVar5 = (undefined2 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,puVar2);
      uVar7 = *(uint *)(puVar2 + -2);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&puStack_38,0,0x20);
        FUN_0c9e8620(0,&puStack_38,8,0);
        puVar17 = (undefined2 *)0x2ce28000;
        puStack_4c = puStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        puStack_5c = puStack_38;
        puStack_60 = puVar2;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar14 = FUN_0ca42720(puVar6);
        if (iVar14 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(puVar2 + -2) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar5 = puVar2 + -4;
      puVar6[7] = puVar6[7] - uVar7;
      puVar4 = (uint *)((int)puVar5 + uVar7);
      puVar17 = (undefined2 *)puVar4[1];
      if ((int)puVar17 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)puVar17 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar7;
        puVar4[1] = (uint)puVar17 | 2;
      }
      else {
        puVar17 = (undefined2 *)((uint)puVar17 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar4 + (int)puVar17);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined2 **)((int)puVar4 + (int)puVar17) != puVar17) goto LAB_0ca56cd8;
        uVar9 = puVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar20 = puVar4[2];
        *(uint *)(uVar9 + 8) = uVar20;
        if (uVar20 != 0) {
          *(uint *)(uVar20 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + (int)puVar17;
        *(uint *)(puVar2 + -2) = *(uint *)(puVar2 + -2) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar4 = unaff_r6;
      }
      if (*(int *)(puVar2 + -2) << 0x1e < 0) {
        puVar5 = (undefined2 *)((int)puVar5 - *(uint *)(puVar2 + -4));
        puVar17 = *(undefined2 **)(puVar5 + 2);
        unaff_r6 = (uint *)((int)puVar17 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(puVar2 + -4) != ((uint)puVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(puVar5 + 6);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar14 = *(int *)(puVar5 + 4);
        *(int *)(uVar9 + 8) = iVar14;
        if (iVar14 != 0) {
          *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(puVar5 + 6);
        }
        uVar7 = uVar7 + ((uint)puVar17 & 0xfffffffc);
        *(uint *)(puVar5 + 2) = *(uint *)(puVar5 + 2) & 3 | uVar7;
        *puVar4 = uVar7;
      }
      puVar2 = *(undefined2 **)(puVar5 + 2);
      puVar15 = (undefined2 *)((uint)puVar2 & 0xfffffffc);
      puVar17 = puVar2;
      if (puVar15 < (undefined2 *)0x10) goto LAB_0ca56cec;
      puVar17 = (undefined2 *)((int)puVar2 << 0x1f);
      if ((int)puVar17 < 0) goto LAB_0ca56cf8;
      if (puVar15 < (undefined2 *)0x400000) {
        iVar10 = (0x1f - LZCOUNT((uint)puVar2 >> 4)) * 0x10;
        iVar14 = iVar10 + 0x2c;
      }
      else {
        iVar14 = 0x14c;
        iVar10 = 0x120;
      }
      puVar17 = (undefined2 *)(iVar10 + (int)puVar6);
      uVar24 = CONCAT44((undefined2 *)(iVar14 + (int)puVar6),puVar5);
      puVar8 = (undefined2 *)(iVar14 + (int)puVar6);
      puVar1 = *(undefined2 **)(puVar17 + 0x1a);
      if (*(undefined2 **)(puVar17 + 0x1a) == (undefined2 *)0x0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar2 = puVar1;
        puVar17 = *(undefined2 **)(puVar2 + 2);
        if ((puVar17 == (undefined2 *)0x0) ||
           (puVar17 = (undefined2 *)((uint)puVar17 & 0xfffffffc), puVar15 <= puVar17)) {
          *(undefined2 **)(puVar8 + 4) = puVar5;
          *(undefined2 **)(puVar5 + 4) = puVar2;
          *(undefined2 **)(puVar5 + 6) = puVar8;
          *(undefined2 **)(puVar2 + 6) = puVar5;
          goto LAB_0ca56be2;
        }
        puVar17 = *(undefined2 **)(puVar2 + 4);
        puVar8 = puVar2;
        puVar1 = puVar17;
      } while (puVar17 != (undefined2 *)0x0);
    }
    *(undefined2 **)(puVar2 + 4) = puVar5;
    *(undefined2 **)(puVar5 + 4) = puVar17;
    *(undefined2 **)(puVar5 + 6) = puVar2;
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar14 = (int)uVar24;
      *(int *)(puVar17 + 0x1a) = iVar14;
      *(uint *)(iVar14 + 8) = uVar9;
      *(int *)(iVar14 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return puVar4;
}


