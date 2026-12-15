// FUN_0c65efc8 @ 0xc65efc8  (thumb)

void FUN_0c65efc8(int param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  code *pcVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  int iStack_2c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  iRam200dab5c = param_2;
  FUN_0c8a07f8();
  func_0x0c596f60(param_1,0);
  func_0x0c5964d0(param_1,0xff0000);
  bVar2 = *(byte *)(param_1 + 0x8bc);
  uVar10 = bVar2 & 2;
  if ((bVar2 & 2) != 0) {
    return;
  }
  *(byte *)(param_1 + 0x8bc) = bVar2 | 2;
  if (*(code **)(param_1 + 0x9c) == (code *)0x0) goto SUB_0c596820;
  uVar3 = (**(code **)(param_1 + 0x9c))(param_1,*(undefined4 *)(param_1 + 0x88));
  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  uVar4 = func_0x0c596478(*(undefined4 *)(param_1 + 0x84));
  if (0 < (int)uVar4) {
    do {
      iVar5 = func_0x0c597210(*(undefined4 *)(param_1 + 0x84),uVar10);
      uVar10 = uVar10 + 1;
      *(undefined4 *)(iVar5 + 0x38) = 0xffffffff;
    } while (uVar4 != uVar10);
  }
  func_0x0c5974f0(param_1);
  uVar13 = *(undefined4 *)(param_1 + 0x80);
  uVar10 = (uint)*(byte *)(param_1 + 0x8b0);
  uVar4 = uVar3 + uVar10;
  iVar5 = func_0x0c596478(uVar13);
  iVar11 = uVar4 + 1;
  if (iVar11 < iVar5) {
    do {
      func_0x0c597210(uVar13,0xffffffff);
      iVar5 = iVar5 + -1;
      func_0x0c597748();
    } while (iVar11 != iVar5);
    uVar14 = uVar10;
    if ((int)uVar10 < (int)uVar4) {
LAB_0c8a08c6:
      do {
        uVar15 = uVar14 + 1;
        FUN_0c89f270(param_1,uVar14);
        uVar14 = uVar15;
      } while (uVar4 != uVar15);
      if (iVar5 < iVar11) goto LAB_0c8a08e0;
      uVar6 = func_0x0c596890(uVar13);
      goto LAB_0c8a094a;
    }
LAB_0c8a0b72:
    uVar6 = func_0x0c596890(uVar13);
  }
  else {
    uVar14 = uVar10;
    if ((int)uVar10 < (int)uVar4) goto LAB_0c8a08c6;
    if (iVar11 <= iVar5) goto LAB_0c8a0b72;
LAB_0c8a08e0:
    do {
      uVar6 = func_0x0c595bb0(uVar13);
      func_0x0c5975c0(uVar6,0);
      func_0x0c595bc8(uVar6,0);
      func_0x0c596568(uVar6,0);
      func_0x0c595d88(uVar6,0);
      func_0x0c596f60(uVar6,0);
      func_0x0c597288(uVar6,0);
      func_0x0c5964b8(uVar6,0x10);
      func_0x0c595e50(uVar6,&UNK_0c89ee71,0,param_1);
      bVar1 = iVar5 < (int)uVar4;
      iVar5 = iVar5 + 1;
    } while (bVar1);
    uVar6 = func_0x0c596890(uVar13);
    if ((int)uVar10 < (int)uVar4) {
LAB_0c8a094a:
      iVar5 = 0;
      do {
        while( true ) {
          uVar7 = func_0x0c597210(uVar13,uVar10);
          if (*(code **)(param_1 + 0x8c) != (code *)0x0) break;
          uVar8 = FUN_0c89f270(param_1,uVar10);
          func_0x0c596248(uVar7,uVar6,uVar8);
          func_0x0c596cf0(uVar7,2);
LAB_0c8a09be:
          uVar10 = uVar10 + 1;
          func_0x0c596cf0(uVar7,0x1000);
          iVar5 = iVar5 + 1;
          if (uVar4 == uVar10) goto LAB_0c8a09d4;
        }
        iVar11 = (**(code **)(param_1 + 0x8c))(param_1,iVar5,*(undefined4 *)(param_1 + 0x88));
        uVar8 = FUN_0c89f270(param_1,uVar10);
        func_0x0c596248(uVar7,uVar6,uVar8);
        func_0x0c596cf0(uVar7,2);
        if (-1 < iVar11 << 0x16) goto LAB_0c8a09be;
        uVar10 = uVar10 + 1;
        func_0x0c5964b8(uVar7,0x1000);
        iVar5 = iVar5 + 1;
      } while (uVar4 != uVar10);
    }
  }
LAB_0c8a09d4:
  uVar13 = func_0x0c597210(uVar13,uVar4);
  func_0x0c596248(uVar13,uVar6,*(undefined4 *)(param_1 + 0x8b8));
  func_0x0c5964b8(uVar13,0x1000);
  func_0x0c5964b8(uVar13,2);
  uVar13 = *(undefined4 *)(param_1 + 0x7c);
  uVar10 = (uint)*(byte *)(param_1 + 0x8b0);
  iVar5 = func_0x0c596478(uVar13);
  iVar11 = uVar3 + uVar10;
  if (iVar11 < iVar5) {
    do {
      uVar6 = func_0x0c597210(uVar13,0xffffffff);
      iVar5 = iVar5 + -1;
      FUN_0c89f060(param_1,uVar6);
    } while (iVar11 != iVar5);
  }
  uVar3 = func_0x0c596478(uVar13);
  if ((int)uVar10 < (int)uVar3) {
    iStack_2c = 0;
    do {
      pcVar12 = *(code **)(param_1 + 0x8c);
      if (pcVar12 != (code *)0x0) {
        bVar2 = (*pcVar12)(param_1,iStack_2c,*(undefined4 *)(param_1 + 0x88));
        pcVar12 = (code *)(uint)bVar2;
      }
      iVar5 = func_0x0c597210(uVar13,uVar10);
      if ((code *)(uint)*(byte *)(iVar5 + 0x34) == pcVar12) {
        *(undefined1 *)(iVar5 + 0x35) = 1;
        *(undefined4 *)(iVar5 + 0x38) = 0xffffffff;
      }
      else {
        FUN_0c89f060(param_1,iVar5);
        uVar6 = *(undefined4 *)(param_1 + 0x84);
        iVar5 = func_0x0c596478(uVar6);
        if (0 < iVar5) {
          iVar11 = 0;
          do {
            iVar9 = func_0x0c597210(uVar6,iVar11);
            iVar11 = iVar11 + 1;
            if ((code *)(uint)*(byte *)(iVar9 + 0x34) == pcVar12) {
              func_0x0c5963f0(iVar9,uVar13);
              func_0x0c5964b8(iVar9,1);
              func_0x0c5973a8(iVar9,uVar10);
              *(undefined1 *)(iVar9 + 0x35) = 1;
              goto LAB_0c8a0ab8;
            }
          } while (iVar5 != iVar11);
        }
        iVar5 = func_0x0c595fc8(0x2cdfaf04,uVar13);
        func_0x0c596460();
        (**(code **)(param_1 + 0x90))(iVar5,iStack_2c,*(undefined4 *)(param_1 + 0x88));
        *(char *)(iVar5 + 0x34) = (char)pcVar12;
        *(int *)(iVar5 + 0x38) = iStack_2c;
        func_0x0c5973a8(iVar5,uVar10);
      }
LAB_0c8a0ab8:
      uVar10 = uVar10 + 1;
      iStack_2c = iStack_2c + 1;
    } while (uVar3 != uVar10);
  }
  func_0x0c5974f0(param_1);
  FUN_0c89f820(param_1);
  if (*(char *)(param_1 + 0x3c) != '\x01') {
    uVar13 = *(undefined4 *)(param_1 + 0x80);
    iVar5 = func_0x0c596fa0(param_1);
    iVar11 = func_0x0c596060(uVar13);
    iVar9 = func_0x0c596ae8(uVar13);
    FUN_0c89e7dc(param_1,iVar5,iVar9 + iVar11 + iVar5);
  }
SUB_0c596820:
  *(byte *)(param_1 + 0x8bc) = *(byte *)(param_1 + 0x8bc) & 0xfd;
  (*(code *)0x1c02b969)(param_1);
  return;
}


