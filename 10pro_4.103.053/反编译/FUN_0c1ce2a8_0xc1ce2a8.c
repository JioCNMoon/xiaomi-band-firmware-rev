// FUN_0c1ce2a8 @ 0xc1ce2a8  (thumb)

void FUN_0c1ce2a8(int *param_1,undefined4 param_2,int param_3,int param_4,undefined1 *param_5,
                 byte param_6,byte param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *puVar8;
  byte *pbVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_c74;
  undefined4 uStack_c70;
  undefined1 auStack_c6c [264];
  undefined1 *puStack_b64;
  undefined4 uStack_b60;
  int *piStack_b5c;
  int *piStack_b58;
  undefined4 uStack_b54;
  uint uStack_b50;
  int iStack_b48;
  uint uStack_b44;
  int *piStack_b40;
  uint uStack_b3c;
  uint uStack_b38;
  int *piStack_b34;
  undefined4 uStack_b30;
  undefined4 uStack_b2c;
  int aiStack_b28 [2];
  int iStack_b20;
  int iStack_aec;
  byte abStack_a28 [512];
  undefined1 auStack_828 [6];
  undefined1 auStack_822 [1018];
  undefined4 uStack_428;
  int iStack_420;
  
  piStack_b40 = (int *)(uint)param_7;
  uStack_b38 = param_8 - 1;
  piVar11 = (int *)(uint)param_6;
  piStack_b34 = param_1;
  if (uStack_b38 < 100) {
    FUN_0ca61a5c(1,&uStack_428);
    iStack_b48 = uStack_428 * 1000 + iStack_420 / 1000000;
  }
  else {
    iStack_b48 = 0;
  }
  uStack_b30 = 0;
  iVar1 = FUN_0c1ce174(piStack_b34,&uStack_b30,param_3);
  uVar6 = uStack_b30;
  if (iVar1 == 0) goto LAB_0c1ce7f6;
  if (piVar11 == (int *)0x0) {
    uVar12 = 0x20;
  }
  else {
    uVar12 = 0x30;
  }
  if ((int)param_5 < 0) {
    uStack_b3c = FUN_0c4c1b3c(iVar1,uStack_b30);
  }
  else {
    uStack_b3c = (uint)(param_5 == (undefined1 *)0x1);
  }
  uStack_b3c = uStack_b3c | uVar12;
  iVar2 = FUN_0ca4eed4(param_3,0x2f);
  if (iVar2 == 0) {
    iVar3 = FUN_0ca4eed4(param_3,0x2e);
    iVar2 = param_3;
  }
  else {
    iVar2 = iVar2 + 1;
    iVar3 = FUN_0ca4eed4(iVar2,0x2e);
  }
  if (iVar3 == 0) {
    iVar3 = func_0x0c5975d8(iVar2);
    iVar3 = iVar2 + iVar3;
  }
  uStack_b44 = iVar3 - iVar2;
  if (0x3fe < uStack_b44) {
    uStack_b44 = 0x3ff;
  }
  func_0x0c595e30(&uStack_428,iVar2);
  if (iVar2 != iVar3) {
    uVar12 = 0;
    pbVar7 = (byte *)&uStack_428;
    do {
      while( true ) {
        if (((*pbVar7 & 0xfd) != 0x2d) && (*pbVar7 != 0x5c)) break;
        uVar12 = uVar12 + 1;
        *pbVar7 = 0x5f;
        pbVar7 = pbVar7 + 1;
        if (uStack_b44 <= uVar12) goto LAB_0c1ce37e;
      }
      uVar12 = uVar12 + 1;
      pbVar7 = pbVar7 + 1;
    } while (uVar12 < uStack_b44);
  }
LAB_0c1ce37e:
  *(undefined1 *)((int)&uStack_428 + uStack_b44) = 0;
  abStack_a28[0] = 0;
  if (param_4 != 0) {
    func_0x0c596e18(aiStack_b28,0,0x100);
    func_0x0c596e18(auStack_828,0,0x100);
    iVar2 = FUN_0ca483d0(param_3,aiStack_b28);
    if (iVar2 == 0) {
      func_0x0c596378(aiStack_b28,param_3);
    }
    iVar2 = FUN_0ca483d0(param_4,auStack_828);
    if (iVar2 == 0) {
      func_0x0c596378(auStack_828,param_4);
    }
    iVar2 = FUN_0ca4ea60(aiStack_b28,auStack_828);
    if (iVar2 != 0) {
      iVar3 = func_0x0c5975d8(auStack_828);
      iVar14 = iVar2 + iVar3;
      if (*(char *)(iVar2 + iVar3) == '/') {
        iVar14 = iVar14 + 1;
      }
      iVar2 = FUN_0ca4eed4(iVar14,0x2f);
      if ((iVar2 != 0) && (iVar2 = iVar2 - iVar14, iVar2 != 0)) {
        func_0x0c595e30(abStack_a28,iVar14,iVar2);
        pbVar4 = abStack_a28 + iVar2;
        pbVar7 = abStack_a28;
        do {
          while( true ) {
            pbVar9 = pbVar7 + 1;
            if (((*pbVar7 & 0xfd) != 0x2d) && (*pbVar7 != 0x5c)) break;
            *pbVar7 = 0x5f;
            pbVar7 = pbVar9;
            if (pbVar9 == pbVar4) goto LAB_0c1ce432;
          }
          pbVar7 = pbVar9;
        } while (pbVar9 != pbVar4);
LAB_0c1ce432:
        abStack_a28[iVar2] = 0;
      }
    }
  }
  param_5 = auStack_828;
  piVar11 = (int *)func_0x0c5975d8(abStack_a28);
  func_0x0c596378(param_5,0x2cd774e8);
  iVar2 = FUN_0ca4eed4(param_3,0x2f);
  if (iVar2 == 0) {
    iVar3 = FUN_0ca4eed4(param_3,0x2e);
    iVar2 = param_3;
  }
  else {
    iVar2 = iVar2 + 1;
    iVar3 = FUN_0ca4eed4(iVar2,0x2e);
  }
  if (iVar3 == 0) {
    iVar3 = func_0x0c5975d8(iVar2);
    iVar3 = iVar3 + iVar2;
  }
  uStack_b44 = iVar3 - iVar2;
  if (0x3f6 < uStack_b44) {
    uStack_b44 = 0x3f7;
  }
  func_0x0c595e30(auStack_822,iVar2);
  auStack_822[uStack_b44] = 0;
  if (piVar11 != (int *)0x0) {
    func_0x0c596378(&uStack_428,abStack_a28);
    *(undefined1 *)((int)&uStack_428 + (int)piVar11) = 0x5f;
    iVar3 = (int)piVar11 + 1U + (int)&uStack_428;
    iVar2 = FUN_0ca4eed4(param_3,0x2f);
    if (iVar2 != 0) {
      param_3 = iVar2 + 1;
    }
    iVar2 = FUN_0ca4eed4(param_3,0x2e);
    if (iVar2 == 0) {
      iVar2 = func_0x0c5975d8(param_3);
      iVar2 = iVar2 + param_3;
    }
    piVar11 = (int *)(0x400 - (int)piVar11);
    if ((int *)(iVar2 - param_3) <= piVar11) {
      piVar11 = (int *)(iVar2 - param_3);
    }
    func_0x0c595e30(iVar3,param_3,piVar11);
    *(undefined1 *)(iVar3 + (int)piVar11) = 0;
  }
  uStack_b50 = uStack_b3c;
  uVar16 = FUN_0c4c0ecc(piStack_b34,iVar1,uVar6,param_5);
  param_3 = (int)((ulonglong)uVar16 >> 0x20);
  uVar6 = (undefined4)uVar16;
  iVar2 = FUN_0c4c0edc();
  piVar10 = piStack_b34;
  if (iVar2 == 0) {
    FUN_0c4c1a44(piStack_b34,iVar1);
    if (piStack_b40 != (int *)0x0) {
      if (cRam200fde7c == '\0') {
        uStack_b50 = 1;
      }
      else {
        uStack_b50 = 3;
      }
      param_5 = (undefined1 *)FUN_0c4c1b4c(piVar10,&uStack_b2c,uVar6,param_3);
      piVar11 = piVar10;
      if (param_5 != (undefined1 *)0x0) {
        piVar10 = piRam200fde9c;
        iVar1 = iRam200fde98;
        piVar11 = piRam200fdea0;
        if (piRam200fde9c == piRam200fdea0) {
          piVar11 = (int *)((int)piRam200fde9c + ((int)piRam200fde9c >> 1) + 4);
          iVar1 = norflash_calib_magic_word_valid_3(iRam200fde98,(int)piVar11 * 0xc);
          piVar10 = piRam200fde9c;
          if (iVar1 == 0) goto LAB_0c1ce7ea;
        }
        piRam200fdea0 = piVar11;
        iRam200fde98 = iVar1;
        iVar1 = iRam200fde98;
        piRam200fde9c = (int *)((int)piVar10 + 1);
        uVar5 = FUN_0ca4e878(&uStack_428);
        *(undefined4 *)(iVar1 + (int)piVar10 * 0xc) = uVar5;
        iVar1 = iVar1 + (int)piVar10 * 0xc;
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        FUN_0ca47704(param_5,1,uStack_b2c,param_2);
        FUN_0c4c1a44(piStack_b34,param_5);
        uVar5 = extraout_r1_01;
        goto joined_r0x0c1ce652;
      }
      goto LAB_0c1ce7de;
    }
    piVar11 = aiStack_b28;
    if (cRam200fde7c == '\0') {
      uStack_b50 = 1;
    }
    else {
      uStack_b50 = 3;
    }
    uStack_b3c = FUN_0c4c1b4c(piStack_b34,piVar11,uVar6,param_3);
    if (uStack_b3c == 0) goto LAB_0c1ce7de;
    if (piRam200fde9c != piRam200fdea0) {
LAB_0c1ce4fe:
      iVar1 = iRam200fde98;
      iVar2 = (int)piRam200fde9c * 0xc;
      iVar3 = iRam200fde98 + (int)piRam200fde9c * 0xc;
      piRam200fde9c = (int *)((int)piRam200fde9c + 1);
      uVar5 = FUN_0ca4e878(param_5);
      *(undefined4 *)(iVar1 + iVar2) = uVar5;
      iVar1 = 0;
      *(undefined4 *)(iVar3 + 4) = 0;
      *(undefined4 *)(iVar3 + 8) = 0;
      FUN_0ca47ba0(param_2,0x2cbc6610,&uStack_428,aiStack_b28[0]);
      FUN_0ca47ba0(param_2,0x2cbc6634,&uStack_428,aiStack_b28[0]);
      if (aiStack_b28[0] != 0) {
        puVar13 = (undefined1 *)(aiStack_b28[0] + -1 + uStack_b3c);
        puVar15 = (undefined1 *)(uStack_b3c - 1);
        do {
          while( true ) {
            puVar15 = puVar15 + 1;
            iVar1 = iVar1 + 1;
            FUN_0ca47ba0(param_2,0x2cbc6654,*puVar15);
            if (iVar1 != 8) break;
            FUN_0ca47a88(10,param_2);
            if (puVar15 == puVar13) goto LAB_0c1ce56a;
            iVar1 = 0;
          }
        } while (puVar15 != puVar13);
        if (iVar1 != 0) {
          FUN_0ca47a88(10,param_2);
        }
      }
LAB_0c1ce56a:
      FUN_0ca47704(0x2cbc6660,1,4,param_2);
      FUN_0c4c1a44(piStack_b34,uStack_b3c);
      uVar5 = extraout_r1;
joined_r0x0c1ce652:
      if (uStack_b38 < 100) {
        FUN_0ca61a5c(1,aiStack_b28);
        uVar16 = FUN_0ca9d338((aiStack_b28[0] * 1000 + iStack_b20 / 1000000) - iStack_b48);
        uVar17 = FUN_0ca9d338(param_8);
        uVar17 = norflash_calib_magic_word_valid_4
                           ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40590000);
        uVar16 = FUN_0ca9d40c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                              (int)((ulonglong)uVar17 >> 0x20));
        FUN_0ca9d40c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x408f4000);
        FUN_0ca9d9bc();
        FUN_0ca545cc();
        uVar5 = extraout_r1_00;
      }
      FUN_0c4c1044(piStack_b34,uVar5,uVar6,param_3);
      return;
    }
    piStack_b40 = (int *)((int)piRam200fde9c + ((int)piRam200fde9c >> 1) + 4);
    iVar1 = norflash_calib_magic_word_valid_3(iRam200fde98,(int)piStack_b40 * 0xc);
    if (iVar1 != 0) {
      piRam200fdea0 = piStack_b40;
      iRam200fde98 = iVar1;
      goto LAB_0c1ce4fe;
    }
  }
  else {
LAB_0c1ce7de:
    FUN_0c1ce1f0(piStack_b34);
    FUN_0ca48078(1);
  }
