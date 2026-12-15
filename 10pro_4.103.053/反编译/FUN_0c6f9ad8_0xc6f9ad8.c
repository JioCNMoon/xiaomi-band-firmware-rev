// FUN_0c6f9ad8 @ 0xc6f9ad8  (thumb)

void FUN_0c6f9ad8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iStack_88;
  uint uStack_7c;
  uint uStack_68;
  ushort uStack_64;
  ushort uStack_62;
  
  func_0x0c595b40(param_1,2);
  iVar1 = func_0x0c5965a8(param_1);
  uVar9 = *(undefined4 *)(param_2 + 0x20);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77ce4,0x2cc0608c,0x2cdd50e4);
  }
  else {
    func_0x0c5963e8(iVar1,uVar9);
    func_0x0c596000(uVar9,&uStack_68);
    if (uStack_64 == 0) {
      uVar8 = 0x100;
    }
    else {
      uVar8 = 0x5000 / uStack_64;
    }
    func_0x0c597708(iVar1,uVar8);
    func_0x0c596248(iVar1,0x50);
  }
  func_0x0c597290(iVar1,2,0,0x18);
  func_0x0c596cf0(iVar1,2);
  func_0x0c596cf0(iVar1,0x4000);
  func_0x0c595e50(iVar1,0xc6f7915,7,param_2);
  uVar9 = func_0x0c595bb0(param_1);
  func_0x0c596cf0(uVar9,0x4000);
  func_0x0c597288(uVar9,0);
  func_0x0c596248(uVar9,0x144,0x200007d1);
  func_0x0c5975c0(uVar9,0);
  func_0x0c595bc8(uVar9,0);
  func_0x0c596568(uVar9,0);
  func_0x0c595d88(uVar9,0);
  uStack_7c = uStack_7c & 0xff000000;
  func_0x0c5964d0(uVar9,uStack_7c);
  if ((*(int *)(param_2 + 0x48) != 0) && (param_6 != 0)) {
    func_0x0c595e50(uVar9,param_6,4,param_2);
  }
  func_0x0c597290(uVar9,2,0,0x80);
  uStack_68 = func_0x0c596100(uVar9,0,0x27);
  if ((uStack_68 & 0xff) == 1) {
    func_0x0c595b38(uVar9,3,0);
  }
  uVar2 = FUN_0c89d658(uVar9);
  func_0x0c5975b8(uVar2,0x144,0);
  func_0x0c596708(uVar2,0xff,0);
  func_0x0c595c20(uVar2,*(undefined4 *)(param_2 + 0x10));
  func_0x0c597290(uVar2,2,0);
  uVar3 = FUN_0c909348(0x2011a0e8);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c5974f0(uVar2);
  iVar1 = func_0x0c596fa0(uVar2);
  iVar4 = FUN_0c909348(0x2011a0e8);
  if (*(int *)(iVar4 + 0xc) < iVar1) {
    iVar1 = FUN_0c909348(0x2011a0e8);
    func_0x0c596248(uVar2,0x144,*(int *)(iVar1 + 0xc) << 1);
    func_0x0c596ca0(uVar2,1);
    iVar1 = *(int *)(param_2 + 0x1c);
    if (iVar1 == 0) goto LAB_0c6f9f00;
LAB_0c6f9c6c:
    func_0x0c596000(iVar1,&uStack_68);
    uVar3 = FUN_0c6f9a54(uVar9,uStack_64 - 2,uStack_62 - 2,8);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,0x12);
    uVar5 = func_0x0c5965a8(uVar3);
    func_0x0c5963e8(uVar5,*(undefined4 *)(param_2 + 0x1c));
    func_0x0c597290(uVar5,9,0);
    iStack_88 = 0x2a;
  }
  else {
    func_0x0c595b38(uVar2,2,0);
    iVar1 = *(int *)(param_2 + 0x1c);
    if (iVar1 != 0) goto LAB_0c6f9c6c;
LAB_0c6f9f00:
    uVar3 = FUN_0c89d658(uVar9);
    func_0x0c5975b8(uVar3,0x144,iVar1);
    uVar5 = FUN_0c909348(0x20119f80);
    func_0x0c595d58(uVar3,uVar5,iVar1);
    func_0x0c5966a0(uVar3,0xe5e5e5,iVar1);
    func_0x0c595c20(uVar3,*(undefined4 *)(param_2 + 0x18));
    func_0x0c596ac8(uVar3,uVar2,0xd,iVar1,8);
    func_0x0c5974f0(uVar3);
    iVar4 = func_0x0c596fa0(uVar3);
    iVar6 = FUN_0c909348(0x20119e6c);
    if (iVar4 <= *(int *)(iVar6 + 0xc)) {
      func_0x0c595b38(uVar3,2,iVar1);
    }
    iStack_88 = 0x1c;
  }
  uVar5 = FUN_0c89d658(uVar9);
  func_0x0c5975b8(uVar5,0x144,0);
  FUN_0c5f3980(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),&uStack_68,0x40);
  func_0x0c595c20(uVar5,&uStack_68);
  iVar1 = func_0x0c596fa0(uVar3);
  func_0x0c596ac8(uVar5,uVar2,0xe,0,iStack_88 + iVar1);
  FUN_0c909364(uVar5,0x20119f5c,0xff,0);
  func_0x0c5966a0(uVar5,0x999999,0);
  func_0x0c595b38(uVar5,2,0);
  FUN_0c89d674(uVar2);
  iVar1 = func_0x0c596168(uVar3,0x2cdfae74);
  if (iVar1 != 0) {
    FUN_0c89d674(uVar3);
  }
  FUN_0c89d674(uVar5);
  uVar2 = FUN_0ca41974(uRam2cdc3e10);
  iVar1 = FUN_0c8753e0(param_1);
  FUN_0c8755f8(iVar1,0x2cbe8de4,uVar2);
  func_0x0c596248(iVar1,0x148,0x58);
  uVar2 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(iVar1,uVar2);
  FUN_0c87552c(iVar1,0x222222);
  func_0x0c595e50(iVar1,param_3,4,param_2);
  if ((*(int *)(param_2 + 0x28) == 0) || (*(int *)(param_2 + 0x44) == 0)) {
LAB_0c6f9eb0:
    func_0x0c596ac8(iVar1,uVar9,0xe,0,0x10);
LAB_0c6f9ebc:
    func_0x0c5974f0(param_1);
    iVar4 = func_0x0c597610(iVar1);
LAB_0c6f9eca:
    if (0 < 0x1dc - iVar4) {
      iVar6 = func_0x0c597850(iVar1);
      func_0x0c5970e8(iVar1,iVar6 + (0x1dc - iVar4));
      return;
    }
  }
  else {
    iVar4 = FUN_0c8fc9d4();
    if ((iVar4 == 2) || (*(char *)(param_2 + 0x66) != '\0')) {
      uVar2 = *(undefined4 *)(param_2 + 0x28);
      iVar6 = FUN_0c8753e0(param_1);
      FUN_0c8755f8(iVar6,0x2cbe8de4,uVar2);
      func_0x0c596248(iVar6,0x148,0x58);
      uVar2 = FUN_0c909348(0x20119f74);
      FUN_0c87559c(iVar6,uVar2);
      FUN_0c87552c(iVar6,0x222222);
      func_0x0c595e50(iVar6,param_4,4,param_2);
      if ((*(int *)(param_2 + 0x28) == 0) || (*(int *)(param_2 + 0x44) == 0)) goto LAB_0c6f9fe4;
      iVar4 = iVar6;
      if (*(char *)(param_2 + 0x66) == '\0') {
LAB_0c6f9f92:
        func_0x0c596ac8(iVar1,uVar9,0xe,0,0x10);
        iVar7 = iVar1;
        iVar6 = iVar4;
        if (iVar4 == 0) goto LAB_0c6f9ebc;
      }
      else {
        if (iVar6 == 0) goto LAB_0c6f9eb0;
        func_0x0c596ac8(iVar6,uVar9,0xe,0,0x10);
        iVar4 = iVar1;
        iVar7 = iVar6;
      }
      func_0x0c596ac8(iVar4,iVar7,0xe,0,8);
      func_0x0c5974f0(param_1);
      iVar4 = func_0x0c597610(iVar1);
    }
    else {
      if (*(int *)(param_2 + 0x28) == 0) goto LAB_0c6f9eb0;
      if (*(int *)(param_2 + 0x44) != 0) {
        iVar4 = 0;
        goto LAB_0c6f9f92;
      }
      iVar6 = 0;
LAB_0c6f9fe4:
      func_0x0c596ac8(iVar1,uVar9,0xe,0,0x10);
      func_0x0c5974f0(param_1);
      iVar4 = func_0x0c597610(iVar1);
      if (iVar6 == 0) goto LAB_0c6f9eca;
    }
    iVar7 = func_0x0c597610(iVar6);
    if (iVar4 <= iVar7) {
      iVar4 = func_0x0c597610(iVar6);
    }
    iVar4 = 0x1dc - iVar4;
    if (0 < iVar4) {
      iVar7 = func_0x0c597850(iVar1);
      func_0x0c5970e8(iVar1,iVar7 + iVar4);
      iVar1 = func_0x0c597850(iVar6);
      func_0x0c5970e8(iVar6,iVar1 + iVar4);
    }
  }
  return;
}


