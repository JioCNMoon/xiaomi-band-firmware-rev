// FUN_0c6a4bbc @ 0xc6a4bbc  (thumb)

void FUN_0c6a4bbc(undefined4 param_1,int param_2)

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
  int iVar10;
  uint uVar11;
  int iVar12;
  code *pcVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  int iStackY_2c;
  
  if (param_2 != 0x12) {
    return;
  }
  if (iRam20108ba8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc65e90,0x2cdcf77c);
    return;
  }
  if (*(int *)(iRam20108ba8 + 0x5c) == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf77c,0x2cc6614c);
    return;
  }
  FUN_0c6a4488(*(undefined4 *)(iRam20108ba8 + 0x48));
  if (*(int *)(iRam20108ba8 + 0x44) != 0) {
    iVar10 = *(int *)(iRam20108ba8 + 0x3c);
    if (iVar10 == 0) {
      iVar10 = 0x2ccef414;
    }
    FUN_0c5f97ec(*(int *)(iRam20108ba8 + 0x44),iVar10);
  }
  iVar10 = *(int *)(iRam20108ba8 + 0x5c);
  bVar2 = *(byte *)(iVar10 + 0x8bc);
  uVar11 = bVar2 & 2;
  if ((bVar2 & 2) != 0) {
    return;
  }
  *(byte *)(iVar10 + 0x8bc) = bVar2 | 2;
  if (*(code **)(iVar10 + 0x9c) == (code *)0x0) goto SUB_0c596820;
  uVar3 = (**(code **)(iVar10 + 0x9c))(iVar10,*(undefined4 *)(iVar10 + 0x88));
  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  uVar4 = func_0x0c596478(*(undefined4 *)(iVar10 + 0x84));
  if (0 < (int)uVar4) {
    do {
      iVar5 = func_0x0c597210(*(undefined4 *)(iVar10 + 0x84),uVar11);
      uVar11 = uVar11 + 1;
      *(undefined4 *)(iVar5 + 0x38) = 0xffffffff;
    } while (uVar4 != uVar11);
  }
  func_0x0c5974f0(iVar10);
  uVar14 = *(undefined4 *)(iVar10 + 0x80);
  uVar11 = (uint)*(byte *)(iVar10 + 0x8b0);
  uVar4 = uVar3 + uVar11;
  iVar5 = func_0x0c596478(uVar14);
  iVar12 = uVar4 + 1;
  if (iVar12 < iVar5) {
    do {
      func_0x0c597210(uVar14,0xffffffff);
      iVar5 = iVar5 + -1;
      func_0x0c597748();
    } while (iVar12 != iVar5);
    uVar15 = uVar11;
    if ((int)uVar11 < (int)uVar4) {
LAB_0c8a08c6:
      do {
        uVar16 = uVar15 + 1;
        FUN_0c89f270(iVar10,uVar15);
        uVar15 = uVar16;
      } while (uVar4 != uVar16);
      if (iVar5 < iVar12) goto LAB_0c8a08e0;
      uVar6 = func_0x0c596890(uVar14);
      goto LAB_0c8a094a;
    }
LAB_0c8a0b72:
    uVar6 = func_0x0c596890(uVar14);
  }
  else {
    uVar15 = uVar11;
    if ((int)uVar11 < (int)uVar4) goto LAB_0c8a08c6;
    if (iVar12 <= iVar5) goto LAB_0c8a0b72;
LAB_0c8a08e0:
    do {
      uVar6 = func_0x0c595bb0(uVar14);
      func_0x0c5975c0(uVar6,0);
      func_0x0c595bc8(uVar6,0);
      func_0x0c596568(uVar6,0);
      func_0x0c595d88(uVar6,0);
      func_0x0c596f60(uVar6,0);
      func_0x0c597288(uVar6,0);
      func_0x0c5964b8(uVar6,0x10);
      func_0x0c595e50(uVar6,&UNK_0c89ee71,0,iVar10);
      bVar1 = iVar5 < (int)uVar4;
      iVar5 = iVar5 + 1;
    } while (bVar1);
    uVar6 = func_0x0c596890(uVar14);
    if ((int)uVar11 < (int)uVar4) {
LAB_0c8a094a:
      iVar5 = 0;
      do {
        while( true ) {
          uVar7 = func_0x0c597210(uVar14,uVar11);
          if (*(code **)(iVar10 + 0x8c) != (code *)0x0) break;
          uVar8 = FUN_0c89f270(iVar10,uVar11);
          func_0x0c596248(uVar7,uVar6,uVar8);
          func_0x0c596cf0(uVar7,2);
LAB_0c8a09be:
          uVar11 = uVar11 + 1;
          func_0x0c596cf0(uVar7,0x1000);
          iVar5 = iVar5 + 1;
          if (uVar4 == uVar11) goto LAB_0c8a09d4;
        }
        iVar12 = (**(code **)(iVar10 + 0x8c))(iVar10,iVar5,*(undefined4 *)(iVar10 + 0x88));
        uVar8 = FUN_0c89f270(iVar10,uVar11);
        func_0x0c596248(uVar7,uVar6,uVar8);
        func_0x0c596cf0(uVar7,2);
        if (-1 < iVar12 << 0x16) goto LAB_0c8a09be;
        uVar11 = uVar11 + 1;
        func_0x0c5964b8(uVar7,0x1000);
        iVar5 = iVar5 + 1;
      } while (uVar4 != uVar11);
    }
  }