LAB_0c1ce7ea:
  FUN_0ca4688c(0x2cbc65f8);
  FUN_0ca48078(1);
LAB_0c1ce7f6:
  uVar6 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar6,0x2cbc65e0,param_3);
  uVar6 = 0xc1ce80b;
  uVar16 = FUN_0ca48078(1);
  puVar8 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
  iVar1 = (int)uVar16;
  *(int *)(param_5 + 0x5c) = iVar1;
  puStack_b64 = param_5;
  uStack_b60 = param_2;
  piStack_b5c = piVar11;
  piStack_b58 = &iStack_b48;
  uStack_b54 = uVar6;
  iStack_aec = iVar1;
  iVar2 = FUN_0ca4ea60(iVar1,0x2cbc6668);
  iVar3 = func_0x0c5975d8(iVar1);
  if (iVar2 == iVar3 + -3 + iVar1) {
    FUN_0ca46938(auStack_c6c,0x101,0x2cbc666c,iVar1);
    iVar2 = FUN_0ca46f2c(auStack_c6c,0x2cbc1f2c);
    if (iVar2 != 0) {
      FUN_0c4c10e4(&uStack_c74);
      FUN_0c4c1664(uStack_c74,0,&UNK_0c1ce94d);
      FUN_0c1ce2a8(uStack_c70,iVar2,iVar1,puVar8[1],*puVar8,*(undefined1 *)(puVar8 + 2),1,puVar8[3])
      ;
      FUN_0ca47014(iVar2);
      FUN_0c4c1134(&uStack_c74);
      return;
    }
    FUN_0ca4688c(0x2cbc667c,0x2cbc6670,auStack_c6c);
  }
  return;
}


