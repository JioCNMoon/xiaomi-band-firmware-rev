// FUN_0c53af70 @ 0xc53af70  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c53af70(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint uVar14;
  undefined4 *unaff_r10;
  char *pcVar13;
  
  iVar2 = FUN_0c9d6ba4();
  if (-1 < iVar2) {
    *(undefined4 *)(unaff_r5 + 0x118) = unaff_r6;
    piVar3 = (int *)async_complete_screen_state_change(1,8);
    if (piVar3 == (int *)0x0) {
LAB_0c53b5a4:
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f42c);
      return;
    }
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
    if (*(int *)(unaff_r8 + 0x6c) != 0) {
      *unaff_r7 = unaff_r5;
      uVar14 = 0;
      do {
        piVar4 = (int *)async_complete_screen_state_change(1,0x74);
        if (piVar4 == (int *)0x0) goto LAB_0c53b5a4;
        FUN_0c539bac();
        iVar2 = *piVar3;
        uVar14 = uVar14 + 1;
        *piVar4 = iVar2;
        piVar4[1] = (int)piVar3;
        *(int **)(iVar2 + 4) = piVar4;
        *piVar3 = (int)piVar4;
      } while (uVar14 < *(uint *)(unaff_r8 + 0x6c));
      unaff_r5 = *unaff_r7;
    }
    *(int **)(unaff_r5 + 0x194) = piVar3;
  }
  iVar2 = iRam20119b58;
  iVar6 = *(int *)(iRam20119b58 + 0x118);
  *(undefined1 *)(iRam20119b58 + 0xc) = 8;
  *(undefined4 *)(iVar2 + 0xe) = 0;
  *(undefined4 *)(iVar2 + 0x12) = 0;
  if (iVar6 == 0) {
    *(undefined1 *)(iVar2 + 0x15) = 0;
  }
  else {
    iVar9 = *(int *)(iVar6 + 4);
    if (iVar6 == iVar9) {
      *(undefined1 *)(iVar2 + 0x15) = 0;
    }
    else {
      do {
        if (((iVar9 != 0) && (*(int *)(iVar9 + 0x2c) != 0)) &&
           ((1 < *(uint *)(iVar9 + 0x14) || (*(char *)(iVar9 + 0x18) != '\0')))) {
          *(undefined1 *)(iVar2 + 0x15) = 1;
          *(undefined1 *)(iVar2 + 0xc) = 7;
          goto LAB_0c53b01e;
        }
        iVar9 = *(int *)(iVar9 + 4);
      } while (iVar6 != iVar9);
      *(undefined1 *)(iVar2 + 0x15) = 0;
    }
LAB_0c53b01e:
    iVar9 = *(int *)(iVar6 + 4);
    while (iVar6 != iVar9) {
      while (iVar9 != 0) {
        if (*(int *)(iVar9 + 0x2c) == 0) {
          *(undefined1 *)(iVar2 + 0x11) = 0;
          iVar9 = *(int *)(iVar9 + 4);
          if (iVar6 == iVar9) goto LAB_0c53b068;
        }
        else {
          uVar14 = *(uint *)(*(int *)(iVar9 + 0x2c) + 0x14);
          *(bool *)(iVar2 + 0x11) = 1 < uVar14;
          iVar9 = *(int *)(iVar9 + 4);
          if (iVar6 == iVar9) goto LAB_0c53b068;
          if (1 < uVar14) goto LAB_0c53b048;
        }
      }
      *(undefined1 *)(iVar2 + 0x11) = 0;
      iVar9 = iRam00000004;
    }
  }
