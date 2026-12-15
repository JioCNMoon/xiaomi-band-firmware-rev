// FUN_0c832010 @ 0xc832010  (thumb)

void FUN_0c832010(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c895dfc(uRam201159f8);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded674,0x2ccb2b50);
  }
  else {
    iVar1 = func_0x0c597210(iVar1,1);
    if (iVar1 != 0) {
      func_0x0c5964b8(iVar1,1);
    }
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c83203c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x1c))(param_1);
      return;
    }
  }
  return;
}


