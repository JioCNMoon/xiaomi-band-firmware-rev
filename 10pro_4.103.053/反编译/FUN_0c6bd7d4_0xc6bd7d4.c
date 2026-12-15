// FUN_0c6bd7d4 @ 0xc6bd7d4  (thumb)

void FUN_0c6bd7d4(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c6bbc4c();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bd7ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 4))(0,param_1);
    return;
  }
  return;
}


