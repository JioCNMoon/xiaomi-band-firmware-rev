// FUN_0c2822c8 @ 0xc2822c8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca87d62) */

void FUN_0c2822c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  if (param_1 == 0) {
    return;
  }
  piVar1 = (int *)(param_1 + 0x34);
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_0ca87d4c(*(int *)(param_1 + 0x74),0x24,param_3,param_4,param_4);
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0x74));
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    (**(code **)(*(int *)(*piVar1 + 0x18) + 0x2c))();
  }
                    /* WARNING: Could not recover jumptable at 0x0ca87d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam2ce37898)(piVar1,0,0x44);
  return;
}


