// FUN_0c1cea74 @ 0xc1cea74  (thumb)

undefined4 FUN_0c1cea74(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  int unaff_r5;
  uint uVar13;
  undefined8 uVar14;
  char cStack_909;
  undefined1 auStack_908 [12];
  undefined4 uStack_8fc;
  undefined1 **ppuStack_8f8;
  undefined4 uStack_8f4;
  undefined1 *puStack_8f0;
  uint uStack_8ec;
  undefined4 uStack_8e8;
  undefined4 uStack_8e4;
  undefined1 *puStack_8e0;
  undefined4 uStack_8dc;
  undefined4 uStack_8d8;
  undefined4 uStack_8d4;
  undefined1 *puStack_8d0;
  undefined4 uStack_8cc;
  byte bStack_8c8;
  undefined4 uStack_8c4;
  undefined4 uStack_8c0;
  undefined4 uStack_8bc;
  uint uStack_8b8;
  undefined4 uStack_87c;
  undefined1 auStack_858 [8];
  uint uStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined1 *puStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined1 auStack_428 [19];
  undefined1 uStack_415;
  undefined4 uStack_3b0;
  
  puVar1 = (undefined4 *)FUN_0ca3e3b0();
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = norflash_calib_magic_word_valid_2();
    while (iVar2 != 0) {
      iVar3 = func_0x0c597140(iVar2 + 1,0x2cc774f8);
      if ((iVar3 != 0) && (iVar2 = func_0x0c597140(iVar2 + 1,0x2cbc9d20), iVar2 != 0)) {
        FUN_0ca46938(auStack_428,0x400,0x2cc2c19c);
        FUN_0c1cea04(auStack_428,param_2,param_3);
      }
      iVar2 = norflash_calib_magic_word_valid_2(puVar1);
    }
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_0ca40254();
      uVar9 = 0xffffffff;
      *puVar1 = 9;
    }
    else {
      uVar9 = FUN_0ca2661c(*puVar1);
      FUN_0ca57f88(puVar1);
    }
    return uVar9;
  }
  puVar1 = (undefined4 *)FUN_0ca40254();
  uVar12 = *puVar1;
  puVar1 = (undefined4 *)FUN_0ca40254();
  uVar4 = FUN_0ca4e8c0(*puVar1);
  uVar9 = uVar12;
  FUN_0ca4688c(0x2cbc68ac,0x2cbc6884);
  uVar14 = FUN_0ca48078(1);
  puVar10 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
  iVar2 = (int)uVar14;
  uStack_415 = (undefined1)uVar14;
  *puVar10 = uVar9;
  puVar10[1] = uVar4;
  puVar10[2] = uVar12;
  puVar10[3] = auStack_428;
  puVar1 = puVar10 + 4;
  uStack_454 = *(undefined4 *)(unaff_r5 + 8);
  uStack_450 = uStack_3b0;
  uVar9 = 0xffffffff;
  uVar13 = 0;
  iVar3 = 0;
  puStack_8e0 = (undefined1 *)0xffffffff;
  uStack_8dc = 0;
  uRam200fde7c = 0;
  uStack_44c = param_1;
  puStack_448 = auStack_428;
  uStack_444 = param_2;
  uStack_440 = param_3;
