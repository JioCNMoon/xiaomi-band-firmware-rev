// view_volume_create_4 @ 0xc3cd0d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * view_volume_create_4(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined4 unaff_r4;
  int *piVar17;
  undefined4 *puVar18;
  int unaff_r5;
  int *piVar19;
  uint *puVar20;
  int unaff_r6;
  uint *puVar21;
  undefined4 *puVar22;
  undefined1 **ppuVar23;
  undefined1 **ppuVar24;
  uint uVar25;
  undefined1 *puVar26;
  char cVar27;
  bool bVar28;
  char cVar29;
  undefined8 uVar30;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 *puStack_5c;
  uint *puStack_58;
  undefined1 *puStack_48;
  uint *puStack_44;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  uint *puStack_1c;
  
  FUN_0c3a0924(param_2);
  puVar4 = (uint *)FUN_0c3a094c();
  if (puVar4 != (uint *)0x0) {
    puVar21 = puVar4 + 1;
    puVar6 = (uint *)((uint *)puVar4[2])[1];
    puVar20 = (uint *)puVar4[2];
    while (puVar1 = puVar6, puVar21 != puVar20) {
      if ((puVar20[-1] == param_2) && ((char)puVar20[-7] == '\0')) {
        FUN_0c3cbf10(1,0x2cc135ec,0x2cc135d8,0x150);
        puVar4 = (uint *)puVar20[-6];
        if (puVar4 != (uint *)0x0) {
          FUN_0c284530();
          uStack_24 = 0x2cc13628;
          puStack_1c = puVar20 + -10;
          puVar4 = (uint *)FUN_0c3ccd80(2,auStack_2c);
        }
      }
      puVar6 = (uint *)puVar1[1];
      puVar20 = puVar1;
    }
    return puVar4;
  }
  FUN_0ca3dfe4(0x2cc133a0,0x61,0);
  puVar4 = (uint *)(unaff_r6 + 0x28);
  puStack_58 = (uint *)(param_4 + 0xa0);
  puStack_48 = auStack_30;
  puStack_44 = (uint *)param_2;
  puVar5 = (undefined4 *)FUN_0c3a094c(extraout_r1);
  if (puVar5 == (undefined4 *)0x0) {
    return (uint *)0x0;
  }
  puVar18 = (undefined4 *)((undefined4 *)puVar5[2])[1];
  puVar22 = (undefined4 *)puVar5[2];
  while (puVar2 = puVar18, puVar5 + 1 != puVar22) {
    FUN_0c284530(puVar22[-6]);
    if (puVar22[-4] != 0) {
      FUN_0ca57f88();
    }
    if (puVar22[-3] != 0) {
      FUN_0ca57f88();
    }
    if (puVar22[-1] != 0) {
      FUN_0c3a1188();
    }
    FUN_0ca57f88(puVar22 + -10);
    puVar18 = (undefined4 *)puVar2[1];
    puVar22 = puVar2;
  }
  if (puVar5[4] == 0) {
    FUN_0c2848d4(*puVar5);
    puVar5[4] = 1;
  }
  puVar22 = (undefined4 *)puVar5[5];
  cVar29 = '\0';
  cVar27 = (int)puVar22 < 0;
  if (puVar22 != (undefined4 *)0x0) {
    piVar19 = puVar22 + 1;
    piVar17 = (int *)*puVar22;
    cVar29 = SBORROW4((int)piVar17,(int)piVar19);
    while (piVar17 != piVar19) {
      FUN_0ca57f88(*(undefined4 *)(piVar17[7] + 8));
      FUN_0ca57f88(piVar17[7]);
      piVar12 = (int *)piVar17[1];
      if ((int *)piVar17[1] == (int *)0x0) {
        do {
          piVar12 = (int *)piVar17[2];
          bVar28 = piVar17 == (int *)*piVar12;
          piVar17 = piVar12;
          if (bVar28) break;
          piVar17 = (int *)piVar12[2];
        } while (piVar12 != (int *)*piVar17);
      }
      else {
        do {
          piVar17 = piVar12;
          piVar12 = (int *)*piVar17;
        } while (piVar12 != (int *)0x0);
      }
      cVar29 = SBORROW4((int)piVar19,(int)piVar17);
    }
    puVar18 = (undefined4 *)puVar22[1];
    if (puVar18 != (undefined4 *)0x0) {
      piVar17 = (int *)*puVar18;
      if (piVar17 != (int *)0x0) {
        if (*piVar17 != 0) {
          FUN_0c3cc008();
        }
        if (piVar17[1] != 0) {
          FUN_0c3cc008();
        }
        if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar17[6],piVar17[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar17,0x20);
      }
      piVar17 = (int *)puVar18[1];
      if (piVar17 != (int *)0x0) {
        if (*piVar17 != 0) {
          FUN_0c3cc008();
        }
        if (piVar17[1] != 0) {
          FUN_0c3cc008();
        }
        if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar17[6],piVar17[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar17,0x20);
      }
      if ((int)((uint)*(byte *)(puVar18 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(puVar18[6],puVar18[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar18,0x20);
    }
    cVar27 = '\0';
    FUN_0c9c1eac(puVar22);
  }
  puVar20 = puRam20133f48;
  uVar16 = 0x20133f48;
  if (puVar5 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  ppuVar24 = &puStack_48;
  puStack_44 = (uint *)(unaff_r5 + 0x1c4);
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    puVar26 = (undefined1 *)0xca56dc5;
    uVar30 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar30 >> 0x20);
    puVar6 = (uint *)uVar30;
    if (cVar27 != cVar29) goto code_r0x0ca56e66;
    puStack_58 = puVar20;
    ppuVar23 = (undefined1 **)&uStack_60;
    puVar22 = (undefined4 *)(puVar6[1] & 0xfffffffc);
    uStack_60 = uVar16;
    puStack_5c = puVar5;
    if ((puVar6[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar22) {
        puVar5 = (undefined4 *)puVar6[3];
        puVar20 = (uint *)puVar5[2];
        if (puVar20 != puVar6) goto LAB_0ca56e2e;
        puVar5 = (undefined4 *)puVar5[1];
        if (puVar22 < (undefined4 *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (undefined4 *)puVar20[2];
        if (puVar5 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar30 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar22;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar4 = *(uint **)((int)uVar30 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar4) {
          *(undefined4 **)(iVar7 + 0xc) = puVar22;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar22) {
      puVar4 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar4;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar22;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar30 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar4 = (uint *)puVar5[3];
      cVar29 = SBORROW4((int)puVar4,(int)puVar20);
      if (puVar4 == puVar20) {
        if ((uint)puVar5[1] < 4) goto LAB_0ca56e04;
        puVar5 = (undefined4 *)(puVar5[1] & 0xfffffffc);
        cVar29 = SBORROW4((int)puVar5,(int)puVar22);
        if (puVar22 <= puVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar27 = '\0';
      puVar26 = (undefined1 *)0xca56e63;
      uVar30 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar24 = ppuVar23;
      if (cVar27 != cVar29) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar30 >> 0x20);
      puVar6 = (uint *)uVar30;
      ppuVar24[-1] = puVar26;
      ppuVar24[-2] = (undefined1 *)ppuVar24;
      ppuVar24[-3] = (undefined1 *)puVar4;
      ppuVar24[-4] = (undefined1 *)puVar20;
      ppuVar24[-5] = (undefined1 *)puVar5;
      ppuVar23 = ppuVar24 + -0x14;
      ppuVar24[-0x13] = (undefined1 *)0x0;
      ppuVar24[-0x12] = (undefined1 *)0x0;
      ppuVar24[-0x11] = (undefined1 *)0x0;
      ppuVar24[-0x10] = (undefined1 *)0x0;
      ppuVar24[-0xf] = (undefined1 *)0x0;
      ppuVar24[-0xe] = (undefined1 *)0x0;
      ppuVar24[-0x14] = (undefined1 *)0x0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,ppuVar24 + -0x14);
      iVar13 = *(int *)(iVar7 + 0x14);
      ppuVar24[-0x10] = ppuVar24[-0x10] + 0x170;
      iVar14 = *(int *)(iVar7 + 0x18);
      uVar9 = *(undefined4 *)(iVar7 + 0x164);
      ppuVar24[-0x14] = (undefined1 *)(iVar13 + 0x170);
      ppuVar24[-0xe] = (undefined1 *)(iVar14 + 0x170);
      FUN_0ca56148(ppuVar24 + -0xd,uVar9);
      puVar22 = (undefined4 *)(ppuVar24[-0x10] + (int)ppuVar24[-0xf]);
      cVar29 = SBORROW4((int)puVar22,(int)ppuVar24[-0x14]);
      ppuVar24[-0x10] = ppuVar24[-0x10] + -(int)ppuVar24[-8];
      ppuVar24[-0xf] = ppuVar24[-8] + (int)ppuVar24[-0xf];
      if (puVar22 == (undefined4 *)ppuVar24[-0x14]) {
        puVar26 = ppuVar24[-0x13];
        puVar11 = ppuVar24[-0x12];
        puVar15 = ppuVar24[-0x11];
        *puVar6 = (uint)ppuVar24[-0x14];
        puVar6[1] = (uint)puVar26;
        puVar6[2] = (uint)puVar11;
        puVar6[3] = (uint)puVar15;
        puVar26 = ppuVar24[-0xf];
        puVar11 = ppuVar24[-0xe];
        puVar6[4] = (uint)ppuVar24[-0x10];
        puVar6[5] = (uint)puVar26;
        puVar6[6] = (uint)puVar11;
        return puVar6;
      }
      puVar26 = (undefined1 *)0xca56ef3;
      uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar20 = (uint *)0x0;
      puVar5 = (undefined4 *)0x0;
      if (cVar29 == '\0') {
        ppuVar24[-0x15] = puVar26;
        ppuVar24[-0x16] = (undefined1 *)(ppuVar24 + -0x14);
        ppuVar24[-0x17] = (undefined1 *)0x0;
        FUN_0ca5553c(uVar9,ppuVar24 + -0x1f);
        ppuVar24[-0x22] = ppuVar24[-0x1b];
        ppuVar24[-0x23] = ppuVar24[-0x1e];
        ppuVar24[-0x24] = ppuVar24[-0x1d];
        ppuVar24[-0x25] = ppuVar24[-0x1f];
        ppuVar24[-0x26] = ppuVar24[-0x1c];
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  puStack_48 = (undefined1 *)puStack_44;
  puStack_44 = puVar4;
  if ((puVar20[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar7 = FUN_0ca42594(puVar20);
    if (iVar7 < 0) {
      uVar8 = 0;
      puVar22 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar20,puVar5);
      uVar8 = puVar5[-1];
      puVar4 = (uint *)(uVar8 & 1);
      if (puVar4 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_70,0,0x20);
        FUN_0c9e8620(0,&uStack_70,8,0);
        uVar16 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_70,uStack_6c,uStack_68,uStack_64,
                     uStack_60,puStack_5c,puStack_58,unaff_r4);
        iVar7 = FUN_0ca42720(puVar20);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      puVar5[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar22 = puVar5 + -2;
      puVar20[7] = puVar20[7] - uVar8;
      puVar6 = (uint *)((int)puVar22 + uVar8);
      uVar16 = puVar6[1];
      if ((int)(uVar16 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar4 = (uint *)(uVar16 << 0x1f);
      if ((int)puVar4 < 0) {
        *puVar6 = uVar8;
        puVar6[1] = uVar16 | 2;
      }
      else {
        uVar16 = uVar16 & 0xfffffffc;
        puVar4 = (uint *)((int)puVar6 + uVar16);
        if (-1 < (int)(puVar4[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar16) != uVar16) goto LAB_0ca56cd8;
        uVar10 = puVar6[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar25 = puVar6[2];
        *(uint *)(uVar10 + 8) = uVar25;
        if (uVar25 != 0) {
          *(uint *)(uVar25 + 0xc) = puVar6[3];
        }
        uVar8 = uVar8 + uVar16;
        puVar5[-1] = puVar5[-1] & 3 | uVar8;
        *puVar4 = uVar8;
        puVar6 = puVar4;
      }
      if ((int)(puVar5[-1] << 0x1e) < 0) {
        puVar22 = (undefined4 *)((int)puVar22 - puVar5[-2]);
        uVar16 = puVar22[1];
        puVar4 = (uint *)(uVar16 << 0x1f);
        if ((int)puVar4 < 0) goto LAB_0ca56ce2;
        if (puVar5[-2] != (uVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = puVar22[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar7 = puVar22[2];
        *(int *)(uVar10 + 8) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0xc) = puVar22[3];
        }
        uVar8 = uVar8 + (uVar16 & 0xfffffffc);
        puVar22[1] = puVar22[1] & 3 | uVar8;
        *puVar6 = uVar8;
      }
      uVar8 = puVar22[1];
      uVar10 = uVar8 & 0xfffffffc;
      uVar16 = uVar8;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar16 = uVar8 << 0x1f;
      if ((int)uVar16 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar13 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar7 = iVar13 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar13 = 0x120;
      }
      uVar16 = iVar13 + (int)puVar20;
      uVar30 = CONCAT44(iVar7 + (int)puVar20,puVar22);
      uVar25 = iVar7 + (int)puVar20;
      uVar3 = *(uint *)(uVar16 + 0x34);
      if (*(uint *)(uVar16 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar3;
        uVar16 = *(uint *)(uVar8 + 4);
        if ((uVar16 == 0) || (uVar16 = uVar16 & 0xfffffffc, uVar10 <= uVar16)) {
          *(undefined4 **)(uVar25 + 8) = puVar22;
          puVar22[2] = uVar8;
          puVar22[3] = uVar25;
          *(undefined4 **)(uVar8 + 0xc) = puVar22;
          goto LAB_0ca56be2;
        }
        uVar16 = *(uint *)(uVar8 + 8);
        uVar25 = uVar8;
        uVar3 = uVar16;
      } while (uVar16 != 0);
    }
    *(undefined4 **)(uVar8 + 8) = puVar22;
    puVar22[2] = uVar16;
    puVar22[3] = uVar8;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar20), (int)puVar6 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar4);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar30 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar30;
      *(int *)(uVar16 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar10;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar30 >> 0x20);
    }
  }
  return puVar6;
}


