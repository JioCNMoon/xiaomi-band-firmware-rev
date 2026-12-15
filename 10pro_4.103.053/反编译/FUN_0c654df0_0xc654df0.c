// FUN_0c654df0 @ 0xc654df0  (thumb)

void FUN_0c654df0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x9c) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x9c) = 1;
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = FUN_0c8d95a0(0x2cc563cc);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    FUN_0c8d9d04(uVar1,2);
    FUN_0c8d9d5c(*(undefined4 *)(param_1 + 0x34),2);
    FUN_0c8d9db4(*(undefined4 *)(param_1 + 0x34),1);
    FUN_0c8d9ed4(*(undefined4 *)(param_1 + 0x34),1);
    if (*(char *)(param_1 + 0x9e) != '\0') {
      FUN_0c8d9e0c(*(undefined4 *)(param_1 + 0x34),2);
    }
    FUN_0c8d9b98(*(undefined4 *)(param_1 + 0x34),1);
  }
                    /* WARNING: Could not recover jumptable at 0x0c654e12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x30) + 0x20))();
  return;
}


