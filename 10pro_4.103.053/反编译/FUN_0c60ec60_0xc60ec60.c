// FUN_0c60ec60 @ 0xc60ec60  (thumb)

void FUN_0c60ec60(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 0x6c))();
    if (iVar1 != 0) {
      (**(code **)(*(int *)(param_1 + 0x68) + 0x74))(*(int *)(param_1 + 0x68),iVar1);
    }
                    /* WARNING: Could not recover jumptable at 0x0c60ec86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x68) + 0x70))(*(int *)(param_1 + 0x68),param_2);
    return;
  }
  return;
}


