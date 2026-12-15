// FUN_0cb92f80 @ 0xcb92f80  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb92f80(short *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short *psVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  short *psStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  FUN_0cb5ff10(*piRam2014fa64 + 8,param_1);
  FUN_0cb92b18(param_1);
  for (iVar12 = *(int *)*piRam2014fa64; (iVar12 != 0 && (*(short *)(iVar12 + 0x28) != *param_1));
      iVar12 = *(int *)(iVar12 + -4)) {
  }
  for (psVar11 = (short *)((int *)*piRam2014fa64)[2]; psVar11 != (short *)0x0;
      psVar11 = *(short **)(psVar11 + -2)) {
    if (*psVar11 == *param_1) goto LAB_0cb92fca;
  }
  iVar5 = FUN_0cbaec6c(iVar12 + 0x20,8,0);
  if (iVar5 << 0x1c < 0) {
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 0x40;
  }
  FUN_0cb5feec(iVar12);
LAB_0cb92fca:
  puStack_20 = (uint *)0x0;
  FUN_0cb94474(iVar12,param_1,0xca);
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x19) < 0) {
    FUN_0cb5ff10(*piRam2014fa64,iVar12);
    while (iVar5 = FUN_0cb94a44(0,*(undefined2 *)(iVar12 + 0x28)), iVar5 != 0) {
      FUN_0cb94b4c(iVar5,0,0,0xc3);
    }
    FUN_0cb5feec(iVar12);
    FUN_0cb5feec(iVar12 + 8);
    FUN_0cb5feec(iVar12 + 0x10);
    FUN_0cb5feec(iVar12 + 0x18);
    FUN_0cbb5f4c(iVar12 + -4);
  }
  puVar3 = puRam20133f48;
  psVar11 = param_1 + -2;
  cVar18 = SCARRY4((int)&puStack_18,4);
  cVar17 = (int)&stack0xffffffec < 0;
  uVar10 = 0x20133f48;
  if (psVar11 == (short *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar12 = FUN_0ca57a5c();
  if (iVar12 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar12 = (int)((ulonglong)uVar19 >> 0x20);
    puVar4 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar13 = &uStack_28;
    psVar8 = (short *)(puVar4[1] & 0xfffffffc);
    uStack_28 = uVar10;
    psStack_24 = psVar11;
    puStack_18 = (undefined1 *)puVar2;
    if ((puVar4[1] & 1) == 0) {
      if ((short *)0xf < psVar8) {
        psVar11 = (short *)puVar4[3];
        puVar3 = *(uint **)(psVar11 + 4);
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        psVar11 = *(short **)(psVar11 + 2);
        if (psVar8 < (short *)((uint)psVar11 & 0xfffffffc)) goto LAB_0ca56e36;
        psVar11 = (short *)puVar3[2];
        if (psVar11 != (short *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar12 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + (int)psVar8;
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        puVar3 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar12 + 0xc) < puVar3) {
          *(short **)(iVar12 + 0xc) = psVar8;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((short *)0x7 < psVar8) {
      puVar3 = (uint *)(*(int *)(iVar12 + 8) + 1);
      *(uint **)(iVar12 + 8) = puVar3;
      *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + (int)psVar8;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(psVar11 + 6);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(psVar11 + 2) < 4) goto LAB_0ca56e04;
        psVar11 = (short *)(*(uint *)(psVar11 + 2) & 0xfffffffc);
        cVar17 = SBORROW4((int)psVar11,(int)psVar8);
        if (psVar8 <= psVar11) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar13;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar12 = (int)((ulonglong)uVar19 >> 0x20);
      puVar4 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar15;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(short **)((int)puVar2 + -0x14) = psVar11;
      puVar13 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar12);
      FUN_0ca572b0(iVar12,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar5 = *(int *)(iVar12 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar12 + 0x18);
      uVar15 = *(undefined4 *)(iVar12 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar5 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
      psVar8 = (short *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar17 = SBORROW4((int)psVar8,(int)*(short **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (psVar8 == *(short **)((int)puVar2 + -0x50)) {
        uVar10 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar7 = *(uint *)((int)puVar2 + -0x44);
        *puVar4 = *(uint *)((int)puVar2 + -0x50);
        puVar4[1] = uVar10;
        puVar4[2] = uVar6;
        puVar4[3] = uVar7;
        uVar10 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar4[4] = *(uint *)((int)puVar2 + -0x40);
        puVar4[5] = uVar10;
        puVar4[6] = uVar6;
        return puVar4;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      psVar11 = (short *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar2 + -0x7c));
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
    iVar12 = FUN_0ca42594(puVar3);
    if (iVar12 < 0) {
      uVar6 = 0;
      psVar11 = (short *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,psVar11);
      uVar6 = *(uint *)(param_1 + -4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,psVar11,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,psStack_24,puStack_20,uStack_1c);
        iVar12 = FUN_0ca42720(puVar3);
        if (iVar12 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_1 + -4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      psVar11 = param_1 + -6;
      puVar3[7] = puVar3[7] - uVar6;
      puVar2 = (uint *)((int)psVar11 + uVar6);
      uVar10 = puVar2[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar7 = puVar2[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar14 = puVar2[2];
        *(uint *)(uVar7 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar10;
        *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_1 + -4) << 0x1e < 0) {
        psVar11 = (short *)((int)psVar11 - *(uint *)(param_1 + -6));
        uVar10 = *(uint *)(psVar11 + 2);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 + -6) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(psVar11 + 6);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar12 = *(int *)(psVar11 + 4);
        *(int *)(uVar7 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(psVar11 + 6);
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        *(uint *)(psVar11 + 2) = *(uint *)(psVar11 + 2) & 3 | uVar6;
        *puVar2 = uVar6;
      }
      uVar6 = *(uint *)(psVar11 + 2);
      uVar7 = uVar6 & 0xfffffffc;
      uVar10 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar6 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar5 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar12 = iVar5 + 0x2c;
      }
      else {
        iVar12 = 0x14c;
        iVar5 = 0x120;
      }
      uVar10 = iVar5 + (int)puVar3;
      uVar19 = CONCAT44(iVar12 + (int)puVar3,psVar11);
      uVar14 = iVar12 + (int)puVar3;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar10 = *(uint *)(uVar6 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
          *(short **)(uVar14 + 8) = psVar11;
          *(uint *)(psVar11 + 4) = uVar6;
          *(uint *)(psVar11 + 6) = uVar14;
          *(short **)(uVar6 + 0xc) = psVar11;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar6 + 8);
        uVar14 = uVar6;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(short **)(uVar6 + 8) = psVar11;
    *(uint *)(psVar11 + 4) = uVar10;
    *(uint *)(psVar11 + 6) = uVar6;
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
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar12 = (int)uVar19;
      *(int *)(uVar10 + 0x34) = iVar12;
      *(uint *)(iVar12 + 8) = uVar7;
      *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


