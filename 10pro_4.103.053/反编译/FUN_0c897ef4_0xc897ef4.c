// FUN_0c897ef4 @ 0xc897ef4  (thumb)

void FUN_0c897ef4(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  
  iVar6 = func_0x0c597408();
  if ((*(int *)(iVar6 + 0xb4) == 0) ||
     ((*(int *)(iVar6 + 0xb0) != 0 && (*(char *)(*(int *)(iVar6 + 0xb0) + 0x140) != '\x06')))) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccc2730,0x2ccbe4d8,0x2cdfac78);
  iVar12 = *(int *)(iVar6 + 0xb4);
  if (*(int *)(iVar6 + 0xb0) != 0) {
    if (*(char *)(*(int *)(iVar6 + 0xb0) + 0x140) != '\x06') {
      return;
    }
    func_0x0c5966b0(iVar6,0);
    FUN_0c897e1c(iVar6);
  }
  if (*(int *)(iVar12 + 0xb0) == 0) {
    FUN_0ca4ef40(3,0,0x2ccc2754,0x2ccbe4d8,0x2cdfa938);
    return;
  }
  if (*(int *)(iVar12 + 0xb4) == 0) {
    FUN_0ca4ef40(3,0,0x2ccc2790,0x2ccbe4d8,0x2cdfa938);
    return;
  }
  if (*(int *)(iVar12 + 0xbc) == 0) {
    FUN_0ca4ef40(3,0,0x2ccc1d60,0x2ccbe4d8,0x2cdfa938);
    return;
  }
  cVar1 = *(char *)(iVar12 + 0x98);
  if (cVar1 == '\0') {
    if ((*(char *)(iVar12 + 0x5d) == '\0') || (*(int *)(iVar12 + 0x60) == 0)) goto LAB_0c892886;
    if (*(int *)(iVar12 + 0xcc) == 0) goto LAB_0c892fe0;
    cVar1 = '\x01';
    iVar2 = func_0x0c596660(0x154);
    *(int *)(iVar6 + 0xb0) = iVar2;
  }
  else {
    if (*(int *)(iVar12 + 0xcc) == 0) {
LAB_0c892fe0:
      FUN_0ca4ef40(3,0,0x2ccc1d94,0x2ccbe4d8,0x2cdfa938);
      return;
    }
    if (cVar1 == '\x01') {
      if ((*(char *)(iVar12 + 0x5d) == '\0') || (*(int *)(iVar12 + 0x60) == 0)) {
        FUN_0ca4ef40(3,0,0x2ccc1de8,0x2ccbe4d8,0x2cdfa938);
        return;
      }
    }
    else if ((cVar1 == '\x02') && (*(int *)(iVar12 + 0x9c) == 0)) {
      FUN_0ca4ef40(3,0,0x2ccc1e34,0x2ccbe4d8,0x2cdfa938);
      return;
    }
LAB_0c892886:
    iVar2 = func_0x0c596660(0x154);
    *(int *)(iVar6 + 0xb0) = iVar2;
  }
  if (iVar2 == 0) {
    return;
  }
  iVar13 = 0;
  func_0x0c595e00(iVar2,0,0x154);
  func_0x0c595e30(*(undefined4 *)(iVar6 + 0xb0),iVar12,0xe0);
  *(char *)(*(int *)(iVar6 + 0xb0) + 0x98) = cVar1;
  *(undefined1 *)(*(int *)(iVar6 + 0xb0) + 0x140) = 0;
  iVar2 = *(int *)(iVar6 + 0xb0);
  uVar3 = func_0x0c596bc8();
  *(undefined4 *)(iVar2 + 300) = uVar3;
  *(int *)(*(int *)(iVar6 + 0xb0) + 0x10c) = *(int *)(iVar6 + 0x84) * 1000;
  *(undefined4 *)(*(int *)(iVar6 + 0xb0) + 0x110) = 0;
  *(undefined1 *)(*(int *)(iVar6 + 0xb0) + 0x114) = 0;
  *(undefined4 *)(*(int *)(iVar6 + 0xb0) + 0x144) = 0x47525000;
  iVar2 = *(int *)(iVar6 + 0xb0);
  uVar3 = func_0x0c597730(*(int *)(iVar6 + 0x90) << 2);
  *(undefined4 *)(iVar2 + 0xe4) = uVar3;
  if (*(int *)(*(int *)(iVar6 + 0xb0) + 0xe4) == 0) {
    func_0x0c596b38();
    *(undefined4 *)(iVar6 + 0xb0) = 0;
    return;
  }
  func_0x0c596cf0(iVar6,1);
  uVar3 = func_0x0c5972f0(iVar6);
  iVar2 = func_0x0c596590();
  uVar3 = func_0x0c5964c8(uVar3);
  func_0x0c597298(iVar6);
  iVar4 = func_0x0c595bb0();
  func_0x0c596248(iVar4,iVar2,uVar3);
  func_0x0c596f60(iVar4,0,0);
  func_0x0c597288(iVar4,0,0);
  func_0x0c5975c0(iVar4,0,0);
  func_0x0c595bc8(iVar4,0,0);
  func_0x0c596568(iVar4,0,0);
  func_0x0c595d88(iVar4,0,0);
  uVar10 = *(undefined4 *)(iVar12 + 0xc);
  func_0x0c596f00(iVar4,uVar10,0);
  func_0x0c597180(iVar4,uVar10,0);
  func_0x0c595b08(iVar4,0);
  func_0x0c595bd8(iVar4,0);
  func_0x0c5964b8(iVar4,0x310);
  func_0x0c5963b0(iVar4,0,0);
  *(int *)(iVar4 + 0x18) = iVar6;
  *(int *)(*(int *)(iVar6 + 0xb0) + 0xe0) = iVar4;
  func_0x0c595e50(iVar4,0xc8911e9,1,iVar6);
  func_0x0c595e50(iVar4,0xc8911e9,2,iVar6);
  func_0x0c595e50(iVar4,0xc8930c5,0x42,iVar6);
  func_0x0c595e50(iVar4,0xc8930c5,0x43,iVar6);
  func_0x0c595e50(iVar4,0xc8930c5,0x46,iVar6);
  func_0x0c595e50(iVar4,0xc8901e1,0x44,iVar6);
  if (*(int *)(iVar6 + 0x90) < 1) {
LAB_0c892af4:
    func_0x0c5974f0(iVar4);
    uVar11 = (uint)*(byte *)(iVar12 + 0x5b);
    if (uVar11 != 0) goto LAB_0c892c06;
LAB_0c892b04:
    if (0 < *(int *)(iVar6 + 0x90)) {
      do {
        uVar3 = *(undefined4 *)(*(int *)(*(int *)(iVar6 + 0xb0) + 0xe4) + uVar11 * 4);
        iVar13 = iVar2 * (uVar11 - *(int *)(iVar6 + 0x84));
        func_0x0c596340(uVar3,0x100,0);
        func_0x0c596a80(uVar3,0x100,0);
        if (*(char *)(iVar6 + 0x94) == '\x01') {
          iVar9 = *(int *)(*(int *)(iVar6 + 0xb0) + 0xe4);
          iVar7 = 0;
          iVar8 = iVar13;
        }
        else {
          iVar8 = 0;
          iVar9 = *(int *)(*(int *)(iVar6 + 0xb0) + 0xe4);
          iVar7 = iVar13;
        }
        func_0x0c595e38(*(undefined4 *)(iVar9 + uVar11 * 4),iVar7,iVar8);
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 < *(int *)(iVar6 + 0x90));
    }
    func_0x0c5974f0(iVar4);
    FUN_0c8921a0(iVar6,*(undefined4 *)(iVar6 + 0x84),1);
  }
  else {
    do {
      while( true ) {
        uVar10 = func_0x0c595bb0(iVar4);
        func_0x0c596248(uVar10,iVar2,uVar3);
        func_0x0c596f60(uVar10,0);
        func_0x0c597288(uVar10,0);
        func_0x0c5975c0(uVar10,0);
        func_0x0c595bc8(uVar10,0);
        func_0x0c596568(uVar10,0);
        func_0x0c595d88(uVar10,0);
        func_0x0c5964b8(uVar10,0x10);
        func_0x0c596cf0(uVar10,2);
        func_0x0c5972b8(uVar10,0x20000032,0);
        func_0x0c596ef0(uVar10,0x20000032,0);
        iVar7 = *(int *)(*(int *)(iVar6 + 0x88) + iVar13 * 4);
        if (iVar7 == 0) break;
        (**(code **)(iVar12 + 0xb0))(uVar10,iVar13,*(undefined4 *)(iVar7 + 0x28));
        func_0x0c595e50(uVar10,0xc893565,0,iVar6);
        func_0x0c595e50(uVar10,0xc8901fd,0x44,iVar6);
        func_0x0c595e50(uVar10,0xc8901fd,0x45,iVar6);
        *(undefined4 *)(*(int *)(*(int *)(iVar6 + 0xb0) + 0xe4) + iVar13 * 4) = uVar10;
        FUN_0c890c88(iVar6,uVar10,iVar13);
        iVar13 = iVar13 + 1;
        if (*(int *)(iVar6 + 0x90) <= iVar13) goto LAB_0c892af4;
      }
      (**(code **)(iVar12 + 0xb0))(uVar10,iVar13);
      func_0x0c595e50(uVar10,0xc893565,0,iVar6);
      func_0x0c595e50(uVar10,0xc8901fd,0x44,iVar6);
      func_0x0c595e50(uVar10,0xc8901fd,0x45,iVar6);
      *(undefined4 *)(*(int *)(*(int *)(iVar6 + 0xb0) + 0xe4) + iVar13 * 4) = uVar10;
      FUN_0c890c88(iVar6,uVar10,iVar13);
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(iVar6 + 0x90));
    func_0x0c5974f0(iVar4);
    uVar11 = (uint)*(byte *)(iVar12 + 0x5b);
    if (uVar11 == 0) goto LAB_0c892b04;
LAB_0c892c06:
    FUN_0c8921a0(iVar6,*(undefined4 *)(iVar6 + 0x84),0);
  }
  uVar3 = func_0x0c595bb0(iVar4);
  if (*(char *)(iVar6 + 0x94) == '\x01') {
    iVar2 = func_0x0c596de8(iVar4);
    func_0x0c596248(uVar3,iVar2 / 2,4);
  }
  else {
    iVar2 = func_0x0c596fa0();
    func_0x0c596248(uVar3,4,iVar2 / 2);
  }
  func_0x0c5964d0(uVar3,*(undefined4 *)(iVar12 + 0x58),0);
  func_0x0c596f60(uVar3,0xff,0);
  func_0x0c597288(uVar3,0);
  func_0x0c597238(uVar3,2,0);
  func_0x0c5964b8(uVar3,0x12);
  func_0x0c596cf0(uVar3,1);
  *(undefined4 *)(*(int *)(iVar6 + 0xb0) + 0xec) = uVar3;
  func_0x0c5973a8(uVar3,0);
  if (cVar1 != '\x01') goto LAB_0c892cb6;
  uVar10 = *(undefined4 *)(iVar12 + 100);
  uVar3 = func_0x0c595bb0(iVar4);
  func_0x0c596248(uVar3,uVar10,uVar10);
  func_0x0c597238(uVar3,0x7fff,0);
  func_0x0c5964d0(uVar3,*(undefined4 *)(iVar12 + 0x68),0);
  func_0x0c596f60(uVar3,0xff,0);
  func_0x0c597288(uVar3,0);
  func_0x0c5975c0(uVar3,0);
  func_0x0c595bc8(uVar3,0);
  func_0x0c596568(uVar3,0);
  func_0x0c595d88(uVar3,0);
  func_0x0c597290(uVar3,9,0);
  func_0x0c596708(uVar3,0);
  func_0x0c5964b8(uVar3,0x10);
  uVar10 = func_0x0c5965a8(uVar3);
  func_0x0c5963e8(uVar10,*(undefined4 *)(iVar12 + 0x60));
  func_0x0c597290(uVar10,9,0);
  func_0x0c596cf0(uVar3,3);
  func_0x0c595e50(uVar3,&UNK_0c89a295,7,iVar6);
  *(undefined4 *)(*(int *)(iVar6 + 0xb0) + 0xf0) = uVar3;
  if (*(int *)(iVar12 + 0x6c) != 0) {
    if (*(int *)(*(int *)(iVar6 + 0xb0) + 0xf0) == 0) goto LAB_0c892cb6;
    iVar2 = *(int *)(iVar12 + 0x70);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar12 + 0x80);
      uVar3 = func_0x0c597170(iVar4);
      func_0x0c596ca0(uVar3,1);
      func_0x0c595c20(uVar3,*(undefined4 *)(iVar12 + 0x6c));
      if (iVar2 != 0) goto LAB_0c892e00;
    }
    else {
      uVar3 = func_0x0c597170(iVar4);
      func_0x0c596ca0(uVar3,1);
      func_0x0c595c20(uVar3,*(undefined4 *)(iVar12 + 0x6c));
LAB_0c892e00:
      func_0x0c595d58(uVar3,iVar2,0);
    }
    func_0x0c5966a0(uVar3,*(undefined4 *)(iVar12 + 0x74),0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c596f60(uVar3,0);
    func_0x0c5964c0(uVar3,*(undefined4 *)(iVar12 + 0x84));
    func_0x0c5974f0(*(undefined4 *)(*(int *)(iVar6 + 0xb0) + 0xf0));
    func_0x0c596ac8(uVar3,*(undefined4 *)(*(int *)(iVar6 + 0xb0) + 0xf0),0xe,0,
                    *(undefined4 *)(iVar12 + 0x78));
    func_0x0c596708(uVar3,0);
    func_0x0c596cf0(uVar3,1);
    *(undefined4 *)(*(int *)(iVar6 + 0xb0) + 0xf4) = uVar3;
  }
  if ((*(int *)(iVar12 + 0x7c) != 0) && (*(int *)(*(int *)(iVar6 + 0xb0) + 0xf0) != 0)) {
    iVar2 = *(int *)(iVar12 + 100);
    iVar7 = *(int *)(iVar12 + 0x88);
    iVar13 = *(int *)(iVar12 + 0x90);
    uVar10 = *(undefined4 *)(iVar12 + 0x84);
    uVar3 = func_0x0c596010(iVar4);
    func_0x0c596248(uVar3,uVar10,iVar7);
    func_0x0c597110(uVar3,0);
    func_0x0c597238(uVar3,0x30,0);
    func_0x0c597288(uVar3,1,0);
    func_0x0c5964d0(uVar3,*(undefined4 *)(iVar12 + 0x8c),0);
    func_0x0c596f60(uVar3,0x1e,0);
    func_0x0c5975c0(uVar3,0);
    func_0x0c595bc8(uVar3,0);
    func_0x0c596568(uVar3,0);
    func_0x0c595d88(uVar3,0);
    func_0x0c597290(uVar3,9,0,iVar13 + iVar2 / 2 + iVar7 / 2);
    func_0x0c596708(uVar3,0);
    func_0x0c5964b8(uVar3,0x10);
    if (*(int *)(iVar12 + 0x94) != 0) {
      uVar5 = func_0x0c5965a8(uVar3);
      func_0x0c5963e8(uVar5,*(undefined4 *)(iVar12 + 0x94));
      func_0x0c597290(uVar5,9,0);
      func_0x0c5973a8(uVar5,0);
      func_0x0c596f60(uVar5,0);
    }
    uVar5 = func_0x0c597170(uVar3);
    func_0x0c596ca0(uVar5,1);
    func_0x0c595c20(uVar5,*(undefined4 *)(iVar12 + 0x7c));
    if (*(int *)(iVar12 + 0x80) != 0) {
      func_0x0c595d58(uVar5,*(int *)(iVar12 + 0x80),0);
    }
    func_0x0c5966a0(uVar5,*(undefined4 *)(iVar12 + 0x8c),0);
    func_0x0c595b38(uVar5,2,0);
    func_0x0c596f60(uVar5,0);
    func_0x0c5964c0(uVar5,uVar10);
    func_0x0c597290(uVar5,9,0);
    func_0x0c596cf0(uVar3,3);
    func_0x0c595e50(uVar3,0xc8912ed,7,iVar6);
    *(undefined4 *)(*(int *)(iVar6 + 0xb0) + 0xf8) = uVar3;
  }
LAB_0c892cb6:
  FUN_0ca4ef40(6,0,0x2ccc1e74,0x2ccbe4d8,0x2cdfa938,*(undefined4 *)(iVar6 + 0x90),
               *(undefined4 *)(iVar6 + 0x84));
  return;
}


