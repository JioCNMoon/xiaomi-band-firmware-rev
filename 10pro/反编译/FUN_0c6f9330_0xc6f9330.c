// FUN_0c6f9330 @ 0xc6f9330  (thumb)

void FUN_0c6f9330(int param_1)

{
  FUN_0c6f90a4();
  FUN_0c6f90a4(param_1 + 0x10);
  FUN_0c6fea38((int *)(param_1 + 0x20),0x2ccd353a,0x10);
  if (*(int *)(param_1 + 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6fd834. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200e165c)(*(undefined4 *)(param_1 + 0x28),0);
    return;
  }
  return;
}


