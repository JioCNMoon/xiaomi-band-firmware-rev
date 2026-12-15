// FUN_0c6c8af4 @ 0xc6c8af4  (thumb)

/* WARNING: Possible PIC construction at 0x0c6c8b20: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6c8b30: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6c8b40: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6c8b50: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6c8b44) */
/* WARNING: Removing unreachable block (ram,0x0c6c8b34) */
/* WARNING: Removing unreachable block (ram,0x0c6c8b24) */
/* WARNING: Removing unreachable block (ram,0x0c6c8b54) */

void FUN_0c6c8af4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c6c899c(*(undefined4 *)(param_1 + 0x78),param_1,param_3,param_4,param_4);
  if (*(int *)(param_1 + 0x78) != 0) {
    (**(code **)(*(int *)(param_1 + 0x78) + 100))(0);
  }
  if (*(int *)(param_1 + 0x1a0) != 0) {
    FUN_0c8d961c();
    *(undefined4 *)(param_1 + 0x1a0) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x7c);
  return;
}


