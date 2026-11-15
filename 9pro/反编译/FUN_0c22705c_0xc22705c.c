//  @ 0xc22705c  (thumb)

void FUN_0c22705c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0c1f08c0(param_2);
  iVar2 = func_0x0c1c075e();
  if (iVar2 == 0) {
    uVar3 = func_0x0c1deba0(uVar1);
    func_0x0c1e17d8(uVar3,0x2c69ec5d);
    func_0x0c1efff6(uVar3);
    iRam200cb8c8 = func_0x0c1debbc(uVar1);
    func_0x0c1e44d8(iRam200cb8c8,3);
    func_0x0c1b913a(iRam200cb8c8,0x11a);
    func_0x0c4337c8(iRam200cb8c8);
    func_0x0c1c303a(iRam200cb8c8,0xffffffff,0);
    func_0x0c1bafe2(iRam200cb8c8,1,0x14);
    iRam200cb8d0 = func_0x0c1debbc(uVar1);
    func_0x0c1e44d8(iRam200cb8d0,3);
    func_0x0c1baf58(iRam200cb8d0,0x11a,0x27d1);
    func_0x0c1c303a(iRam200cb8d0,0xffffffff,0);
    func_0x0c433804(iRam200cb8d0);
    func_0x0c1c304a(iRam200cb8d0,0x99,0);
    func_0x0c1bc8b8(iRam200cb8d0,iRam200cb8c8,0xd,0,2);
  }
  else {
    iRam200cb8c8 = func_0x0c1c073c(uVar1,1);
    iRam200cb8d0 = func_0x0c1c073c(uVar1,2);
  }
  iVar2 = iRam200cb8c8;
  if ((iRam200cb8c8 != 0) && (iRam200cb8d0 != 0)) {
    uVar3 = func_0x0c0645e0(0x2c69ec8c);
    func_0x0c1e3e08(iVar2,uVar3);
    iVar2 = iRam200cb8d0;
    uVar3 = func_0x0c0645e0(0x2c69eca1);
    func_0x0c1e3e08(iVar2,uVar3);
    uVar3 = 0;
    if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      uVar3 = 1;
    }
    func_0x0c1c30aa(iRam200cb8c8,uVar3);
    func_0x0c1c30aa(iRam200cb8d0,1,0);
  }
  func_0x0c1f0008(uVar1);
  return;
}


