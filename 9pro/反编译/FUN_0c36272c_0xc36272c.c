// FUN_0c36272c @ 0xc36272c  (thumb)

void FUN_0c36272c(void)

{
  int unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined8 uVar1;
  undefined4 uStack00000008;
  undefined4 *puStack0000000c;
  
  puStack0000000c = unaff_r7 + 2;
  uStack00000008 = 1;
  unaff_r7[2] = unaff_r9;
  unaff_r7[3] = unaff_r8;
  uVar1 = sport_set_algo_stop_args();
  if ((int)((ulonglong)uVar1 >> 0x20) == 6) {
    *unaff_r7 = 6;
    unaff_r7[1] = (int)uVar1;
    FUN_0c35f0d4();
  }
  FUN_0c35baf8();
  FUN_0c35baf8();
  FUN_0c35baf8();
  if ((unaff_r6[1] == 0x80 && *unaff_r6 == 0) && (*(int *)(unaff_r5 + 0x10) != 0)) {
    FUN_0c36259a();
  }
  return;
}


