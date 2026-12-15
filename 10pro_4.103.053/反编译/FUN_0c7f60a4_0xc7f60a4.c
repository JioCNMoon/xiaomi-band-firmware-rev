// FUN_0c7f60a4 @ 0xc7f60a4  (thumb)

void FUN_0c7f60a4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c7f49d4();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7f60bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x48))(iVar1,param_2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc85440,0x2cde9974,0x2ccdabbc);
  return;
}


