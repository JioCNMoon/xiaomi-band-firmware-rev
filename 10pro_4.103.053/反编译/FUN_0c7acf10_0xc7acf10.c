// FUN_0c7acf10 @ 0xc7acf10  (thumb)

/* WARNING: Possible PIC construction at 0x0c7acf22: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7acf26) */

void FUN_0c7acf10(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x3c) != 0) {
    *(undefined4 *)(param_1 + 0x4c) = param_2;
    (*(code *)0x2c5b19)(*(int *)(param_1 + 0x3c),param_2,0);
    return;
  }
  return;
}


