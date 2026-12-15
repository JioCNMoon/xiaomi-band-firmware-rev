// FUN_0c349048 @ 0xc349048  (thumb)

undefined4 FUN_0c349048(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c349058. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x10))();
    return uVar1;
  }
  return 0;
}


