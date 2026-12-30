// alarm_wait_alarming_cb @ 0xc5163c0  (thumb)

void alarm_wait_alarming_cb(void)

{
  int iVar1;
  
  iVar1 = FUN_0c9b2f3c();
  if (iVar1 != 2) {
    return;
  }
  FUN_0c2239dc(0x20117b18);
  FUN_0c21bd0c(uRam20125700);
  FUN_0c223b84(0x20117fe0,&UNK_0c5d6425,5000,0,5000,0);
  FUN_0c130d20(6,0x2cbc4224,0x2cbc41bc,0x2cd2d050);
  return;
}


