// FUN_0c824fb8 @ 0xc824fb8  (thumb)

undefined4 FUN_0c824fb8(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x1f0) != 0) && (param_2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c824fcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(param_1 + 0x1f0) + 0x58))();
    return uVar1;
  }
  return 0;
}


