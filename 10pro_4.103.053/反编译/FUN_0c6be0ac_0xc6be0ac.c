// FUN_0c6be0ac @ 0xc6be0ac  (thumb)

void FUN_0c6be0ac(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x100) + 0x20))(*(undefined1 *)(param_2 + 0x10));
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x100) + 0x38))();
  }
                    /* WARNING: Could not recover jumptable at 0x0c6be0d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x100) + 0x2c))(param_2 + 0x10);
  return;
}


