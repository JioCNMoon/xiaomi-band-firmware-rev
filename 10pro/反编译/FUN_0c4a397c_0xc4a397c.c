// FUN_0c4a397c @ 0xc4a397c  (thumb)

undefined4 FUN_0c4a397c(void)

{
  undefined4 uVar1;
  int in_r3;
  undefined4 *unaff_r4;
  
  if (in_r3 == 1) {
    uRam20112d55 = 1;
    iRam200d33b4 = in_r3;
    if (iRam20112d74 == 0) {
      iRam20112d74 = report_screen_on_count_power_event(0x88);
      if (iRam20112d74 == 0) {
        FUN_0c130d20(3,0x2cb988bc,0x2cba5818,0x2cd25600);
      }
      else {
        uVar1 = FUN_0c3ff34c();
        FUN_0c223994(uVar1,iRam20112d74);
        FUN_0c223b84(iRam20112d74,&UNK_0c561e2d,1000,0);
      }
    }
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0c2ef524(*unaff_r4,0x14);
  }
  return uVar1;
}


