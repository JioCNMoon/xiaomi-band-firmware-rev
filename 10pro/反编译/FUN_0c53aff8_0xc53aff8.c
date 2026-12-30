// FUN_0c53aff8 @ 0xc53aff8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c53aff8(undefined4 param_1,undefined1 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 uVar12;
  undefined4 *unaff_r10;
  char *pcVar11;
  
  iVar6 = *(int *)(param_3 + 4);
  if (param_3 == iVar6) {
    *(undefined1 *)(unaff_r5 + 0x15) = param_2;
  }
  else {
    do {
      if (((iVar6 != 0) && (*(int *)(iVar6 + 0x2c) != 0)) &&
         ((1 < *(uint *)(iVar6 + 0x14) || (*(char *)(iVar6 + 0x18) != '\0')))) {
        *(undefined1 *)(unaff_r5 + 0x15) = 1;
        *(undefined1 *)(unaff_r5 + 0xc) = 7;
        goto LAB_0c53b01e;
      }
      iVar6 = *(int *)(iVar6 + 4);
    } while (param_3 != iVar6);
    *(undefined1 *)(unaff_r5 + 0x15) = 0;
  }
LAB_0c53b01e:
  iVar6 = *(int *)(param_3 + 4);
  while (param_3 != iVar6) {
    while (iVar6 != 0) {
      if (*(int *)(iVar6 + 0x2c) == 0) {
        *(undefined1 *)(unaff_r5 + 0x11) = 0;
        iVar6 = *(int *)(iVar6 + 4);
        if (param_3 == iVar6) goto LAB_0c53b068;
      }
      else {
        uVar3 = *(uint *)(*(int *)(iVar6 + 0x2c) + 0x14);
        *(bool *)(unaff_r5 + 0x11) = 1 < uVar3;
        iVar6 = *(int *)(iVar6 + 4);
        if (param_3 == iVar6) goto LAB_0c53b068;
        if (1 < uVar3) goto LAB_0c53b048;
      }
    }
    *(undefined1 *)(unaff_r5 + 0x11) = 0;
    iVar6 = iRam00000004;
  }
LAB_0c53b068:
  if (0 < *(int *)(unaff_r4[4] + 0xa4)) {
    *(undefined1 *)(unaff_r5 + 0x14) = 1;
    *(undefined1 *)(unaff_r5 + 0xc) = 6;
  }
  iVar6 = *(int *)(unaff_r5 + 0x194);
  if (iVar6 == 0) {
    *(undefined1 *)(unaff_r5 + 0x13) = 0;
  }
  else {
    for (iVar7 = *(int *)(iVar6 + 4); iVar6 != iVar7; iVar7 = *(int *)(iVar7 + 4)) {
      if (((iVar7 != 0) && (*(int *)(iVar7 + 0x2c) != 0)) && (1 < *(uint *)(iVar7 + 0x14))) {
        *(undefined1 *)(unaff_r5 + 0x13) = 1;
        *(undefined1 *)(unaff_r5 + 0xc) = 5;
        goto LAB_0c53b0a2;
      }
    }
    *(undefined1 *)(unaff_r5 + 0x13) = 0;
LAB_0c53b0a2:
    iVar7 = *(int *)(iVar6 + 4);
    if (iVar6 != iVar7) {
      cVar2 = *(char *)(unaff_r5 + 0x11);
LAB_0c53b0aa:
      if (cVar2 == '\0') {
        do {
          if (iVar7 == 0) {
            *(undefined1 *)(unaff_r5 + 0x11) = 0;
            iVar7 = iRam00000004;
          }
          else {
            if (*(int *)(iVar7 + 0x2c) != 0) goto code_r0x0c53b344;
            *(undefined1 *)(unaff_r5 + 0x11) = 0;
            iVar7 = *(int *)(iVar7 + 4);
          }
          if (iVar6 == iVar7) goto LAB_0c53b0b6;
        } while( true );
      }
      do {
        iVar7 = *(int *)(iVar7 + 4);
      } while (iVar6 != iVar7);
    }
  }