LAB_0c53b068:
  if (0 < *(int *)(unaff_r4[4] + 0xa4)) {
    *(undefined1 *)(iVar2 + 0x14) = 1;
    *(undefined1 *)(iVar2 + 0xc) = 6;
  }
  iVar6 = *(int *)(iVar2 + 0x194);
  if (iVar6 == 0) {
    *(undefined1 *)(iVar2 + 0x13) = 0;
  }
  else {
    for (iVar9 = *(int *)(iVar6 + 4); iVar6 != iVar9; iVar9 = *(int *)(iVar9 + 4)) {
      if (((iVar9 != 0) && (*(int *)(iVar9 + 0x2c) != 0)) && (1 < *(uint *)(iVar9 + 0x14))) {
        *(undefined1 *)(iVar2 + 0x13) = 1;
        *(undefined1 *)(iVar2 + 0xc) = 5;
        goto LAB_0c53b0a2;
      }
    }
    *(undefined1 *)(iVar2 + 0x13) = 0;
LAB_0c53b0a2:
    iVar9 = *(int *)(iVar6 + 4);
    if (iVar6 != iVar9) {
      cVar5 = *(char *)(iVar2 + 0x11);
LAB_0c53b0aa:
      if (cVar5 == '\0') {
        do {
          if (iVar9 == 0) {
            *(undefined1 *)(iVar2 + 0x11) = 0;
            iVar9 = iRam00000004;
          }
          else {
            if (*(int *)(iVar9 + 0x2c) != 0) goto code_r0x0c53b344;
            *(undefined1 *)(iVar2 + 0x11) = 0;
            iVar9 = *(int *)(iVar9 + 4);
          }
          if (iVar6 == iVar9) goto LAB_0c53b0b6;
        } while( true );
      }
      do {
        iVar9 = *(int *)(iVar9 + 4);
      } while (iVar6 != iVar9);
    }
  }
