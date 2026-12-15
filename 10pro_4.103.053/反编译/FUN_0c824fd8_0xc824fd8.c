// FUN_0c824fd8 @ 0xc824fd8  (thumb)

undefined4 FUN_0c824fd8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x1f0) == 0) {
    return 0xffffffff;
  }
  if ((param_2 != 0) && (param_3 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c824fee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(param_1 + 0x1f0) + 0x5c))();
    return uVar1;
  }
  return 0xffffffff;
}


