// FUN_0c817804 @ 0xc817804  (thumb)

/* WARNING: Possible PIC construction at 0x0c817828: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c817838: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c817848: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c817858: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c817868: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c817878: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c81786c) */
/* WARNING: Removing unreachable block (ram,0x0c81785c) */
/* WARNING: Removing unreachable block (ram,0x0c81784c) */
/* WARNING: Removing unreachable block (ram,0x0c81783c) */
/* WARNING: Removing unreachable block (ram,0x0c81782c) */
/* WARNING: Removing unreachable block (ram,0x0c81787c) */

void FUN_0c817804(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c8176a4(*(undefined4 *)(param_1 + 0xa0),param_1,param_3,param_4,param_4);
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_0c8d961c();
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0xa8);
  return;
}


