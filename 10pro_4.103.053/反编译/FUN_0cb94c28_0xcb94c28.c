// FUN_0cb94c28 @ 0xcb94c28  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb94c28(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  undefined1 *puVar15;
  undefined4 unaff_r4;
  int iVar16;
  uint *unaff_r6;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  puVar5 = (undefined4 *)FUN_0cb610e8(param_3);
  if (puVar5 == (undefined4 *)0x0) {
    return (uint *)0x0;
  }
  *puVar5 = 0;
  puVar6 = (uint *)FUN_0cb92aec(*(undefined2 *)(puVar5 + 1));
  for (iVar16 = *(int *)(*piRam2014fa64 + 0x20);
      (iVar16 != 0 && (*(short *)(iVar16 + 6) != *(short *)((int)puVar5 + 6)));
      iVar16 = *(int *)(iVar16 + -4)) {
  }
  puVar15 = (undefined1 *)0xc2;
  puVar7 = (uint *)FUN_0cb94b4c(iVar16,puVar6,0);
  if (puVar6 == (uint *)0x0) {
    return puVar7;
  }
  if (*(char *)((int)puVar6 + 9) == '\x02') {
    return puVar6;
  }
  *(undefined1 *)((int)puVar6 + 9) = 2;
  if (*(char *)((int)puVar6 + 10) == '\x01') {
    if (((int)((uint)(byte)puVar6[2] << 0x1d) < 0) || (*(short *)((int)puVar6 + 0xe) == -1)) {
      if ((char)puVar6[3] == '\0') goto LAB_0cb92b24;
      *(undefined1 *)(puVar6 + 3) = 0;
      FUN_0cb73314(puVar6[4]);
    }
    else {
      FUN_0cb73078();
    }
  }
  else {
    if ((short)puVar6[3] == 0) {
      *(undefined1 *)((int)puVar6 + 9) = 0;
      goto FUN_0cb92f80;
    }
    psVar14 = (short *)FUN_0cbb5f3c(4);
    psVar14[0] = 0;
    psVar14[1] = 0;
    *psVar14 = (short)puVar6[3];
    FUN_0cb79d30();
  }
  if (*(char *)((int)puVar6 + 9) != '\0') {
LAB_0cb92b24:
    while (puStack_18 = puVar15, iVar16 = FUN_0cb94fa8(puVar6), iVar16 != 0) {
      FUN_0cb95374();
      puVar15 = puStack_18;
    }
    iVar16 = FUN_0cb94990(0,puVar6);
    while (iVar16 != 0) {
      FUN_0cb94924();
      iVar16 = FUN_0cb94990(0,puVar6);
    }
    do {
      iVar16 = FUN_0cb94a44(iVar16,(short)*puVar6);
      if (iVar16 == 0) {
        return (uint *)0x0;
      }
      while (((*(byte *)(iVar16 + 9) >> 4 != 6 ||
              (-1 < (int)((uint)*(byte *)(iVar16 + 0x12) << 0x1f))) &&
             (iVar4 = FUN_0cb94964(iVar16), iVar4 == 0))) {
        FUN_0cb94b4c(iVar16,puVar6,0,0xc3);
        iVar16 = FUN_0cb94a44(0,(short)*puVar6);
        if (iVar16 == 0) {
          return (uint *)0x0;
        }
      }
    } while( true );
  }
FUN_0cb92f80:
  uStack_14 = unaff_r4;
  FUN_0cb5ff10(*piRam2014fa64 + 8,puVar6);
  FUN_0cb92b18(puVar6);
  for (iVar16 = *(int *)*piRam2014fa64;
      (iVar16 != 0 && (*(short *)(iVar16 + 0x28) != (short)*puVar6)); iVar16 = *(int *)(iVar16 + -4)
      ) {
  }
  for (psVar14 = (short *)((int *)*piRam2014fa64)[2]; psVar14 != (short *)0x0;
      psVar14 = *(short **)(psVar14 + -2)) {
    if (*psVar14 == (short)*puVar6) goto LAB_0cb92fca;
  }
  iVar4 = FUN_0cbaec6c(iVar16 + 0x20,8,0);
  if (iVar4 << 0x1c < 0) {
    *(byte *)(puVar6 + 2) = (byte)puVar6[2] | 0x40;
  }
  FUN_0cb5feec(iVar16);
