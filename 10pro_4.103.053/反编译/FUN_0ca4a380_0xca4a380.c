// FUN_0ca4a380 @ 0xca4a380  (thumb)

int FUN_0ca4a380(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((uint)(*(int *)(param_1 + 0x1c) + param_3) < 0x41) {
    func_0x0cbbb388(param_1 + 0x20 + *(int *)(param_1 + 0x1c));
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + param_3;
    iVar1 = param_3;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x14))();
    if (-1 < iVar1) {
                    /* WARNING: Could not recover jumptable at 0x0ca4a3c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*(int *)(param_1 + 0x18) + 0xc))
                        (*(int *)(param_1 + 0x18),param_2,param_3);
      return iVar1;
    }
  }
  return iVar1;
}


