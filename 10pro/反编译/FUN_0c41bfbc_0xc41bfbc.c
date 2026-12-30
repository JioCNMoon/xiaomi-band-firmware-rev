// FUN_0c41bfbc @ 0xc41bfbc  (thumb)

undefined4 FUN_0c41bfbc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(4,0x2cb85f48,0x2cb8e884,0x2cd1cea8);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb910cc,0x2cb8e884,0x2cd1cea8);
    uVar1 = 0;
  }
  else {
    FUN_0c130d20(4,0x2cb8e960,0x2cb8e884,0x2cd1cea8);
    uVar1 = FUN_0c99b504(param_1);
    widget12_emoji_update(uVar1,0x200cf384);
    FUN_0c99bcc8(uVar1);
    func_0x0c4c9188(uVar1,2,0);
    uVar2 = FUN_0c125c38(0x2cb8ef6c);
    widget_emoji_disable(uVar1,uVar2,0,0,0);
    func_0x0c4c93c0(uVar1,0x14,0);
  }
  return uVar1;
}


