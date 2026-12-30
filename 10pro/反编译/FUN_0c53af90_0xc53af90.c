// FUN_0c53af90 @ 0xc53af90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c53af90(int *param_1)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  uint uVar13;
  undefined4 *unaff_r10;
  int *unaff_r11;
  char *pcVar12;
  
  if (*(int *)(unaff_r8 + 0x6c) != 0) {
    *unaff_r7 = unaff_r5;
    uVar13 = 0;
    do {
      piVar2 = (int *)async_complete_screen_state_change(1,0x74);
      if (piVar2 == (int *)0x0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f42c);
        return;
      }
      FUN_0c539bac();
      iVar4 = *param_1;
      uVar13 = uVar13 + 1;
      *piVar2 = iVar4;
      piVar2[1] = (int)param_1;
      *(int **)(iVar4 + 4) = piVar2;
      *param_1 = (int)piVar2;
    } while (uVar13 < *(uint *)(unaff_r8 + 0x6c));
    unaff_r5 = *unaff_r7;
    unaff_r11 = param_1;
  }
  *(int **)(unaff_r5 + 0x194) = unaff_r11;
  iVar4 = iRam20119b58;
  iVar5 = *(int *)(iRam20119b58 + 0x118);
  *(undefined1 *)(iRam20119b58 + 0xc) = 8;
  *(undefined4 *)(iVar4 + 0xe) = 0;
  *(undefined4 *)(iVar4 + 0x12) = 0;
  if (iVar5 == 0) {
    *(undefined1 *)(iVar4 + 0x15) = 0;
  }
  else {
    iVar8 = *(int *)(iVar5 + 4);
    if (iVar5 == iVar8) {
      *(undefined1 *)(iVar4 + 0x15) = 0;
    }
    else {
      do {
        if (((iVar8 != 0) && (*(int *)(iVar8 + 0x2c) != 0)) &&
           ((1 < *(uint *)(iVar8 + 0x14) || (*(char *)(iVar8 + 0x18) != '\0')))) {
          *(undefined1 *)(iVar4 + 0x15) = 1;
          *(undefined1 *)(iVar4 + 0xc) = 7;
          goto LAB_0c53b01e;
        }
        iVar8 = *(int *)(iVar8 + 4);
      } while (iVar5 != iVar8);
      *(undefined1 *)(iVar4 + 0x15) = 0;
    }
LAB_0c53b01e:
    iVar8 = *(int *)(iVar5 + 4);
    while (iVar5 != iVar8) {
      while (iVar8 != 0) {
        if (*(int *)(iVar8 + 0x2c) == 0) {
          *(undefined1 *)(iVar4 + 0x11) = 0;
          iVar8 = *(int *)(iVar8 + 4);
          if (iVar5 == iVar8) goto LAB_0c53b068;
        }
        else {
          uVar13 = *(uint *)(*(int *)(iVar8 + 0x2c) + 0x14);
          *(bool *)(iVar4 + 0x11) = 1 < uVar13;
          iVar8 = *(int *)(iVar8 + 4);
          if (iVar5 == iVar8) goto LAB_0c53b068;
          if (1 < uVar13) goto LAB_0c53b048;
        }
      }
      *(undefined1 *)(iVar4 + 0x11) = 0;
      iVar8 = iRam00000004;
    }
  }
LAB_0c53b068:
  if (0 < *(int *)(unaff_r4[4] + 0xa4)) {
    *(undefined1 *)(iVar4 + 0x14) = 1;
    *(undefined1 *)(iVar4 + 0xc) = 6;
  }
  iVar5 = *(int *)(iVar4 + 0x194);
  if (iVar5 == 0) {
    *(undefined1 *)(iVar4 + 0x13) = 0;
  }
  else {
    for (iVar8 = *(int *)(iVar5 + 4); iVar5 != iVar8; iVar8 = *(int *)(iVar8 + 4)) {
      if (((iVar8 != 0) && (*(int *)(iVar8 + 0x2c) != 0)) && (1 < *(uint *)(iVar8 + 0x14))) {
        *(undefined1 *)(iVar4 + 0x13) = 1;
        *(undefined1 *)(iVar4 + 0xc) = 5;
        goto LAB_0c53b0a2;
      }
    }
    *(undefined1 *)(iVar4 + 0x13) = 0;
LAB_0c53b0a2:
    iVar8 = *(int *)(iVar5 + 4);
    if (iVar5 != iVar8) {
      cVar3 = *(char *)(iVar4 + 0x11);
LAB_0c53b0aa:
      if (cVar3 == '\0') {
        do {
          if (iVar8 == 0) {
            *(undefined1 *)(iVar4 + 0x11) = 0;
            iVar8 = iRam00000004;
          }
          else {
            if (*(int *)(iVar8 + 0x2c) != 0) goto code_r0x0c53b344;
            *(undefined1 *)(iVar4 + 0x11) = 0;
            iVar8 = *(int *)(iVar8 + 4);
          }
          if (iVar5 == iVar8) goto LAB_0c53b0b6;
        } while( true );
      }
      do {
        iVar8 = *(int *)(iVar8 + 4);
      } while (iVar5 != iVar8);
    }
  }
