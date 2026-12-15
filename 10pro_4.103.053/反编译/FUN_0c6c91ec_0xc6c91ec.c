// FUN_0c6c91ec @ 0xc6c91ec  (thumb)

void FUN_0c6c91ec(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x1a0) != 0) {
    FUN_0c8d961c();
    *(undefined4 *)(param_1 + 0x1a0) = 0;
  }
  if ((param_2 != 0) && (*(int *)(param_1 + 0x78) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6c9214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x78) + 0x68))(0);
    return;
  }
  return;
}


