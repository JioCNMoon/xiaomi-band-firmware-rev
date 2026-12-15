// FUN_0c7d8cc8 @ 0xc7d8cc8  (thumb)

uint FUN_0c7d8cc8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  FUN_0ca4ef40(6,0,0x2cca2a88,0x2cc946f0,0x2cde6f08);
  iVar8 = iRam201121cc;
  if (iRam201121cc != 0) {
    iVar8 = *(int *)(iRam201121cc + 4);
  }
  iVar1 = FUN_0c7d69bc(iVar8);
  iVar3 = iRam201121cc;
  if ((iRam201121cc == 0) || (iVar1 != 0)) {
    iStack_40 = 0;
    iStack_3c = 0;
  }
  else {
    iVar6 = *(int *)(iRam201121cc + 0x1c);
    if (iVar6 != 0) {
      if (*(int *)(iRam201121cc + 0x20) == 0) {
        uVar2 = (**(code **)(iVar6 + 0x2c))(iVar6,0,0,0);
        *(undefined4 *)(iVar3 + 0x20) = uVar2;
        iVar6 = *(int *)(iVar3 + 0x1c);
      }
      if (*(int *)(iVar3 + 0x24) == 0) {
        uVar2 = (**(code **)(iVar6 + 0x30))(iVar6,0,0);
        *(undefined4 *)(iVar3 + 0x24) = uVar2;
        iVar6 = *(int *)(iVar3 + 0x1c);
      }
    }
    (**(code **)(iVar6 + 0x54))(iVar6,iVar8);
    if (*(undefined4 **)(iVar3 + 0x20) == (undefined4 *)0x0) {
      iStack_3c = 0;
    }
    else {
      iStack_3c = func_0x0c596428(**(undefined4 **)(iVar3 + 0x20));
      if (iStack_3c != 0) {
        iStack_3c = 1;
      }
    }
    iVar3 = iRam201121cc;
    iVar6 = *(int *)(iRam201121cc + 0x1c);
    if (iVar6 != 0) {
      if (*(int *)(iRam201121cc + 0x20) == 0) {
        uVar2 = (**(code **)(iVar6 + 0x2c))(iVar6,0,0);
        *(undefined4 *)(iVar3 + 0x20) = uVar2;
        iVar6 = *(int *)(iVar3 + 0x1c);
      }
      if (*(int *)(iVar3 + 0x24) == 0) {
        uVar2 = (**(code **)(iVar6 + 0x30))(iVar6,0,0);
        *(undefined4 *)(iVar3 + 0x24) = uVar2;
        iVar6 = *(int *)(iVar3 + 0x1c);
      }
    }
    (**(code **)(iVar6 + 0x58))(iVar6,iVar8);
    if (*(undefined4 **)(iVar3 + 0x20) == (undefined4 *)0x0) {
      iStack_40 = 0;
    }
    else {
      iStack_40 = func_0x0c596428(**(undefined4 **)(iVar3 + 0x20));
      if (iStack_40 != 0) {
        iStack_40 = 1;
      }
    }
  }
  func_0x0c596cf0(param_1,0x10);
  uStack_38 = uStack_38 & 0xff000000;
  func_0x0c5964d0(param_1,uStack_38,0);
  uVar2 = func_0x0c595bb0(param_1);
  func_0x0c597388();
  func_0x0c596248(uVar2,0x144,0x200007d1);
  uStack_34 = uStack_34 & 0xff000000;
  func_0x0c5964d0(uVar2,uStack_34,0);
  func_0x0c595d88(uVar2,4,0);
  func_0x0c597290(uVar2,2,0,0);
  iVar3 = FUN_0c8753e0(uVar2);
  FUN_0c87552c(iVar3,0x277af7);
  func_0x0c596248(iVar3,0x144,0x58);
  FUN_0c909364(iVar3,0x20119f74,0xff,0);
  FUN_0c875540(iVar3,0xffffff);
  uVar4 = FUN_0ca41974(uRam2cdc3e38);
  FUN_0c8755f8(iVar3,uVar4);
  if (iVar1 == 0) {
    lVar9 = FUN_0c76ba24(1);
    if (lVar9 == 0) {
      uVar4 = FUN_0c7d8a88(uVar2);
      func_0x0c596ac8(iVar3,uVar4,0xe,0,0x18);
    }
    else {
      uVar4 = FUN_0c7d8a88(uVar2);
      func_0x0c597290(uVar2,2,0,0x2e);
      func_0x0c596078(param_1,0);
      func_0x0c595b40(param_1,0);
      func_0x0c596ac8(iVar3,uVar4,0xe,0,0x4e);
    }
    func_0x0c595e50(iVar3,&UNK_0c77e341,7,0);
    if (iStack_40 != 0) {
      uVar4 = FUN_0ca41974(0x2cc9fb3c);
      iVar3 = FUN_0c7d8b30(uVar2,iVar3,uVar4,0xc7d8a19);
    }
    iVar1 = iRam201121cc;
    if (iStack_3c != 0) {
      uVar4 = FUN_0c76a678(*(undefined4 *)(*(int *)(iVar8 + 0x50) + 8));
      iVar8 = *(int *)(iVar1 + 0x1c);
      if ((iVar1 != 0) && (iVar8 != 0)) {
        if (*(int *)(iVar1 + 0x20) == 0) {
          uVar7 = (**(code **)(iVar8 + 0x2c))(iVar8,0,0);
          iVar8 = *(int *)(iVar1 + 0x1c);
          *(undefined4 *)(iVar1 + 0x20) = uVar7;
        }
        if (*(int *)(iVar1 + 0x24) == 0) {
          uVar7 = (**(code **)(iVar8 + 0x30))(iVar8,0,0);
          iVar8 = *(int *)(iVar1 + 0x1c);
          *(undefined4 *)(iVar1 + 0x24) = uVar7;
        }
      }
      (**(code **)(iVar8 + 0x50))(iVar8,uVar4);
      if (*(undefined4 **)(iVar1 + 0x24) == (undefined4 *)0x0) {
        uVar4 = 0x2ccef414;
      }
      else {
        uVar4 = func_0x0c595db0(**(undefined4 **)(iVar1 + 0x24));
      }
      iVar3 = FUN_0c7d8b30(uVar2,iVar3,uVar4,0xc7d88fd);
    }
    uVar10 = FUN_0c76ba24(1);
    uVar5 = (uint)uVar10 | (uint)((ulonglong)uVar10 >> 0x20);
    if (uVar5 != 0) {
      return uVar5;
    }
  }
  else {
    func_0x0c597290(iVar3,2,0,0x10);
    FUN_0c7d69dc(iVar3);
  }
  uVar4 = FUN_0ca41974(0x2cca2aac);
  uVar5 = FUN_0c8753e0(uVar2);
  FUN_0c87552c(uVar5,0x222222);
  func_0x0c596248(uVar5,0x144,0x58);
  FUN_0c909364(uVar5,0x20119f74,0xff,0);
  FUN_0c875540(uVar5,0xffffff);
  FUN_0c8755f8(uVar5,0x2cbe8de4,uVar4);
  func_0x0c595e50(uVar5,0xc7d8bb9,7,0);
  if (iVar3 != 0) {
    func_0x0c596ac8(uVar5,iVar3,0xe,0,8);
  }
  return uVar5;
}


