// FUN_0c53ac84 @ 0xc53ac84  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c53ac84(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  char cVar12;
  undefined1 uVar13;
  uint uVar14;
  undefined4 *puVar15;
  char *pcVar16;
  char *pcVar17;
  uint uVar19;
  char *pcVar18;
  
  FUN_0c130d20(6,0x2cbccf50,0x2cbcc0bc,0x2cd2f4b4);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f4b4,0x2cbcd084);
    return;
  }
  uRam20119b2a = 1;
  uRam20119b20 = FUN_0c131664(0);
  uRam20119b29 = uRam20119b2a;
  func_0x0c4c90d0(0);
  (*(code *)*puRam200eb688)(param_1,0);
  uRam20119b2c = 0;
  uRam20119b34 = FUN_0c9a7244(param_2);
  iVar3 = FUN_0c538b20();
  uVar2 = uRam20119b20;
  if (iVar3 == 0) goto LAB_0c53acee;
  iVar3 = FUN_0c53878c();
  uVar9 = uRam20119b34;
  cRam20119b30 = *(char *)(iVar3 + 0x40);
  uRam20119b3c = 0;
  uRam20119b40 = 0;
  iRam20119b44 = 0;
  iRam20119b48 = 0;
  iRam20119b38 = 0;
  puRam20119b4c = (undefined4 *)0x0;
  puRam20119b4c = (undefined4 *)FUN_0c9d5c0c();
  if (puRam20119b4c == (undefined4 *)0x0) {
    uVar9 = 0x2cbccb6c;
LAB_0c53b2f6:
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f454,uVar9);
    return;
  }
  iRam20119b48 = FUN_0c9d5b84(iVar3);
  if (iRam20119b48 == 0) {
    uVar9 = 0x2cbccb80;
    goto LAB_0c53b2f6;
  }
  iVar4 = FUN_0c989010(uVar9);
  iRam20119b38 = iVar4;
  uVar5 = FUN_0c9883ec();
  FUN_0c989034(iVar4,0x150,0x1e0,uVar5);
  func_0x0c4c81b8(iRam20119b38,0xaf);
  func_0x0c4c9188(iRam20119b38,2,0xffffffff,0xfffffff5);
  iVar4 = FUN_0c989230(iRam20119b38);
  if (iVar4 == 0) {
    uVar9 = 0x2cbccf78;
    goto LAB_0c53b2f6;
  }
  chartDataSetsParse();
  func_0x0c4c83f8(iVar4,0,0);
  uVar5 = func_0x0c4c81e0(iVar4,0);
  chartDataSetsParse();
  func_0x0c4c83f8(uVar5,0,0);
  func_0x0c4c91b0(uVar5,0x10);
  func_0x0c4c8628(uVar5,0x150,0x1e0);
  func_0x0c4c8980(*(undefined4 *)(*(int *)(iRam20119b38 + 0x94) + 0x10),0,
                  *(undefined4 *)(*(int *)(iRam20119b38 + 0x94) + 0xc));
  uVar6 = FUN_0c9891bc(iRam20119b38);
  iVar7 = func_0x0c4c86c0(uVar5);
  if (iVar7 != 0) {
    uVar8 = FUN_0c3fa714(uVar6);
    func_0x0c4c8b70(uVar8,iVar7);
    func_0x0c4c9248(uVar6,uVar8);
  }
  if (cRam20119b30 == '\0') {
    uVar6 = FUN_0c533290();
    uRam20119b3c = uVar6;
    uRam20119b2c = func_0x0c4c9578();
    func_0x0c4c8d00(uVar6,uVar5);
    func_0x0c4c91b0(uVar9,0x10);
    func_0x0c4c81b8(iRam20119b38,0xaf);
    FUN_0c9d5c30(iVar3);
    FUN_0c5336c0(1);
    iRam20119b44 = FUN_0c5332a4();
    FUN_0c9d5a88();
    FUN_0c9d5abc(iRam20119b44);
    FUN_0c9d5a88(iRam20119b44);
    FUN_0c9d62e4(iRam20119b44);
    iVar7 = iRam20119b48 + 8;
    iVar4 = func_0x0c4c9518(iVar7,0x2cbcc1ac);
    if (iVar4 == 0) {
LAB_0c53b2b0:
      FUN_0c5332a4();
      FUN_0c9d6a7c();
    }
    else {
      iVar4 = func_0x0c4c9518(iVar7,_FUN_0c53b45c);
      if (iVar4 == 0) goto LAB_0c53b2b0;
    }
    FUN_0c538fe0(uVar9);
    uRam20119b40 = FUN_0c539204();
  }
  else {
    uVar6 = func_0x0c4c81e0(iVar4,0);
    chartDataSetsParse();
    func_0x0c4c91b0(uVar6,0x10);
    func_0x0c4c8628(uVar6,0x150,0x1e0);
    uRam20119b3c = uVar6;
    iRam20119b44 = FUN_0c9d669c(uVar6,iVar3);
    if (iRam20119b44 == 0) {
      uVar9 = 0x2cbccc14;
      iRam20119b44 = 0;
      goto LAB_0c53b2f6;
    }
    FUN_0c9d5abc();
    FUN_0c9d5a88(iRam20119b44);
    FUN_0c9d62e4(iRam20119b44);
    FUN_0c538fe0(uVar9);
    uRam20119b40 = FUN_0c539204();
    uVar6 = func_0x0c4c81e0(uRam20119b3c,0);
    chartDataSetsParse();
    func_0x0c4c8628(uVar6,0xec);
    func_0x0c4c83f8(uVar6,0);
    func_0x0c4c8900(uVar6,0);
    func_0x0c4c8960(uVar6,0x4000);
    func_0x0c4c9188(uVar6,9,0);
  }
  func_0x0c4c7ab8(uVar5);
  func_0x0c4c7ab8(iRam20119b38);
  FUN_0c9891f0(iRam20119b38);
  FUN_0c9d6184(iVar3);
  uVar9 = FUN_0c988474(uVar9);
  func_0x0c4c8628(uVar9,0x92,0x46);
  func_0x0c4c9188(uVar9,5,0,0xfffffffc);
  func_0x0c4c8cb8(uVar9,0xffffff,0);
  func_0x0c4c83f8(uVar9,0x33,0);
  FUN_0c9884ec(uVar9,0x2cb8baf0);
  func_0x0c4c8960(uVar9,2);
  func_0x0c4c83f0(uVar9,&UNK_0c5f8d45,7,0);
  uVar9 = uRam20119b40;
  iVar3 = async_complete_screen_state_change(1,0x210);
  puVar15 = puRam20119b4c;
  iRam20119b58 = iVar3;
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f43c,0x2cbccb60);
    uVar2 = uRam20119b20;
    goto LAB_0c53acee;
  }
  uVar5 = *puRam20119b4c;
  if (*(char *)(puRam20119b4c + 0xf) != '\0') {
    FUN_0c539bac(iVar3 + 0x20,uVar5,puRam20119b4c + 0x10);
  }
  if (*(char *)(puVar15 + 0x14) != '\0') {
    FUN_0c539bac(iVar3 + 0x9c,uVar5,puVar15 + 0x15);
  }
  iVar4 = async_complete_screen_state_change(1,8);
  if (iVar4 == 0) {
    uVar9 = 0x2cbccf84;
LAB_0c53b5a4:
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f42c,uVar9);
    uVar2 = uRam20119b20;
    goto LAB_0c53acee;
  }
  *(int *)iVar4 = iVar4;
  *(int *)(iVar4 + 4) = iVar4;
  iVar7 = FUN_0c9d6ba4(iRam20119b44,uVar5,&UNK_0c5f9df1,iVar4);
  if (-1 < iVar7) {
    *(int *)(iVar3 + 0x118) = iVar4;
    piVar10 = (int *)async_complete_screen_state_change(1,8);
    if (piVar10 == (int *)0x0) {
      uVar9 = 0x2cbccf90;
      goto LAB_0c53b5a4;
    }
    *piVar10 = (int)piVar10;
    piVar10[1] = (int)piVar10;
    if (puVar15[0x1b] != 0) {
      uVar19 = 0;
      do {
        piVar11 = (int *)async_complete_screen_state_change(1,0x74);
        if (piVar11 == (int *)0x0) {
          uVar9 = 0x2cbcce18;
          goto LAB_0c53b5a4;
        }
        FUN_0c539bac(piVar11,uVar5,puVar15[0x1c] + uVar19 * 0x10);
        iVar4 = *piVar10;
        uVar19 = uVar19 + 1;
        *piVar11 = iVar4;
        piVar11[1] = (int)piVar10;
        *(int **)(iVar4 + 4) = piVar11;
        *piVar10 = (int)piVar11;
      } while (uVar19 < (uint)puVar15[0x1b]);
    }
    *(int **)(iVar3 + 0x194) = piVar10;
  }
  iVar3 = iRam20119b58;
  iVar4 = *(int *)(iRam20119b58 + 0x118);
  *(undefined1 *)(iRam20119b58 + 0xc) = 8;
  *(undefined4 *)(iVar3 + 0xe) = 0;
  *(undefined4 *)(iVar3 + 0x12) = 0;
  if (iVar4 == 0) {
    *(undefined1 *)(iVar3 + 0x15) = 0;
  }
  else {
    iVar7 = *(int *)(iVar4 + 4);
    if (iVar4 == iVar7) {
      *(undefined1 *)(iVar3 + 0x15) = 0;
    }
    else {
      do {
        if (((iVar7 != 0) && (*(int *)(iVar7 + 0x2c) != 0)) &&
           ((1 < *(uint *)(iVar7 + 0x14) || (*(char *)(iVar7 + 0x18) != '\0')))) {
          *(undefined1 *)(iVar3 + 0x15) = 1;
          *(undefined1 *)(iVar3 + 0xc) = 7;
          goto LAB_0c53b01e;
        }
        iVar7 = *(int *)(iVar7 + 4);
      } while (iVar4 != iVar7);
      *(undefined1 *)(iVar3 + 0x15) = 0;
    }
LAB_0c53b01e:
    iVar7 = *(int *)(iVar4 + 4);
    while (iVar4 != iVar7) {
      while (iVar7 != 0) {
        if (*(int *)(iVar7 + 0x2c) == 0) {
          *(undefined1 *)(iVar3 + 0x11) = 0;
          iVar7 = *(int *)(iVar7 + 4);
          if (iVar4 == iVar7) goto LAB_0c53b068;
        }
        else {
          uVar19 = *(uint *)(*(int *)(iVar7 + 0x2c) + 0x14);
          *(bool *)(iVar3 + 0x11) = 1 < uVar19;
          iVar7 = *(int *)(iVar7 + 4);
          if (iVar4 == iVar7) goto LAB_0c53b068;
          if (1 < uVar19) goto LAB_0c53b048;
        }
      }
      *(undefined1 *)(iVar3 + 0x11) = 0;
      iVar7 = iRam00000004;
    }
  }
