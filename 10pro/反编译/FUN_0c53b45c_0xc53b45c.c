// FUN_0c53b45c @ 0xc53b45c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c53b45c(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 uVar13;
  undefined4 *unaff_r10;
  char *pcVar12;
  
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = unaff_r4;
  param_2[3] = unaff_r5;
  param_2[4] = unaff_r7;
  param_2 = param_2 + 5;
  if (unaff_r4 != 0xbc) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  for (; param_3 != param_4; param_4 = *(int *)(param_4 + 4)) {
    while( true ) {
      while (param_4 == 0) {
        *(undefined1 *)(unaff_r5 + 0x11) = 0;
        param_4 = iRam00000004;
        if (param_3 == iRam00000004) goto LAB_0c53b068;
      }
      if (*(int *)(param_4 + 0x2c) == 0) break;
      param_2 = *(int **)(*(int *)(param_4 + 0x2c) + 0x14);
      *(bool *)(unaff_r5 + 0x11) = (int *)0x1 < param_2;
      param_4 = *(int *)(param_4 + 4);
      if (param_3 == param_4) goto LAB_0c53b068;
      if ((int *)0x1 < param_2) goto LAB_0c53b048;
    }
    *(undefined1 *)(unaff_r5 + 0x11) = 0;
    param_2 = (int *)0x0;
  }
