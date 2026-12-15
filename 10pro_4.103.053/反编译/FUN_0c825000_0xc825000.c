// FUN_0c825000 @ 0xc825000  (thumb)

undefined4 FUN_0c825000(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x1f0) != 0) && (param_2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c825014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(param_1 + 0x1f0) + 0x60))();
    return uVar1;
  }
  return 0xffffffff;
}


