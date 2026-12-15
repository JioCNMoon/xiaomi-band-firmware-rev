// FUN_0c60ed2c @ 0xc60ed2c  (thumb)

/* WARNING: Possible PIC construction at 0x0c60ed5e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c60ed6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c60ed62) */
/* WARNING: Removing unreachable block (ram,0x0c60ed72) */

void FUN_0c60ed2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c60e8ec(*(undefined4 *)(param_1 + 0x68),param_1,param_3,param_4,param_4);
  if (*(int *)(param_1 + 0x418) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x418) = 0;
  }
  if (*(int *)(param_1 + 0x41c) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x41c) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x6c);
  return;
}


