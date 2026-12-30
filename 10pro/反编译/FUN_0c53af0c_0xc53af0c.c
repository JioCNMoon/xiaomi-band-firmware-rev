// FUN_0c53af0c @ 0xc53af0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c53af0c(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  undefined1 uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *unaff_r4;
  int *unaff_r7;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 *unaff_r10;
  char *pcVar12;
  
  func_0x0c4c8960(param_1,2);
  func_0x0c4c83f0();
  unaff_r7[1] = unaff_r4[2];
  iVar2 = async_complete_screen_state_change(1,0x210);
  iRam20119b58 = iVar2;
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f43c);
    return;
  }
  puVar13 = (undefined4 *)unaff_r4[5];
  uVar15 = *puVar13;
  if (*(char *)(puVar13 + 0xf) != '\0') {
    FUN_0c539bac(iVar2 + 0x20,uVar15,puVar13 + 0x10);
  }
  if (*(char *)(puVar13 + 0x14) != '\0') {
    FUN_0c539bac(iVar2 + 0x9c,uVar15,puVar13 + 0x15);
  }
  iVar3 = async_complete_screen_state_change(1,8);
  if (iVar3 == 0) {
LAB_0c53b5a4:
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f42c);
    return;
  }
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar3;
  iVar4 = FUN_0c9d6ba4(unaff_r4[3],uVar15,&UNK_0c5f9df1,iVar3);
  if (-1 < iVar4) {
    *(int *)(iVar2 + 0x118) = iVar3;
    piVar5 = (int *)async_complete_screen_state_change(1,8);
    if (piVar5 == (int *)0x0) goto LAB_0c53b5a4;
    *piVar5 = (int)piVar5;
    piVar5[1] = (int)piVar5;
    if (puVar13[0x1b] != 0) {
      *unaff_r7 = iVar2;
      uVar14 = 0;
      do {
        piVar6 = (int *)async_complete_screen_state_change(1,0x74);
        if (piVar6 == (int *)0x0) goto LAB_0c53b5a4;
        FUN_0c539bac(piVar6,uVar15,puVar13[0x1c] + uVar14 * 0x10);
        iVar2 = *piVar5;
        uVar14 = uVar14 + 1;
        *piVar6 = iVar2;
        piVar6[1] = (int)piVar5;
        *(int **)(iVar2 + 4) = piVar6;
        *piVar5 = (int)piVar6;
      } while (uVar14 < (uint)puVar13[0x1b]);
      iVar2 = *unaff_r7;
    }
    *(int **)(iVar2 + 0x194) = piVar5;
  }
  iVar2 = iRam20119b58;
  iVar3 = *(int *)(iRam20119b58 + 0x118);
  *(undefined1 *)(iRam20119b58 + 0xc) = 8;
  *(undefined4 *)(iVar2 + 0xe) = 0;
  *(undefined4 *)(iVar2 + 0x12) = 0;
  if (iVar3 == 0) {
    *(undefined1 *)(iVar2 + 0x15) = 0;
  }
  else {
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar3 == iVar4) {
      *(undefined1 *)(iVar2 + 0x15) = 0;
    }
    else {
      do {
        if (((iVar4 != 0) && (*(int *)(iVar4 + 0x2c) != 0)) &&
           ((1 < *(uint *)(iVar4 + 0x14) || (*(char *)(iVar4 + 0x18) != '\0')))) {
          *(undefined1 *)(iVar2 + 0x15) = 1;
          *(undefined1 *)(iVar2 + 0xc) = 7;
          goto LAB_0c53b01e;
        }
        iVar4 = *(int *)(iVar4 + 4);
      } while (iVar3 != iVar4);
      *(undefined1 *)(iVar2 + 0x15) = 0;
    }
