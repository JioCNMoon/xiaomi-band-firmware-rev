// FUN_0c6246d0 @ 0xc6246d0  (thumb)

void FUN_0c6246d0(void)

{
  undefined4 uVar1;
  
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc75950,0x2cdc7300);
  if (iRam20105d34 != 0) {
    FUN_0c8ee614();
    iRam20105d34 = 0;
  }
  uRam20105d41 = 0;
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc75950,0x2cdc7318);
  FUN_0c6245a8();
  FUN_0c625a40();
  uVar1 = FUN_0c625bb8();
  FUN_0c5f5820(uVar1,0,0);
                    /* WARNING: Could not recover jumptable at 0x0c624730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam200eb21c + 0xc0))(0x2cc4d45c,0x2cc4d4d4);
  return;
}


