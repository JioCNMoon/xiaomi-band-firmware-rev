// FUN_0c188e10 @ 0xc188e10  (thumb)

int FUN_0c188e10(int param_1,int *param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  char *pcVar20;
  uint uVar21;
  char *pcStack_74;
  int iStack_6c;
  uint uStack_64;
  uint *puStack_5c;
  undefined4 *puStack_58;
  uint *puStack_54;
  undefined1 uStack_45;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar10 = *param_2;
  iVar3 = func_0x0c195d2c(param_1,0,0x12);
  iVar14 = param_2[1];
  iStack_38 = iVar3;
  iStack_38 = func_0x0c195d2c(param_1,0,0x10);
  iVar14 = iVar14 - iStack_38;
  FUN_0c13f5b8(param_1,&iStack_38);
  iVar11 = iStack_30 - iStack_38;
  pcVar20 = *(char **)(param_1 + 0x34);
  uVar4 = func_0x0c195d2c(param_1,0,0x5a);
  uStack_3c = uVar4;
  uVar5 = func_0x0c195d2c(param_1,0,0x5c);
  uStack_3c = uVar5;
  uVar6 = func_0x0c195d2c(param_1,0,0x5b);
  uStack_64 = (((uint)*(byte *)(param_1 + 0x6c) << 0x1b) >> 0x1f) << 3;
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1a) < 0) {
    uStack_64 = uStack_64 | 1;
  }
  iVar15 = *(int *)(uVar4 + 0xc);
  uStack_3c = uVar6;
  uStack_3c = func_0x0c195d2c(param_1,0,1);
  if (((uStack_3c == 0x200007d1) &&
      (uStack_3c = func_0x0c195d2c(param_1,0,5), uStack_3c == 0x1fffffff)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x33) << 0x1c))) {
    uStack_64 = uStack_64 | 2;
  }
  pcVar9 = pcVar20;
  iStack_6c = param_3;
  if (*pcVar20 == '\0') {
    pcStack_74 = pcVar20;
    if (param_3 == 0) {
      iVar7 = 0;
      uVar12 = 0;
      uVar21 = 0;
      goto LAB_0c188f66;
    }
    pcVar9 = (char *)FUN_0c17a2c4(1);
    iVar7 = 0;
    uVar12 = 0;
    uVar21 = 0;
    iStack_6c = 0;
  }
  else {
    iVar16 = iVar15;
    uVar21 = 0;
    do {
      iVar17 = iVar16 + uVar5 + iVar15;
      if (((iStack_2c - iStack_34) + 1 < iVar17) && ((*(byte *)(param_1 + 0x6c) & 7) == 1)) {
        uStack_64 = uStack_64 | 4;
      }
      iVar7 = FUN_0c177e50(pcVar9,0xffffffff,uVar4,uVar6,iVar11 + 1,0,uStack_64);
      uVar12 = iVar7 + uVar21;
      if (iVar14 <= iVar16) {
        uStack_3c = uVar12;
        iVar14 = (*pcRam2cd86aec)(pcVar20,&uStack_3c);
        if ((iVar14 != 10) && (pcVar20[uVar12] == '\0')) {
          uVar12 = uVar12 + 1;
          iVar7 = uVar12 - uVar21;
        }
        goto joined_r0x0c189044;
      }
      pcVar9 = pcVar20 + uVar12;
      iVar16 = iVar17;
      uVar21 = uVar12;
    } while (pcVar20[uVar12] != '\0');
    iVar7 = 0;
joined_r0x0c189044:
    pcStack_74 = pcVar9;
    if (param_3 == 0) goto LAB_0c188f66;
    pcVar9 = (char *)FUN_0c17a2c4(iVar7 + 1);
    iStack_6c = iVar7;
    if (((uVar12 != 0) && (pcVar20[uVar12 - 1] == '\0')) && (iVar7 != 0)) {
      iStack_6c = iVar7 + -1;
    }
  }
  uStack_3c = func_0x0c195d2c(param_1,0,0x27);
  FUN_0c1744a4(pcStack_74,pcVar9,iStack_6c,uStack_3c & 0xff,0,0);