LAB_0c53b01e:
    iVar4 = *(int *)(iVar3 + 4);
    while (iVar3 != iVar4) {
      while (iVar4 != 0) {
        if (*(int *)(iVar4 + 0x2c) == 0) {
          *(undefined1 *)(iVar2 + 0x11) = 0;
          iVar4 = *(int *)(iVar4 + 4);
          if (iVar3 == iVar4) goto LAB_0c53b068;
        }
        else {
          uVar14 = *(uint *)(*(int *)(iVar4 + 0x2c) + 0x14);
          *(bool *)(iVar2 + 0x11) = 1 < uVar14;
          iVar4 = *(int *)(iVar4 + 4);
          if (iVar3 == iVar4) goto LAB_0c53b068;
          if (1 < uVar14) goto LAB_0c53b048;
        }
      }
      *(undefined1 *)(iVar2 + 0x11) = 0;
      iVar4 = iRam00000004;
    }
  }
LAB_0c53b068:
  if (0 < *(int *)(unaff_r4[4] + 0xa4)) {
    *(undefined1 *)(iVar2 + 0x14) = 1;
    *(undefined1 *)(iVar2 + 0xc) = 6;
  }
  iVar3 = *(int *)(iVar2 + 0x194);
  if (iVar3 == 0) {
    *(undefined1 *)(iVar2 + 0x13) = 0;
  }
  else {
    for (iVar4 = *(int *)(iVar3 + 4); iVar3 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
      if (((iVar4 != 0) && (*(int *)(iVar4 + 0x2c) != 0)) && (1 < *(uint *)(iVar4 + 0x14))) {
        *(undefined1 *)(iVar2 + 0x13) = 1;
        *(undefined1 *)(iVar2 + 0xc) = 5;
        goto LAB_0c53b0a2;
      }
    }
    *(undefined1 *)(iVar2 + 0x13) = 0;
LAB_0c53b0a2:
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar3 != iVar4) {
      cVar7 = *(char *)(iVar2 + 0x11);
LAB_0c53b0aa:
      if (cVar7 == '\0') {
        do {
          if (iVar4 == 0) {
            *(undefined1 *)(iVar2 + 0x11) = 0;
            iVar4 = iRam00000004;
          }
          else {
            if (*(int *)(iVar4 + 0x2c) != 0) goto code_r0x0c53b344;
            *(undefined1 *)(iVar2 + 0x11) = 0;
            iVar4 = *(int *)(iVar4 + 4);
          }
          if (iVar3 == iVar4) goto LAB_0c53b0b6;
        } while( true );
      }
      do {
        iVar4 = *(int *)(iVar4 + 4);
      } while (iVar3 != iVar4);
    }
  }
