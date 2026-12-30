// FUN_0c4b45f8 @ 0xc4b45f8  (thumb)

void FUN_0c4b45f8(void)

{
  FUN_0c130d20(6,0x2cbaf4b0,0x2cb3b960,0x2cd26130);
  if (iRam2011378c == 0) {
    iRam2011378c = report_screen_on_count_power_event(0x88);
    if (iRam2011378c == 0) {
      return;
    }
    FUN_0c223994(uRam20125700,iRam2011378c);
  }
  FUN_0c223b84(iRam2011378c,&UNK_0c574241,1200000,0,0);
  return;
}


