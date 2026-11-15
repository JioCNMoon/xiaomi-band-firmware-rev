// reminder_update_tray @ 0xc4204bc  (FUN_0c3a2658)

void reminder_update_tray(int param_1)

{
  undefined4 uVar1;
  uint uStack_20;
  
  func_0x0c130d20(4,0x2cb92168,0x2cb91c34,0x2cd1d4e8);
  if (param_1 != 0) {
    uRam2010e9a4 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c8cb8(uRam2010e9a4,0xffffff,0);
    func_0x0c4c8770(uRam2010e9a4,0);
    func_0x0c4c8500(uRam2010e9a4,0x1e,0);
    func_0x0c4c8628(uRam2010e9a4,0x10c);
    func_0x0c4c9188(uRam2010e9a4,2,0,0x7c);
    func_0x0c4c91b0(uRam2010e9a4,0x10);
    uStack_20 = uStack_20 & 0xff000000;
    uVar1 = func_0x0c4c90f0(uRam2010e9a4);
    func_0x0c4c83e8(uVar1,0xf0);
    func_0x0c4c8560(uVar1,uStack_20);
    func_0x0c4c8198(uVar1,0xffffff);
    func_0x0c4c8e30(uVar1,0xff,0);
    func_0x0c4c9188(uVar1,9,0,0);
    func_0x0c4c7a58(uVar1,0x2010e890,uRam200cf464);
    func_0x0c4c8960(uVar1,2);
    func_0x0c4c83f0(uVar1,&UNK_0c4e0a3d,7,0);
    func_0x0c4c7b10(uVar1,0xffffff,0);
    func_0x0c4c8770(uVar1,0,0);
    return;
  }
  func_0x0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d4e8,0x2cb37f3c);
  return;
}


