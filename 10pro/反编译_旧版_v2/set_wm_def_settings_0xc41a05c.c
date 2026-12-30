// set_wm_def_settings @ 0xc41a05c  (FUN_0c3a2658)

void set_wm_def_settings(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_124;
  undefined4 uStack_11c;
  undefined1 auStack_118 [260];
  
  func_0x0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1c89c);
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb8d530,0x2cb8e884,0x2cd1c89c);
    return;
  }
  func_0x0c4c8a30(param_1);
  uVar1 = func_0x0c125c38(0x2cb90890);
  uVar1 = func_0x0c40a6c4(param_1,uVar1,0,0,0);
  func_0x0c4c9188(uVar1,2,0,0);
  func_0x0c4c8980(auStack_118,0,0x100);
  uStack_11c = 0x100;
  iVar2 = func_0x0c6ed768(auStack_118,&uStack_11c,0);
  if (iVar2 == 0) {
    uVar1 = func_0x0c4c8f30(param_1);
    func_0x0c3ff898(uVar1,0x2010cef8,0xff,0);
    func_0x0c4c8420(uVar1,0x144);
    uVar3 = func_0x0c125c38(0x2cb908d0);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar3);
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c9188(uVar1,2,0,0x192);
    func_0x0c4c8bf8(uVar1,3);
    uVar1 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c91b0(uVar1,0x10);
    func_0x0c4c8cb8(uVar1,0xffffff,0);
    func_0x0c4c83f8(uVar1,0xff,0);
    func_0x0c4c8770(uVar1,0,0);
    func_0x0c4c8628(uVar1,0x10e);
    func_0x0c4c9188(uVar1,2,0,0x68);
    uStack_124 = uStack_124 & 0xff000000;
    uVar1 = func_0x0c4c90f0(uVar1);
    func_0x0c4c83e8(uVar1,0xf0);
    func_0x0c4c8560(uVar1,uStack_124);
    func_0x0c4c8198(uVar1,0xffffff);
    func_0x0c4c8e30(uVar1,0xff,0);
    func_0x0c4c9188(uVar1,9,0,0);
    func_0x0c4c7a58(uVar1,auStack_118,uStack_11c);
    func_0x0c4c7b10(uVar1,0xffffff,0);
    func_0x0c4c8770(uVar1,0,0);
    return;
  }
  func_0x0c130d20(3,0x2cb9089c,0x2cb8e884,0x2cd1c89c,iVar2);
  return;
}


