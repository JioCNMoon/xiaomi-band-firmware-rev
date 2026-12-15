// FUN_0c9cd8a0 @ 0xc9cd8a0  (thumb)

/* WARNING: Possible PIC construction at 0x0c9cd8bc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c9cd8c0) */
/* WARNING: Removing unreachable block (ram,0x0c9cd8d2) */
/* WARNING: Removing unreachable block (ram,0x0c9cd8d4) */

void FUN_0c9cd8a0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  param_4 = param_3 * param_1 + param_4;
  if (*(int *)(param_4 + 0x14) != 0) {
    *(undefined4 *)(param_4 + 0x14) = 0;
    (*(code *)0x278515)();
    return;
  }
  return;
}


