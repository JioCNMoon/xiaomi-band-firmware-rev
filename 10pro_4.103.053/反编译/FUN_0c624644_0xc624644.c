// FUN_0c624644 @ 0xc624644  (thumb)

void FUN_0c624644(void)

{
  undefined4 uVar1;
  
  func_0x0c595ea0();
  uRam20105d38 = 0;
  FUN_0ca4ef40(6,0,0x2cc4d4e8,0x2cc75950,0x2cdc7388);
  uRam20105d41 = 0;
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc75950,0x2cdc7318);
  FUN_0c6245a8();
  FUN_0c625a40();
  uVar1 = FUN_0c625bb8();
  FUN_0c5f5820(uVar1,0,0);
                    /* WARNING: Could not recover jumptable at 0x0c6246a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam200eb21c + 0xc0))(0x2cc4d45c,0x2cc4d4d4);
  return;
}


