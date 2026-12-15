// FUN_0c6d2d90 @ 0xc6d2d90  (thumb)

void FUN_0c6d2d90(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x90) + 0x4c))();
  iVar2 = func_0x0c596428(param_1 + 0x154);
  if ((iVar2 == 2) && (iVar1 == 3)) {
                    /* WARNING: Could not recover jumptable at 0x0c6d2dc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x90) + 0x1c))(*(int *)(param_1 + 0x90),4,0);
    return;
  }
  return;
}


