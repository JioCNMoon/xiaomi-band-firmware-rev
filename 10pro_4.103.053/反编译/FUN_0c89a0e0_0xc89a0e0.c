// FUN_0c89a0e0 @ 0xc89a0e0  (thumb)

void FUN_0c89a0e0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  
  if (*(int *)(param_1 + 0xb0) != 0) {
    if (*(char *)(*(int *)(param_1 + 0xb0) + 0x140) != '\x06') {
      return;
    }
    func_0x0c5966b0(param_1,0);
    FUN_0c897e1c(param_1);
  }
  if (*(int *)(param_2 + 0xb0) == 0) {
    FUN_0ca4ef40(3,0,0x2ccc2754,0x2ccbe4d8,0x2cdfa938);
    return;
  }
  if (*(int *)(param_2 + 0xb4) == 0) {
    FUN_0ca4ef40(3,0,0x2ccc2790,0x2ccbe4d8,0x2cdfa938);
    return;
  }
  if (*(int *)(param_2 + 0xbc) == 0) {
    FUN_0ca4ef40(3,0,0x2ccc1d60,0x2ccbe4d8,0x2cdfa938);
    return;
  }
  cVar1 = *(char *)(param_2 + 0x98);
  if (cVar1 == '\0') {
    if ((*(char *)(param_2 + 0x5d) == '\0') || (*(int *)(param_2 + 0x60) == 0)) goto LAB_0c892886;
    if (*(int *)(param_2 + 0xcc) == 0) goto LAB_0c892fe0;
    cVar1 = '\x01';
    iVar2 = func_0x0c596660(0x154);
    *(int *)(param_1 + 0xb0) = iVar2;
  }
  else {
    if (*(int *)(param_2 + 0xcc) == 0) {
LAB_0c892fe0:
      FUN_0ca4ef40(3,0,0x2ccc1d94,0x2ccbe4d8,0x2cdfa938);
      return;
    }
    if (cVar1 == '\x01') {
      if ((*(char *)(param_2 + 0x5d) == '\0') || (*(int *)(param_2 + 0x60) == 0)) {
        FUN_0ca4ef40(3,0,0x2ccc1de8,0x2ccbe4d8,0x2cdfa938);
        return;
      }
    }
    else if ((cVar1 == '\x02') && (*(int *)(param_2 + 0x9c) == 0)) {
      FUN_0ca4ef40(3,0,0x2ccc1e34,0x2ccbe4d8,0x2cdfa938);
      return;
    }
LAB_0c892886:
    iVar2 = func_0x0c596660(0x154);
    *(int *)(param_1 + 0xb0) = iVar2;
  }
  if (iVar2 == 0) {
    return;
  }
  iVar11 = 0;
  func_0x0c595e00(iVar2,0,0x154);
  func_0x0c595e30(*(undefined4 *)(param_1 + 0xb0),param_2,0xe0);
  *(char *)(*(int *)(param_1 + 0xb0) + 0x98) = cVar1;
  *(undefined1 *)(*(int *)(param_1 + 0xb0) + 0x140) = 0;
  iVar2 = *(int *)(param_1 + 0xb0);
  uVar3 = func_0x0c596bc8();
  *(undefined4 *)(iVar2 + 300) = uVar3;
  *(int *)(*(int *)(param_1 + 0xb0) + 0x10c) = *(int *)(param_1 + 0x84) * 1000;
  *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x110) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0xb0) + 0x114) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x144) = 0x47525000;
  iVar2 = *(int *)(param_1 + 0xb0);
  uVar3 = func_0x0c597730(*(int *)(param_1 + 0x90) << 2);
  *(undefined4 *)(iVar2 + 0xe4) = uVar3;
  if (*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) == 0) {
    func_0x0c596b38();
    *(undefined4 *)(param_1 + 0xb0) = 0;
    return;
  }
  func_0x0c596cf0(param_1,1);
  uVar3 = func_0x0c5972f0(param_1);
  iVar2 = func_0x0c596590();
  uVar3 = func_0x0c5964c8(uVar3);
  func_0x0c597298(param_1);
  iVar4 = func_0x0c595bb0();
  func_0x0c596248(iVar4,iVar2,uVar3);
  func_0x0c596f60(iVar4,0,0);
  func_0x0c597288(iVar4,0,0);
  func_0x0c5975c0(iVar4,0,0);
  func_0x0c595bc8(iVar4,0,0);
  func_0x0c596568(iVar4,0,0);
  func_0x0c595d88(iVar4,0,0);
  uVar9 = *(undefined4 *)(param_2 + 0xc);
  func_0x0c596f00(iVar4,uVar9,0);
  func_0x0c597180(iVar4,uVar9,0);
  func_0x0c595b08(iVar4,0);
  func_0x0c595bd8(iVar4,0);
  func_0x0c5964b8(iVar4,0x310);
  func_0x0c5963b0(iVar4,0,0);
  *(int *)(iVar4 + 0x18) = param_1;
  *(int *)(*(int *)(param_1 + 0xb0) + 0xe0) = iVar4;
  func_0x0c595e50(iVar4,0xc8911e9,1,param_1);
  func_0x0c595e50(iVar4,0xc8911e9,2,param_1);
  func_0x0c595e50(iVar4,0xc8930c5,0x42,param_1);
  func_0x0c595e50(iVar4,0xc8930c5,0x43,param_1);
  func_0x0c595e50(iVar4,0xc8930c5,0x46,param_1);
  func_0x0c595e50(iVar4,0xc8901e1,0x44,param_1);
  if (*(int *)(param_1 + 0x90) < 1) {
LAB_0c892af4:
    func_0x0c5974f0(iVar4);
    uVar10 = (uint)*(byte *)(param_2 + 0x5b);
    if (uVar10 != 0) goto LAB_0c892c06;
LAB_0c892b04:
    if (0 < *(int *)(param_1 + 0x90)) {
      do {
        uVar3 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + uVar10 * 4);
        iVar11 = iVar2 * (uVar10 - *(int *)(param_1 + 0x84));
        func_0x0c596340(uVar3,0x100,0);
        func_0x0c596a80(uVar3,0x100,0);
        if (*(char *)(param_1 + 0x94) == '\x01') {
          iVar8 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
          iVar6 = 0;
          iVar7 = iVar11;
        }
        else {
          iVar7 = 0;
          iVar8 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
          iVar6 = iVar11;
        }
        func_0x0c595e38(*(undefined4 *)(iVar8 + uVar10 * 4),iVar6,iVar7);
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < *(int *)(param_1 + 0x90));
    }
    func_0x0c5974f0(iVar4);
    FUN_0c8921a0(param_1,*(undefined4 *)(param_1 + 0x84),1);
  }
  else {
    do {
      while( true ) {
        uVar9 = func_0x0c595bb0(iVar4);
        func_0x0c596248(uVar9,iVar2,uVar3);
        func_0x0c596f60(uVar9,0);
        func_0x0c597288(uVar9,0);
        func_0x0c5975c0(uVar9,0);
        func_0x0c595bc8(uVar9,0);
        func_0x0c596568(uVar9,0);
        func_0x0c595d88(uVar9,0);
        func_0x0c5964b8(uVar9,0x10);
        func_0x0c596cf0(uVar9,2);
        func_0x0c5972b8(uVar9,0x20000032,0);
        func_0x0c596ef0(uVar9,0x20000032,0);
        iVar6 = *(int *)(*(int *)(param_1 + 0x88) + iVar11 * 4);
        if (iVar6 == 0) break;
        (**(code **)(param_2 + 0xb0))(uVar9,iVar11,*(undefined4 *)(iVar6 + 0x28));
        func_0x0c595e50(uVar9,0xc893565,0,param_1);
        func_0x0c595e50(uVar9,0xc8901fd,0x44,param_1);
        func_0x0c595e50(uVar9,0xc8901fd,0x45,param_1);
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar11 * 4) = uVar9;
        FUN_0c890c88(param_1,uVar9,iVar11);
        iVar11 = iVar11 + 1;
        if (*(int *)(param_1 + 0x90) <= iVar11) goto LAB_0c892af4;
      }
      (**(code **)(param_2 + 0xb0))(uVar9,iVar11);
      func_0x0c595e50(uVar9,0xc893565,0,param_1);
      func_0x0c595e50(uVar9,0xc8901fd,0x44,param_1);
      func_0x0c595e50(uVar9,0xc8901fd,0x45,param_1);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar11 * 4) = uVar9;
      FUN_0c890c88(param_1,uVar9,iVar11);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(param_1 + 0x90));
    func_0x0c5974f0(iVar4);
    uVar10 = (uint)*(byte *)(param_2 + 0x5b);
    if (uVar10 == 0) goto LAB_0c892b04;
