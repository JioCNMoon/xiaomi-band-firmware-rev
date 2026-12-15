// startchg_capacity @ 0xc1ec068  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * startchg_capacity(undefined4 param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  undefined4 unaff_r4;
  uint *unaff_r6;
  uint *puVar14;
  uint **ppuVar15;
  uint **ppuVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  puStack_28 = (uint *)FUN_0c347c5c();
  uStack_2c = 0x2cd7ad54;
  uStack_30 = 0x2cbd1080;
  FUN_0ca4ef40(6,0,0x2cbd12bc,0x2cbcb8a4);
  puVar2 = (uint *)FUN_0c1ea270(param_1);
  puVar3 = (uint *)FUN_0c1ea8a0(param_1);
  if (puVar2 == (uint *)0x0) {
    return puVar3;
  }
  uStack_2c = 0x2cd7ad54;
  uStack_30 = 0x2cbd1080;
  puStack_28 = puVar3;
  FUN_0ca4ef40(6,0,0x2cbd12e0,0x2cbcb8a4);
  FUN_0c1e31fc();
  FUN_0c1ea910(param_1,0);
  FUN_0c1ebb40(param_1,4,puVar3,0);
  if (*(char *)((int)puVar2 + 0x3a) == '\0') {
    FUN_0c1eb95c(puVar2[4],puVar2[5],*(undefined1 *)((int)puVar2 + 0x3f));
  }
  else {
    if (puVar3 == (uint *)0x9) {
      uVar6 = 1;
    }
    else {
      uVar6 = 3;
    }
    FUN_0c1ebe4c(*(undefined1 *)((int)puVar2 + 0x3f),uVar6,puVar3);
  }
  cVar19 = SCARRY4((int)&puStack_20,4);
  cVar18 = (int)&stack0xffffffe4 < 0;
  if (puVar2 == (uint *)0x0) {
    return puVar2;
  }
  uVar8 = puVar2[0x17];
  if (uVar8 != 0) {
    uVar5 = (uint)(byte)puVar2[0x16];
    if (uVar5 != 0) {
      iVar13 = 0;
      do {
        while (*(int *)(uVar8 + iVar13 * 0x1c + 0x18) == 0) {
          iVar13 = iVar13 + 1;
          cVar19 = SBORROW4(uVar5,iVar13);
          cVar18 = (int)(uVar5 - iVar13) < 0;
          if ((int)uVar5 <= iVar13) {
            FUN_0ca57f88(uVar8);
            goto LAB_0c1ea3ca;
          }
        }
        FUN_0ca57f88();
        uVar5 = (uint)(byte)puVar2[0x16];
        iVar13 = iVar13 + 1;
        cVar19 = SBORROW4(uVar5,iVar13);
        cVar18 = (int)(uVar5 - iVar13) < 0;
        uVar8 = puVar2[0x17];
      } while (iVar13 < (int)uVar5);
    }
    FUN_0ca57f88(uVar8);
  }