LAB_0c53b068:
  if (0 < *(int *)(iRam000000cc + 0xa4)) {
    *(undefined1 *)(unaff_r5 + 0x14) = 1;
    *(undefined1 *)(unaff_r5 + 0xc) = 6;
  }
  iVar4 = *(int *)(unaff_r5 + 0x194);
  if (iVar4 == 0) {
    *(undefined1 *)(unaff_r5 + 0x13) = 0;
  }
  else {
    for (iVar7 = *(int *)(iVar4 + 4); iVar4 != iVar7; iVar7 = *(int *)(iVar7 + 4)) {
      if (((iVar7 != 0) && (param_2 = *(int **)(iVar7 + 0x2c), param_2 != (int *)0x0)) &&
         (param_2 = *(int **)(iVar7 + 0x14), (int *)0x1 < param_2)) {
        *(undefined1 *)(unaff_r5 + 0x13) = 1;
        *(undefined1 *)(unaff_r5 + 0xc) = 5;
        goto LAB_0c53b0a2;
      }
    }
    *(undefined1 *)(unaff_r5 + 0x13) = 0;
LAB_0c53b0a2:
    iVar7 = *(int *)(iVar4 + 4);
    if (iVar4 != iVar7) {
      param_2 = (int *)(uint)*(byte *)(unaff_r5 + 0x11);
LAB_0c53b0aa:
      if (param_2 == (int *)0x0) {
        do {
          if (iVar7 == 0) {
            *(undefined1 *)(unaff_r5 + 0x11) = 0;
            iVar7 = iRam00000004;
          }
          else {
            if (*(int *)(iVar7 + 0x2c) != 0) goto code_r0x0c53b344;
            *(undefined1 *)(unaff_r5 + 0x11) = 0;
            iVar7 = *(int *)(iVar7 + 4);
            param_2 = (int *)0x0;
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
  if (*(int *)(unaff_r5 + 200) != 0) {
    *(undefined1 *)(unaff_r5 + 0x12) = 1;
    *(undefined1 *)(unaff_r5 + 0xc) = 4;
    if (*(char *)(unaff_r5 + 0x11) == '\0') {
      uVar8 = *(uint *)(*(int *)(unaff_r5 + 200) + 0x14);
      uVar9 = uVar8;
      if (uVar8 < 2) {
        uVar9 = 0;
      }
      uVar6 = (undefined1)uVar9;
      if (1 < uVar8) {
        uVar6 = 1;
      }
      *(undefined1 *)(unaff_r5 + 0x11) = uVar6;
    }
  }
  if (*(int *)(unaff_r5 + 0x4c) != 0) {
    *(undefined1 *)(unaff_r5 + 0x10) = 1;
    *(undefined1 *)(unaff_r5 + 0xc) = 2;
    if (*(char *)(unaff_r5 + 0x11) == '\0') {
      uVar8 = *(uint *)(*(int *)(unaff_r5 + 0x4c) + 0x14);
      uVar9 = uVar8;
      if (uVar8 < 2) {
        uVar9 = 0;
      }
      uVar6 = (undefined1)uVar9;
      if (1 < uVar8) {
        uVar6 = 1;
      }
      *(undefined1 *)(unaff_r5 + 0x11) = uVar6;
    }
  }
  if ((*(char *)(iRam000000cc + 0x93) == '\0') && (1 < *(uint *)(iRam000000d0 + 4))) {
    if (*(char *)(unaff_r5 + 0x11) != '\0') {
      *(undefined1 *)(unaff_r5 + 0xc) = 3;
    }
  }
  else {
    *(undefined1 *)(unaff_r5 + 0x11) = 0;
  }
  iVar7 = FUN_0c9d6b24(uRam000000c8,param_2);
  iVar4 = iRam000000d0;
  if ((iRam000000d0 != 0) && (iVar7 != 0)) {
    *(undefined1 *)(unaff_r5 + 0xf) = 1;
    uVar5 = *(undefined4 *)(iRam000000d0 + 0x10);
    *(undefined1 *)(unaff_r5 + 0xc) = 1;
    iVar4 = iRam000000d0;
    *(undefined4 *)(unaff_r5 + 0x20c) = uVar5;
  }
  *(undefined4 *)(unaff_r5 + 0x208) = *(undefined4 *)(iVar4 + 8);
  uVar9 = *(uint *)(iRam000000cc + 0x9c);
  if (uVar9 != 0) {
    iVar7 = *(int *)(iRam000000cc + 0xa0);
    iVar4 = uVar9 * 0x41 + iVar7;
    do {
      pcVar12 = (char *)(iVar7 + 0x40);
      iVar7 = iVar7 + 0x41;
      if (*pcVar12 != '\0') {
        uVar9 = uVar9 - 1;
      }
    } while (iVar7 != iVar4);
    if (1 < uVar9) {
      *(undefined1 *)(unaff_r5 + 0xe) = 1;
      *(undefined1 *)(unaff_r5 + 0xc) = 0;
    }
  }
  iVar4 = iRam20119b58;
  if (*(char *)(iRam20119b58 + 0x10) != '\0') {
    uVar5 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 4),0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar5,0);
    func_0x0c4c8960(uVar5,1);
    func_0x0c4c8628(uVar5,_FUN_0c53b610);
    func_0x0c4c8960(uVar5,0x4000);
    *(undefined4 *)(iVar4 + 0x18) = uVar5;
    FUN_0c53a7c0(iVar4,2);
  }
  if (*(char *)(iVar4 + 0x12) != '\0') {
    uVar5 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 4),0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar5,0);
    func_0x0c4c8960(uVar5,1);
    func_0x0c4c8628(uVar5,_FUN_0c53b610);
    func_0x0c4c8960(uVar5,0x4000);
    *(undefined4 *)(iVar4 + 0x94) = uVar5;
    FUN_0c53a7c0(iVar4,4);
  }
  if (*(char *)(iVar4 + 0x15) != '\0') {
    uVar13 = *(undefined4 *)(unaff_r7 + 4);
    uVar5 = func_0x0c4c81e0(uVar13,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar5,0);
    func_0x0c4c8960(uVar5,1);
    func_0x0c4c8628(uVar5,0x200007d1);
    func_0x0c4c8960(uVar5,0x4000);
    *(undefined4 *)(iVar4 + 0x114) = uVar5;
    uVar5 = func_0x0c4c81e0(uVar13,0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar5,0);
    func_0x0c4c8960(uVar5,1);
    func_0x0c4c8628(uVar5,0x200007d1);
    func_0x0c4c8960(uVar5,0x4000);
    *(undefined4 *)(iVar4 + 0x110) = uVar5;
    FUN_0c53a7c0(iVar4,7);
  }
  if (*(char *)(iVar4 + 0x13) != '\0') {
    uVar5 = func_0x0c4c81e0(*(undefined4 *)(unaff_r7 + 4),0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar5,0);
    func_0x0c4c8960(uVar5,1);
    func_0x0c4c8628(uVar5,0x200007d1);
    func_0x0c4c8960(uVar5,0x4000);
    *(undefined4 *)(iVar4 + 0x18c) = uVar5;
    FUN_0c53a7c0(iVar4,5);
  }
  bVar2 = *(byte *)(iRam20119b58 + 0xc);
  FUN_0c5387a0();
  if (((bVar2 != 6) && (bVar2 != 1)) && (bVar2 != 0)) {
    if (bVar2 == 3) {
      iVar4 = *(int *)(iRam20119b58 + 0x18);
      if (((iVar4 != 0) || (iVar4 = *(int *)(iRam20119b58 + 0x94), iVar4 != 0)) ||
         ((iVar4 = *(int *)(iRam20119b58 + 0x110), iVar4 != 0 ||
          (iVar4 = *(int *)(iRam20119b58 + 0x18c), iVar4 != 0)))) {
        func_0x0c4c91b0(iVar4,1);
      }
    }
    else {
      if (cRam20119b30 == '\0') {
        iVar4 = *(int *)(*(int *)(iRam000000cc + 0xc4) + 100);
        if (iVar4 != 0) {
          pcVar10 = *(char **)(*(int *)(iRam000000cc + 0xc4) + 0x68);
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
            func_0x0c4c7d88(uRam000000bc,0x19,0);
            goto LAB_0c53b1e0;
          }
        }
        FUN_0c130d20(6,0x2cbccf9c,0x2cbcb09c,0x2cd2f41c);
        func_0x0c4c7d88(uRam000000bc,0x99,0);
        func_0x0c4c8e30(uRam000000c0,0xff,0);
      }
      else {
        func_0x0c4c7d88(uRam000000bc,0x4c,0);
      }
LAB_0c53b1e0:
      if (bVar2 - 2 < 2) {
        if (*(int *)(iRam20119b58 + 0x18) != 0) {
          func_0x0c4c91b0(*(int *)(iRam20119b58 + 0x18),1);
        }
        FUN_0c9d6aa4(uRam000000c8,1);
        goto LAB_0c53acee;
      }
      if (bVar2 == 4) {
        if (*(int *)(iRam20119b58 + 0x94) != 0) {
          func_0x0c4c91b0(*(int *)(iRam20119b58 + 0x94),1);
        }
        FUN_0c9d6aa4(uRam000000c8,2);
        goto LAB_0c53acee;
      }
      if (bVar2 == 7) {
        if (*(int *)(iRam20119b58 + 0x110) != 0) {
          func_0x0c4c91b0(*(int *)(iRam20119b58 + 0x110),1);
        }
        FUN_0c9d6aa4(uRam000000c8,4);
        goto LAB_0c53acee;
      }
      if (bVar2 == 5) {
        if (*(int *)(iRam20119b58 + 0x18c) != 0) {
          func_0x0c4c91b0(*(int *)(iRam20119b58 + 0x18c),1);
        }
        FUN_0c9d6aa4(uRam000000c8,5);
        goto LAB_0c53acee;
      }
    }
  }
  FUN_0c9d6aa4(uRam000000c8,8);
LAB_0c53acee:
  FUN_0c53886c(*unaff_r10,iRam20119b58);
  FUN_0c53984c(*unaff_r10,iRam20119b58);
  FUN_0c538be8(0);
  uRam20119b50 = FUN_0c981450(0x20001,&UNK_0c5fac41,0);
  func_0x0c4c83f0(*unaff_r10,&UNK_0c5fc209,0);
  return;
LAB_0c53b048:
  do {
    param_4 = *(int *)(param_4 + 4);
  } while (param_3 != param_4);
  goto LAB_0c53b068;
code_r0x0c53b344:
  bVar1 = 1 < *(uint *)(*(int *)(iVar7 + 0x2c) + 0x14);
  param_2 = (int *)(uint)bVar1;
  *(bool *)(unaff_r5 + 0x11) = bVar1;
  iVar7 = *(int *)(iVar7 + 4);
  if (iVar4 == iVar7) goto LAB_0c53b0b6;
  goto LAB_0c53b0aa;
}