LAB_0c892c06:
    FUN_0c8921a0(param_1,*(undefined4 *)(param_1 + 0x84),0);
  }
  uVar3 = func_0x0c595bb0(iVar4);
  if (*(char *)(param_1 + 0x94) == '\x01') {
    iVar2 = func_0x0c596de8(iVar4);
    func_0x0c596248(uVar3,iVar2 / 2,4);
  }
  else {
    iVar2 = func_0x0c596fa0();
    func_0x0c596248(uVar3,4,iVar2 / 2);
  }
  func_0x0c5964d0(uVar3,*(undefined4 *)(param_2 + 0x58),0);
  func_0x0c596f60(uVar3,0xff,0);
  func_0x0c597288(uVar3,0);
  func_0x0c597238(uVar3,2,0);
  func_0x0c5964b8(uVar3,0x12);
  func_0x0c596cf0(uVar3,1);
  *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xec) = uVar3;
  func_0x0c5973a8(uVar3,0);
  if (cVar1 != '\x01') goto LAB_0c892cb6;
  uVar9 = *(undefined4 *)(param_2 + 100);
  uVar3 = func_0x0c595bb0(iVar4);
  func_0x0c596248(uVar3,uVar9,uVar9);
  func_0x0c597238(uVar3,0x7fff,0);
  func_0x0c5964d0(uVar3,*(undefined4 *)(param_2 + 0x68),0);
  func_0x0c596f60(uVar3,0xff,0);
  func_0x0c597288(uVar3,0);
  func_0x0c5975c0(uVar3,0);
  func_0x0c595bc8(uVar3,0);
  func_0x0c596568(uVar3,0);
  func_0x0c595d88(uVar3,0);
  func_0x0c597290(uVar3,9,0);
  func_0x0c596708(uVar3,0);
  func_0x0c5964b8(uVar3,0x10);
  uVar9 = func_0x0c5965a8(uVar3);
  func_0x0c5963e8(uVar9,*(undefined4 *)(param_2 + 0x60));
  func_0x0c597290(uVar9,9,0);
  func_0x0c596cf0(uVar3,3);
  func_0x0c595e50(uVar3,&UNK_0c89a295,7,param_1);
  *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xf0) = uVar3;
  if (*(int *)(param_2 + 0x6c) != 0) {
    if (*(int *)(*(int *)(param_1 + 0xb0) + 0xf0) == 0) goto LAB_0c892cb6;
    iVar2 = *(int *)(param_2 + 0x70);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_2 + 0x80);
      uVar3 = func_0x0c597170(iVar4);
      func_0x0c596ca0(uVar3,1);
      func_0x0c595c20(uVar3,*(undefined4 *)(param_2 + 0x6c));
      if (iVar2 != 0) goto LAB_0c892e00;
    }
    else {
      uVar3 = func_0x0c597170(iVar4);
      func_0x0c596ca0(uVar3,1);
      func_0x0c595c20(uVar3,*(undefined4 *)(param_2 + 0x6c));
LAB_0c892e00:
      func_0x0c595d58(uVar3,iVar2,0);
    }
    func_0x0c5966a0(uVar3,*(undefined4 *)(param_2 + 0x74),0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c596f60(uVar3,0);
    func_0x0c5964c0(uVar3,*(undefined4 *)(param_2 + 0x84));
    func_0x0c5974f0(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xf0));
    func_0x0c596ac8(uVar3,*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xf0),0xe,0,
                    *(undefined4 *)(param_2 + 0x78));
    func_0x0c596708(uVar3,0);
    func_0x0c596cf0(uVar3,1);
    *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xf4) = uVar3;
  }
  if ((*(int *)(param_2 + 0x7c) != 0) && (*(int *)(*(int *)(param_1 + 0xb0) + 0xf0) != 0)) {
    iVar2 = *(int *)(param_2 + 100);
    iVar6 = *(int *)(param_2 + 0x88);
    iVar11 = *(int *)(param_2 + 0x90);
    uVar9 = *(undefined4 *)(param_2 + 0x84);
    uVar3 = func_0x0c596010(iVar4);
    func_0x0c596248(uVar3,uVar9,iVar6);
    func_0x0c597110(uVar3,0);
    func_0x0c597238(uVar3,0x30,0);
    func_0x0c597288(uVar3,1,0);
    func_0x0c5964d0(uVar3,*(undefined4 *)(param_2 + 0x8c),0);
    func_0x0c596f60(uVar3,0x1e,0);
    func_0x0c5975c0(uVar3,0);
    func_0x0c595bc8(uVar3,0);
    func_0x0c596568(uVar3,0);
    func_0x0c595d88(uVar3,0);
    func_0x0c597290(uVar3,9,0,iVar11 + iVar2 / 2 + iVar6 / 2);
    func_0x0c596708(uVar3,0);
    func_0x0c5964b8(uVar3,0x10);
    if (*(int *)(param_2 + 0x94) != 0) {
      uVar5 = func_0x0c5965a8(uVar3);
      func_0x0c5963e8(uVar5,*(undefined4 *)(param_2 + 0x94));
      func_0x0c597290(uVar5,9,0);
      func_0x0c5973a8(uVar5,0);
      func_0x0c596f60(uVar5,0);
    }
    uVar5 = func_0x0c597170(uVar3);
    func_0x0c596ca0(uVar5,1);
    func_0x0c595c20(uVar5,*(undefined4 *)(param_2 + 0x7c));
    if (*(int *)(param_2 + 0x80) != 0) {
      func_0x0c595d58(uVar5,*(int *)(param_2 + 0x80),0);
    }
    func_0x0c5966a0(uVar5,*(undefined4 *)(param_2 + 0x8c),0);
    func_0x0c595b38(uVar5,2,0);
    func_0x0c596f60(uVar5,0);
    func_0x0c5964c0(uVar5,uVar9);
    func_0x0c597290(uVar5,9,0);
    func_0x0c596cf0(uVar3,3);
    func_0x0c595e50(uVar3,0xc8912ed,7,param_1);
    *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xf8) = uVar3;
  }
LAB_0c892cb6:
  FUN_0ca4ef40(6,0,0x2ccc1e74,0x2ccbe4d8,0x2cdfa938,*(undefined4 *)(param_1 + 0x90),
               *(undefined4 *)(param_1 + 0x84));
  return;
}