LAB_0c1ea3ca:
  puVar3 = puRam20133f48;
  puVar12 = (uint *)0x20133f48;
  if (puVar2 == (uint *)0x0) {
    return puRam20133f48;
  }
  ppuVar16 = (uint **)&stack0xfffffff0;
  iVar13 = FUN_0ca57a5c();
  if (iVar13 == 0) {
    uVar6 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar13 = (int)((ulonglong)uVar20 >> 0x20);
    puVar4 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    ppuVar15 = &puStack_28;
    puVar14 = (uint *)(puVar4[1] & 0xfffffffc);
    puStack_28 = puVar12;
    puStack_24 = puVar2;
    if ((puVar4[1] & 1) == 0) {
      if ((uint *)0xf < puVar14) {
        puVar2 = (uint *)puVar4[3];
        puVar3 = (uint *)puVar2[2];
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        puVar2 = (uint *)puVar2[1];
        if (puVar14 < (uint *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar2 = (uint *)puVar3[2];
        if (puVar2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar13 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar13 + 0x14) = *(int *)(iVar13 + 0x14) + (int)puVar14;
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        puVar2 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar13 + 0xc) < puVar2) {
          *(uint **)(iVar13 + 0xc) = puVar14;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar14) {
      puVar2 = (uint *)(*(int *)(iVar13 + 8) + 1);
      *(uint **)(iVar13 + 8) = puVar2;
      *(int *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x10) + (int)puVar14;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar2[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (puVar2[1] < 4) goto LAB_0ca56e04;
        puVar2 = (uint *)(puVar2[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)puVar2,(int)puVar14);
        if (puVar14 <= puVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar6 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar16 = ppuVar15;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar13 = (int)((ulonglong)uVar20 >> 0x20);
      puVar12 = (uint *)uVar20;
      *(undefined4 *)((int)ppuVar16 + -4) = uVar6;
      *(uint ***)((int)ppuVar16 + -8) = ppuVar16;
      *(uint **)((int)ppuVar16 + -0xc) = unaff_r6;
      *(uint **)((int)ppuVar16 + -0x10) = puVar3;
      *(uint **)((int)ppuVar16 + -0x14) = puVar2;
      ppuVar15 = (uint **)((int)ppuVar16 + -0x50);
      *(undefined4 *)((int)ppuVar16 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x50) = 0;
      FUN_0ca56f38(iVar13);
      FUN_0ca572b0(iVar13,0xca56dc9,(undefined1 *)((int)ppuVar16 + -0x50));
      iVar10 = *(int *)(iVar13 + 0x14);
      *(int *)((int)ppuVar16 + -0x40) = *(int *)((int)ppuVar16 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar13 + 0x18);
      uVar6 = *(undefined4 *)(iVar13 + 0x164);
      *(int *)((int)ppuVar16 + -0x50) = iVar10 + 0x170;
      *(int *)((int)ppuVar16 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar16 + -0x34),uVar6);
      puVar14 = (uint *)(*(int *)((int)ppuVar16 + -0x40) + *(int *)((int)ppuVar16 + -0x3c));
      cVar18 = SBORROW4((int)puVar14,(int)*(uint **)((int)ppuVar16 + -0x50));
      *(int *)((int)ppuVar16 + -0x40) =
           *(int *)((int)ppuVar16 + -0x40) - *(int *)((int)ppuVar16 + -0x20);
      *(int *)((int)ppuVar16 + -0x3c) =
           *(int *)((int)ppuVar16 + -0x20) + *(int *)((int)ppuVar16 + -0x3c);
      if (puVar14 == *(uint **)((int)ppuVar16 + -0x50)) {
        uVar8 = *(uint *)((int)ppuVar16 + -0x4c);
        uVar5 = *(uint *)((int)ppuVar16 + -0x48);
        uVar9 = *(uint *)((int)ppuVar16 + -0x44);
        *puVar12 = *(uint *)((int)ppuVar16 + -0x50);
        puVar12[1] = uVar8;
        puVar12[2] = uVar5;
        puVar12[3] = uVar9;
        uVar8 = *(uint *)((int)ppuVar16 + -0x3c);
        uVar5 = *(uint *)((int)ppuVar16 + -0x38);
        puVar12[4] = *(uint *)((int)ppuVar16 + -0x40);
        puVar12[5] = uVar8;
        puVar12[6] = uVar5;
        return puVar12;
      }
      uVar17 = 0xca56ef3;
      uVar6 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      puVar2 = (uint *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)ppuVar16 + -0x54) = uVar17;
        *(undefined1 **)((int)ppuVar16 + -0x58) = (undefined1 *)((int)ppuVar16 + -0x50);
        *(undefined4 *)((int)ppuVar16 + -0x5c) = 0;
        FUN_0ca5553c(uVar6,(undefined1 *)((int)ppuVar16 + -0x7c));
        *(undefined4 *)((int)ppuVar16 + -0x88) = *(undefined4 *)((int)ppuVar16 + -0x6c);
        *(undefined4 *)((int)ppuVar16 + -0x8c) = *(undefined4 *)((int)ppuVar16 + -0x78);
        *(undefined4 *)((int)ppuVar16 + -0x90) = *(undefined4 *)((int)ppuVar16 + -0x74);
        *(undefined4 *)((int)ppuVar16 + -0x94) = *(undefined4 *)((int)ppuVar16 + -0x7c);
        *(undefined4 *)((int)ppuVar16 + -0x98) = *(undefined4 *)((int)ppuVar16 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar13 = FUN_0ca42594(puVar3);
    if (iVar13 < 0) {
      puVar2 = (uint *)0x0;
      puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,puVar2);
      uVar8 = puVar2[-1];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar12 = (uint *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     puStack_28,puStack_24,puStack_20,unaff_r4);
        iVar13 = FUN_0ca42720(puVar3);
        if (iVar13 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      puVar2[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar4 = puVar2 + -2;
      puVar3[7] = puVar3[7] - uVar8;
      puVar14 = (uint *)((int)puVar4 + uVar8);
      puVar12 = (uint *)puVar14[1];
      if ((int)puVar12 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)puVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar14 = uVar8;
        puVar14[1] = (uint)puVar12 | 2;
      }
      else {
        puVar12 = (uint *)((uint)puVar12 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar14 + (int)puVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint **)((int)puVar14 + (int)puVar12) != puVar12) goto LAB_0ca56cd8;
        uVar5 = puVar14[3];
        if (uVar5 == 0) goto LAB_0ca56d04;
        uVar9 = puVar14[2];
        *(uint *)(uVar5 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar14[3];
        }
        uVar8 = uVar8 + (int)puVar12;
        puVar2[-1] = puVar2[-1] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar14 = unaff_r6;
      }
      if ((int)(puVar2[-1] << 0x1e) < 0) {
        puVar4 = (uint *)((int)puVar4 - puVar2[-2]);
        puVar12 = (uint *)puVar4[1];
        unaff_r6 = (uint *)((int)puVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar2[-2] != ((uint)puVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar5 = puVar4[3];
        if (uVar5 == 0) goto LAB_0ca56d0c;
        uVar9 = puVar4[2];
        *(uint *)(uVar5 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar4[3];
        }
        uVar8 = uVar8 + ((uint)puVar12 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar8;
        *puVar14 = uVar8;
      }
      puVar2 = (uint *)puVar4[1];
      puVar14 = (uint *)((uint)puVar2 & 0xfffffffc);
      puVar12 = puVar2;
      if (puVar14 < (uint *)0x10) goto LAB_0ca56cec;
      puVar12 = (uint *)((int)puVar2 << 0x1f);
      if ((int)puVar12 < 0) goto LAB_0ca56cf8;
      if (puVar14 < (uint *)0x400000) {
        iVar10 = (0x1f - LZCOUNT((uint)puVar2 >> 4)) * 0x10;
        iVar13 = iVar10 + 0x2c;
      }
      else {
        iVar13 = 0x14c;
        iVar10 = 0x120;
      }
      puVar12 = (uint *)(iVar10 + (int)puVar3);
      uVar20 = CONCAT44((uint *)(iVar13 + (int)puVar3),puVar4);
      puVar7 = (uint *)(iVar13 + (int)puVar3);
      puVar1 = (uint *)puVar12[0xd];
      if ((uint *)puVar12[0xd] == (uint *)0x0) {
        uVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar2 = puVar1;
        puVar12 = (uint *)puVar2[1];
        if ((puVar12 == (uint *)0x0) ||
           (puVar12 = (uint *)((uint)puVar12 & 0xfffffffc), puVar14 <= puVar12)) {
          puVar7[2] = (uint)puVar4;
          puVar4[2] = (uint)puVar2;
          puVar4[3] = (uint)puVar7;
          puVar2[3] = (uint)puVar4;
          goto LAB_0ca56be2;
        }
        puVar12 = (uint *)puVar2[2];
        puVar7 = puVar2;
        puVar1 = puVar12;
      } while (puVar12 != (uint *)0x0);
    }
    puVar2[2] = (uint)puVar4;
    puVar4[2] = (uint)puVar12;
    puVar4[3] = (uint)puVar2;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar3), (int)puVar4 < 0) {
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
      uVar5 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      uVar8 = (uint)uVar20;
      puVar12[0xd] = uVar8;
      *(uint *)(uVar8 + 8) = uVar5;
      *(int *)(uVar8 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar4;
}


