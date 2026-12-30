// vibrator_start_timer_cb @ 0xc448710  (thumb)

void vibrator_start_timer_cb(void)

{
  int iVar1;
  
  if (iRam20110034 != 0) {
    FUN_0c9b39e0(0x2cb97ca0);
    FUN_0c9b2acc(iRam20110034);
    iRam20110034 = 0;
  }
  SeApi_Set_DefaulCard_lower_layer(0x2cb97ca0);
  backOut(&UNK_0c5085d5);
  if (iRam20110038 != 0) {
    func_0x0c4c8c08();
    iRam20110038 = 0;
  }
  uRam20110030 = 0;
  uRam2011003c = 0;
  uRam20110020 = 0;
  uRam2011002c = 0;
  uRam2010ffb9 = 0;
  uRam20110028 = 0;
  uRam20110024 = 0;
  if (iRam20110040 != 0) {
    FUN_0c98151c();
    iRam20110040 = 0;
  }
  iVar1 = FUN_0c131664(0);
  iVar1 = iVar1 - iRam2010ffc0;
  if (2 < iVar1) {
    FUN_0c9e447c(0x19,iVar1,iRam2010ffc0,uRam2010ffc4,iVar1,0,0);
    FUN_0c130d20(4,0x2cb97be4,0x2cb97ca0,0x2cd1f21c);
  }
  iRam2010ffc0 = 0;
  uRam2010ffc4 = 0;
  if (uRam200d07f4 != 0 || uRam200d07f4 < (5 < uRam200d07f0)) {
    generate_other_slots_config();
    uRam200d07f0 = 5;
    uRam200d07f4 = 0;
  }
  if (uRam200d07ec != 0 || uRam200d07ec < (5 < uRam200d07e8)) {
    generate_other_slots_config();
    uRam200d07e8 = 5;
    uRam200d07ec = 0;
  }
  FUN_0c7a063c(&UNK_0c508591,0);
  uRam2010ffb8 = 0;
  FUN_0c130d20(4,0x2cb97c0c,0x2cb97ca0,0x2cd1f21c);
  return;
}


