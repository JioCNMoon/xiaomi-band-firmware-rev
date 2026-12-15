// set_disorder_7 @ 0xc3fd2cc  (thumb)

void set_disorder_7(int param_1)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = param_1 + 9;
  }
                    /* WARNING: Could not recover jumptable at 0x0c3fd2ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0xa8))(*(int **)(param_1 + 4),iVar1);
  return;
}


