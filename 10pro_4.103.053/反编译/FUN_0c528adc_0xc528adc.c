// FUN_0c528adc @ 0xc528adc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c528adc(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  uint *puVar17;
  undefined4 **ppuVar18;
  undefined4 **ppuVar19;
  uint uVar20;
  char cVar21;
  char cVar22;
  undefined4 in_cr2;
  undefined8 uVar23;
  int iStack_47c;
  undefined1 auStack_478 [1000];
  undefined4 *puStack_90;
  uint **ppuStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 *puStack_78;
  uint *puStack_74;
  uint **ppuStack_70;
  undefined4 uStack_6c;
  uint **ppuStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 *puStack_54;
  uint *puStack_50;
  undefined4 uStack_4c;
  undefined4 **ppuStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  
  iVar16 = *param_1;
  if (iVar16 != 0) {
    uVar15 = *(undefined4 *)(iVar16 + 0x14);
    do {
      uVar3 = FUN_0c4c1b2c(uVar15);
      iVar4 = FUN_0c4c1bf8(uVar3,&uStack_1c);
    } while (0 < iVar4);
    if (iVar4 != 0) {
      FUN_0c4c1d40(uStack_1c);
    }
    iVar4 = FUN_0c4c0ebc(*(undefined4 *)(iVar16 + 0x10));
    if (iVar4 == 0) {
      iVar16 = FUN_0c27bf2c(*(undefined4 *)(iVar16 + 0x20));
      if (iVar16 == 0) {
        return (uint *)0x0;
      }
      uStack_24 = 0x2cd054b0;
      uStack_20 = 0x2cc2940c;
      uStack_2c = 0x2cc29434;
      uStack_28 = 0x2cc29370;
      uStack_30 = 0x234;
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29320);
      FUN_0ca3dfe4(0x2cc293d8,0x234,0);
    }
    else {
      iVar16 = FUN_0c27bed4(*(undefined4 *)(iVar16 + 0x20),*(undefined4 *)(iVar16 + 0xc));
      if (iVar16 == 0) {
        return (uint *)0x0;
      }
    }
    puVar17 = (uint *)0x2cc29370;
    uStack_24 = 0x2cd054b0;
    uStack_20 = 0x2cc29330;
    uStack_2c = 0x2cc293a0;
    uStack_28 = 0x2cc29370;
    uStack_30 = 0x232;
    FUN_0ca4ef40(3,0,0x2cc1ec64);
    iVar16 = 0;
    uVar15 = 0xc5284d1;
    puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2cc293d8,0x232);
    *(char *)(iVar16 + 0x2cc29370) = (char)puVar2;
    puVar9 = puRam20133f48;
    coprocessor_storelong(0xc,in_cr2,0x232);
    cVar22 = '\0';
    cVar21 = '\x01';
    uVar14 = 0x20133f48;
    if (puVar2 == (undefined4 *)0x0) {
      return puRam20133f48;
    }
    puStack_3c = (undefined4 *)0x2cc293a0;
    ppuVar19 = &puStack_40;
    puStack_40 = (undefined4 *)0xffffff2e;
    puStack_38 = auStack_18;
    uStack_34 = uVar15;
    iVar16 = FUN_0ca57a5c();
    puVar12 = puStack_3c;
    puVar8 = puStack_40;
    if (iVar16 == 0) {
      puVar8 = (undefined4 *)0xca56dc5;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar16 = (int)((ulonglong)uVar23 >> 0x20);
      puVar7 = (uint *)uVar23;
      if (cVar21 != cVar22) {
        uStack_34._0_3_ = CONCAT12((char)uVar23,(undefined2)uStack_34);
        goto code_r0x0ca56e66;
      }
      uStack_4c = 0x2cc29370;
      puStack_50 = puVar9;
      ppuVar18 = (undefined4 **)&uStack_58;
      puVar12 = (undefined4 *)(puVar7[1] & 0xfffffffc);
      uStack_58 = uVar14;
      puStack_54 = puVar2;
      ppuStack_48 = ppuVar19;
      puStack_44 = puVar8;
      if ((puVar7[1] & 1) == 0) {
        if ((undefined4 *)0xf < puVar12) {
          puVar2 = (undefined4 *)puVar7[3];
          puVar9 = (uint *)puVar2[2];
          if (puVar9 != puVar7) goto LAB_0ca56e2e;
          puVar2 = (undefined4 *)puVar2[1];
          if (puVar12 < (undefined4 *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar2 = (undefined4 *)puVar9[2];
          if (puVar2 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar16 = (int)((ulonglong)uVar23 >> 0x20);
          *(int *)(iVar16 + 0x14) = *(int *)(iVar16 + 0x14) + (int)puVar12;
          *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
          puVar9 = *(uint **)((int)uVar23 + 4);
          if (*(uint **)(iVar16 + 0xc) < puVar9) {
            *(undefined4 **)(iVar16 + 0xc) = puVar12;
          }
          return puVar9;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((undefined4 *)0x7 < puVar12) {
        puVar9 = (uint *)(*(int *)(iVar16 + 8) + 1);
        *(uint **)(iVar16 + 8) = puVar9;
        *(int *)(iVar16 + 0x10) = *(int *)(iVar16 + 0x10) + (int)puVar12;
        return puVar9;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        puVar17 = (uint *)puVar2[3];
        cVar21 = SBORROW4((int)puVar17,(int)puVar9);
        if (puVar17 == puVar9) {
          if ((uint)puVar2[1] < 4) goto LAB_0ca56e04;
          puVar2 = (undefined4 *)(puVar2[1] & 0xfffffffc);
          cVar21 = SBORROW4((int)puVar2,(int)puVar12);
          if (puVar12 <= puVar2) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar22 = '\0';
        puVar8 = (undefined4 *)0xca56e63;
        uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
        ppuVar19 = ppuVar18;
        if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar16 = (int)((ulonglong)uVar23 >> 0x20);
        puVar7 = (uint *)uVar23;
        ppuVar19[-1] = puVar8;
        ppuVar19[-2] = ppuVar19;
        ppuVar19[-3] = puVar17;
        ppuVar19[-4] = puVar9;
        ppuVar19[-5] = puVar2;
        ppuVar18 = ppuVar19 + -0x14;
        ppuVar19[-0x13] = (undefined4 *)0x0;
        ppuVar19[-0x12] = (undefined4 *)0x0;
        ppuVar19[-0x11] = (undefined4 *)0x0;
        ppuVar19[-0x10] = (undefined4 *)0x0;
        ppuVar19[-0xf] = (undefined4 *)0x0;
        ppuVar19[-0xe] = (undefined4 *)0x0;
        ppuVar19[-0x14] = (undefined4 *)0x0;
        FUN_0ca56f38(iVar16);
        FUN_0ca572b0(iVar16,0xca56dc9,ppuVar19 + -0x14);
        iVar4 = *(int *)(iVar16 + 0x14);
        ppuVar19[-0x10] = ppuVar19[-0x10] + 0x5c;
        iVar13 = *(int *)(iVar16 + 0x18);
        uVar15 = *(undefined4 *)(iVar16 + 0x164);
        ppuVar19[-0x14] = (undefined4 *)(iVar4 + 0x170);
        ppuVar19[-0xe] = (undefined4 *)(iVar13 + 0x170);
        FUN_0ca56148(ppuVar19 + -0xd,uVar15);
        puVar12 = (undefined4 *)((int)ppuVar19[-0x10] + (int)ppuVar19[-0xf]);
        cVar21 = SBORROW4((int)puVar12,(int)ppuVar19[-0x14]);
        ppuVar19[-0x10] = (undefined4 *)((int)ppuVar19[-0x10] - (int)ppuVar19[-8]);
        ppuVar19[-0xf] = (undefined4 *)((int)ppuVar19[-8] + (int)ppuVar19[-0xf]);
        if (puVar12 == ppuVar19[-0x14]) {
          puVar2 = ppuVar19[-0x13];
          puVar8 = ppuVar19[-0x12];
          puVar12 = ppuVar19[-0x11];
          *puVar7 = (uint)ppuVar19[-0x14];
          puVar7[1] = (uint)puVar2;
          puVar7[2] = (uint)puVar8;
          puVar7[3] = (uint)puVar12;
          puVar2 = ppuVar19[-0xf];
          puVar8 = ppuVar19[-0xe];
          puVar7[4] = (uint)ppuVar19[-0x10];
          puVar7[5] = (uint)puVar2;
          puVar7[6] = (uint)puVar8;
          return puVar7;
        }
        puVar8 = (undefined4 *)0xca56ef3;
        uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar9 = (uint *)0x0;
        puVar2 = (undefined4 *)0x0;
        if (cVar21 == '\0') {
          ppuVar19[-0x15] = puVar8;
          ppuVar19[-0x16] = ppuVar19 + -0x14;
          ppuVar19[-0x17] = (undefined4 *)0x0;
          FUN_0ca5553c(uVar15,ppuVar19 + -0x1f);
          ppuVar19[-0x22] = ppuVar19[-0x1b];
          ppuVar19[-0x23] = ppuVar19[-0x1e];
          ppuVar19[-0x24] = ppuVar19[-0x1d];
          ppuVar19[-0x25] = ppuVar19[-0x1f];
          ppuVar19[-0x26] = ppuVar19[-0x1c];
          puVar9 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar9;
        }
      } while( true );
    }
    puStack_3c = (undefined4 *)0x2cc29370;
    puStack_40 = puVar12;
    puStack_44 = puVar8;
    if ((puVar9[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
      iVar16 = FUN_0ca42594(puVar9);
      if (iVar16 < 0) {
        uVar10 = 0;
        puVar8 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar9,puVar2);
        uVar10 = puVar2[-1];
        puVar17 = (uint *)(uVar10 & 1);
        if (puVar17 == (uint *)0x0) {
          func_0x0cbbb510(&ppuStack_68,0,0x20);
          FUN_0c9e8620(0,&ppuStack_68,8,0);
          ppuStack_70 = (uint **)uStack_4c;
          puStack_74 = puStack_50;
          uVar14 = 0x2ce28000;
          puStack_78 = puStack_54;
          uStack_7c = uStack_58;
          uStack_80 = uStack_5c;
          uStack_84 = uStack_60;
          uStack_88 = uStack_64;
          ppuStack_8c = ppuStack_68;
          puStack_90 = puVar2;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
          iVar16 = FUN_0ca42720(puVar9);
          if (iVar16 < 0) goto LAB_0ca56cc4;
          puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar9;
        }
        puVar2[-1] = uVar10 & 0xfffffffe;
        uVar10 = uVar10 & 0xfffffffc;
        puVar8 = puVar2 + -2;
        puVar9[7] = puVar9[7] - uVar10;
        puVar7 = (uint *)((int)puVar8 + uVar10);
        uVar14 = puVar7[1];
        if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
        puVar17 = (uint *)(uVar14 << 0x1f);
        if ((int)puVar17 < 0) {
          *puVar7 = uVar10;
          puVar7[1] = uVar14 | 2;
        }
        else {
          uVar14 = uVar14 & 0xfffffffc;
          puVar17 = (uint *)((int)puVar7 + uVar14);
          if (-1 < (int)(puVar17[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar7 + uVar14) != uVar14) goto LAB_0ca56cd8;
          uVar11 = puVar7[3];
          if (uVar11 == 0) goto LAB_0ca56d04;
          uVar20 = puVar7[2];
          *(uint *)(uVar11 + 8) = uVar20;
          if (uVar20 != 0) {
            *(uint *)(uVar20 + 0xc) = puVar7[3];
          }
          uVar10 = uVar10 + uVar14;
          puVar2[-1] = puVar2[-1] & 3 | uVar10;
          *puVar17 = uVar10;
          puVar7 = puVar17;
        }
        if ((int)(puVar2[-1] << 0x1e) < 0) {
          puVar8 = (undefined4 *)((int)puVar8 - puVar2[-2]);
          uVar14 = puVar8[1];
          puVar17 = (uint *)(uVar14 << 0x1f);
          if ((int)puVar17 < 0) goto LAB_0ca56ce2;
          if (puVar2[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar11 = puVar8[3];
          if (uVar11 == 0) goto LAB_0ca56d0c;
          iVar16 = puVar8[2];
          *(int *)(uVar11 + 8) = iVar16;
          if (iVar16 != 0) {
            *(undefined4 *)(iVar16 + 0xc) = puVar8[3];
          }
          uVar10 = uVar10 + (uVar14 & 0xfffffffc);
          puVar8[1] = puVar8[1] & 3 | uVar10;
          *puVar7 = uVar10;
        }
        uVar10 = puVar8[1];
        uVar11 = uVar10 & 0xfffffffc;
        uVar14 = uVar10;
        if (uVar11 < 0x10) goto LAB_0ca56cec;
        uVar14 = uVar10 << 0x1f;
        if ((int)uVar14 < 0) goto LAB_0ca56cf8;
        if (uVar11 < 0x400000) {
          iVar4 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
          iVar16 = iVar4 + 0x2c;
        }
        else {
          iVar16 = 0x14c;
          iVar4 = 0x120;
        }
        uVar14 = iVar4 + (int)puVar9;
        uVar23 = CONCAT44(iVar16 + (int)puVar9,puVar8);
        uVar20 = iVar16 + (int)puVar9;
        uVar1 = *(uint *)(uVar14 + 0x34);
        if (*(uint *)(uVar14 + 0x34) == 0) {
          uVar11 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar10 = uVar1;
          uVar14 = *(uint *)(uVar10 + 4);
          if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar11 <= uVar14)) {
            *(undefined4 **)(uVar20 + 8) = puVar8;
            puVar8[2] = uVar10;
            puVar8[3] = uVar20;
            *(undefined4 **)(uVar10 + 0xc) = puVar8;
            goto LAB_0ca56be2;
          }
          uVar14 = *(uint *)(uVar10 + 8);
          uVar20 = uVar10;
          uVar1 = uVar14;
        } while (uVar14 != 0);
      }
      *(undefined4 **)(uVar10 + 8) = puVar8;
      puVar8[2] = uVar14;
      puVar8[3] = uVar10;
LAB_0ca56be2:
      while (puVar7 = (uint *)FUN_0ca42720(puVar9), (int)puVar7 < 0) {
        FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
        FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar17);
LAB_0ca56cce:
        FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
        FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
        FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
        FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
        uVar11 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar16 = (int)uVar23;
        *(int *)(uVar14 + 0x34) = iVar16;
        *(uint *)(iVar16 + 8) = uVar11;
        *(int *)(iVar16 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
      }
    }
    return puVar7;
  }
  uStack_2c = 0x2cd054b0;
  uStack_28 = 0x2cc29574;
  uStack_34 = 0x2cc2968c;
  uStack_30 = 0x2cc29664;
  puStack_38 = (undefined1 *)0x25d;
  FUN_0ca4ef40(3,0,0x2cc1ec64);
  uVar15 = 0xc528b49;
  iVar4 = iVar16;
  piVar5 = (int *)FUN_0ca3dfe4(0x2cc293d8,0x25d);
  *(char *)(iVar4 + 0x2cc29664) = (char)piVar5;
  coprocessor_storelong(0xc,in_cr2,0x25d);
  puStack_44 = (undefined4 *)0x2cc29664;
  uStack_4c = 0xffffff59;
  iVar4 = *piVar5;
  ppuStack_48 = (undefined4 **)iVar16;
  puStack_40 = &uStack_20;
  puStack_3c = (undefined4 *)uVar15;
  if (iVar4 != 0) {
    iVar16 = FUN_0c4c0ebc(*(undefined4 *)(iVar4 + 0x10));
    if (iVar16 == 0) {
      iVar4 = FUN_0c27bf2c(*(undefined4 *)(iVar4 + 0x20));
      iVar16 = 0;
      if (iVar4 == 0) {
        return (uint *)0x0;
      }
      goto LAB_0c528bec;
    }
    iVar16 = FUN_0c27bed4(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0xc));
    if (iVar16 == 0) {
      return (uint *)0x0;
    }
    iVar4 = 0x232;
    uStack_5c = 0x2cd054b0;
    uStack_58 = 0x2cc29330;
    uStack_64 = 0x2cc293a0;
    uStack_60 = 0x2cc29370;
    ppuStack_68 = (uint **)0x232;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29320);
    FUN_0ca3dfe4(0x2cc293d8,0x232,0);
  }
  iVar16 = 0x240;
  uStack_5c = 0x2cd054b0;
  uStack_58 = 0x2cc29574;
  uStack_64 = 0x2cc29700;
  uStack_60 = 0x2cc296d4;
  ppuStack_68 = (uint **)0x240;
  FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc296c4);
  FUN_0ca3dfe4(0x2cc293d8,0x240,iVar4);
LAB_0c528bec:
  uStack_5c = 0x2cd054b0;
  uStack_58 = 0x2cc2940c;
  uStack_64 = 0x2cc29434;
  uStack_60 = 0x2cc29370;
  ppuStack_68 = (uint **)0x234;
  FUN_0ca4ef40(3,0,0x2cc1ec64);
  uVar3 = 0xc528c19;
  iVar4 = iVar16;
  uVar15 = FUN_0ca3dfe4(0x2cc293d8,0x234);
  *(char *)(iVar4 + 0x2cc29370) = (char)uVar15;
  coprocessor_storelong(0xc,in_cr2,0x234);
  puStack_38 = (undefined1 *)0xffffff30;
  puStack_78 = (undefined4 *)0xffffff30;
  iStack_47c = 0x400;
  puStack_74 = (uint *)iVar16;
  ppuStack_70 = &puStack_50;
  uStack_6c = uVar3;
  ppuStack_68 = &puStack_50;
  iVar16 = FUN_0c279268(0x2cdbae18,auStack_478,&iStack_47c);
  if ((iVar16 == 0) && (iStack_47c != 0)) {
    FUN_0c52f6b0(uVar15,auStack_478,1);
  }
  iStack_47c = 0x400;
  puVar9 = (uint *)FUN_0c27bab8(auStack_478,&iStack_47c);
  if ((puVar9 == (uint *)0x0) && (iStack_47c != 0)) {
    puVar6 = (undefined1 *)FUN_0ca4eed4(auStack_478,0x2f);
    if (puVar6 != (undefined1 *)0x0) {
      *puVar6 = 0;
    }
    FUN_0ca4ee80(auStack_478,0x2cc29738);
    puVar9 = (uint *)FUN_0c52f6b0(uVar15,auStack_478,1);
    return puVar9;
  }
  return puVar9;
}


