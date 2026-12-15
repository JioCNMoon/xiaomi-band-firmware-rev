// FUN_0ca6d7f0 @ 0xca6d7f0  (thumb)

undefined4 FUN_0ca6d7f0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uStack_64;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  
  func_0x0cbbb510(&uStack_64,0,0x44);
  uVar6 = (uint)bRam200ef04c;
  if (uVar6 == 0xff) {
    uVar6 = FUN_0ca6d704();
  }
  func_0x0cbbb510(&uStack_60,0,0x20);
  FUN_0c9e4cd0(0x10040);
  FUN_0c9e4cd0(0x10037);
  uVar1 = (uint)bRam200ef04c;
  if (uVar1 == 0xff) {
    uVar1 = FUN_0ca6d704();
  }
  if (uVar1 == 0) {
    iVar2 = FUN_0c9e4d28(0x37);
    uVar1 = FUN_0c9e4d28(0x40);
    uVar7 = uVar1;
    FUN_0ca4ef40(6,0,0x2ccffa5c,0x2ce3414c,0x2cc04da0,iVar2,uVar1);
    if (iVar2 == 0) {
      uVar1 = (uVar1 & 0x7f) << 1;
    }
    else if (uVar1 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 3;
    }
    FUN_0ca4ef40(6,0,0x2ccffac4,0x2ce3414c,0x2cc04da0,uVar1,uVar7);
  }
  else if (uVar1 == 1) {
    iVar3 = FUN_0c9e4d28(0x37);
    iVar4 = FUN_0c9e4d28(0x40);
    FUN_0c9e4cd0(0x10014);
    iVar5 = FUN_0c9e4d28(0x14);
    iVar2 = iVar3;
    iVar8 = iVar4;
    FUN_0ca4ef40(6,0,0x2ccffa88,0x2ce3414c,0x2cc04da0,iVar5,iVar3,iVar4);
    if (iVar5 == 0) {
      if (iVar3 == 0) {
        uVar1 = iVar4 + 0x14U & 0xff;
      }
      else {
        uVar1 = iVar4 + 0x16U & 0xff;
      }
    }
    else if (iVar3 == 0) {
      uVar1 = iVar4 + 0x18U & 0xff;
    }
    else {
      uVar1 = iVar4 + 0x1aU & 0xff;
    }
    FUN_0ca4ef40(6,0,0x2ccffac4,0x2ce3414c,0x2cc04da0,uVar1,iVar2,iVar8);
  }
  else {
    FUN_0c9e4d28(0x37);
    FUN_0c9e4d28(0x40);
    uVar1 = 0xff;
  }
  uStack_64 = uVar1;
  FUN_0ca4ef40(6,0,0x2ccffae4,0x2ce3415c,0x2cc04da0,uVar6,uVar1);
  if (uVar6 == 0) {
    uStack_60 = 0x7462;
    uStack_40 = (undefined2)uRam2cbd6930;
    uStack_3e = (undefined1)((uint)uRam2cbd6930 >> 0x10);
  }
  else {
    uStack_60 = (undefined2)uRam2ccffb0c;
    uStack_5e = (undefined1)((uint)uRam2ccffb0c >> 0x10);
    uStack_40 = (undefined2)uRam2ccffb10;
    uStack_3e = (undefined1)((uint)uRam2ccffb10 >> 0x10);
  }
  FUN_0c984fa0(&uStack_64);
  FUN_0c1fd3a8();
  FUN_0ca6dbb4();
  return 0;
}


