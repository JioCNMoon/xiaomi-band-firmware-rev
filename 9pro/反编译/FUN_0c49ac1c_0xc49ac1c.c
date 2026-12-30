// FUN_0c49ac1c @ 0xc49ac1c  (thumb)

/* WARNING: Possible PIC construction at 0x0c49ac38: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c49ac3c) */
/* WARNING: Removing unreachable block (ram,0x0c49ac4e) */
/* WARNING: Removing unreachable block (ram,0x0c49ac50) */

void FUN_0c49ac1c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  param_4 = param_3 * param_1 + param_4;
  if (*(int *)(param_4 + 0x14) != 0) {
    *(undefined4 *)(param_4 + 0x14) = 0;
    (*(code *)0x276c09)();
    return;
  }
  return;
}


