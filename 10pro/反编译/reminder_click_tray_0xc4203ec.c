// reminder_click_tray @ 0xc4203ec  (FUN_0c3a2658)

void reminder_click_tray(void)

{
  undefined4 uVar1;
  uint uStack_20;
  
  func_0x0c130d20(4,0x2cb92134,0x2cb91c34,0x2cd1d4c0);
  if (iRam2010e9a4 != 0) {
    func_0x0c4c8a30();
    uStack_20 = uStack_20 & 0xff000000;
    uVar1 = func_0x0c4c90f0(iRam2010e9a4);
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
  func_0x0c130d20(3,0x2cb9214c,0x2cb91c34,0x2cd1d4c0);
  return;
}


