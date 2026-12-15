// FUN_0c6d9b14 @ 0xc6d9b14  (thumb)

void FUN_0c6d9b14(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((iRam20109408 != 0) && (*(int *)(iRam20109408 + 100) != 0)) {
    uVar1 = FUN_0c6e0598(param_2);
                    /* WARNING: Could not recover jumptable at 0x0c6d9b3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20109408 + 100))(param_1,param_2,uVar1);
    return;
  }
  return;
}