LAB_0c53b0b6:
  if (*(int *)(iVar2 + 200) != 0) {
    *(undefined1 *)(iVar2 + 0x12) = 1;
    *(undefined1 *)(iVar2 + 0xc) = 4;
    if (*(char *)(iVar2 + 0x11) == '\0') {
      uVar9 = *(uint *)(*(int *)(iVar2 + 200) + 0x14);
      uVar14 = uVar9;
      if (uVar9 < 2) {
        uVar14 = 0;
      }
      uVar8 = (undefined1)uVar14;
      if (1 < uVar9) {
        uVar8 = 1;
      }
      *(undefined1 *)(iVar2 + 0x11) = uVar8;
    }
  }
  if (*(int *)(iVar2 + 0x4c) != 0) {
    *(undefined1 *)(iVar2 + 0x10) = 1;
    *(undefined1 *)(iVar2 + 0xc) = 2;
    if (*(char *)(iVar2 + 0x11) == '\0') {
      uVar9 = *(uint *)(*(int *)(iVar2 + 0x4c) + 0x14);
      uVar14 = uVar9;
      if (uVar9 < 2) {
        uVar14 = 0;
      }
      uVar8 = (undefined1)uVar14;
      if (1 < uVar9) {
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
  iVar3 = FUN_0c9d6b24(unaff_r4[3]);
  iVar4 = unaff_r4[5];
  if ((iVar4 != 0) && (iVar3 != 0)) {
    *(undefined1 *)(iVar2 + 0xf) = 1;
    uVar15 = *(undefined4 *)(unaff_r4[5] + 0x10);
    *(undefined1 *)(iVar2 + 0xc) = 1;
    iVar4 = unaff_r4[5];
    *(undefined4 *)(iVar2 + 0x20c) = uVar15;
  }
  *(undefined4 *)(iVar2 + 0x208) = *(undefined4 *)(iVar4 + 8);
  uVar14 = *(uint *)(unaff_r4[4] + 0x9c);
  if (uVar14 != 0) {
    iVar4 = *(int *)(unaff_r4[4] + 0xa0);
    iVar3 = uVar14 * 0x41 + iVar4;
    do {
      pcVar12 = (char *)(iVar4 + 0x40);
      iVar4 = iVar4 + 0x41;
      if (*pcVar12 != '\0') {
        uVar14 = uVar14 - 1;
      }
    } while (iVar4 != iVar3);
    if (1 < uVar14) {
      *(undefined1 *)(iVar2 + 0xe) = 1;
      *(undefined1 *)(iVar2 + 0xc) = 0;
    }
  }
  iVar2 = iRam20119b58;
  if (*(char *)(iRam20119b58 + 0x10) != '\0') {
    uVar15 = func_0x0c4c81e0(unaff_r7[1],0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar15,0);
    func_0x0c4c8960(uVar15,1);
    func_0x0c4c8628(uVar15,_FUN_0c53b610);
    func_0x0c4c8960(uVar15,0x4000);
    *(undefined4 *)(iVar2 + 0x18) = uVar15;
    FUN_0c53a7c0(iVar2,2);
  }
  if (*(char *)(iVar2 + 0x12) != '\0') {
    uVar15 = func_0x0c4c81e0(unaff_r7[1],0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar15,0);
    func_0x0c4c8960(uVar15,1);
    func_0x0c4c8628(uVar15,_FUN_0c53b610);
    func_0x0c4c8960(uVar15,0x4000);
    *(undefined4 *)(iVar2 + 0x94) = uVar15;
    FUN_0c53a7c0(iVar2,4);
  }
  if (*(char *)(iVar2 + 0x15) != '\0') {
    iVar3 = unaff_r7[1];
    uVar15 = func_0x0c4c81e0(iVar3,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar15,0);
    func_0x0c4c8960(uVar15,1);
    func_0x0c4c8628(uVar15,0x200007d1);
    func_0x0c4c8960(uVar15,0x4000);
    *(undefined4 *)(iVar2 + 0x114) = uVar15;
    uVar15 = func_0x0c4c81e0(iVar3,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar15,0);
    func_0x0c4c8960(uVar15,1);
    func_0x0c4c8628(uVar15,0x200007d1);
    func_0x0c4c8960(uVar15,0x4000);
    *(undefined4 *)(iVar2 + 0x110) = uVar15;
    FUN_0c53a7c0(iVar2,7);
  }
  if (*(char *)(iVar2 + 0x13) != '\0') {
    uVar15 = func_0x0c4c81e0(unaff_r7[1],0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar15,0);
    func_0x0c4c8960(uVar15,1);
    func_0x0c4c8628(uVar15,0x200007d1);
    func_0x0c4c8960(uVar15,0x4000);
    *(undefined4 *)(iVar2 + 0x18c) = uVar15;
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
          pcVar10 = *(char **)(*(int *)(unaff_r4[4] + 0xc4) + 0x68);
          cVar7 = '\0';
          pcVar12 = pcVar10;
          do {
            pcVar11 = pcVar12 + 0x10;
            if (*pcVar12 != '\0') {
              cVar7 = *pcVar12;
            }
            pcVar12 = pcVar11;
          } while (pcVar10 + iVar2 * 0x10 != pcVar11);
          if (cVar7 != '\0') {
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
    iVar4 = *(int *)(iVar4 + 4);
  } while (iVar3 != iVar4);
  goto LAB_0c53b068;
code_r0x0c53b344:
  cVar7 = 1 < *(uint *)(*(int *)(iVar4 + 0x2c) + 0x14);
  *(char *)(iVar2 + 0x11) = cVar7;
  iVar4 = *(int *)(iVar4 + 4);
  if (iVar3 == iVar4) goto LAB_0c53b0b6;
  goto LAB_0c53b0aa;
}


