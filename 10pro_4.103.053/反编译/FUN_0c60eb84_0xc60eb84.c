// FUN_0c60eb84 @ 0xc60eb84  (thumb)

void FUN_0c60eb84(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 0x34))();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 8) = param_3;
                    /* WARNING: Could not recover jumptable at 0x0c60eba2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x68) + 0x44))(*(int *)(param_1 + 0x68),iVar1);
    return;
  }
  return;
}


