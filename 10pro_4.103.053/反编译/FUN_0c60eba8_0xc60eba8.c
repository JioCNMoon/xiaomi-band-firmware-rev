// FUN_0c60eba8 @ 0xc60eba8  (thumb)

void FUN_0c60eba8(int param_1,undefined1 param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x68) != 0) &&
     (iVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 100))(), iVar1 != 0)) {
    *(undefined1 *)(iVar1 + 9) = param_2;
    *(undefined1 *)(iVar1 + 8) = 1;
    if ((-1 < *(int *)(iVar1 + 0x20)) &&
       (iVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 0x38))(), iVar1 != 0)) {
      *(undefined1 *)(iVar1 + 9) = param_2;
      *(undefined1 *)(iVar1 + 8) = 1;
                    /* WARNING: Could not recover jumptable at 0x0c60ebe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(param_1 + 0x68) + 0x44))(*(int *)(param_1 + 0x68),iVar1);
      return;
    }
  }
  return;
}


