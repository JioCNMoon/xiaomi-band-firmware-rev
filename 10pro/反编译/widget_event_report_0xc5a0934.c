// widget_event_report @ 0xc5a0934  (FUN_0c3a2658)

void widget_event_report(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  func_0x0c130d20(6,0x2cbdc234,0x2cbe5570,0x2cd3db38,param_4);
  func_0x0c130d20(6,0x2cbe0d5c,0x2cbe0d4c,0x2cd3db38);
  if (iRam2011f8ac != 0) {
    iRam2011f8a8 = iRam2011f8a8 + 1;
    return;
  }
  iRam2011f8a8 = iRam2011f8ac;
  iRam2011f8ac = func_0x0c9e5048(0x2cdc3098,&UNK_0c66099d,param_1);
  iRam2011f8a8 = iRam2011f8a8 + 1;
  return;
}


