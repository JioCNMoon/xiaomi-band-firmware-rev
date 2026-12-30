// FUN_0c9d76e4 @ 0xc9d76e4  (thumb)

void FUN_0c9d76e4(int param_1,char param_2,char param_3)

{
  FUN_0c130d20(6,0x2ccb4f24,0x2cb96930,0x2cdbf6f0);
  if (iRam2014016c != 0) {
    FUN_0c130d20(6,0x2ccb4f44,0x2cb96930,0x2cdbf6dc);
    FUN_0c9b3aec(0x2cb96930,200);
    FUN_0c9b2acc(iRam2014016c);
    iRam2014016c = 0;
  }
  iRam2014016c = FUN_0c9b2a54(0x2cb96930);
  FUN_0c9b2d10(iRam2014016c,param_2 + '\x01');
  FUN_0c9b2cbc(iRam2014016c,'\x02' - param_3);
  FUN_0c9b2c70(iRam2014016c,param_1 * 1000);
  FUN_0c9b2b6c(iRam2014016c,0);
  return;
}


