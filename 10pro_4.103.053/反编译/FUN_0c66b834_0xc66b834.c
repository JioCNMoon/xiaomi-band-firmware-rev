// FUN_0c66b834 @ 0xc66b834  (thumb)

void FUN_0c66b834(void)

{
  if ((iRam20107030 != 0) && (*(int *)(iRam20107030 + 4) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c66b84a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam20107030 + 4) + 0x10))();
    return;
  }
  return;
}