LAB_0cb92fca:
  puStack_20 = (uint *)0x0;
  FUN_0cb94474(iVar16,puVar6,0xca);
  if ((int)((uint)(byte)puVar6[2] << 0x19) < 0) {
    FUN_0cb5ff10(*piRam2014fa64,iVar16);
    while (iVar4 = FUN_0cb94a44(0,*(undefined2 *)(iVar16 + 0x28)), iVar4 != 0) {
      FUN_0cb94b4c(iVar4,0,0,0xc3);
    }
    FUN_0cb5feec(iVar16);
    FUN_0cb5feec(iVar16 + 8);
    FUN_0cb5feec(iVar16 + 0x10);
    FUN_0cb5feec(iVar16 + 0x18);
    FUN_0cbb5f4c(iVar16 + -4);
  }
  puVar7 = puRam20133f48;
  puVar3 = puVar6 + -1;
  cVar21 = SCARRY4((int)&puStack_18,4);
  cVar20 = (int)&uStack_14 < 0;
  uVar13 = 0x20133f48;
  if (puVar3 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar16 = FUN_0ca57a5c();
  if (iVar16 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar16 = (int)((ulonglong)uVar22 >> 0x20);
    puVar6 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_20 = puVar7;
    puVar17 = &uStack_28;
    puVar11 = (uint *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar13;
    puStack_24 = puVar3;
    puStack_18 = (undefined1 *)puVar2;
    uStack_14 = uVar18;
    if ((puVar6[1] & 1) == 0) {
      if ((uint *)0xf < puVar11) {
        puVar3 = (uint *)puVar6[3];
        puVar7 = (uint *)puVar3[2];
        if (puVar7 != puVar6) goto LAB_0ca56e2e;
        puVar3 = (uint *)puVar3[1];
        if (puVar11 < (uint *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar3 = (uint *)puVar7[2];
        if (puVar3 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar16 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar16 + 0x14) = *(int *)(iVar16 + 0x14) + (int)puVar11;
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
        puVar6 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar16 + 0xc) < puVar6) {
          *(uint **)(iVar16 + 0xc) = puVar11;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar11) {
      puVar6 = (uint *)(*(int *)(iVar16 + 8) + 1);
      *(uint **)(iVar16 + 8) = puVar6;
      *(int *)(iVar16 + 0x10) = *(int *)(iVar16 + 0x10) + (int)puVar11;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar3[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if (puVar3[1] < 4) goto LAB_0ca56e04;
        puVar3 = (uint *)(puVar3[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)puVar3,(int)puVar11);
        if (puVar11 <= puVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar17;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar16 = (int)((ulonglong)uVar22 >> 0x20);
      puVar6 = (uint *)uVar22;
      *(undefined4 *)((int)puVar2 + -4) = uVar18;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar7;
      *(uint **)((int)puVar2 + -0x14) = puVar3;
      puVar17 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar16);
      FUN_0ca572b0(iVar16,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar4 = *(int *)(iVar16 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar16 + 0x18);
      uVar18 = *(undefined4 *)(iVar16 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar4 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar18);
      puVar11 = (uint *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar20 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar11 == *(uint **)((int)puVar2 + -0x50)) {
        uVar13 = *(uint *)((int)puVar2 + -0x4c);
        uVar8 = *(uint *)((int)puVar2 + -0x48);
        uVar9 = *(uint *)((int)puVar2 + -0x44);
        *puVar6 = *(uint *)((int)puVar2 + -0x50);
        puVar6[1] = uVar13;
        puVar6[2] = uVar8;
        puVar6[3] = uVar9;
        uVar13 = *(uint *)((int)puVar2 + -0x3c);
        uVar8 = *(uint *)((int)puVar2 + -0x38);
        puVar6[4] = *(uint *)((int)puVar2 + -0x40);
        puVar6[5] = uVar13;
        puVar6[6] = uVar8;
        return puVar6;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      puVar3 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar16 = FUN_0ca42594(puVar7);
    if (iVar16 < 0) {
      uVar8 = 0;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,puVar3);
      uVar8 = puVar6[-2];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar16 = FUN_0ca42720(puVar7);
        if (iVar16 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      puVar6[-2] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar3 = puVar6 + -3;
      puVar7[7] = puVar7[7] - uVar8;
      puVar2 = (uint *)((int)puVar3 + uVar8);
      uVar13 = puVar2[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar8;
        puVar2[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar9 = puVar2[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar10 = puVar2[2];
        *(uint *)(uVar9 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar2[3];
        }
        uVar8 = uVar8 + uVar13;
        puVar6[-2] = puVar6[-2] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar2 = unaff_r6;
      }
      if ((int)(puVar6[-2] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - puVar6[-3]);
        uVar13 = puVar3[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar6[-3] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar3[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        uVar10 = puVar3[2];
        *(uint *)(uVar9 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + (uVar13 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar8;
        *puVar2 = uVar8;
      }
      uVar8 = puVar3[1];
      uVar9 = uVar8 & 0xfffffffc;
      uVar13 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar8 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar4 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar16 = iVar4 + 0x2c;
      }
      else {
        iVar16 = 0x14c;
        iVar4 = 0x120;
      }
      uVar13 = iVar4 + (int)puVar7;
      uVar22 = CONCAT44(iVar16 + (int)puVar7,puVar3);
      uVar10 = iVar16 + (int)puVar7;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar13 = *(uint *)(uVar8 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar9 <= uVar13)) {
          *(uint **)(uVar10 + 8) = puVar3;
          puVar3[2] = uVar8;
          puVar3[3] = uVar10;
          *(uint **)(uVar8 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar8 + 8);
        uVar10 = uVar8;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(uint **)(uVar8 + 8) = puVar3;
    puVar3[2] = uVar13;
    puVar3[3] = uVar8;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar7), (int)puVar2 < 0) {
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar16 = (int)uVar22;
      *(int *)(uVar13 + 0x34) = iVar16;
      *(uint *)(iVar16 + 8) = uVar9;
      *(int *)(iVar16 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar2;
}


