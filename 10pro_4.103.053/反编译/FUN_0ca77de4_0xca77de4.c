// FUN_0ca77de4 @ 0xca77de4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca87d62) */

void FUN_0ca77de4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (int *)0x0) {
    if (param_1[0x10] != 0) {
      FUN_0ca87d4c(param_1[0x10],0x24,param_3,param_4,param_4);
      FUN_0ca57f88(param_1[0x10]);
    }
    if (param_1[0xf] != 0) {
      (**(code **)(*(int *)(*param_1 + 0x18) + 0x2c))();
    }
                    /* WARNING: Could not recover jumptable at 0x0ca87d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2ce37898)(param_1,0,0x44);
    return;
  }
  return;
}


