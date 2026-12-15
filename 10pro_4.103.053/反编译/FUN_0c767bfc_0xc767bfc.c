// FUN_0c767bfc @ 0xc767bfc  (thumb)

void FUN_0c767bfc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 0x54) + 0x24))();
                    /* WARNING: Could not recover jumptable at 0x0c767c1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x54) + 0x60))(param_2,uVar1,param_3);
  return;
}


