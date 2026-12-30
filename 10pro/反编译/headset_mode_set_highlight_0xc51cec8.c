// headset_mode_set_highlight @ 0xc51cec8  (thumb)

void headset_mode_set_highlight(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  if (cRam200d87f9 != cRam200d87fb) {
    iVar1 = FUN_0c31ae44(0x2cbc5774,(int)cRam200d87fb,0x200d87fb,cRam200d87f9,in_r3);
    iVar2 = FUN_0c31ae44(0x2cbc57a4,(int)cRam200d87fa);
    if (iVar1 != 0 || iVar2 != 0) {
      FUN_0c130d20(3,0x2cbc57e8,0x2cbc57d0,0x2cd2d738);
    }
  }
  uRam200d87f8 = 0;
  FUN_0c9d9860(0x220003);
  return;
}


