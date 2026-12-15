// FUN_0c65ae2c @ 0xc65ae2c  (thumb)

void FUN_0c65ae2c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = FUN_0c5f96d8(param_1,iRam20106c60 + 0x54,1,0,0);
  func_0x0c596ca0(*(undefined4 *)(iVar1 + 0x38),3);
  func_0x0c595c20(*(undefined4 *)(iVar1 + 0x38),iRam20106c60 + 0x54);
  uVar2 = func_0x0c597170(param_1);
  FUN_0c909364(uVar2,0x20119f5c,0xff,0);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c596ca0(uVar2,1);
  func_0x0c5966a0(uVar2,0xffffff,0);
  func_0x0c5964c0(uVar2,0x130);
  uVar3 = FUN_0ca41974(0x2cc56ec4);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c597290(uVar2,2,0,0x58);
  func_0x0c596cf0(uVar2,1);
  iVar5 = 0x50;
  iVar1 = 0;
  while( true ) {
    uVar2 = func_0x0c5965a8(param_1);
    FUN_0c90cda8();
    if (iVar1 == 0) {
      uVar3 = 0x2cc56e6c;
    }
    else {
      uVar3 = 0x2cc56e98;
    }
    func_0x0c5963e8(uVar2,uVar3);
    func_0x0c596248(uVar2,0x70);
    func_0x0c597290(uVar2,2,0,iVar5);
    func_0x0c596cf0(uVar2,2);
    func_0x0c596708(uVar2,0xff,0);
    func_0x0c596708(uVar2,0xcc,0x20);
    func_0x0c595e50(uVar2,0xc65afed,0,iVar1);
    uVar3 = func_0x0c597170(param_1);
    FUN_0c909364(uVar3,0x20119f74,0xff,0);
    func_0x0c596ca0(uVar3,1);
    func_0x0c5966a0(uVar3,0xffffff,0);
    func_0x0c5964c0(uVar3,0x80);
    if (iVar1 != 0) break;
    uVar4 = FUN_0ca41974(0x2cc56edc);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,0xc);
    iVar1 = 1;
    iVar5 = iVar5 + 0xc6;
  }
  uVar4 = FUN_0ca41974(0x2cc56ef0);
  func_0x0c595c20(uVar3,uVar4);
  func_0x0c595b38(uVar3,2,0);
  func_0x0c596ac8(uVar3,uVar2,0xe,0,0xc);
  return;
}


