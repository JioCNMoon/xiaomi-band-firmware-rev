// FUN_0c4b422c @ 0xc4b422c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4b422c(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_0c130d20(6,0x2cbaf4b0,0x2cb3b960,0x2cd26110);
  iVar1 = FUN_0c9ae690();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbaf6f4,0x2cb3b960,0x2cd26110);
    FUN_0c2264f4(uRam20125700,0x201136e4,0x2cdc30c0,0);
    FUN_0c21b874();
    iRam2011378c = iVar1;
    FUN_0c9aec9c(0x2cbaf718);
    return;
  }
  FUN_0c130d20(3,0x2cbaf6c4,0x2cb3b960,0x2cd26110);
  FUN_0c130d20(6,0x2cbaf4b0,0x2cb3b960,0x2cd26130);
  if (iRam2011378c == 0) {
    iRam2011378c = report_screen_on_count_power_event(0x88);
    if (iRam2011378c == 0) goto LAB_0c4b428c;
    FUN_0c223994(uRam20125700,iRam2011378c);
  }
  FUN_0c223b84(iRam2011378c,&UNK_0c574241,1200000,0);
LAB_0c4b428c:
  FUN_0c130d20(6,0x2cbaf4b0,0x2cb3b960,0x2cd261b8);
  if (iRam20113794 != 0) {
    func_0x0c4c80f0();
    return;
  }
  iRam20113794 = func_0x0c4c7ed0(&UNK_0c5741f5,1200000,0);
  func_0x0c4c7a28(iRam20113794,1);
  return;
}


