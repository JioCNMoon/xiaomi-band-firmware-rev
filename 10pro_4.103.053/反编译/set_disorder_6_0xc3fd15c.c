// set_disorder_6 @ 0xc3fd15c  (thumb)

void set_disorder_6(int param_1)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = param_1 + 9;
  }
                    /* WARNING: Could not recover jumptable at 0x0c3fd17e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0xac))
            (*(int **)(param_1 + 4),iVar1,*(undefined4 *)(param_1 + 0x14));
  return;
}


