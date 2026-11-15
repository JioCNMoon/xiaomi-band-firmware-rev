//  @ 0xc1d3afc  (thumb)

void FUN_0c1d3afc(undefined4 param_1,int *param_2)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  byte bVar6;
  short sVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  short sVar18;
  undefined4 uVar19;
  int iVar20;
  char *pcVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int *piVar25;
  short sVar26;
  int iVar27;
  short *psVar28;
  int *piVar29;
  short sStack_cc;
  int iStack_c4;
  int iStack_b4;
  int iStack_b0;
  uint uStack_a8;
  int iStack_9c;
  int iStack_98;
  short sStack_94;
  short sStack_92;
  uint uStack_90;
  short sStack_8c;
  short sStack_8a;
  short sStack_88;
  short sStack_86;
  short sStack_84;
  short sStack_82;
  short sStack_80;
  short sStack_7e;
  short sStack_7c;
  short sStack_7a;
  short sStack_78;
  short sStack_76;
  uint uStack_74;
  undefined2 uStack_70;
  byte bStack_6a;
  byte bStack_69;
  int *piStack_68;
  char *pcStack_64;
  int iStack_60;
  undefined2 uStack_5c;
  short sStack_5a;
  short sStack_58;
  short sStack_56;
  undefined1 auStack_54 [4];
  int iStack_50;
  uint uStack_44;
  byte bStack_30;
  byte bStack_2c;
  
  iVar9 = FUN_0c1c098c(0x2c683730);
  if (iVar9 != 1) {
    return;
  }
  iVar9 = *param_2;
  bVar6 = *(byte *)(param_2 + 2) & 0x7f;
  if (bVar6 == 0x16) {
    iVar10 = sort_devices(param_2);
    FUN_0c1bb046(iVar9,&sStack_84);
    if (*(int *)(iVar9 + 0x34) == 0) {
      return;
    }
    uVar19 = *(undefined4 *)(iVar10 + 0xc);
    iVar11 = func_0x0c1d7a44(&sStack_7c,&sStack_84,uVar19);
    if (iVar11 == 0) {
      return;
    }
    *(short **)(iVar10 + 0xc) = &sStack_7c;
    iVar12 = FUN_0c1ba810(iVar9,0);
    sVar4 = (sStack_80 + 1) - sStack_84;
    iVar20 = (int)sVar4;
    sVar7 = FUN_0c1cf932(iVar9,iVar20);
    uVar13 = FUN_0c1ba6c8(iVar9,0);
    iStack_b4 = (int)sStack_82;
    piVar29 = *(int **)(iVar9 + 0x34);
    iStack_98 = *piVar29;
    FUN_0c1cfbcc(&iStack_98);
    func_0x0c066740(&piStack_68,0x14);
    FUN_0c1c3e1c(auStack_54);
    iStack_9c = 0;
    iVar16 = (int)(short)(sVar4 - sVar7);
    iStack_c4 = iVar11;
    sVar18 = sStack_84 + sVar7;
LAB_0c1d3be0:
    uRam200bfb80 = 0;
    sVar3 = 0;
    iStack_b0 = 0;
    do {
      while( true ) {
        iVar23 = iStack_98;
        pcVar21 = (char *)(iStack_98 + iStack_9c);
        sVar5 = (short)iVar12;
        if (*(char *)(iStack_98 + iStack_9c) != '\0') break;
        piVar29 = *(int **)((int)piVar29 + *(int *)(iVar9 + 0x30) + 4);
        if (piVar29 == (int *)0x0) goto LAB_0c1d3cee;
        iStack_98 = *piVar29;
        FUN_0c1cfbcc(&iStack_98);
        iStack_9c = 0;
      }
      if (iStack_9c == 0) {
        piStack_68 = piVar29;
        iStack_60 = FUN_0c1d3760(iVar9,piVar29);
        sStack_56 = FUN_0c1d37b4(iVar9,piVar29);
        sStack_58 = *(short *)(iStack_60 + 8) + sVar5;
      }
      sStack_88 = 0;
      if (*pcVar21 == '\0') {
        uVar22 = 0;
        iVar27 = 0;
      }
      else {
        uVar22 = func_0x0c1d880e(pcVar21,iStack_60,(int)sStack_56,iVar16,&sStack_88,0);
        if ((pcVar21[uVar22] == '\0') && (sStack_88 < iVar16)) {
          iVar27 = 0;
        }
        else {
          iVar27 = iVar11;
          if (((uVar22 != 0) && (uRam200bfb80 != 0)) &&
             ((iVar16 < sStack_88 ||
              (((((uStack_74 = uVar22, uVar24 = func_0x0c1d72b4(pcVar21,&uStack_74), 0xd < uVar24 ||
                  ((-0x2402 >> (uVar24 & 0xff)) << 0x1f < 0)) &&
                 (uVar24 = FUN_0c1d1dc8(), uVar24 == 0)) &&
                ((uStack_74 = uVar24,
                 uVar24 = func_0x0c1d71dc(iStack_9c + uVar22 + iVar23,&uStack_74), 0xd < uVar24 ||
                 ((-0x2402 >> (uVar24 & 0xff)) << 0x1f < 0)))) &&
               (iVar23 = FUN_0c1d1dc8(), iVar23 == 0)))))) goto LAB_0c1d3cee;
        }
      }
      sStack_5a = sStack_88;
      iStack_9c = iStack_9c + uVar22;
      iVar17 = (int)sStack_58;
      uStack_5c = (undefined2)uVar22;
      iVar23 = iStack_b0;
      if (iStack_b0 < iVar17) {
        iVar23 = iStack_60;
      }
      if (iStack_b0 < iVar17) {
        sVar3 = *(short *)(iVar23 + 10);
        iStack_b0 = iVar17;
      }
      pcStack_64 = pcVar21;
      if (uRam200bfb80 < 0x40) {
        func_0x0c4349f0((uint)uRam200bfb80 * 0x14 + 0x200bf680,&piStack_68);
        uRam200bfb80 = uRam200bfb80 + 1;
      }
      else {
        func_0x0c1d97ec(3,0x2c68265d,0x27b,0x2c682be8,0x2c682a3f);
      }
      iVar16 = (int)(short)((short)iVar16 - (sStack_88 + sStack_56));
      if ((iVar27 != 0) || (iVar16 < 1)) goto LAB_0c1d3cee;
    } while( true );
  }
  if ((bVar6 == 0x2c) || (bVar6 == 0x2b)) {
    FUN_0c1d1e32(iVar9);
    return;
  }
  if (bVar6 != 0x2e) {
    return;
  }
  bVar6 = *(byte *)(iVar9 + 0x3c);
  psVar28 = (short *)param_2[4];
  uVar13 = bVar6 & 3;
  if (uVar13 == 1) {
    if ((int)((uint)bVar6 << 0x1c) < 0) {
      uVar8 = FUN_0c1d37e0(iVar9,0);
      *(undefined2 *)(iVar9 + 0x2a) = uVar8;
      uVar8 = FUN_0c1d378a(iVar9);
      *(undefined2 *)(iVar9 + 0x2c) = uVar8;
      *(byte *)(iVar9 + 0x3c) = *(byte *)(iVar9 + 0x3c) & 0xf7;
    }
    uVar13 = (uint)*(short *)(iVar9 + 0x2a);
LAB_0c1d41fa:
    iVar10 = (int)*(short *)(iVar9 + 0x2c);
  }
  else {
    if (uVar13 == 2) {
      uVar13 = watch_sleep(iVar9);
      if (-1 < psVar28[1]) {
        if (((int)*(short *)(iVar9 + 0x2a) != uVar13) ||
           ((int)((uint)*(byte *)(iVar9 + 0x3c) << 0x1c) < 0)) {
          iVar10 = FUN_0c1d3888(iVar9,uVar13);
          *(short *)(iVar9 + 0x2a) = (short)uVar13;
          *(short *)(iVar9 + 0x2c) = (short)iVar10;
          *(byte *)(iVar9 + 0x3c) = *(byte *)(iVar9 + 0x3c) & 0xf7;
          goto LAB_0c1d423c;
        }
        goto LAB_0c1d41fa;
      }
    }
    else {
      if ((bVar6 & 3) != 0) {
        iVar10 = 0;
        uVar13 = 0;
        goto LAB_0c1d423c;
      }
      if (-1 < *psVar28) {
        uVar13 = watch_sleep(iVar9);
      }
      if (-1 < psVar28[1]) {
        iVar10 = FUN_0c1bb024(iVar9);
        goto LAB_0c1d423c;
      }
    }
    iVar10 = 0;
  }
