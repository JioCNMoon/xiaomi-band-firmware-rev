// FUN_0c6fd754 @ 0xc6fd754  (thumb)

undefined4
FUN_0c6fd754(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,int param_8,uint param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  
  uVar1 = FUN_0c700164();
  FUN_0c700180(uVar1,param_9);
  FUN_0c70053c(uVar1,0xc6fd0e9,0);
  uVar9 = param_9 & 0x8000;
  if (uVar9 != 0) {
    func_0x0c5974d0(uVar1,0xdc,0);
  }
  uVar2 = func_0x0c5965a8(uVar1);
  func_0x0c597338(0);
  func_0x0c5963e8(uVar2,param_3);
  func_0x0c597238(uVar2,0x10,0);
  FUN_0c70031c(uVar2,0x48);
  FUN_0c7001fc(uVar2,0x10,0x14);
  func_0x0c597338(1);
  if ((param_9 & 0x10000) == 0) {
    uVar2 = 0xd0;
  }
  else {
    uVar2 = 0x80;
  }
  func_0x0c597338(0);
  uVar3 = FUN_0c89d658(uVar1);
  func_0x0c595c20(uVar3,param_4);
  func_0x0c596ca0(uVar3,1);
  func_0x0c596180(uVar3,1);
  if (cRam20109c1c == '\0') {
    func_0x0c5960a0(0x20109c10);
    func_0x0c595b98(0x20109c10,0xd0);
    func_0x0c596858(0x20109c10,0x2a);
    func_0x0c596fc0(0x20109c10,0xffffff);
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c596dd0(0x20109c10,uVar4);
    cRam20109c1c = '\x01';
  }
  func_0x0c596930(uVar3,0x20109c10,0);
  func_0x0c5975b8(uVar3,uVar2,0);
  FUN_0c7001fc(uVar3,100,0x10);
  func_0x0c597338(1);
  uVar2 = FUN_0c89d658(uVar1);
  func_0x0c597338(0);
  if (param_6 == 0) {
    param_6 = 0x2ccef414;
  }
  func_0x0c595c20(uVar2,param_6);
  func_0x0c596ca0(uVar2,1);
  func_0x0c596180(uVar2,1);
  if (cRam20109c0c == '\0') {
    func_0x0c5960a0(0x20109c00);
    func_0x0c595b98(0x20109c00,0xd0);
    func_0x0c596fc0(0x20109c00,0xffffff);
    func_0x0c5969c0(0x20109c00,0x99);
    uVar4 = FUN_0c909348(0x20119f5c);
    func_0x0c596dd0(0x20109c00,uVar4);
    cRam20109c0c = '\x01';
  }
  func_0x0c596930(uVar2,0x20109c00,0);
  FUN_0c7001fc(uVar2,100,0x3c);
  func_0x0c597338(1);
  uVar4 = FUN_0c89d658(uVar1);
  func_0x0c597338(0);
  func_0x0c596ca0(uVar4,1);
  if (cRam20109bfc == '\0') {
    func_0x0c5960a0(0x20109bf0);
    func_0x0c595b98(0x20109bf0,0x120);
    func_0x0c596858(0x20109bf0,0x54);
    func_0x0c596fc0(0x20109bf0,0xffffff);
    uVar5 = FUN_0c909348(0x20119f74);
    func_0x0c596dd0(0x20109bf0,uVar5);
    cRam20109bfc = '\x01';
  }
  func_0x0c596930(uVar4,0x20109bf0,0);
  if (uVar9 != 0) {
    func_0x0c5974d0(uVar4,0x2a,0);
  }
  FUN_0c7001fc(uVar4,0x10,0x70);
  FUN_0c7003d0(uVar4,param_6);
  func_0x0c597338(1);
  uVar5 = FUN_0c89d658(uVar1);
  func_0x0c597338(0);
  func_0x0c595c20(uVar5,param_7);
  func_0x0c596ca0(uVar5,1);
  if (cRam20109bec == '\0') {
    func_0x0c5960a0(0x20109be0);
    func_0x0c596fc0(0x20109be0,0xffffff);
    func_0x0c5969c0(0x20109be0,0x99);
    uVar7 = FUN_0c909348(0x20119f5c);
    func_0x0c596dd0(0x20109be0,uVar7);
    func_0x0c595b98(0x20109be0,0x178);
    cRam20109bec = '\x01';
  }
  func_0x0c596930(uVar5,0x20109be0,0);
  FUN_0c700254(uVar5,0x10);
  if (uVar9 == 0) {
    FUN_0c7002b8(uVar5,0xca);
    func_0x0c597338(1);
  }
  else {
    FUN_0c7002b8(uVar5,0xa0);
    func_0x0c597338(1);
  }
  if ((param_9 & 0x10000) == 0) {
    iVar6 = func_0x0c596168(uVar3,0x2cdfae74);
  }
  else {
    uVar7 = func_0x0c597170(uVar1);
    func_0x0c597338(0);
    func_0x0c5973b8(uVar7,0x2cc784b4,param_8 + -1);
    func_0x0c596ca0(uVar7,4);
    if (cRam20109bdc == '\0') {
      func_0x0c5960a0(0x20109bd0);
      func_0x0c596fc0(0x20109bd0,0xffffff);
      func_0x0c5969c0(0x20109bd0,0xcc);
      func_0x0c5964a0(0x20109bd0,2);
      uVar8 = FUN_0c909348(0x20119f44);
      func_0x0c596dd0(0x20109bd0,uVar8);
      func_0x0c596de0(0x20109bd0,0xffffff);
      func_0x0c597088(0x20109bd0,0x1f);
      func_0x0c597358(0x20109bd0,0x127);
      func_0x0c5970a0(0x20109bd0,5);
      func_0x0c596990(0x20109bd0,5);
      func_0x0c595b98(0x20109bd0,0x40);
      cRam20109bdc = '\x01';
    }
    func_0x0c596930(uVar7,0x20109bd0,0);
    FUN_0c7001fc(uVar7,0xf0,0x10);
    func_0x0c597338(1);
    FUN_0c7005c4(uVar1,0xc6fd0bd);
    iVar6 = func_0x0c596168(uVar3,0x2cdfae74);
  }
  if (iVar6 != 0) {
    FUN_0c89d674(uVar3);
  }
  FUN_0c89d674(uVar2);
  FUN_0c89d674(uVar4);
  FUN_0c89d674(uVar5);
  return uVar1;
}