LAB_0c53b0b6:
  if (*(int *)(iVar2 + 200) != 0) {
    *(undefined1 *)(iVar2 + 0x12) = 1;
    *(undefined1 *)(iVar2 + 0xc) = 4;
    if (*(char *)(iVar2 + 0x11) == '\0') {
      uVar10 = *(uint *)(*(int *)(iVar2 + 200) + 0x14);
      uVar14 = uVar10;
      if (uVar10 < 2) {
        uVar14 = 0;
      }
      uVar8 = (undefined1)uVar14;
      if (1 < uVar10) {
        uVar8 = 1;
      }
      *(undefined1 *)(iVar2 + 0x11) = uVar8;
    }
  }
  if (*(int *)(iVar2 + 0x4c) != 0) {
    *(undefined1 *)(iVar2 + 0x10) = 1;
    *(undefined1 *)(iVar2 + 0xc) = 2;
    if (*(char *)(iVar2 + 0x11) == '\0') {
      uVar10 = *(uint *)(*(int *)(iVar2 + 0x4c) + 0x14);
      uVar14 = uVar10;
      if (uVar10 < 2) {
        uVar14 = 0;
      }
      uVar8 = (undefined1)uVar14;
      if (1 < uVar10) {
        uVar8 = 1;
      }
      *(undefined1 *)(iVar2 + 0x11) = uVar8;
    }
  }
  if ((*(char *)(unaff_r4[4] + 0x93) == '\0') && (1 < *(uint *)(unaff_r4[5] + 4))) {
    if (*(char *)(iVar2 + 0x11) != '\0') {
      *(undefined1 *)(iVar2 + 0xc) = 3;
    }
  }
  else {
    *(undefined1 *)(iVar2 + 0x11) = 0;
  }
  iVar6 = FUN_0c9d6b24(unaff_r4[3]);
  iVar9 = unaff_r4[5];
  if ((iVar9 != 0) && (iVar6 != 0)) {
    *(undefined1 *)(iVar2 + 0xf) = 1;
    uVar7 = *(undefined4 *)(unaff_r4[5] + 0x10);
    *(undefined1 *)(iVar2 + 0xc) = 1;
    iVar9 = unaff_r4[5];
    *(undefined4 *)(iVar2 + 0x20c) = uVar7;
  }
  *(undefined4 *)(iVar2 + 0x208) = *(undefined4 *)(iVar9 + 8);
  uVar14 = *(uint *)(unaff_r4[4] + 0x9c);
  if (uVar14 != 0) {
    iVar9 = *(int *)(unaff_r4[4] + 0xa0);
    iVar6 = uVar14 * 0x41 + iVar9;
    do {
      pcVar13 = (char *)(iVar9 + 0x40);
      iVar9 = iVar9 + 0x41;
      if (*pcVar13 != '\0') {
        uVar14 = uVar14 - 1;
      }
    } while (iVar9 != iVar6);
    if (1 < uVar14) {
      *(undefined1 *)(iVar2 + 0xe) = 1;
      *(undefined1 *)(iVar2 + 0xc) = 0;
    }
  }
  iVar2 = iRam20119b58;
  if (*(char *)(iRam20119b58 + 0x10) != '\0') {
    uVar7 = func_0x0c4c81e0(unaff_r7[1],0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar7,0);
    func_0x0c4c8960(uVar7,1);
    func_0x0c4c8628(uVar7,_FUN_0c53b610);
    func_0x0c4c8960(uVar7,0x4000);
    *(undefined4 *)(iVar2 + 0x18) = uVar7;
    FUN_0c53a7c0(iVar2,2);
  }
  if (*(char *)(iVar2 + 0x12) != '\0') {
    uVar7 = func_0x0c4c81e0(unaff_r7[1],0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar7,0);
    func_0x0c4c8960(uVar7,1);
    func_0x0c4c8628(uVar7,_FUN_0c53b610);
    func_0x0c4c8960(uVar7,0x4000);
    *(undefined4 *)(iVar2 + 0x94) = uVar7;
    FUN_0c53a7c0(iVar2,4);
  }
  if (*(char *)(iVar2 + 0x15) != '\0') {
    iVar6 = unaff_r7[1];
    uVar7 = func_0x0c4c81e0(iVar6,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar7,0);
    func_0x0c4c8960(uVar7,1);
    func_0x0c4c8628(uVar7,0x200007d1);
    func_0x0c4c8960(uVar7,0x4000);
    *(undefined4 *)(iVar2 + 0x114) = uVar7;
    uVar7 = func_0x0c4c81e0(iVar6,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar7,0);
    func_0x0c4c8960(uVar7,1);
    func_0x0c4c8628(uVar7,0x200007d1);
    func_0x0c4c8960(uVar7,0x4000);
    *(undefined4 *)(iVar2 + 0x110) = uVar7;
    FUN_0c53a7c0(iVar2,7);
  }
  if (*(char *)(iVar2 + 0x13) != '\0') {
    uVar7 = func_0x0c4c81e0(unaff_r7[1],0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar7,0);
    func_0x0c4c8960(uVar7,1);
    func_0x0c4c8628(uVar7,0x200007d1);
    func_0x0c4c8960(uVar7,0x4000);
    *(undefined4 *)(iVar2 + 0x18c) = uVar7;
    FUN_0c53a7c0(iVar2,5);
  }
  bVar1 = *(byte *)(iRam20119b58 + 0xc);
  FUN_0c5387a0();
  if (((bVar1 != 6) && (bVar1 != 1)) && (bVar1 != 0)) {
    if (bVar1 == 3) {
      iVar2 = *(int *)(iRam20119b58 + 0x18);
      if (((iVar2 != 0) || (iVar2 = *(int *)(iRam20119b58 + 0x94), iVar2 != 0)) ||
         ((iVar2 = *(int *)(iRam20119b58 + 0x110), iVar2 != 0 ||
          (iVar2 = *(int *)(iRam20119b58 + 0x18c), iVar2 != 0)))) {
        func_0x0c4c91b0(iVar2,1);
      }
    }
    else {
      if (cRam20119b30 == '\0') {
        iVar2 = *(int *)(*(int *)(unaff_r4[4] + 0xc4) + 100);
        if (iVar2 != 0) {
          pcVar11 = *(char **)(*(int *)(unaff_r4[4] + 0xc4) + 0x68);
          cVar5 = '\0';
          pcVar13 = pcVar11;
          do {
            pcVar12 = pcVar13 + 0x10;
            if (*pcVar13 != '\0') {
              cVar5 = *pcVar13;
            }
            pcVar13 = pcVar12;
          } while (pcVar11 + iVar2 * 0x10 != pcVar12);
          if (cVar5 != '\0') {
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
    iVar9 = *(int *)(iVar9 + 4);
  } while (iVar6 != iVar9);
  goto LAB_0c53b068;
code_r0x0c53b344:
  cVar5 = 1 < *(uint *)(*(int *)(iVar9 + 0x2c) + 0x14);
  *(char *)(iVar2 + 0x11) = cVar5;
  iVar9 = *(int *)(iVar9 + 4);
  if (iVar6 == iVar9) goto LAB_0c53b0b6;
  goto LAB_0c53b0aa;
}