LAB_0c188f66:
  iVar14 = func_0x0c195d9c(param_1,0,*(undefined4 *)(param_1 + 0x34));
  if (iVar14 == 2) {
    iVar14 = FUN_0c1782e8(pcVar9,iVar7,uVar4,uVar6,uStack_64);
    iVar14 = ((iStack_30 - iStack_38) + 1) / 2 - iVar14 / 2;
  }
  else if (iVar14 == 3) {
    iVar14 = FUN_0c1782e8(pcVar9,iVar7,uVar4,uVar6,uStack_64);
    iVar14 = ((iStack_30 - iStack_38) + 1) - iVar14;
  }
  else {
    iVar14 = 0;
  }
  uStack_45 = 0;
  uStack_44 = 0;
  uVar5 = uVar12;
  uVar2 = uStack_44;
  if (uVar12 != 0) {
    if (uVar21 < uVar12) {
      if ((uStack_64 & 8) == 0) {
        while( true ) {
          uVar5 = uStack_44;
          FUN_0c1787f8(pcVar9,&uStack_40,&uStack_3c,&uStack_44);
          iVar11 = FUN_0c166b58(uVar4,uStack_40,uStack_3c);
          iVar11 = iVar11 + iVar14;
          iVar14 = uVar6 + iVar11;
          uVar2 = uVar5;
          if (iVar10 - iVar3 < iVar11) break;
          if (((uVar12 == uVar21 + uStack_44) || (pcVar20[uVar21 + uVar5] == '\0')) ||
             (uVar5 = uStack_44, uVar2 = uStack_44, uVar12 <= uVar21 + uStack_44)) break;
        }
      }
      else {
        uVar19 = 0;
        do {
          puStack_54 = &uStack_44;
          puStack_58 = &uStack_40;
          puStack_5c = &uStack_3c;
          FUN_0c1787f8(pcVar9,puStack_58,puStack_5c,puStack_54);
          iVar11 = FUN_0c177e08(&uStack_45,pcVar9[uStack_44]);
          if (iVar11 == 0) {
            iVar11 = FUN_0c166b58(uVar4,uStack_40,uStack_3c);
            uVar5 = uVar19;
            uVar2 = uVar19;
            if (iVar10 - iVar3 < iVar11 + iVar14) break;
            iVar14 = iVar11 + iVar14 + uVar6;
            uVar13 = uStack_44 + uVar21;
            if ((uVar13 == uVar12) || (uVar18 = uStack_44, pcVar20[uVar21 + uVar19] == '\0')) break;
          }
          else {
            uVar13 = uVar21 + uStack_44;
            uVar18 = uVar19;
          }
          uVar5 = uStack_44;
          uVar19 = uVar18;
          uVar2 = uStack_44;
        } while (uVar13 < uVar12);
      }
    }
    else {
      uVar5 = 0;
    }
  }
  uStack_44 = uVar2;
  pcVar1 = pcRam2cd86ae4;
  if (param_3 == 0) {
    uVar4 = (*pcRam2cd86ae4)(pcVar9,uVar5);
  }
  else {
    uVar8 = (*pcRam2cd86ae4)();
    uVar4 = uStack_44;
    if (pcVar20[uVar21 + uStack_44] != '\0') {
      uStack_3c = func_0x0c195d2c(param_1,0,0x27);
      uVar4 = FUN_0c17497c(pcStack_74,0,iStack_6c,uStack_3c & 0xff,uVar8,&uStack_3c);
      if ((uStack_3c & 0xff) != 0) {
        uVar4 = uVar4 + 1;
      }
    }
    FUN_0c17a334(pcVar9);
  }
  iVar3 = (*pcVar1)(pcVar20,uVar21);
  return iVar3 + uVar4;
}


