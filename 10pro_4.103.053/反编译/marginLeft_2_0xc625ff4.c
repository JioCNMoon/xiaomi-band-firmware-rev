// marginLeft_2 @ 0xc625ff4  (thumb)

undefined4 marginLeft_2(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c626004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(param_1 + 0x3c) + 0x1c))();
    return uVar1;
  }
  return 1;
}


