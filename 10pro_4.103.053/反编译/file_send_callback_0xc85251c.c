// file_send_callback @ 0xc85251c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

uint file_send_callback(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  byte **ppbVar13;
  char *pcVar14;
  byte *pbVar15;
  int unaff_r6;
  int iVar16;
  byte **ppbVar17;
  byte *pbVar18;
  byte *unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r11;
  undefined4 *in_r12;
  byte *pbVar19;
  byte *pbVar20;
  char cVar21;
  byte *pbStack_388;
  undefined4 uStack_384;
  byte **ppbStack_380;
  undefined4 uStack_37c;
  undefined4 auStack_378 [4];
  byte *apbStack_368 [93];
  byte *pbStack_1f4;
  byte **ppbStack_1f0;
  int iStack_1ec;
  byte **ppbStack_1e8;
  byte abStack_1d0 [4];
  byte **ppbStack_1cc;
  int iStack_1c8;
  undefined4 uStack_1b0;
  byte *pbStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  byte *pbStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  
  pbVar19 = abStack_1d0;
  pbVar20 = abStack_1d0;
  pbVar11 = abStack_1d0;
  uVar10 = (uint)*param_1;
  if (uVar10 != 0) {
    abStack_1d0[0] = 0xb4;
    abStack_1d0[1] = 0x5a;
    abStack_1d0[2] = 0xdf;
    abStack_1d0[3] = 0x2c;
    uVar10 = FUN_0ca4ef40(3,0,0x2ccbd018,0x2ccbcb64);
    return uVar10;
  }
  piVar7 = *(int **)(param_1 + 0x114);
  if ((char)*piVar7 == '\x11') {
    if (*(char *)((int)piVar7 + 1) != '\f') goto LAB_0c852662;
    if (*(short *)((int)piVar7 + 2) != 0x13) {
      abStack_1d0[0] = 0xb4;
      abStack_1d0[1] = 0x5a;
      abStack_1d0[2] = 0xdf;
      abStack_1d0[3] = 0x2c;
      uVar10 = FUN_0ca4ef40(3,0,0x2ccbd078,0x2ccbcb64);
      return uVar10;
    }
    iVar12 = piVar7[4];
    iVar2 = FUN_0c852500();
    if (iVar2 == 0) {
      return 0;
    }
    (**(code **)(iVar2 + 0x14))(&pbStack_1a8,iVar12);
    iVar2 = func_0x0c597140(&pbStack_1a8,iVar12);
    if (iVar2 != 0) {
      func_0x0c596e18(&pbStack_178,0,0x160);
      pbStack_178 = (byte *)0x130c11;
      uStack_170 = CONCAT22(uStack_170._2_2_,0xd);
      uStack_168 = CONCAT31(uStack_168._1_3_,1);
      FUN_0c8ee6ac(&pbStack_178,0,0);
      abStack_1d0[0] = 0xb4;
      abStack_1d0[1] = 0x5a;
      abStack_1d0[2] = 0xdf;
      abStack_1d0[3] = 0x2c;
      FUN_0ca4ef40(6,0,0x2ccbd0c4,0x2ccbcb64);
      iVar2 = 1;
      pbVar3 = (byte *)0x0;
      goto LAB_0c8525b4;
    }
    ppbVar13 = &pbStack_178;
    pbStack_178 = pbStack_1a8;
    uStack_174 = uStack_1a4;
    uStack_170 = uStack_1a0;
    uStack_16c = uStack_19c;
    uStack_168 = uStack_198;
    uStack_164 = uStack_194;
    uStack_160 = uStack_190;
    uStack_15c = uStack_18c;
    uStack_158 = uStack_188;
    uStack_154 = uStack_184;
    uStack_150 = uStack_180;
    uStack_14c = uStack_17c;
    iVar12 = FUN_0c852500();
    if (iVar12 == 0) goto LAB_0c852620;
    uStack_1b0 = 1;
    in_r12 = &uStack_168;
LAB_0c852608:
    uVar5 = in_r12[1];
    uVar6 = in_r12[2];
    uVar8 = in_r12[3];
    *(undefined4 *)pbVar11 = *in_r12;
    *(undefined4 *)(pbVar11 + 4) = uVar5;
    *(undefined4 *)(pbVar11 + 8) = uVar6;
    *(undefined4 *)(pbVar11 + 0xc) = uVar8;
    uVar5 = in_r12[5];
    uVar6 = in_r12[6];
    uVar8 = in_r12[7];
    *(undefined4 *)(pbVar11 + 0x10) = in_r12[4];
    *(undefined4 *)(pbVar11 + 0x14) = uVar5;
    *(undefined4 *)(pbVar11 + 0x18) = uVar6;
    *(undefined4 *)(pbVar11 + 0x1c) = uVar8;
    (**(code **)(iVar12 + 8))(*ppbVar13,ppbVar13[1],ppbVar13[2],ppbVar13[3]);
LAB_0c852620:
    func_0x0c596e18(ppbVar13,0,0x160);
    *ppbVar13 = (byte *)0x130c11;
    *(undefined2 *)(ppbVar13 + 2) = 0xd;
    FUN_0c8ee6ac(ppbVar13,0);
    abStack_1d0[0] = 0xb4;
    abStack_1d0[1] = 0x5a;
    abStack_1d0[2] = 0xdf;
    abStack_1d0[3] = 0x2c;
    ppbStack_1cc = &pbStack_1a8;
    iStack_1c8 = (int)&uStack_1a0 + 2;
    uVar10 = FUN_0ca4ef40(6,0,0x2ccbd094,0x2ccbcb64);
    return uVar10;
  }
  FUN_0ca3dfe4(0x2ccbd030,0xd0,0);
LAB_0c852662:
  iVar12 = 0xc85266d;
  pbVar3 = (byte *)FUN_0ca3dfe4(0x2ccbd030,0xd1);
  pbVar11 = (byte *)(uint)*(ushort *)(unaff_r6 + uVar10);
  iVar2 = *piVar7;
  ppbVar13 = (byte **)piVar7[1];
  iVar16 = piVar7[2];
  ppbVar17 = &pbStack_1a8;
  if (pbVar11 == (byte *)0xcb) goto LAB_0c852768;
  if (iVar2 == 0) goto LAB_0c852608;
  if (&pbStack_1a8 == (byte **)0x0) {
LAB_0c8526b8:
    if (pbVar3 == (byte *)0x0) {
      return 0;
    }
    iVar12 = (**(code **)(pbVar11 + 0x20))(ppbVar13);
    bVar1 = (**(code **)(pbVar11 + 0x24))(ppbVar13);
    unaff_r11 = (uint)bVar1;
    iVar2 = -((uint)((byte *)(unaff_r11 * 4) + 7) & 0x7f8);
    pbVar20 = pbVar19 + iVar2;
    pbVar11 = *(byte **)(iVar12 + 0x30);
    ppbVar17[1] = (byte *)(unaff_r11 * 4);
    ppbVar17[2] = pbVar19 + iVar2 + 0x10;
    if (pbVar11 != (byte *)0x0) {
      unaff_r9 = 0x2cdf5a78;
      unaff_r8 = (byte *)0x2ccbcb64;
      goto LAB_0c8526f0;
    }
  }
  else {
    if (pbVar11 == (byte *)0xcb) {
LAB_0c8525b4:
      uVar10 = FUN_0c8f7474(0x3b0001,pbVar3,iVar2);
      return uVar10;
    }
    if (pbVar11 != (byte *)0xcb) {
      apbStack_368[3] = (byte *)auStack_378;
      pbVar19 = (byte *)auStack_378;
      pcVar14 = (char *)(uint)*pbVar3;
      ppbVar17 = apbStack_368;
      pbStack_1f4 = pbVar11;
      ppbStack_1f0 = ppbVar13;
      iStack_1ec = iVar16;
      ppbStack_1e8 = &pbStack_1a8;
      if (pcVar14 != (char *)0x0) {
        auStack_378[0] = 0x2cdf5a78;
        uVar10 = FUN_0ca4ef40(3,0,0x2ccbd018,0x2ccbcb64);
        return uVar10;
      }
      pcVar9 = *(char **)(pbVar3 + 0x114);
      if (*pcVar9 == '\x11') {
        pcVar9 = (char *)(uint)(byte)pcVar9[1];
        apbStack_368[3] = (byte *)auStack_378;
        if (pcVar9 == (char *)0xa) {
          apbStack_368[3] = (byte *)auStack_378;
          pbVar3 = (byte *)FUN_0c852500(pbVar3,pbVar3);
          ppbVar13 = (byte **)0x0;
          pbVar11 = pbVar3;
          goto LAB_0c8526b8;
        }
      }
      else {
        apbStack_368[3] = (byte *)auStack_378;
        FUN_0ca3dfe4(0x2ccbd030,0x54,0);
      }
      cVar21 = '\0';
      uVar5 = 0xc8527bd;
      uVar10 = FUN_0ca3dfe4(0x2ccbd030);
      if (cVar21 != '\0') {
        uVar10 = (uint)*(ushort *)((int)ppbVar17 + ((uint)pcVar14 >> 8));
        pcVar9 = pcVar14;
      }
      pbVar3 = *(byte **)(pcVar9 + 8);
      ppbVar13 = ppbVar17;
      if (pbVar11 == (byte *)0xcb) {
LAB_0c852800:
        (**(code **)(pbVar11 + 0x10))(uVar10);
        pbVar11 = *ppbVar13;
        pbVar15 = ppbVar13[1];
        pbVar18 = ppbVar13[2];
        ppbVar13[3] = ppbVar13[3];
        ppbVar13[2] = unaff_r8;
        ppbVar13[1] = pbVar18;
        *ppbVar13 = pbVar3;
        ppbVar13[-1] = pbVar15;
        ppbVar13[-2] = pbVar11;
        puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
        if (puVar4 == (undefined4 *)0x0) {
          uVar10 = 0xffffffff;
        }
        else {
          *puVar4 = 0x3b0001;
          puVar4[1] = 0;
          puVar4[2] = 0;
          uVar10 = FUN_0c8f71f0();
          FUN_0ca57f88(puVar4);
        }
        return uVar10;
      }
      if (pbVar11 != (byte *)0xcb) {
        if (pbVar11 == (byte *)0xcb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        ppbVar13 = &pbStack_388;
        pbStack_388 = pbVar11;
        uStack_384 = *(undefined4 *)(pcVar9 + 4);
        ppbStack_380 = ppbVar17;
        uStack_37c = uVar5;
        FUN_0ca4ef40(6,0,0x2cc49338,0x2ccbcb64);
        pbVar11 = (byte *)FUN_0c852500();
        if (pbVar11 == (byte *)0x0) {
          uVar10 = FUN_0ca4ef40(3,0,0x2ccbd12c,0x2ccbcb64);
        }
        else {
          uVar10 = (**(code **)(pbVar11 + 0x20))(0);
          if (*(int *)(uVar10 + 0x30) != 0) goto LAB_0c852800;
          uVar10 = FUN_0ca4ef40(3,0,0x2ccbd14c,0x2ccbcb64);
        }
      }
      return uVar10;
    }
LAB_0c8526f0:
    puVar4 = (undefined4 *)((int)pbVar20 + 0xc);
    do {
      uVar5 = FUN_0ca58054(10);
      puVar4 = puVar4 + 1;
      *puVar4 = uVar5;
      FUN_0ca4ecfc(uVar5,pbVar11,10);
      uVar5 = *puVar4;
      *(byte ***)((int)pbVar20 + 4) = ppbVar13;
      *(undefined4 *)((int)pbVar20 + 8) = uVar5;
      *(undefined4 *)pbVar20 = unaff_r9;
      FUN_0ca4ef40(6,0,0x2ccbd0ec,unaff_r8);
      *(undefined4 *)pbVar20 = unaff_r9;
      *(byte **)((int)pbVar20 + 4) = pbVar11;
      FUN_0ca4ef40(6,0,0x2ccbd104,unaff_r8);
      pbVar11 = *(byte **)(pbVar11 + 0x30);
      ppbVar13 = (byte **)((int)ppbVar13 + 1);
    } while (pbVar11 != (byte *)0x0);
  }
  func_0x0c596e18(ppbVar17 + 4,0,0x160);
  pbVar11 = ppbVar17[2];
  *(undefined2 *)(ppbVar17 + 6) = 0xb;
  ppbVar17[4] = (byte *)0x130a11;
  *(short *)(ppbVar17 + 8) = (short)unaff_r11;
  ppbVar17[9] = pbVar11;
  uVar10 = FUN_0c8ee6ac(ppbVar17 + 4,0);
  if (unaff_r11 == 0) {
    return uVar10;
  }
  iVar16 = 0;
LAB_0c852768:
  pbVar11 = pbVar11 + -4;
  pbVar3 = pbVar11 + (int)ppbVar17[1];
  do {
    pbVar11 = pbVar11 + 4;
    uVar10 = FUN_0ca57f88(*(undefined4 *)pbVar11);
    *(int *)pbVar11 = iVar16;
  } while (pbVar3 != pbVar11);
  return uVar10;
}


