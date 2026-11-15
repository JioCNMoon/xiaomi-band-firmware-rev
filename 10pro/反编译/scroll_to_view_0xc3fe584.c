// scroll_to_view @ 0xc3fe584  (FUN_0c3a2658)

void scroll_to_view(void)

{
  int iVar1;
  
  iVar1 = func_0x0c31adb0(0x2cb8787c,0x2010c9b8,0);
  if (iVar1 < 0) {
    func_0x0c130d20(6,0x2cb87c8c,0x2cb877e8,0x2cd197f4,iVar1);
    func_0x0c31afe0(0x2cb87cac,0xf);
    iVar1 = set_style();
    if (iVar1 != 0) {
      func_0x0c31a910(0x2cb87cac);
    }
  }
  else {
    iVar1 = (**(code **)(iRam200eb658 + 0xc))(0x2010c9b8);
    if (iVar1 == 0) {
      func_0x0c130d20(3,0x2cb87cbc,0x2cb877e8,0x2cd197f4,0x2010c9b8);
      return;
    }
    func_0x0c130d20(6,0x2cb87cec,0x2cb877e8,0x2cd197f4,*(undefined4 *)(iVar1 + 8));
  }
  return;
}