LAB_0c53b068:
  if (0 < *(int *)(iRam20119b48 + 0xa4)) {
    *(undefined1 *)(iVar3 + 0x14) = 1;
    *(undefined1 *)(iVar3 + 0xc) = 6;
  }
  iVar4 = *(int *)(iVar3 + 0x194);
  if (iVar4 == 0) {
    *(undefined1 *)(iVar3 + 0x13) = 0;
  }
  else {
    for (iVar7 = *(int *)(iVar4 + 4); iVar4 != iVar7; iVar7 = *(int *)(iVar7 + 4)) {
      if (((iVar7 != 0) && (*(int *)(iVar7 + 0x2c) != 0)) && (1 < *(uint *)(iVar7 + 0x14))) {
        *(undefined1 *)(iVar3 + 0x13) = 1;
        *(undefined1 *)(iVar3 + 0xc) = 5;
        goto LAB_0c53b0a2;
      }
    }
    *(undefined1 *)(iVar3 + 0x13) = 0;
LAB_0c53b0a2:
    iVar7 = *(int *)(iVar4 + 4);
    if (iVar4 != iVar7) {
      cVar12 = *(char *)(iVar3 + 0x11);
LAB_0c53b0aa:
      if (cVar12 == '\0') {
        do {
          if (iVar7 == 0) {
            *(undefined1 *)(iVar3 + 0x11) = 0;
            iVar7 = iRam00000004;
          }
          else {
            if (*(int *)(iVar7 + 0x2c) != 0) goto code_r0x0c53b344;
            *(undefined1 *)(iVar3 + 0x11) = 0;
            iVar7 = *(int *)(iVar7 + 4);
          }
          if (iVar4 == iVar7) goto LAB_0c53b0b6;
        } while( true );
      }
      do {
        iVar7 = *(int *)(iVar7 + 4);
      } while (iVar4 != iVar7);
    }
  }
