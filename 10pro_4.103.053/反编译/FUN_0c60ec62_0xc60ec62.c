// FUN_0c60ec62 @ 0xc60ec62  (thumb)

void FUN_0c60ec62(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 0x6c))();
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x68) + 0x74))(*(int *)(param_1 + 0x68),iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0c60ec86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x68) + 0x70))(*(int *)(param_1 + 0x68),param_2);
  return;
}


