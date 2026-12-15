// FUN_0c7aab60 @ 0xc7aab60  (thumb)

void FUN_0c7aab60(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c7aa924();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7aab7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 4))(param_1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9a570,0x2cc9a444,0x2cde4074);
  return;
}


