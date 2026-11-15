// create_prompt_widget_showDialog @ 0xc55572c  (FUN_0c3a2658)

undefined4 create_prompt_widget_showDialog(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam2011c678;
  if (iRam2011c678 == 0) {
    func_0x0c130d20(3,0x2cbd4c38,0x2cbd4ddc,0x2cd364cc);
  }
  else {
    uVar2 = (uint)*(byte *)(iRam2011c678 + 0x84);
    if (uVar2 < 0x14) {
      *(undefined4 *)(iRam2011c678 + (uVar2 + 0x22) * 4) = 0x11;
      *(char *)(iVar1 + 0x84) = (char)(uVar2 + 1);
      func_0x0c130d20(6,0x2cbd4c78,0x2cbd4ddc,0x2cd364cc,uVar2 + 1 & 0xff,0x11);
      return 0;
    }
    func_0x0c130d20(3,0x2cbd4c58,0x2cbd4ddc,0x2cd364cc,uVar2,0x14);
  }
  return 0xffffffff;
}