LAB_0c53b0b6:
  if (*(int *)(iVar4 + 200) != 0) {
    *(undefined1 *)(iVar4 + 0x12) = 1;
    *(undefined1 *)(iVar4 + 0xc) = 4;
    if (*(char *)(iVar4 + 0x11) == '\0') {
      uVar9 = *(uint *)(*(int *)(iVar4 + 200) + 0x14);
      uVar13 = uVar9;
      if (uVar9 < 2) {
        uVar13 = 0;
      }
      uVar7 = (undefined1)uVar13;
      if (1 < uVar9) {
        uVar7 = 1;
      }
      *(undefined1 *)(iVar4 + 0x11) = uVar7;
    }
  }
  if (*(int *)(iVar4 + 0x4c) != 0) {
    *(undefined1 *)(iVar4 + 0x10) = 1;
    *(undefined1 *)(iVar4 + 0xc) = 2;
    if (*(char *)(iVar4 + 0x11) == '\0') {
      uVar9 = *(uint *)(*(int *)(iVar4 + 0x4c) + 0x14);
      uVar13 = uVar9;
      if (uVar9 < 2) {
        uVar13 = 0;
      }
      uVar7 = (undefined1)uVar13;
      if (1 < uVar9) {
        uVar7 = 1;
      }
      *(undefined1 *)(iVar4 + 0x11) = uVar7;
    }
  }
  if ((*(char *)(unaff_r4[4] + 0x93) == '\0') && (1 < *(uint *)(unaff_r4[5] + 4))) {
    if (*(char *)(iVar4 + 0x11) != '\0') {
      *(undefined1 *)(iVar4 + 0xc) = 3;
    }
  }
  else {
    *(undefined1 *)(iVar4 + 0x11) = 0;
  }
  iVar5 = FUN_0c9d6b24(unaff_r4[3]);
  iVar8 = unaff_r4[5];
  if ((iVar8 != 0) && (iVar5 != 0)) {
    *(undefined1 *)(iVar4 + 0xf) = 1;
    uVar6 = *(undefined4 *)(unaff_r4[5] + 0x10);
    *(undefined1 *)(iVar4 + 0xc) = 1;
    iVar8 = unaff_r4[5];
    *(undefined4 *)(iVar4 + 0x20c) = uVar6;
  }
  *(undefined4 *)(iVar4 + 0x208) = *(undefined4 *)(iVar8 + 8);
  uVar13 = *(uint *)(unaff_r4[4] + 0x9c);
  if (uVar13 != 0) {
    iVar8 = *(int *)(unaff_r4[4] + 0xa0);
    iVar5 = uVar13 * 0x41 + iVar8;
    do {
      pcVar12 = (char *)(iVar8 + 0x40);
      iVar8 = iVar8 + 0x41;
      if (*pcVar12 != '\0') {
        uVar13 = uVar13 - 1;
      }
    } while (iVar8 != iVar5);
    if (1 < uVar13) {
      *(undefined1 *)(iVar4 + 0xe) = 1;
      *(undefined1 *)(iVar4 + 0xc) = 0;
    }
  }
  iVar4 = iRam20119b58;
  if (*(char *)(iRam20119b58 + 0x10) != '\0') {
    uVar6 = func_0x0c4c81e0(unaff_r7[1],0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar6,0);
    func_0x0c4c8960(uVar6,1);
    func_0x0c4c8628(uVar6,_FUN_0c53b610);
    func_0x0c4c8960(uVar6,0x4000);
    *(undefined4 *)(iVar4 + 0x18) = uVar6;
    FUN_0c53a7c0(iVar4,2);
  }
  if (*(char *)(iVar4 + 0x12) != '\0') {
    uVar6 = func_0x0c4c81e0(unaff_r7[1],0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar6,0);
    func_0x0c4c8960(uVar6,1);
    func_0x0c4c8628(uVar6,_FUN_0c53b610);
    func_0x0c4c8960(uVar6,0x4000);
    *(undefined4 *)(iVar4 + 0x94) = uVar6;
    FUN_0c53a7c0(iVar4,4);
  }
  if (*(char *)(iVar4 + 0x15) != '\0') {
    iVar5 = unaff_r7[1];
    uVar6 = func_0x0c4c81e0(iVar5,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar6,0);
    func_0x0c4c8960(uVar6,1);
    func_0x0c4c8628(uVar6,0x200007d1);
    func_0x0c4c8960(uVar6,0x4000);
    *(undefined4 *)(iVar4 + 0x114) = uVar6;
    uVar6 = func_0x0c4c81e0(iVar5,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar6,0);
    func_0x0c4c8960(uVar6,1);
    func_0x0c4c8628(uVar6,0x200007d1);
    func_0x0c4c8960(uVar6,0x4000);
    *(undefined4 *)(iVar4 + 0x110) = uVar6;
    FUN_0c53a7c0(iVar4,7);
  }
  if (*(char *)(iVar4 + 0x13) != '\0') {
    uVar6 = func_0x0c4c81e0(unaff_r7[1],0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar6,0);
    func_0x0c4c8960(uVar6,1);
    func_0x0c4c8628(uVar6,0x200007d1);
    func_0x0c4c8960(uVar6,0x4000);
    *(undefined4 *)(iVar4 + 0x18c) = uVar6;
    FUN_0c53a7c0(iVar4,5);
  }
  bVar1 = *(byte *)(iRam20119b58 + 0xc);
  FUN_0c5387a0();
  if (((bVar1 != 6) && (bVar1 != 1)) && (bVar1 != 0)) {
    if (bVar1 == 3) {
      iVar4 = *(int *)(iRam20119b58 + 0x18);
      if (((iVar4 != 0) || (iVar4 = *(int *)(iRam20119b58 + 0x94), iVar4 != 0)) ||
         ((iVar4 = *(int *)(iRam20119b58 + 0x110), iVar4 != 0 ||
          (iVar4 = *(int *)(iRam20119b58 + 0x18c), iVar4 != 0)))) {
        func_0x0c4c91b0(iVar4,1);
      }
    }
    else {
      if (cRam20119b30 == '\0') {
        iVar4 = *(int *)(*(int *)(unaff_r4[4] + 0xc4) + 100);
        if (iVar4 != 0) {
          pcVar10 = *(char **)(*(int *)(unaff_r4[4] + 0xc4) + 0x68);
          cVar3 = '\0';
          pcVar12 = pcVar10;
          do {
            pcVar11 = pcVar12 + 0x10;
            if (*pcVar12 != '\0') {
              cVar3 = *pcVar12;
            }
            pcVar12 = pcVar11;
          } while (pcVar10 + iVar4 * 0x10 != pcVar11);
          if (cVar3 != '\0') {
            func_0x0c4c7d88(*unaff_r4,0x19,0);
            goto LAB_0c53b1e0;
          }
        }
        FUN_0c130d20(6,0x2cbccf9c,0x2cbcb09c,0x2cd2f41c);
        func_0x0c4c7d88(*unaff_r4,0x99,0);
        func_0x0c4c8e30(unaff_r4[1],0xff,0);
      }
      else {
        func_0x0c4c7d88(*unaff_r4,0x4c,0);
      }
LAB_0c53b1e0:
      if (bVar1 - 2 < 2) {
        if (*(int *)(iRam20119b58 + 0x18) != 0) {
          func_0x0c4c91b0(*(int *)(iRam20119b58 + 0x18),1);
        }
        FUN_0c9d6aa4(unaff_r4[3],1);
        goto LAB_0c53b208;
      }
      if (bVar1 == 4) {
        if (*(int *)(iRam20119b58 + 0x94) != 0) {
          func_0x0c4c91b0(*(int *)(iRam20119b58 + 0x94),1);
        }
        FUN_0c9d6aa4(unaff_r4[3],2);
        goto LAB_0c53b208;
      }
      if (bVar1 == 7) {
        if (*(int *)(iRam20119b58 + 0x110) != 0) {
          func_0x0c4c91b0(*(int *)(iRam20119b58 + 0x110),1);
        }
        FUN_0c9d6aa4(unaff_r4[3],4);
        goto LAB_0c53b208;
      }
      if (bVar1 == 5) {
        if (*(int *)(iRam20119b58 + 0x18c) != 0) {
          func_0x0c4c91b0(*(int *)(iRam20119b58 + 0x18c),1);
        }
        FUN_0c9d6aa4(unaff_r4[3],5);
        goto LAB_0c53b208;
      }
    }
  }
  FUN_0c9d6aa4(unaff_r4[3],8);
LAB_0c53b208:
  FUN_0c53886c(*unaff_r10,iRam20119b58);
  FUN_0c53984c(*unaff_r10,iRam20119b58);
  FUN_0c538be8(0);
  uRam20119b50 = FUN_0c981450(0x20001,&UNK_0c5fac41,0);
  func_0x0c4c83f0(*unaff_r10,&UNK_0c5fc209,0);
  return;
LAB_0c53b048:
  do {
    iVar8 = *(int *)(iVar8 + 4);
  } while (iVar5 != iVar8);
  goto LAB_0c53b068;
code_r0x0c53b344:
  cVar3 = 1 < *(uint *)(*(int *)(iVar8 + 0x2c) + 0x14);
  *(char *)(iVar4 + 0x11) = cVar3;
  iVar8 = *(int *)(iVar8 + 4);
  if (iVar5 == iVar8) goto LAB_0c53b0b6;
  goto LAB_0c53b0aa;
}


