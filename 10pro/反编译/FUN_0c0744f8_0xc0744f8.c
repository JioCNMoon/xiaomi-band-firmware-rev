// FUN_0c0744f8 @ 0xc0744f8  (thumb)

undefined4 FUN_0c0744f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_1c;
  
  iStack_1c = param_4;
  uVar1 = func_0x0c0c78a0();
  func_0x0c0c8010(0x42,0x2cccc35a,0x2ccd4247,0x2ec,param_1,param_2,param_3);
  while( true ) {
    iStack_1c = 0;
    func_0x0c0c7890(0x200f7724,&iStack_1c);
    if (iStack_1c != 0) break;
    func_0x0c0c8010(0x43,0x2cccc387,0x2ccd4247,0x2ef,0,param_2,param_3);
    func_0x0c0c7940(0x200f7724);
  }
  iVar2 = FUN_0c0747ac();
  if (iVar2 == 0) {
    func_0x0c0c8010(0x42,0x2cccc3e9,0x2ccd4238,0x255);
    uRam200f7716 = 0;
    uRam200f7714 = uRam200f7714 & 0xff00;
    iRam200f771c = iVar2;
    iRam200f773c = iVar2;
    func_0x0c0c7e48(iRam200f7710);
    func_0x0c0c7e48(iRam200f7704);
    iRam200f7704 = iVar2;
    iRam200f7710 = iVar2;
    if (uRam200f7714 == 0) {
      func_0x0c0c7e20(10);
      func_0x0c0c8010(0x42,0x2cccc41b,0x2ccd4238,0x26a);
      func_0x0c0c78e0(0xe,0);
    }
  }
  else {
    func_0x0c0c8010(0x42,0x2cccc3b4,0x2ccd4238,0x252);
  }
  func_0x0c0c79d8(0x200f7724);
  func_0x0c0c7e48(uRam200f7700);
  uRam200f7700 = 0;
  func_0x0c0c7a68(uVar1);
  return 0;
}


