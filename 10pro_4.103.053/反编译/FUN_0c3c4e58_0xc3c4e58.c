// FUN_0c3c4e58 @ 0xc3c4e58  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c3c4e58(uint *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint *unaff_r4;
  char *pcVar16;
  uint *unaff_r6;
  char *pcVar17;
  uint *puVar18;
  int iVar19;
  undefined4 unaff_r9;
  uint *puVar20;
  uint **ppuVar21;
  uint **ppuVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  undefined8 uVar26;
  undefined4 *in_stack_00000000;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_10;
  
  puVar9 = *(undefined4 **)*in_stack_00000000;
  FUN_0c3a0924();
  puVar4 = (undefined4 *)FUN_0c3a094c();
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cc11fe8,0x43,0);
    puVar5 = unaff_r4;
  }
  else {
    puVar5 = (uint *)FUN_0ca57fd4(0x74);
    if (puVar5 == (uint *)0x0) {
      uVar10 = 0x2cc126b8;
code_r0x0c3c5000:
      puVar5 = (uint *)FUN_0ca4ef74(3,uVar10);
      return puVar5;
    }
    puVar5[0x14] = 0;
    puVar5[0x15] = 0;
    puVar5[0x13] = 0;
    puVar5[0x10] = 0xffffffff;
    puVar5[0x1c] = 0;
    uVar6 = FUN_0c3a1168(param_1);
    unaff_r9 = 3;
    uVar14 = puVar9[3];
    puVar5[0x1a] = 3;
    puVar5[0x1b] = uVar6;
    puVar5[0x18] = uVar14;
    uVar6 = puVar9[2];
    puVar5[0x19] = puVar9[4];
    puVar5[0x17] = uVar6;
    uVar6 = FUN_0ca4e878(puVar4[1]);
    puVar5[0x1c] = uVar6;
    param_1 = (uint *)*puVar4;
    if (param_1 != (uint *)0x0) {
      pcVar17 = (char *)*puVar9;
      if ((pcVar17 != (char *)0x0) && (*pcVar17 != '\0')) {
        if (*pcVar17 == '/') {
          uVar6 = ps_record_2(0x100,1);
          pcStack_28 = pcVar17;
          FUN_0ca468b8(uVar6,0x2cc126e8,0x2cbbc578,puVar4[1]);
        }
        else {
          uVar6 = FUN_0c3b7048(puVar4[1],pcVar17);
          if (uVar6 == 0) {
            pcStack_28 = (char *)*puVar9;
            FUN_0c3c5000(3,0x2cc126f4,0x2cc126ac,0x2e1);
            iVar7 = 0xca;
            uVar10 = 0x2cc12570;
            param_1 = (uint *)0x0;
            goto FUN_0c3c6184;
          }
        }
        puVar5[0x11] = 0x80000000;
        puVar5[0x12] = 0;
        puVar5[0x13] = uVar6;
        *puVar5 = (uint)puVar5;
        puVar5[0x16] = 1;
        iVar7 = FUN_0c27e734(*puVar4,puVar5,&UNK_0c3c51b9,&UNK_0c3c6259);
        if (iVar7 == 0) {
          return (uint *)0x0;
        }
        uVar10 = 0x2cc1272c;
        goto code_r0x0c3c5000;
      }
      param_1 = (uint *)0x0;
      iVar7 = 0xca;
      uVar10 = 0x2cc12570;
      goto FUN_0c3c6184;
    }
  }
  FUN_0c3c5000(unaff_r9,0x2cc1252c,0x2cc126ac,0x2cc);
  iVar7 = 200;
  uVar10 = 0x2cc12560;