LAB_0c53b0b6:
  if (*(int *)(unaff_r5 + 200) != 0) {
    *(undefined1 *)(unaff_r5 + 0x12) = 1;
    *(undefined1 *)(unaff_r5 + 0xc) = 4;
    if (*(char *)(unaff_r5 + 0x11) == '\0') {
      uVar8 = *(uint *)(*(int *)(unaff_r5 + 200) + 0x14);
      uVar3 = uVar8;
      if (uVar8 < 2) {
        uVar3 = 0;
      }
      uVar5 = (undefined1)uVar3;
      if (1 < uVar8) {
        uVar5 = 1;
      }
      *(undefined1 *)(unaff_r5 + 0x11) = uVar5;
    }
  }
  if (*(int *)(unaff_r5 + 0x4c) != 0) {
    *(undefined1 *)(unaff_r5 + 0x10) = 1;
    *(undefined1 *)(unaff_r5 + 0xc) = 2;
    if (*(char *)(unaff_r5 + 0x11) == '\0') {
      uVar8 = *(uint *)(*(int *)(unaff_r5 + 0x4c) + 0x14);
      uVar3 = uVar8;
      if (uVar8 < 2) {
        uVar3 = 0;
      }
      uVar5 = (undefined1)uVar3;
      if (1 < uVar8) {
        uVar5 = 1;
      }
      *(undefined1 *)(unaff_r5 + 0x11) = uVar5;
    }
  }
  if ((*(char *)(unaff_r4[4] + 0x93) == '\0') && (1 < *(uint *)(unaff_r4[5] + 4))) {
    if (*(char *)(unaff_r5 + 0x11) != '\0') {
      *(undefined1 *)(unaff_r5 + 0xc) = 3;
    }
  }
  else {
    *(undefined1 *)(unaff_r5 + 0x11) = 0;
  }
  iVar6 = FUN_0c9d6b24(unaff_r4[3]);
  iVar7 = unaff_r4[5];
  if ((iVar7 != 0) && (iVar6 != 0)) {
    *(undefined1 *)(unaff_r5 + 0xf) = 1;
    uVar4 = *(undefined4 *)(unaff_r4[5] + 0x10);
    *(undefined1 *)(unaff_r5 + 0xc) = 1;
    iVar7 = unaff_r4[5];
    *(undefined4 *)(unaff_r5 + 0x20c) = uVar4;
  }
  *(undefined4 *)(unaff_r5 + 0x208) = *(undefined4 *)(iVar7 + 8);
  uVar3 = *(uint *)(unaff_r4[4] + 0x9c);
  if (uVar3 != 0) {
    iVar7 = *(int *)(unaff_r4[4] + 0xa0);
    iVar6 = uVar3 * 0x41 + iVar7;
    do {
      pcVar11 = (char *)(iVar7 + 0x40);
      iVar7 = iVar7 + 0x41;
      if (*pcVar11 != '\0') {
        uVar3 = uVar3 - 1;
      }
    } while (iVar7 != iVar6);
    if (1 < uVar3) {
      *(undefined1 *)(unaff_r5 + 0xe) = 1;
      *(undefined1 *)(unaff_r5 + 0xc) = 0;
    }
  }
  iVar6 = iRam20119b58;
  if (*(char *)(iRam20119b58 + 0x10) != '\0') {
    uVar4 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 4),0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar4,0);
    func_0x0c4c8960(uVar4,1);
    func_0x0c4c8628(uVar4,_FUN_0c53b610);
    func_0x0c4c8960(uVar4,0x4000);
    *(undefined4 *)(iVar6 + 0x18) = uVar4;
    FUN_0c53a7c0(iVar6,2);
  }
  if (*(char *)(iVar6 + 0x12) != '\0') {
    uVar4 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 4),0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar4,0);
    func_0x0c4c8960(uVar4,1);
    func_0x0c4c8628(uVar4,_FUN_0c53b610);
    func_0x0c4c8960(uVar4,0x4000);
    *(undefined4 *)(iVar6 + 0x94) = uVar4;
    FUN_0c53a7c0(iVar6,4);
  }
  if (*(char *)(iVar6 + 0x15) != '\0') {
    uVar12 = *(undefined4 *)(unaff_r7 + 4);
    uVar4 = func_0x0c4c81e0(uVar12,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar4,0);
    func_0x0c4c8960(uVar4,1);
    func_0x0c4c8628(uVar4,0x200007d1);
    func_0x0c4c8960(uVar4,0x4000);
    *(undefined4 *)(iVar6 + 0x114) = uVar4;
    uVar4 = func_0x0c4c81e0(uVar12,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar4,0);
    func_0x0c4c8960(uVar4,1);
    func_0x0c4c8628(uVar4,0x200007d1);
    func_0x0c4c8960(uVar4,0x4000);
    *(undefined4 *)(iVar6 + 0x110) = uVar4;
    FUN_0c53a7c0(iVar6,7);
  }
  if (*(char *)(iVar6 + 0x13) != '\0') {
    uVar4 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 4),0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar4,0);
    func_0x0c4c8960(uVar4,1);
    func_0x0c4c8628(uVar4,0x200007d1);
    func_0x0c4c8960(uVar4,0x4000);
    *(undefined4 *)(iVar6 + 0x18c) = uVar4;
    FUN_0c53a7c0(iVar6,5);
  }
  bVar1 = *(byte *)(iRam20119b58 + 0xc);
  FUN_0c5387a0();
  if (((bVar1 != 6) && (bVar1 != 1)) && (bVar1 != 0)) {
    if (bVar1 == 3) {
      iVar6 = *(int *)(iRam20119b58 + 0x18);
      if (((iVar6 != 0) || (iVar6 = *(int *)(iRam20119b58 + 0x94), iVar6 != 0)) ||
         ((iVar6 = *(int *)(iRam20119b58 + 0x110), iVar6 != 0 ||
          (iVar6 = *(int *)(iRam20119b58 + 0x18c), iVar6 != 0)))) {
        func_0x0c4c91b0(iVar6,1);
      }
    }
    else {
      if (cRam20119b30 == '\0') {
        iVar6 = *(int *)(*(int *)(unaff_r4[4] + 0xc4) + 100);
        if (iVar6 != 0) {
          pcVar9 = *(char **)(*(int *)(unaff_r4[4] + 0xc4) + 0x68);
          cVar2 = '\0';
          pcVar11 = pcVar9;
          do {
            pcVar10 = pcVar11 + 0x10;
            if (*pcVar11 != '\0') {
              cVar2 = *pcVar11;
            }
            pcVar11 = pcVar10;
          } while (pcVar9 + iVar6 * 0x10 != pcVar10);
          if (cVar2 != '\0') {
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
        goto LAB_0c53acee;
      }
      if (bVar1 == 4) {
        if (*(int *)(iRam20119b58 + 0x94) != 0) {
          func_0x0c4c91b0(*(int *)(iRam20119b58 + 0x94),1);
        }
        FUN_0c9d6aa4(unaff_r4[3],2);
        goto LAB_0c53acee;
      }
      if (bVar1 == 7) {
        if (*(int *)(iRam20119b58 + 0x110) != 0) {
          func_0x0c4c91b0(*(int *)(iRam20119b58 + 0x110),1);
        }
        FUN_0c9d6aa4(unaff_r4[3],4);
        goto LAB_0c53acee;
      }
      if (bVar1 == 5) {
        if (*(int *)(iRam20119b58 + 0x18c) != 0) {
          func_0x0c4c91b0(*(int *)(iRam20119b58 + 0x18c),1);
        }
        FUN_0c9d6aa4(unaff_r4[3],5);
        goto LAB_0c53acee;
      }
    }
  }
  FUN_0c9d6aa4(unaff_r4[3],8);
LAB_0c53acee:
  FUN_0c53886c(*unaff_r10,iRam20119b58);
  FUN_0c53984c(*unaff_r10,iRam20119b58);
  FUN_0c538be8(0);
  uRam20119b50 = FUN_0c981450(0x20001,&UNK_0c5fac41,0);
  func_0x0c4c83f0(*unaff_r10,&UNK_0c5fc209,0);
  return;
LAB_0c53b048:
  do {
    iVar6 = *(int *)(iVar6 + 4);
  } while (param_3 != iVar6);
  goto LAB_0c53b068;
code_r0x0c53b344:
  cVar2 = 1 < *(uint *)(*(int *)(iVar7 + 0x2c) + 0x14);
  *(char *)(unaff_r5 + 0x11) = cVar2;
  iVar7 = *(int *)(iVar7 + 4);
  if (iVar6 == iVar7) goto LAB_0c53b0b6;
  goto LAB_0c53b0aa;
}


