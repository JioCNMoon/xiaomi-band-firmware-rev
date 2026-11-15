// media_player_set_control @ 0xc432354  (thumb)

void media_player_set_control(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  
  func_0x0c1e17d8();
  uVar2 = func_0x0c1debbc();
  func_0x0c2eee14(uVar2,0x200ceb60,0xff,0);
  sVar1 = *(short *)(unaff_r6 + 4);
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  uVar3 = func_0x0c29b6d0((int)sVar1);
  func_0x0c068350(unaff_r7 + 8,0xf,0x2c6c1e55,uVar3);
  func_0x0c1e3e08(uVar2,unaff_r7 + 8);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1bc8b8(uVar2);
  return;
}


