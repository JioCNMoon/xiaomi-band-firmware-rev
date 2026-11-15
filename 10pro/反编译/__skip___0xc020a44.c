// __skip__ @ 0xc020a44  (FUN_0c3a2658)

void __skip__(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    (*pcRam200e0e44)();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c020a5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200e0e44)(param_1);
  return;
}


