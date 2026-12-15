// set_disorder_17 @ 0xc3fda18  (thumb)

void set_disorder_17(int param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
    iVar1 = param_1 + 0xd;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14);
  }
                    /* WARNING: Could not recover jumptable at 0x0c3fda3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x78))
            (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
  return;
}


