// headset_mode_set_highlight @ 0xc51cec8  (FUN_0c3a2658)

void headset_mode_set_highlight(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  if (cRam200d87f9 != cRam200d87fb) {
    iVar1 = func_0x0c31ae44(0x2cbc5774,(int)cRam200d87fb,0x200d87fb,cRam200d87f9,in_r3);
    iVar2 = func_0x0c31ae44(0x2cbc57a4,(int)cRam200d87fa);
    if (iVar1 != 0 || iVar2 != 0) {
      func_0x0c130d20(3,0x2cbc57e8,0x2cbc57d0,0x2cd2d738);
    }
  }
  uRam200d87f8 = 0;
  func_0x0c9d9860(0x220003);
  return;
}