FUN_0c1ceb46:
  iVar11 = 0x2cbc68d0;
  iVar5 = FUN_0ca543d4(iVar2,puVar1);
  do {
    if (iVar5 == -1) {
      piVar6 = (int *)FUN_0ca54430();
      if (iVar2 <= *piVar6) goto FUN_0c1cee2e;
      piVar6 = (int *)FUN_0ca54430();
      if (*piVar6 + 1 != iVar2) {
LAB_0c1cebf0:
        iVar5 = 0x2cbc68c8;
        if (iVar3 != 0) {
          iVar5 = iVar3;
        }
        func_0x0c596378(auStack_858,iVar5);
        iVar3 = FUN_0ca46f2c(auStack_858,0x2cbc1f2c);
        if (iVar3 == 0) {
LAB_0c1ceec4:
          FUN_0ca46b70(auStack_858);
          uVar4 = 0xc1ceed1;
          iVar2 = FUN_0ca48078(1);
          uStack_87c = *(undefined4 *)(iVar2 + 8);
          uVar9 = *(undefined4 *)(iVar11 + 8);
          puVar10[0x1d] = uVar9;
          uStack_8fc = uStack_84c;
          cStack_909 = '\0';
          ppuStack_8f8 = &puStack_8e0;
          uStack_8f4 = uVar4;
          iVar2 = FUN_0ca65968(uVar9,auStack_908);
          if (0 < iVar2) {
            do {
              FUN_0c1d1438(0x200ce648,auStack_908,&cStack_909);
            } while (cStack_909 != '\0');
          }
          return 0;
        }
        FUN_0c4c10e4(&uStack_8c0);
        FUN_0c4c1664(uStack_8c0,0,0xc1ce94d);
        FUN_0ca47704(0x2cbc6904,1,0x33,iVar3);
        piVar6 = (int *)FUN_0ca54430();
        iVar5 = *piVar6;
        if (iVar5 < iVar2) {
          puVar1 = puVar1 + iVar5 + 0x3fffffff;
          do {
            puVar1 = puVar1 + 1;
            uStack_8e8 = 0;
            puStack_8f0 = puStack_8e0;
            iVar5 = iVar5 + 1;
            uStack_8ec = uVar13;
            uStack_8e4 = uVar9;
            FUN_0c1ce2a8(uStack_8bc,iVar3,*puVar1,uStack_8dc);
          } while (iVar2 != iVar5);
        }
        FUN_0c4c1134(&uStack_8c0);
        FUN_0ca47014(iVar3);
joined_r0x0c1cec80:
        while (0 < iRam200fde9c) {
          iRam200fde9c = iRam200fde9c + -1;
          iVar2 = iRam200fde98 + iRam200fde9c * 0xc;
          FUN_0ca57f88(*(undefined4 *)(iRam200fde98 + iRam200fde9c * 0xc));
          FUN_0ca57f88(*(undefined4 *)(iVar2 + 4));
        }
        FUN_0ca57f88(iRam200fde98);
        iRam200fde98 = 0;
        uRam200fdea0 = 0;
        while (0 < iRam200fde90) {
          iRam200fde90 = iRam200fde90 + -1;
          iVar2 = iRam200fde8c + iRam200fde90 * 0xc;
          FUN_0ca57f88(*(undefined4 *)(iRam200fde8c + iRam200fde90 * 0xc));
          FUN_0ca57f88(*(undefined4 *)(iVar2 + 4));
        }
        FUN_0ca57f88(iRam200fde8c);
        iRam200fde8c = 0;
        uRam200fde94 = 0;
        while (0 < iRam200fde84) {
          iRam200fde84 = iRam200fde84 + -1;
          iVar2 = iRam200fde80 + iRam200fde84 * 0xc;
          FUN_0ca57f88(*(undefined4 *)(iRam200fde80 + iRam200fde84 * 0xc));
          FUN_0ca57f88(*(undefined4 *)(iVar2 + 4));
        }
        FUN_0ca57f88(iRam200fde80);
        iRam200fde80 = 0;
        uRam200fde88 = 0;
        return 0;
      }
      piVar6 = (int *)FUN_0ca54430();
      puVar8 = auStack_858;
      iVar5 = FUN_0ca29b30(puVar1[*piVar6],puVar8);
      if (iVar5 != 0) {
        piVar6 = (int *)FUN_0ca40254();
        iVar11 = *piVar6;
        puVar1 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4e8c0(*puVar1);
        FUN_0ca4688c(0x2cbc68ec,0x2cbc68dc);
        FUN_0ca48078(1);
        goto LAB_0c1ceec4;
      }
      if ((uStack_850 & 0xf000) != 0x4000) goto LAB_0c1cebf0;
      bStack_8c8 = (byte)uVar13;
      puStack_8d0 = puStack_8e0;
      uStack_8cc = uStack_8dc;
      uStack_8c4 = uVar9;
      piVar6 = (int *)FUN_0ca54430();
      iVar2 = puVar1[*piVar6];
      iVar3 = FUN_0ca29b30(iVar2,&uStack_8c0);
      if (iVar3 == 0) {
        if ((uStack_8b8 & 0xf000) == 0x4000) goto LAB_0c1cee32;
        if ((uStack_8b8 & 0xf000) != 0x8000) goto joined_r0x0c1cec80;
        iVar3 = FUN_0ca4ea60(iVar2,0x2cbc6668);
        iVar5 = func_0x0c5975d8(iVar2);
        if (iVar3 != iVar5 + -3 + iVar2) goto joined_r0x0c1cec80;
        FUN_0ca46938(puVar8,0x101,0x2cbc666c,iVar2);
        iVar3 = FUN_0ca46f2c(puVar8,0x2cbc1f2c);
        if (iVar3 != 0) {
          FUN_0c4c10e4(&uStack_8d8);
          FUN_0c4c1664(uStack_8d8,0,0xc1ce94d);
          uStack_8e4 = uStack_8c4;
          uStack_8ec = (uint)bStack_8c8;
          uStack_8e8 = 1;
          puStack_8f0 = puStack_8d0;
          FUN_0c1ce2a8(uStack_8d4,iVar3,iVar2,uStack_8cc);
          FUN_0ca47014(iVar3);
          FUN_0c4c1134(&uStack_8d8);
          goto joined_r0x0c1cec80;
        }
      }
      else {
        puVar1 = (undefined4 *)FUN_0ca40254();
        uVar9 = *puVar1;
        puVar1 = (undefined4 *)FUN_0ca40254();
        puVar8 = (undefined1 *)FUN_0ca4e8c0(*puVar1);
        puStack_8f0 = puVar8;
        FUN_0ca4688c(0x2cbc6890,0x2cbc6884,iVar2,uVar9);
        FUN_0ca48078(1);
      }
      FUN_0ca4688c(0x2cbc667c,0x2cbc6670,puVar8);
      goto joined_r0x0c1cec80;
    }
    switch(iVar5) {
    case 0x62:
      goto FUN_0c1ced44;
    default:
      goto FUN_0c1ceb46;
    case 0x68:
FUN_0c1cee2e:
      FUN_0c1ce9f0();
LAB_0c1cee32:
      FUN_0c1cea74(iVar2,0xc1ce8c5,&puStack_8d0);
      goto joined_r0x0c1cec80;
    case 0x6d:
      puStack_8e0 = (undefined1 *)0x1;
      goto FUN_0c1ceb46;
    case 0x6f:
      piVar6 = (int *)FUN_0ca54424();
      iVar3 = *piVar6;
      goto FUN_0c1ceb46;
    case 0x70:
      puVar7 = (undefined4 *)FUN_0ca54424();
      uVar9 = FUN_0ca4803c(*puVar7);
      goto FUN_0c1ceb46;
    case 0x73:
      uVar13 = 1;
      goto FUN_0c1ceb46;
    case 0x78:
      iVar11 = 0x2cbc68d0;
      uRam200fde7c = 1;
      iVar5 = FUN_0ca543d4(iVar2,puVar1);
    }
  } while( true );
FUN_0c1ced44:
  puVar7 = (undefined4 *)FUN_0ca54424();
  uStack_8dc = *puVar7;
  goto FUN_0c1ceb46;
}


