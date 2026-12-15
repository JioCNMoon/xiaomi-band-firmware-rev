// FUN_0c6873b8 @ 0xc6873b8  (thumb)

void FUN_0c6873b8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c6891f8();
  if (iRam201081bc == param_1) {
    iRam201081bc = 0;
  }
  func_0x0c597748(param_1);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6873e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0xc))(iVar1,1);
  return;
}


