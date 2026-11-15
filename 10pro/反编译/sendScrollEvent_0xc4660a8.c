// sendScrollEvent @ 0xc4660a8  (FUN_0c3a2658)

void sendScrollEvent(void)

{
  int iVar1;
  
  uRam20110ea8 = 0;
  uRam20110eac = 0;
  uRam20110ea0 = 0;
  iVar1 = func_0x0c52af84();
  if (iVar1 != 0) {
    func_0x0c130d20(6,0x2cb9dabc,0x2cb891ac,0x2cd216a8);
    func_0x0c52b1e0();
    func_0x0c52af70(0);
  }
  uRam20110eb4 = 0;
  if (iRam20110e98 != 0) {
    if (*(code **)(iRam20110e98 + 0x4c) != (code *)0x0) {
      (**(code **)(iRam20110e98 + 0x4c))(iRam20110e98,0,*(undefined4 *)(iRam20110e98 + 0x54));
    }
    func_0x0c9da0b8(iRam20110e98);
    if (iRam20110e98 != 0) {
      func_0x0c4c7aa8();
    }
    iRam20110e98 = 0;
  }
  uRam20110eb0 = 0;
  func_0x0c130d20(6,0x2cb9dae4,0x2cb9da24,0x2cd216a8);
  return;
}


