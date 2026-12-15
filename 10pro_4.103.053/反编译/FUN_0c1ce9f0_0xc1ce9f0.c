// FUN_0c1ce9f0 @ 0xc1ce9f0  (thumb)

undefined4 FUN_0c1ce9f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  code *pcVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int unaff_r6;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  char cStack_999;
  undefined1 auStack_998 [12];
  undefined4 uStack_98c;
  undefined1 **ppuStack_988;
  undefined4 uStack_984;
  undefined1 *puStack_980;
  uint uStack_97c;
  undefined4 uStack_978;
  undefined4 uStack_974;
  undefined1 *puStack_970;
  undefined4 uStack_96c;
  undefined4 uStack_968;
  undefined4 uStack_964;
  undefined1 *puStack_960;
  undefined4 uStack_95c;
  byte bStack_958;
  undefined4 uStack_954;
  undefined4 uStack_950;
  undefined4 uStack_94c;
  uint uStack_948;
  undefined4 uStack_90c;
  undefined1 auStack_8e8 [8];
  uint uStack_8e0;
  undefined4 uStack_8dc;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined1 *puStack_4d8;
  undefined4 uStack_4d4;
  int iStack_4d0;
  undefined1 auStack_4b8 [19];
  undefined1 uStack_4a5;
  undefined4 uStack_440;
  undefined4 uStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined1 *puStack_a8;
  undefined1 auStack_88 [8];
  uint uStack_80;
  
  FUN_0ca46bb8(0x2cbc66f0);
  uVar17 = FUN_0ca48078(1);
  pcVar9 = (code *)((ulonglong)uVar17 >> 0x20);
  iVar5 = (int)uVar17;
  *(int *)(unaff_r6 + 0x6c) = iVar5;
  iVar1 = FUN_0ca29b30(iVar5,auStack_88);
  if (iVar1 == 0) {
    if ((uStack_80 & 0xf000) == 0x4000) {
      uVar2 = FUN_0c1cea74(iVar5,pcVar9,param_3);
      return uVar2;
    }
    uVar2 = 0;
    if ((uStack_80 & 0xf000) == 0x8000) {
      uVar2 = (*pcVar9)(iVar5,param_3);
    }
    return uVar2;
  }
  piVar3 = (int *)FUN_0ca40254();
  iVar13 = *piVar3;
  puVar4 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4e8c0(*puVar4);
  iVar1 = iVar5;
  FUN_0ca4688c(0x2cbc6890,0x2cbc6884);
  uVar17 = FUN_0ca48078(1);
  uVar16 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_b4 = *(undefined4 *)((int)uVar17 + 8);
  uVar2 = *(undefined4 *)(iVar1 + 8);
  iStack_b0 = iVar13;
  iStack_ac = iVar5;
  puStack_a8 = auStack_88;
  puVar4 = (undefined4 *)FUN_0ca3e3b0();
  if (puVar4 != (undefined4 *)0x0) {
    iVar5 = norflash_calib_magic_word_valid_2();
    while (iVar5 != 0) {
      iVar13 = func_0x0c597140(iVar5 + 1,0x2cc774f8);
      if ((iVar13 != 0) && (iVar5 = func_0x0c597140(iVar5 + 1,0x2cbc9d20), iVar5 != 0)) {
        FUN_0ca46938(auStack_4b8,0x400,0x2cc2c19c);
        FUN_0c1cea04(auStack_4b8,uVar16,iVar1);
      }
      iVar5 = norflash_calib_magic_word_valid_2(puVar4);
    }
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      uVar2 = 0xffffffff;
      *puVar4 = 9;
    }
    else {
      uVar2 = FUN_0ca2661c(*puVar4);
      FUN_0ca57f88(puVar4);
    }
    return uVar2;
  }
  puVar4 = (undefined4 *)FUN_0ca40254();
  uVar12 = *puVar4;
  puVar4 = (undefined4 *)FUN_0ca40254();
  uVar6 = FUN_0ca4e8c0(*puVar4);
  uVar14 = uVar12;
  FUN_0ca4688c(0x2cbc68ac,0x2cbc6884);
  uVar17 = FUN_0ca48078(1);
  puVar10 = (undefined4 *)((ulonglong)uVar17 >> 0x20);
  iVar5 = (int)uVar17;
  uStack_4a5 = (undefined1)uVar17;
  *puVar10 = uVar14;
  puVar10[1] = uVar6;
  puVar10[2] = uVar12;
  puVar10[3] = auStack_4b8;
  puVar4 = puVar10 + 4;
  uStack_4e4 = *(undefined4 *)(iVar13 + 8);
  uStack_4e0 = uStack_440;
  uVar14 = 0xffffffff;
  uVar15 = 0;
  iVar13 = 0;
  puStack_970 = (undefined1 *)0xffffffff;
  uStack_96c = 0;
  uRam200fde7c = 0;
  uStack_4dc = uVar2;
  puStack_4d8 = auStack_4b8;
  uStack_4d4 = uVar16;
  iStack_4d0 = iVar1;
