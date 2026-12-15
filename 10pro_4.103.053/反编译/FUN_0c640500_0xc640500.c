// FUN_0c640500 @ 0xc640500  (thumb)

/* WARNING: Possible PIC construction at 0x0c64053e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c640542) */

void FUN_0c640500(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c6404d8(*(undefined4 *)(param_1 + 0x20),param_1,param_3,param_4,param_4);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0c283d44();
    FUN_0c283e08(*(undefined4 *)(param_1 + 0x2c),0xc6404f1);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0c8ee588();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0c8d961c();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x34);
  return;
}