LAB_0c53b0b6:
  if (*(int *)(iVar3 + 200) != 0) {
    *(undefined1 *)(iVar3 + 0x12) = 1;
    *(undefined1 *)(iVar3 + 0xc) = 4;
    if (*(char *)(iVar3 + 0x11) == '\0') {
      uVar14 = *(uint *)(*(int *)(iVar3 + 200) + 0x14);
      uVar19 = uVar14;
      if (uVar14 < 2) {
        uVar19 = 0;
      }
      uVar13 = (undefined1)uVar19;
      if (1 < uVar14) {
        uVar13 = 1;
      }
      *(undefined1 *)(iVar3 + 0x11) = uVar13;
    }
  }
  if (*(int *)(iVar3 + 0x4c) != 0) {
    *(undefined1 *)(iVar3 + 0x10) = 1;
    *(undefined1 *)(iVar3 + 0xc) = 2;
    if (*(char *)(iVar3 + 0x11) == '\0') {
      uVar14 = *(uint *)(*(int *)(iVar3 + 0x4c) + 0x14);
      uVar19 = uVar14;
      if (uVar14 < 2) {
        uVar19 = 0;
      }
      uVar13 = (undefined1)uVar19;
      if (1 < uVar14) {
        uVar13 = 1;
      }
      *(undefined1 *)(iVar3 + 0x11) = uVar13;
    }
  }
  if ((*(char *)(iRam20119b48 + 0x93) == '\0') && (1 < (uint)puRam20119b4c[1])) {
    if (*(char *)(iVar3 + 0x11) != '\0') {
      *(undefined1 *)(iVar3 + 0xc) = 3;
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x11) = 0;
  }
  iVar4 = FUN_0c9d6b24(iRam20119b44);
  puVar15 = puRam20119b4c;
  if ((puRam20119b4c != (undefined4 *)0x0) && (iVar4 != 0)) {
    *(undefined1 *)(iVar3 + 0xf) = 1;
    uVar5 = puRam20119b4c[4];
    *(undefined1 *)(iVar3 + 0xc) = 1;
    puVar15 = puRam20119b4c;
    *(undefined4 *)(iVar3 + 0x20c) = uVar5;
  }
  *(undefined4 *)(iVar3 + 0x208) = puVar15[2];
  uVar19 = *(uint *)(iRam20119b48 + 0x9c);
  if (uVar19 != 0) {
    iVar7 = *(int *)(iRam20119b48 + 0xa0);
    iVar4 = uVar19 * 0x41 + iVar7;
    do {
      pcVar18 = (char *)(iVar7 + 0x40);
      iVar7 = iVar7 + 0x41;
      if (*pcVar18 != '\0') {
        uVar19 = uVar19 - 1;
      }
    } while (iVar7 != iVar4);
    if (1 < uVar19) {
      *(undefined1 *)(iVar3 + 0xe) = 1;
      *(undefined1 *)(iVar3 + 0xc) = 0;
    }
  }
  iVar3 = iRam20119b58;
  if (*(char *)(iRam20119b58 + 0x10) != '\0') {
    uVar5 = func_0x0c4c81e0(uVar9,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar5,0);
    func_0x0c4c8960(uVar5,1);
    func_0x0c4c8628(uVar5,_FUN_0c53b610);
    func_0x0c4c8960(uVar5,0x4000);
    *(undefined4 *)(iVar3 + 0x18) = uVar5;
    FUN_0c53a7c0(iVar3,2);
  }
  if (*(char *)(iVar3 + 0x12) != '\0') {
    uVar5 = func_0x0c4c81e0(uVar9,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar5,0);
    func_0x0c4c8960(uVar5,1);
    func_0x0c4c8628(uVar5,_FUN_0c53b610);
    func_0x0c4c8960(uVar5,0x4000);
    *(undefined4 *)(iVar3 + 0x94) = uVar5;
    FUN_0c53a7c0(iVar3,4);
  }
  if (*(char *)(iVar3 + 0x15) != '\0') {
    uVar5 = func_0x0c4c81e0(uVar9,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar5,0);
    func_0x0c4c8960(uVar5,1);
    func_0x0c4c8628(uVar5,0x200007d1);
    func_0x0c4c8960(uVar5,0x4000);
    *(undefined4 *)(iVar3 + 0x114) = uVar5;
    uVar5 = func_0x0c4c81e0(uVar9,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar5,0);
    func_0x0c4c8960(uVar5,1);
    func_0x0c4c8628(uVar5,0x200007d1);
    func_0x0c4c8960(uVar5,0x4000);
    *(undefined4 *)(iVar3 + 0x110) = uVar5;
    FUN_0c53a7c0(iVar3,7);
  }
  if (*(char *)(iVar3 + 0x13) != '\0') {
    uVar9 = func_0x0c4c81e0(uVar9,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar9,0);
    func_0x0c4c8960(uVar9,1);
    func_0x0c4c8628(uVar9,0x200007d1);
    func_0x0c4c8960(uVar9,0x4000);
    *(undefined4 *)(iVar3 + 0x18c) = uVar9;
    FUN_0c53a7c0(iVar3,5);
  }
  bVar1 = *(byte *)(iRam20119b58 + 0xc);
  FUN_0c5387a0();
  if (((bVar1 == 6) || (bVar1 == 1)) || (bVar1 == 0)) {
LAB_0c53b530:
    FUN_0c9d6aa4(iRam20119b44,8);
  }
  else {
    if (bVar1 == 3) {
      iVar3 = *(int *)(iRam20119b58 + 0x18);
      if (((iVar3 != 0) || (iVar3 = *(int *)(iRam20119b58 + 0x94), iVar3 != 0)) ||
         ((iVar3 = *(int *)(iRam20119b58 + 0x110), iVar3 != 0 ||
          (iVar3 = *(int *)(iRam20119b58 + 0x18c), iVar3 != 0)))) {
        func_0x0c4c91b0(iVar3,1);
      }
      goto LAB_0c53b530;
    }
    if (cRam20119b30 == '\0') {
      iVar3 = *(int *)(*(int *)(iRam20119b48 + 0xc4) + 100);
      if (iVar3 != 0) {
        pcVar16 = *(char **)(*(int *)(iRam20119b48 + 0xc4) + 0x68);
        cVar12 = '\0';
        pcVar18 = pcVar16;
        do {
          pcVar17 = pcVar18 + 0x10;
          if (*pcVar18 != '\0') {
            cVar12 = *pcVar18;
          }
          pcVar18 = pcVar17;
        } while (pcVar16 + iVar3 * 0x10 != pcVar17);
        if (cVar12 != '\0') {
          func_0x0c4c7d88(iRam20119b38,0x19,0);
          goto LAB_0c53b1e0;
        }
      }
      FUN_0c130d20(6,0x2cbccf9c,0x2cbcb09c,0x2cd2f41c);
      func_0x0c4c7d88(iRam20119b38,0x99,0);
      func_0x0c4c8e30(uRam20119b3c,0xff,0);
    }
    else {
      func_0x0c4c7d88(iRam20119b38,0x4c,0);
    }
LAB_0c53b1e0:
    if (bVar1 - 2 < 2) {
      if (*(int *)(iRam20119b58 + 0x18) != 0) {
        func_0x0c4c91b0(*(int *)(iRam20119b58 + 0x18),1);
      }
      FUN_0c9d6aa4(iRam20119b44,1);
    }
    else if (bVar1 == 4) {
      if (*(int *)(iRam20119b58 + 0x94) != 0) {
        func_0x0c4c91b0(*(int *)(iRam20119b58 + 0x94),1);
      }
      FUN_0c9d6aa4(iRam20119b44,2);
    }
    else if (bVar1 == 7) {
      if (*(int *)(iRam20119b58 + 0x110) != 0) {
        func_0x0c4c91b0(*(int *)(iRam20119b58 + 0x110),1);
      }
      FUN_0c9d6aa4(iRam20119b44,4);
    }
    else {
      if (bVar1 != 5) goto LAB_0c53b530;
      if (*(int *)(iRam20119b58 + 0x18c) != 0) {
        func_0x0c4c91b0(*(int *)(iRam20119b58 + 0x18c),1);
      }
      FUN_0c9d6aa4(iRam20119b44,5);
    }
  }
  FUN_0c53886c(uRam20119b34,iRam20119b58);
  FUN_0c53984c(uRam20119b34,iRam20119b58);
  FUN_0c538be8(0);
  uRam20119b50 = FUN_0c981450(0x20001,&UNK_0c5fac41,0);
  func_0x0c4c83f0(uRam20119b34,&UNK_0c5fc209,0);
  uVar2 = uRam20119b20;
LAB_0c53acee:
  uRam20119b20._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam20119b20._0_4_ = (undefined4)uVar2;
  return;
LAB_0c53b048:
  do {
    iVar7 = *(int *)(iVar7 + 4);
  } while (iVar4 != iVar7);
  goto LAB_0c53b068;
code_r0x0c53b344:
  cVar12 = 1 < *(uint *)(*(int *)(iVar7 + 0x2c) + 0x14);
  *(char *)(iVar3 + 0x11) = cVar12;
  iVar7 = *(int *)(iVar7 + 4);
  if (iVar4 == iVar7) goto LAB_0c53b0b6;
  goto LAB_0c53b0aa;
}