FUN_0c1ceb46:
  iVar11 = 0x2cbc68d0;
  iVar1 = FUN_0ca543d4(iVar5,puVar4);
  do {
    if (iVar1 == -1) {
      piVar3 = (int *)FUN_0ca54430();
      if (iVar5 <= *piVar3) goto FUN_0c1cee2e;
      piVar3 = (int *)FUN_0ca54430();
      if (*piVar3 + 1 != iVar5) {
LAB_0c1cebf0:
        iVar1 = 0x2cbc68c8;
        if (iVar13 != 0) {
          iVar1 = iVar13;
        }
        func_0x0c596378(auStack_8e8,iVar1);
        iVar1 = FUN_0ca46f2c(auStack_8e8,0x2cbc1f2c);
        if (iVar1 == 0) {
LAB_0c1ceec4:
          FUN_0ca46b70(auStack_8e8);
          uVar16 = 0xc1ceed1;
          iVar5 = FUN_0ca48078(1);
          uStack_90c = *(undefined4 *)(iVar5 + 8);
          uVar2 = *(undefined4 *)(iVar11 + 8);
          puVar10[0x1d] = uVar2;
          uStack_98c = uStack_8dc;
          cStack_999 = '\0';
          ppuStack_988 = &puStack_970;
          uStack_984 = uVar16;
          iVar5 = FUN_0ca65968(uVar2,auStack_998);
          if (0 < iVar5) {
            do {
              FUN_0c1d1438(0x200ce648,auStack_998,&cStack_999);
            } while (cStack_999 != '\0');
          }
          return 0;
        }
        FUN_0c4c10e4(&uStack_950);
        FUN_0c4c1664(uStack_950,0,0xc1ce94d);
        FUN_0ca47704(0x2cbc6904,1,0x33,iVar1);
        piVar3 = (int *)FUN_0ca54430();
        iVar13 = *piVar3;
        if (iVar13 < iVar5) {
          puVar4 = puVar4 + iVar13 + 0x3fffffff;
          do {
            puVar4 = puVar4 + 1;
            uStack_978 = 0;
            puStack_980 = puStack_970;
            iVar13 = iVar13 + 1;
            uStack_97c = uVar15;
            uStack_974 = uVar14;
            FUN_0c1ce2a8(uStack_94c,iVar1,*puVar4,uStack_96c);
          } while (iVar5 != iVar13);
        }
        FUN_0c4c1134(&uStack_950);
        FUN_0ca47014(iVar1);
joined_r0x0c1cec80:
        while (0 < iRam200fde9c) {
          iRam200fde9c = iRam200fde9c + -1;
          iVar5 = iRam200fde98 + iRam200fde9c * 0xc;
          FUN_0ca57f88(*(undefined4 *)(iRam200fde98 + iRam200fde9c * 0xc));
          FUN_0ca57f88(*(undefined4 *)(iVar5 + 4));
        }
        FUN_0ca57f88(iRam200fde98);
        iRam200fde98 = 0;
        uRam200fdea0 = 0;
        while (0 < iRam200fde90) {
          iRam200fde90 = iRam200fde90 + -1;
          iVar5 = iRam200fde8c + iRam200fde90 * 0xc;
          FUN_0ca57f88(*(undefined4 *)(iRam200fde8c + iRam200fde90 * 0xc));
          FUN_0ca57f88(*(undefined4 *)(iVar5 + 4));
        }
        FUN_0ca57f88(iRam200fde8c);
        iRam200fde8c = 0;
        uRam200fde94 = 0;
        while (0 < iRam200fde84) {
          iRam200fde84 = iRam200fde84 + -1;
          iVar5 = iRam200fde80 + iRam200fde84 * 0xc;
          FUN_0ca57f88(*(undefined4 *)(iRam200fde80 + iRam200fde84 * 0xc));
          FUN_0ca57f88(*(undefined4 *)(iVar5 + 4));
        }
        FUN_0ca57f88(iRam200fde80);
        iRam200fde80 = 0;
        uRam200fde88 = 0;
        return 0;
      }
      piVar3 = (int *)FUN_0ca54430();
      puVar8 = auStack_8e8;
      iVar1 = FUN_0ca29b30(puVar4[*piVar3],puVar8);
      if (iVar1 != 0) {
        piVar3 = (int *)FUN_0ca40254();
        iVar11 = *piVar3;
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4e8c0(*puVar4);
        FUN_0ca4688c(0x2cbc68ec,0x2cbc68dc);
        FUN_0ca48078(1);
        goto LAB_0c1ceec4;
      }
      if ((uStack_8e0 & 0xf000) != 0x4000) goto LAB_0c1cebf0;
      bStack_958 = (byte)uVar15;
      puStack_960 = puStack_970;
      uStack_95c = uStack_96c;
      uStack_954 = uVar14;
      piVar3 = (int *)FUN_0ca54430();
      iVar5 = puVar4[*piVar3];
      iVar1 = FUN_0ca29b30(iVar5,&uStack_950);
      if (iVar1 == 0) {
        if ((uStack_948 & 0xf000) == 0x4000) goto LAB_0c1cee32;
        if ((uStack_948 & 0xf000) != 0x8000) goto joined_r0x0c1cec80;
        iVar1 = FUN_0ca4ea60(iVar5,0x2cbc6668);
        iVar13 = func_0x0c5975d8(iVar5);
        if (iVar1 != iVar13 + -3 + iVar5) goto joined_r0x0c1cec80;
        FUN_0ca46938(puVar8,0x101,0x2cbc666c,iVar5);
        iVar1 = FUN_0ca46f2c(puVar8,0x2cbc1f2c);
        if (iVar1 != 0) {
          FUN_0c4c10e4(&uStack_968);
          FUN_0c4c1664(uStack_968,0,0xc1ce94d);
          uStack_974 = uStack_954;
          uStack_97c = (uint)bStack_958;
          uStack_978 = 1;
          puStack_980 = puStack_960;
          FUN_0c1ce2a8(uStack_964,iVar1,iVar5,uStack_95c);
          FUN_0ca47014(iVar1);
          FUN_0c4c1134(&uStack_968);
          goto joined_r0x0c1cec80;
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_0ca40254();
        uVar2 = *puVar4;
        puVar4 = (undefined4 *)FUN_0ca40254();
        puVar8 = (undefined1 *)FUN_0ca4e8c0(*puVar4);
        puStack_980 = puVar8;
        FUN_0ca4688c(0x2cbc6890,0x2cbc6884,iVar5,uVar2);
        FUN_0ca48078(1);
      }
      FUN_0ca4688c(0x2cbc667c,0x2cbc6670,puVar8);
      goto joined_r0x0c1cec80;
    }
    switch(iVar1) {
    case 0x62:
      goto FUN_0c1ced44;
    default:
      goto FUN_0c1ceb46;
    case 0x68:
FUN_0c1cee2e:
      FUN_0c1ce9f0();
LAB_0c1cee32:
      FUN_0c1cea74(iVar5,0xc1ce8c5,&puStack_960);
      goto joined_r0x0c1cec80;
    case 0x6d:
      puStack_970 = (undefined1 *)0x1;
      goto FUN_0c1ceb46;
    case 0x6f:
      piVar3 = (int *)FUN_0ca54424();
      iVar13 = *piVar3;
      goto FUN_0c1ceb46;
    case 0x70:
      puVar7 = (undefined4 *)FUN_0ca54424();
      uVar14 = FUN_0ca4803c(*puVar7);
      goto FUN_0c1ceb46;
    case 0x73:
      uVar15 = 1;
      goto FUN_0c1ceb46;
    case 0x78:
      iVar11 = 0x2cbc68d0;
      uRam200fde7c = 1;
      iVar1 = FUN_0ca543d4(iVar5,puVar4);
    }
  } while( true );
FUN_0c1ced44:
  puVar7 = (undefined4 *)FUN_0ca54424();
  uStack_96c = *puVar7;
  goto FUN_0c1ceb46;
}