LAB_0c1d423c:
  sVar18 = *psVar28;
  if ((int)sVar18 < (int)uVar13) {
    sVar18 = (short)uVar13;
  }
  *psVar28 = sVar18;
  sVar18 = psVar28[1];
  if (sVar18 < iVar10) {
    sVar18 = (short)iVar10;
  }
  psVar28[1] = sVar18;
  return;
LAB_0c1d3cee:
  uVar22 = (uint)uRam200bfb80;
  if (uVar22 == 0) {
LAB_0c1d3cf8:
    *(undefined4 *)(iVar10 + 0xc) = uVar19;
    return;
  }
  uVar24 = uVar22 - 1 & 0xffff;
  iVar23 = uVar24 * 0x14;
  iVar16 = (int)*(short *)(iVar23 + 0x200bf690);
  if ((*(char *)(*(int *)(iVar23 + 0x200bf684) + (uint)*(ushort *)(iVar23 + 0x200bf68c)) == '\0') &&
     (iVar16 = *(int *)(*(int *)(iVar23 + 0x200bf680) + *(int *)(iVar9 + 0x30) + 4), iVar16 != 0)) {
    iVar16 = FUN_0c1d3760(iVar9);
    iVar16 = (int)(short)(*(short *)(iVar16 + 8) + sVar5);
  }
  if (sStack_7e + 1 < (iVar16 + iStack_b4 + iStack_b0) - iVar12) {
    iVar16 = uVar24 * 0x14;
    if (*(char *)(*(int *)(iVar16 + 0x200bf684) + (uint)*(ushort *)(iVar16 + 0x200bf68c)) != '\0') {
      uVar8 = func_0x0c434888();
      *(undefined2 *)(iVar16 + 0x200bf68c) = uVar8;
      uVar8 = func_0x0c1d8ab0(*(undefined4 *)(iVar16 + 0x200bf684),uVar8,
                              *(undefined4 *)(iVar16 + 0x200bf688),
                              (int)*(short *)(iVar16 + 0x200bf692),0);
      *(undefined2 *)(iVar16 + 0x200bf68e) = uVar8;
    }
    uStack_a8 = ((uint)*(byte *)(iVar9 + 0x3c) << 0x1d) >> 0x1f;
    iVar16 = iVar11;
  }
  else {
    iVar16 = 0;
    uStack_a8 = 0;
  }
  if ((int)sStack_7a <= iStack_b4 + iStack_b0) {
    iVar23 = watch_spo2(iVar9,0);
    if ((iVar23 - 2U & 0xff) < 2) {
      iVar27 = 0;
      sVar26 = sVar7;
      if (iStack_c4 == 0) {
        sVar26 = 0;
      }
      iVar17 = 0x200bf680;
      do {
        iVar27 = iVar27 + 1;
        sVar26 = *(short *)(iVar17 + 0xe) + *(short *)(iVar17 + 0x12) + sVar26;
        iVar17 = iVar17 + 0x14;
      } while (iVar27 < (int)uVar22);
      sVar1 = *(short *)(uVar24 * 0x14 + 0x200bf692);
      if ((short)(sVar26 - sVar1) < iVar20) {
        sVar26 = (sVar1 + sVar4) - sVar26;
      }
      else {
        sVar26 = 0;
      }
      if (iVar23 == 2) {
        sVar26 = sVar26 >> 1;
      }
      sVar18 = sVar18 + sVar26;
    }
    piVar25 = (int *)0x200bf680;
    iStack_c4 = 0;
    do {
      iVar27 = piVar25[1];
      sStack_92 = ((((short)iStack_b4 + (short)iStack_b0) - sVar3) + *(short *)(piVar25[2] + 10)) -
                  (short)piVar25[4];
      sStack_94 = sVar18;
      iVar23 = FUN_0c1ba59e(*piVar25 + 8,0x55,&uStack_74);
      if (iVar23 != 1) {
        uStack_74 = FUN_0c1d1dec(iVar9,0);
      }
      uStack_44 = uStack_74;
      iVar23 = FUN_0c1ba59e(*piVar25 + 8,0x56,&uStack_74);
      if (iVar23 == 1) {
        bStack_30 = (byte)uStack_74;
      }
      else {
        bStack_30 = FUN_0c1ba7e8(iVar9,0);
      }
      iStack_50 = FUN_0c1d3760(iVar9,*piVar25);
      iVar23 = FUN_0c1ba59e(*piVar25 + 8,0x67,&uStack_74);
      if (iVar23 == 1) {
        uVar24 = uStack_74 & 0xff;
      }
      else {
        uVar24 = FUN_0c1ba82c(iVar9,0);
      }
      bStack_2c = bStack_2c & 199 | (byte)((uVar24 & 7) << 3);
      if (uVar13 < 0xfd) {
        bStack_30 = (byte)((uint)((int)(short)(ushort)bStack_30 * (int)(short)uVar13) >> 8);
      }
      uVar2 = *(ushort *)(piVar25 + 3);
      if (uStack_a8 == 0) {
        sStack_cc = 0;
        sVar26 = 0;
      }
      else {
        sStack_cc = FUN_0c1d2984(piVar25[2],0x2e);
        sVar26 = sStack_cc * 3;
      }
      sVar26 = (sStack_80 + 1) - sVar26;
      uStack_90 = 0;
LAB_0c1d3fba:
      while( true ) {
        if ((uVar2 <= uStack_90) || (sStack_78 < sStack_94)) goto LAB_0c1d4074;
        uVar14 = func_0x0c1d71dc(iVar27,&uStack_90);
        uVar15 = func_0x0c1d71dc(uStack_90 + iVar27,0);
        iVar23 = FUN_0c1d2984(piVar25[2],uVar14,uVar15);
        iVar17 = sStack_94 + iVar23 + (int)*(short *)((int)piVar25 + 0x12);
        if (iVar17 < sStack_7c) goto code_r0x0c1d400c;
        if ((uStack_a8 != 0) && (sVar26 < iVar17)) break;
        FUN_0c1c18e0(iVar10,auStack_54,&sStack_94,uVar14);
        if (iVar23 != 0) {
          sStack_94 = (short)iVar23 + sStack_94 + *(short *)((int)piVar25 + 0x12);
        }
      }
      iVar23 = 3;
      do {
        FUN_0c1c18e0(iVar10,auStack_54,&sStack_94,0x2e);
        iVar23 = iVar23 + -1;
        sStack_94 = sStack_94 + *(short *)((int)piVar25 + 0x12) + sStack_cc;
      } while (iVar23 != 0);
      if ((int)sStack_94 <= (int)sVar26) {
        sStack_94 = sVar26 + 1;
      }
LAB_0c1d4074:
      iVar23 = FUN_0c1ba59e(*piVar25 + 8,0x5a,&uStack_74);
      uVar24 = uStack_74;
      if (iVar23 != 1) {
        bVar6 = FUN_0c1c427c(iVar9,0,0x5a);
        uVar24 = (uint)bVar6;
      }
      if ((uVar24 & 0xff) != 0) {
        FUN_0c1c3e60(&uStack_74);
        uStack_74 = uStack_44;
        if (*(char *)(iStack_50 + 0xe) == '\0') {
          iVar23 = 1;
        }
        else {
          iVar23 = (int)*(char *)(piVar25[2] + 0xe);
        }
        bStack_6a = bStack_30;
        bStack_69 = bStack_69 & 0xfc | (byte)(((uint)bStack_2c << 0x1a) >> 0x1d) & 3;
        uStack_70 = (undefined2)iVar23;
        if ((int)(uVar24 << 0x1e) < 0) {
          sStack_88 = sStack_94;
          sStack_8a = sStack_92 + (short)((short)piVar25[4] - iVar12 >> 1) + (short)(iVar23 >> 1);
          sStack_8c = sVar18;
          sStack_86 = sStack_8a;
          disconnect_all_devices(iVar10,&uStack_74,&sStack_8c,&sStack_88);
        }
        if ((int)(uVar24 << 0x1f) < 0) {
          sStack_8a = (((sStack_92 - sVar5) + (short)piVar25[4]) - *(short *)(piVar25[2] + 10)) -
                      (short)*(char *)(piVar25[2] + 0xd);
          sStack_88 = sStack_94;
          sStack_8c = sVar18;
          sStack_86 = sStack_8a;
          disconnect_all_devices(iVar10,&uStack_74,&sStack_8c,&sStack_88);
        }
      }
      piVar25 = piVar25 + 5;
      iStack_c4 = iStack_c4 + 1;
      sVar18 = sStack_94;
      if ((int)uVar22 <= iStack_c4) break;
    } while( true );
  }
  iStack_b4 = (int)(short)((short)iStack_b4 + (short)iStack_b0);
  if (((iVar16 != 0) || (sStack_76 + 1 < iStack_b4)) || (piVar29 == (int *)0x0)) goto LAB_0c1d3cf8;
  iStack_c4 = 0;
  iVar16 = iVar20;
  sVar18 = sStack_84;
  goto LAB_0c1d3be0;
code_r0x0c1d400c:
  if (iVar23 != 0) {
    sStack_94 = sStack_94 + *(short *)((int)piVar25 + 0x12) + (short)iVar23;
  }
  goto LAB_0c1d3fba;
}