FUN_0c3c6184:
  cVar25 = SCARRY4((int)&puStack_20,4);
  cVar24 = (int)&stack0xffffffe4 < 0;
  uVar6 = puVar5[0x1b];
  puStack_20 = param_1;
  iVar3 = FUN_0c3a11b8(uVar6);
  if (iVar3 == 0) {
    if (iVar7 == 0) {
      cVar24 = (int)param_1 < 0;
      cVar25 = '\0';
      if (param_1 == (uint *)0x0) {
        iVar7 = FUN_0c3a0bd0(uVar6,puVar5[0x17]);
        cVar24 = iVar7 < 0;
        cVar23 = '\0';
        cVar25 = '\0';
        if (iVar7 == 0) {
          cVar24 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x1a1);
          cVar25 = cVar23;
        }
      }
      else {
        iVar7 = FUN_0c3a0bd0(uVar6,puVar5[0x17],param_1);
        if (iVar7 == 0) {
          cVar24 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x19f);
        }
      }
    }
    else {
      iVar7 = FUN_0c3a0bd0(uVar6,puVar5[0x18],uVar10,iVar7);
      cVar24 = iVar7 < 0;
      cVar25 = '\0';
      if (iVar7 == 0) {
        cVar24 = '\0';
        FUN_0c3c5000(3,0x2cc112d8,0x2cc1263c,0x19c);
      }
    }
    iVar7 = FUN_0c3a0bd0(uVar6,puVar5[0x19]);
    if (iVar7 == 0) {
      cVar24 = '\0';
      FUN_0c3c5000(3,0x2cc123a8,0x2cc1263c,0x1a4);
    }
    FUN_0c3a0c34(uVar6,puVar5[0x17]);
    FUN_0c3a0c34(uVar6,puVar5[0x18]);
    FUN_0c3a0c34(uVar6,puVar5[0x19]);
  }
  if (param_1 != (uint *)0x0) {
    FUN_0c3a067c(param_1);
  }
  FUN_0c3a1188(uVar6);
  if (puVar5 == (uint *)0x0) {
    return puVar5;
  }
  puStack_10 = unaff_r6;
  if (puVar5[0x13] != 0) {
    FUN_0ca57f88();
  }
  if (puVar5[0x14] != 0) {
    FUN_0c3a067c();
  }
  uVar6 = puVar5[0x15];
  if (uVar6 != 0) {
    iVar3 = *(int *)(uVar6 + 0x2c);
    iVar19 = uVar6 + 0x28;
    cVar25 = SBORROW4(iVar19,iVar3);
    iVar7 = iVar19 - iVar3;
    iVar15 = *(int *)(iVar3 + 4);
    while (iVar1 = iVar15, iVar19 != iVar3) {
      FUN_0c3c5e74(iVar3 + -0x20);
      cVar25 = SBORROW4(iVar1,iVar19);
      iVar7 = iVar1 - iVar19;
      iVar15 = *(int *)(iVar1 + 4);
      iVar3 = iVar1;
    }
    cVar24 = iVar7 < 0;
    FUN_0ca57f88(*(undefined4 *)(uVar6 + 4));
    FUN_0ca57f88(uVar6);
  }
  if (puVar5[0x1c] != 0) {
    FUN_0ca57f88();
  }
  puVar13 = puRam20133f48;
  pcVar17 = (char *)0x20133f48;
  if (puVar5 == (uint *)0x0) {
    return puRam20133f48;
  }
  ppuVar22 = &puStack_10;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    puVar18 = (uint *)0xca56dc5;
    uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar26 >> 0x20);
    puVar8 = (uint *)uVar26;
    if (cVar24 != cVar25) goto code_r0x0ca56e66;
    puStack_20 = puVar13;
    ppuVar21 = (uint **)&pcStack_28;
    puVar18 = (uint *)(puVar8[1] & 0xfffffffc);
    pcStack_28 = pcVar17;
    puStack_24 = puVar5;
    if ((puVar8[1] & 1) == 0) {
      if ((uint *)0xf < puVar18) {
        puVar5 = (uint *)puVar8[3];
        puVar13 = (uint *)puVar5[2];
        if (puVar13 != puVar8) goto LAB_0ca56e2e;
        puVar5 = (uint *)puVar5[1];
        if (puVar18 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (uint *)puVar13[2];
        if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar26 >> 0x20);
        *(int *)(iVar7 + 0x14) = (int)puVar18 + *(int *)(iVar7 + 0x14);
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar5 = *(uint **)((int)uVar26 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar5) {
          *(uint **)(iVar7 + 0xc) = puVar18;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar18) {
      puVar5 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar5;
      *(int *)(iVar7 + 0x10) = (int)puVar18 + *(int *)(iVar7 + 0x10);
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar8 = (uint *)puVar5[3];
      cVar25 = SBORROW4((int)puVar8,(int)puVar13);
      if (puVar8 == puVar13) {
        if (puVar5[1] < 4) goto LAB_0ca56e04;
        puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
        cVar25 = SBORROW4((int)puVar5,(int)puVar18);
        if (puVar18 <= puVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar24 = '\0';
      puVar18 = (uint *)0xca56e63;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94);
      puStack_10 = puVar8;
      ppuVar22 = ppuVar21;
      if (cVar24 != cVar25) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar26 >> 0x20);
      puVar8 = (uint *)uVar26;
      ppuVar22[-1] = puVar18;
      ppuVar22[-2] = (uint *)ppuVar22;
      ppuVar22[-3] = puStack_10;
      ppuVar22[-4] = puVar13;
      ppuVar22[-5] = puVar5;
      ppuVar21 = ppuVar22 + -0x14;
      ppuVar22[-0x13] = (uint *)0x0;
      ppuVar22[-0x12] = (uint *)0x0;
      ppuVar22[-0x11] = (uint *)0x0;
      ppuVar22[-0x10] = (uint *)0x0;
      ppuVar22[-0xf] = (uint *)0x0;
      ppuVar22[-0xe] = (uint *)0x0;
      ppuVar22[-0x14] = (uint *)0x0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,ppuVar22 + -0x14);
      iVar3 = *(int *)(iVar7 + 0x14);
      ppuVar22[-0x10] = ppuVar22[-0x10] + 0x5c;
      iVar15 = *(int *)(iVar7 + 0x18);
      uVar10 = *(undefined4 *)(iVar7 + 0x164);
      ppuVar22[-0x14] = (uint *)(iVar3 + 0x170);
      ppuVar22[-0xe] = (uint *)(iVar15 + 0x170);
      FUN_0ca56148(ppuVar22 + -0xd,uVar10);
      puVar18 = (uint *)((int)ppuVar22[-0x10] + (int)ppuVar22[-0xf]);
      cVar25 = SBORROW4((int)puVar18,(int)ppuVar22[-0x14]);
      ppuVar22[-0x10] = (uint *)((int)ppuVar22[-0x10] - (int)ppuVar22[-8]);
      ppuVar22[-0xf] = (uint *)((int)ppuVar22[-8] + (int)ppuVar22[-0xf]);
      if (puVar18 == ppuVar22[-0x14]) {
        puVar5 = ppuVar22[-0x13];
        puVar13 = ppuVar22[-0x12];
        puVar18 = ppuVar22[-0x11];
        *puVar8 = (uint)ppuVar22[-0x14];
        puVar8[1] = (uint)puVar5;
        puVar8[2] = (uint)puVar13;
        puVar8[3] = (uint)puVar18;
        puVar5 = ppuVar22[-0xf];
        puVar13 = ppuVar22[-0xe];
        puVar8[4] = (uint)ppuVar22[-0x10];
        puVar8[5] = (uint)puVar5;
        puVar8[6] = (uint)puVar13;
        return puVar8;
      }
      puVar8 = (uint *)0xca56ef3;
      uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar13 = (uint *)0x0;
      puVar5 = (uint *)0x0;
      if (cVar25 == '\0') {
        ppuVar22[-0x15] = puVar8;
        ppuVar22[-0x16] = (uint *)(ppuVar22 + -0x14);
        ppuVar22[-0x17] = (uint *)0x0;
        FUN_0ca5553c(uVar10,ppuVar22 + -0x1f);
        ppuVar22[-0x22] = ppuVar22[-0x1b];
        ppuVar22[-0x23] = ppuVar22[-0x1e];
        ppuVar22[-0x24] = ppuVar22[-0x1d];
        ppuVar22[-0x25] = ppuVar22[-0x1f];
        ppuVar22[-0x26] = ppuVar22[-0x1c];
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar13[0x59] == 0) || (puVar8 = (uint *)FUN_0ca55ee0(), (int)puVar8 < 0)) {
    iVar7 = FUN_0ca42594(puVar13);
    if (iVar7 < 0) {
      pcVar11 = (char *)0x0;
      puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar13,puVar5);
      uVar6 = puVar5[-1];
      puVar18 = (uint *)(uVar6 & 1);
      if (puVar18 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pcVar17 = (char *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,uStack_2c,
                     pcStack_28,puStack_24,puStack_20,unaff_r4);
        iVar7 = FUN_0ca42720(puVar13);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      puVar5[-1] = uVar6 & 0xfffffffe;
      pcVar11 = (char *)(uVar6 & 0xfffffffc);
      puVar8 = puVar5 + -2;
      puVar13[7] = puVar13[7] - (int)pcVar11;
      puVar20 = (uint *)((int)puVar8 + (int)pcVar11);
      pcVar17 = (char *)puVar20[1];
      if ((int)pcVar17 << 0x1e < 0) goto LAB_0ca56cce;
      puVar18 = (uint *)((int)pcVar17 << 0x1f);
      if ((int)puVar18 < 0) {
        *puVar20 = (uint)pcVar11;
        puVar20[1] = (uint)pcVar17 | 2;
      }
      else {
        pcVar17 = (char *)((uint)pcVar17 & 0xfffffffc);
        puVar18 = (uint *)((int)puVar20 + (int)pcVar17);
        if (-1 < (int)(puVar18[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(char **)((int)puVar20 + (int)pcVar17) != pcVar17) goto LAB_0ca56cd8;
        uVar6 = puVar20[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar14 = puVar20[2];
        *(uint *)(uVar6 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar20[3];
        }
        pcVar11 = pcVar11 + (int)pcVar17;
        puVar5[-1] = puVar5[-1] & 3 | (uint)pcVar11;
        *puVar18 = (uint)pcVar11;
        puVar20 = puVar18;
      }
      if ((int)(puVar5[-1] << 0x1e) < 0) {
        puVar8 = (uint *)((int)puVar8 - puVar5[-2]);
        pcVar17 = (char *)puVar8[1];
        puVar18 = (uint *)((int)pcVar17 << 0x1f);
        if ((int)puVar18 < 0) goto LAB_0ca56ce2;
        if (puVar5[-2] != ((uint)pcVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = puVar8[3];
        if (uVar6 == 0) goto LAB_0ca56d0c;
        uVar14 = puVar8[2];
        *(uint *)(uVar6 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar8[3];
        }
        puVar8[1] = puVar8[1] & 3 | (uint)(pcVar11 + ((uint)pcVar17 & 0xfffffffc));
        *puVar20 = (uint)(pcVar11 + ((uint)pcVar17 & 0xfffffffc));
      }
      pcVar11 = (char *)puVar8[1];
      pcVar16 = (char *)((uint)pcVar11 & 0xfffffffc);
      pcVar17 = pcVar11;
      if (pcVar16 < (char *)0x10) goto LAB_0ca56cec;
      pcVar17 = (char *)((int)pcVar11 << 0x1f);
      if ((int)pcVar17 < 0) goto LAB_0ca56cf8;
      if (pcVar16 < (char *)0x400000) {
        iVar3 = (0x1f - LZCOUNT((uint)pcVar11 >> 4)) * 0x10;
        iVar7 = iVar3 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar3 = 0x120;
      }
      pcVar17 = (char *)((int)puVar13 + iVar3);
      uVar26 = CONCAT44((char *)((int)puVar13 + iVar7),puVar8);
      pcVar12 = (char *)((int)puVar13 + iVar7);
      pcVar2 = *(char **)(pcVar17 + 0x34);
      if (*(char **)(pcVar17 + 0x34) == (char *)0x0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar11 = pcVar2;
        pcVar17 = *(char **)(pcVar11 + 4);
        if ((pcVar17 == (char *)0x0) ||
           (pcVar17 = (char *)((uint)pcVar17 & 0xfffffffc), pcVar16 <= pcVar17)) {
          *(uint **)(pcVar12 + 8) = puVar8;
          puVar8[2] = (uint)pcVar11;
          puVar8[3] = (uint)pcVar12;
          *(uint **)(pcVar11 + 0xc) = puVar8;
          goto LAB_0ca56be2;
        }
        pcVar17 = *(char **)(pcVar11 + 8);
        pcVar12 = pcVar11;
        pcVar2 = pcVar17;
        puStack_10 = puVar18;
      } while (pcVar17 != (char *)0x0);
    }
    *(uint **)(pcVar11 + 8) = puVar8;
    puVar8[2] = (uint)pcVar17;
    puVar8[3] = (uint)pcVar11;
    puVar18 = puStack_10;
LAB_0ca56be2:
    while (puVar8 = (uint *)FUN_0ca42720(puVar13), (int)puVar8 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar18);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar26;
      *(int *)(pcVar17 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar6;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar26 >> 0x20);
    }
  }
  return puVar8;
}