LAB_0c8a09d4:
  uVar14 = func_0x0c597210(uVar14,uVar4);
  func_0x0c596248(uVar14,uVar6,*(undefined4 *)(iVar10 + 0x8b8));
  func_0x0c5964b8(uVar14,0x1000);
  func_0x0c5964b8(uVar14,2);
  uVar14 = *(undefined4 *)(iVar10 + 0x7c);
  uVar11 = (uint)*(byte *)(iVar10 + 0x8b0);
  iVar5 = func_0x0c596478(uVar14);
  iVar12 = uVar3 + uVar11;
  if (iVar12 < iVar5) {
    do {
      uVar6 = func_0x0c597210(uVar14,0xffffffff);
      iVar5 = iVar5 + -1;
      FUN_0c89f060(iVar10,uVar6);
    } while (iVar12 != iVar5);
  }
  uVar3 = func_0x0c596478(uVar14);
  if ((int)uVar11 < (int)uVar3) {
    iStackY_2c = 0;
    do {
      pcVar13 = *(code **)(iVar10 + 0x8c);
      if (pcVar13 != (code *)0x0) {
        bVar2 = (*pcVar13)(iVar10,iStackY_2c,*(undefined4 *)(iVar10 + 0x88));
        pcVar13 = (code *)(uint)bVar2;
      }
      iVar5 = func_0x0c597210(uVar14,uVar11);
      if ((code *)(uint)*(byte *)(iVar5 + 0x34) == pcVar13) {
        *(undefined1 *)(iVar5 + 0x35) = 1;
        *(undefined4 *)(iVar5 + 0x38) = 0xffffffff;
      }
      else {
        FUN_0c89f060(iVar10,iVar5);
        uVar6 = *(undefined4 *)(iVar10 + 0x84);
        iVar5 = func_0x0c596478(uVar6);
        if (0 < iVar5) {
          iVar12 = 0;
          do {
            iVar9 = func_0x0c597210(uVar6,iVar12);
            iVar12 = iVar12 + 1;
            if ((code *)(uint)*(byte *)(iVar9 + 0x34) == pcVar13) {
              func_0x0c5963f0(iVar9,uVar14);
              func_0x0c5964b8(iVar9,1);
              func_0x0c5973a8(iVar9,uVar11);
              *(undefined1 *)(iVar9 + 0x35) = 1;
              goto LAB_0c8a0ab8;
            }
          } while (iVar5 != iVar12);
        }
        iVar5 = func_0x0c595fc8(0x2cdfaf04,uVar14);
        func_0x0c596460();
        (**(code **)(iVar10 + 0x90))(iVar5,iStackY_2c,*(undefined4 *)(iVar10 + 0x88));
        *(char *)(iVar5 + 0x34) = (char)pcVar13;
        *(int *)(iVar5 + 0x38) = iStackY_2c;
        func_0x0c5973a8(iVar5,uVar11);
      }
LAB_0c8a0ab8:
      uVar11 = uVar11 + 1;
      iStackY_2c = iStackY_2c + 1;
    } while (uVar3 != uVar11);
  }
  func_0x0c5974f0(iVar10);
  FUN_0c89f820(iVar10);
  if (*(char *)(iVar10 + 0x3c) != '\x01') {
    uVar14 = *(undefined4 *)(iVar10 + 0x80);
    iVar5 = func_0x0c596fa0(iVar10);
    iVar12 = func_0x0c596060(uVar14);
    iVar9 = func_0x0c596ae8(uVar14);
    FUN_0c89e7dc(iVar10,iVar5,iVar9 + iVar12 + iVar5);
  }
SUB_0c596820:
  *(byte *)(iVar10 + 0x8bc) = *(byte *)(iVar10 + 0x8bc) & 0xfd;
  (*(code *)0x1c02b969)(iVar10);
  return;
}


