// FUN_0c0c12c8 @ 0xc0c12c8  (thumb)

int FUN_0c0c12c8(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined8 uVar19;
  int iStack_64;
  int iStack_5c;
  char *pcStack_58;
  uint uStack_54;
  int iStack_4c;
  int iStack_48;
  undefined4 *puStack_44;
  char *pcStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar10 = param_1 + 0x44;
  iVar3 = FUN_0c0a9e18(iVar10);
  if (iVar3 == 0) {
    return 0;
  }
  if (param_2 < 1) {
    return 0;
  }
  uVar19 = func_0x0c0c7f18(param_1,0,0x5c);
  iVar3 = (int)((ulonglong)uVar19 >> 0x20);
  puVar4 = (undefined4 *)uVar19;
  uStack_54 = *(uint *)(param_1 + 0x38);
  if ((uStack_54 & 0x60000000) == 0x20000000) {
    uVar7 = uStack_54 & 0x9fffffff;
    if ((int)uVar7 < 0x7d1) {
      if ((*(byte *)(param_1 + 0x50) & 3) == 1) {
        uStack_54 = 0;
        iVar17 = param_2;
      }
      else {
        if (1000 < (int)uVar7) {
          uVar7 = 1000 - uVar7;
        }
        iVar3 = param_2 * uVar7 * 0x51eb851f;
        uStack_54 = (int)(param_2 * uVar7) / 100;
        iVar17 = param_2 - uStack_54;
      }
    }
    else {
      iVar17 = param_2 - uStack_54;
    }
  }
  else {
    iVar17 = param_2 - uStack_54;
  }
  puStack_44 = puVar4;
  puVar5 = (undefined4 *)FUN_0c0a9e18(iVar10,iVar3);
  pcStack_58 = (char *)*puVar5;
  if (pcStack_58 == (char *)0x0) {
    FUN_0c0a9fa0(3,0x2cb3a254,0x3a7,0x2cce6c44,0x2cb3a2b0);
    pcStack_58 = (char *)0x2cb31d9c;
  }
  FUN_0c0ada24(&puStack_44,0,0x1c);
  iVar3 = 0;
  iVar18 = *(int *)(param_1 + 0x34);
  iStack_64 = 0;
  if (iVar18 < 0) {
    iVar18 = 0x7fffffff;
  }
  iStack_5c = 0;
LAB_0c0c1350:
  if (puVar5 != (undefined4 *)0x0) {
    iVar14 = 0;
    iVar15 = 0;
    pcVar13 = pcStack_58 + iVar3;
LAB_0c0c135e:
    do {
      cVar1 = *pcVar13;
      pcVar2 = pcVar13;
      while (pcVar13 = pcVar2, cVar1 != '\0') {
        if (iVar3 == 0) {
          puStack_44 = puVar5;
          iVar16 = func_0x0c0c7d30(puVar5 + 2,0x5a,&iStack_4c);
          iVar11 = iStack_4c;
          if (iVar16 != 1) {
            iStack_48 = func_0x0c0c7f18(param_1,0,0x5a);
            iVar11 = iStack_48;
          }
          iStack_3c = iVar11;
          iVar11 = func_0x0c0c7d30(puVar5 + 2,0x5b,&iStack_4c);
          if (iVar11 != 1) {
            iStack_4c = func_0x0c0c7f18(param_1,0,0x5b);
            iStack_48 = iStack_4c;
          }
          iStack_30 = *(int *)(iStack_3c + 0xc) + (int)puVar4;
          iStack_2c = iStack_4c;
        }
        iStack_4c = 0;
        if (*pcVar13 == '\0') {
          if (iVar14 < iStack_30) {
            iVar14 = iStack_30;
          }
          iVar15 = iVar15 + 1;
          iStack_38 = 0;
          pcStack_40 = pcVar13;
          iStack_34 = iStack_38;
          if (0 < iVar17) goto LAB_0c0c135e;
          goto LAB_0c0c141e;
        }
        iVar6 = FUN_0c0ac0e4(pcVar13,0xffffffff,iStack_3c,iStack_2c,iVar17,&iStack_4c,0);
        iVar11 = iStack_4c;
        iVar16 = iVar3;
        if (pcVar13[iVar6] != '\0') {
          if (iVar6 == 0) goto LAB_0c0c14a6;
LAB_0c0c149c:
          if (iVar15 < 1) {
            iVar16 = iVar3 + iVar6;
            goto LAB_0c0c14a6;
          }
          iVar15 = FUN_0c0a9e38(iVar10,puVar5);
          if (iVar15 == 0) {
            iVar11 = iVar11 - iStack_2c;
          }
          if (iVar17 < iVar11) goto LAB_0c0c15e6;
          iStack_48 = iVar6;
          uVar7 = (*pcRam2cce5c74)(pcVar13,&iStack_48);
          iVar16 = iVar3 + iVar6;
          uVar8 = (*pcRam2cce5c78)(pcStack_58 + iVar16,0);
          if (uVar7 < 0xe) {
            uVar9 = 0x2401U >> (uVar7 & 0xff) & 1;
            if (uVar9 != 0) goto LAB_0c0c14a6;
          }
          else {
            uVar9 = 0;
          }
          uVar12 = 0x20;
          goto LAB_0c0c153e;
        }
        if (iVar17 <= iStack_4c) {
          if (iVar6 != 0) goto LAB_0c0c149c;
          goto LAB_0c0c14a6;
        }
        iStack_5c = iStack_5c + iStack_4c;
        iVar17 = iVar17 - iStack_4c;
        iVar3 = iVar3 + iVar6;
        if (iVar14 < iStack_30) {
          iVar14 = iStack_30;
        }
        iVar15 = iVar15 + 1;
        pcVar2 = pcStack_58 + iVar3;
        pcStack_40 = pcVar13;
        iStack_38 = iVar6;
        iStack_34 = iStack_4c;
        cVar1 = pcStack_58[iVar3];
      }
      puVar5[6] = iStack_5c;
      puVar5[7] = uStack_54;
      puVar5[8] = iVar14;
      puVar5 = (undefined4 *)FUN_0c0a9e38(iVar10,puVar5);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c0c141e;
      pcStack_58 = (char *)*puVar5;
      if (pcStack_58 == (char *)0x0) {
        FUN_0c0a9fa0(3,0x2cb3a254,0x3a7,0x2cce6c44,0x2cb3a2b0);
        pcStack_58 = (char *)0x2cb31d9c;
      }
      iVar3 = 0;
      pcVar13 = pcStack_58;
    } while( true );
  }
  goto LAB_0c0c13ee;
  while (uVar12 = (uint)*(byte *)(uVar9 + 0x2cb3974c), uVar12 != 0) {
LAB_0c0c153e:
    uVar9 = uVar9 + 1 & 0xff;
    if (uVar7 == uVar12) goto LAB_0c0c14a6;
  }
  if ((((0x51ff < uVar7 - 0x4e00) && (0x5d < uVar7 - 0xff01)) && (0xff < uVar7 - 0x3000)) &&
     (((0x7f < uVar7 - 0x2e80 && (0x2f < uVar7 - 0x31c0)) &&
      ((0xf < uVar7 - 0xfe10 && (0x1f < uVar7 - 0xfe30)))))) {
    if (uVar8 < 0xe) {
      if ((-0x2402 >> (uVar8 & 0xff)) << 0x1f < 0) goto LAB_0c0c15ac;
    }
    else if ((0x51ff < uVar8 - 0x4e00) && (0x5d < uVar8 - 0xff01)) {
LAB_0c0c15ac:
      if (((0xff < uVar8 - 0x3000) &&
          (((0x7f < uVar8 - 0x2e80 && (0x2f < uVar8 - 0x31c0)) && (0xf < uVar8 - 0xfe10)))) &&
         (0x1f < uVar8 - 0xfe30)) {
        uVar9 = 0x20;
        uVar7 = 0;
        do {
          uVar7 = uVar7 + 1 & 0xff;
          if (uVar8 == uVar9) goto LAB_0c0c14a6;
          uVar9 = (uint)*(byte *)(uVar7 + 0x2cb3974c);
        } while (uVar9 != 0);
LAB_0c0c15e6:
        iStack_5c = 0;
        goto LAB_0c0c141e;
      }
    }
  }
LAB_0c0c14a6:
  if (iVar14 < iStack_30) {
    iVar14 = iStack_30;
  }
  iStack_5c = 0;
  iVar3 = iVar16;
  pcStack_40 = pcVar13;
  iStack_38 = iVar6;
  iStack_34 = iStack_4c;
LAB_0c0c141e:
  uStack_54 = uStack_54 + iVar14;
  iStack_64 = iStack_64 + 1;
  iVar17 = param_2;
  if (iVar18 <= iStack_64) {
LAB_0c0c13ee:
    return uStack_54 - (int)puVar4;
  }
  goto LAB_0c0c1350;
}


