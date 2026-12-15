// FUN_0ca360cc @ 0xca360cc  (thumb)

undefined4 FUN_0ca360cc(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0xe58) = *(int *)(param_1 + 0xe58) + 1;
  if (*(int *)(param_1 + 0x84) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0ca360ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0xb0))(param_1,param_2 - *(int *)(param_1 + 0x104));
    return uVar1;
  }
  return 1;
}


