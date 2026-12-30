// FUN_0c41ef9c @ 0xc41ef9c  (thumb)

void FUN_0c41ef9c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  
  FUN_0c130d20(4,0x2cb90e14,0x2cb91c34,0x2cd1d2a4);
  if (param_1 != 0) {
    uVar1 = FUN_0c41ef0c(param_1);
    uVar2 = func_0x0c4c81e0(uVar1,0);
    func_0x0c4c8240(uVar2,0);
    func_0x0c4c91b0(uVar2,0x10);
    func_0x0c4c8cb8(uVar2,0xffffff,0);
    func_0x0c4c8770(uVar2,0);
    func_0x0c4c8500(uVar2,0x14,0);
    func_0x0c4c8628(uVar2,0xb0,0x150);
    func_0x0c4c9188(uVar2,2,0,0x60);
    uRam2010e884 = uVar2;
    func_0x0c4c93a8();
    func_0x0c4c8a08();
    uVar3 = func_0x0c4c8158();
    func_0x0c4c80e8(uVar3,0xa6);
    func_0x0c4c8420(uVar3,0x136);
    func_0x0c4c7aa0(uVar3,2);
    func_0x0c4c9188(uVar3,9,2,0);
    uStack_24 = uStack_24 & 0xff000000;
    func_0x0c4c7d58(uVar3,uStack_24);
    func_0x0c4c8270(uVar3,0xffffff);
    func_0x0c4c8908(uVar3,0x2cb91d90);
    func_0x0c4c8240(uVar3,0);
    func_0x0c4c91b0(uVar3,0x10);
    if (iRam2010e7cc != 0) {
      FUN_0c99fb74();
    }
    iRam2010e7cc = FUN_0c99fb18(uVar3,0xf);
    if (iRam2010e7cc == 0) {
      FUN_0c130d20(3,0x2cb90b90,0x2cb91c34,0x2cd1d294);
    }
    else {
      func_0x0c4c8de8(uVar3);
      uVar2 = func_0x0c4c8d58(uVar2,0);
      func_0x0c4c9188(uVar2,9,0);
      func_0x0c4c7fa0(uVar2,iRam2010e7cc);
      func_0x0c4c81b8(uVar2,0xe1);
      func_0x0c4c7bf0(uVar2,900);
    }
    uVar1 = func_0x0c4c8f30(uVar1);
    FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
    func_0x0c4c9188(uVar1,2,0,0x24);
    uVar2 = FUN_0c125c38(0x2cb91cd8);
    func_0x0c4c9490(uVar1,uVar2);
    return;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d2a4,0x2cbcd084);
  return;
}


