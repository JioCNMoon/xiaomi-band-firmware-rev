// FUN_0c41f92c @ 0xc41f92c  (thumb)

undefined4 FUN_0c41f92c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uStack_124;
  undefined4 uStack_11c;
  undefined1 auStack_118 [256];
  
  uStack_11c = 0x100;
  FUN_0c130d20(4,0x2cb91e68,0x2cb91c34,0x2cd1d33c);
  iVar1 = FUN_0c41eab0();
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cb91f18,0x2cb91c34,0x2cd1d33c);
    uVar2 = FUN_0c6f893c(auStack_118,&uStack_11c,param_2);
  }
  else {
    FUN_0c130d20(4,0x2cb91efc,0x2cb91c34,0x2cd1d33c,iVar1);
    uVar2 = func_0x0c4c85b0(iVar1);
    uVar2 = FUN_0c6f87ac(iVar1,uVar2,auStack_118,&uStack_11c,param_2);
  }
  switch(uVar2) {
  case 0:
    FUN_0c130d20(4,0x2cb91eb0,0x2cb91c34,0x2cd1d33c);
    func_0x0c4c93a8();
    func_0x0c4c8a08();
    uVar3 = func_0x0c4c8158();
    func_0x0c4c8628(uVar3,0x13b,0x9c);
    func_0x0c4c7aa0(uVar3,2);
    func_0x0c4c9188(uVar3,9,0);
    uStack_124 = uStack_124 & 0xff000000;
    func_0x0c4c7d58(uVar3,uStack_124);
    func_0x0c4c8270(uVar3,0xffffff);
    func_0x0c4c8908(uVar3,auStack_118);
    if (iRam2010e7cc != 0) {
      FUN_0c99fb74();
    }
    iRam2010e7cc = FUN_0c99fb18(uVar3,0xf);
    if (iRam2010e7cc != 0) {
      func_0x0c4c8de8(uVar3);
      func_0x0c4c7fa0(param_1,iRam2010e7cc);
      func_0x0c4c81b8(param_1,0xe1);
      func_0x0c4c7bf0(param_1,900);
      return uVar2;
    }
    FUN_0c130d20(3,0x2cb90b90,0x2cb91c34,0x2cd1d33c);
    uVar2 = 0xffffffff;
    break;
  default:
    FUN_0c130d20(3,0x2cb91f34,0x2cb91c34,0x2cd1d33c,uVar2);
    return uVar2;
  case 3:
  case 4:
  case 0xc:
  case 0xd:
    FUN_0c41f2c4();
    break;
  case 5:
    FUN_0c41f4b8();
    return uVar2;
  }
  return uVar2;
}


