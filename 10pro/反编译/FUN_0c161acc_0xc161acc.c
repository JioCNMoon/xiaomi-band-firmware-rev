// FUN_0c161acc @ 0xc161acc  (thumb)

/* WARNING: Possible PIC construction at 0x0c161ae8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c161aec) */
/* WARNING: Removing unreachable block (ram,0x0c161afe) */
/* WARNING: Removing unreachable block (ram,0x0c161b00) */

void FUN_0c161acc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  param_4 = param_3 * param_1 + param_4;
  if (*(int *)(param_4 + 0x14) != 0) {
    *(undefined4 *)(param_4 + 0x14) = 0;
    (*(code *)0x27846d)();
    return;
  }
  return;
}


