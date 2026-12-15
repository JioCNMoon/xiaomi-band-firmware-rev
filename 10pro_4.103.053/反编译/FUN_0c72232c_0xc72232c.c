// FUN_0c72232c @ 0xc72232c  (thumb)

/* WARNING: Possible PIC construction at 0x0c72237e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c72238e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c72239e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7223ae: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7223a2) */
/* WARNING: Removing unreachable block (ram,0x0c722392) */
/* WARNING: Removing unreachable block (ram,0x0c722382) */
/* WARNING: Removing unreachable block (ram,0x0c7223b2) */

void FUN_0c72232c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c7230c8(*(undefined4 *)(param_1 + 0x60),param_1,param_3,param_4,param_4);
  if (*(int *)(param_1 + 0x184) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  if (*(int *)(param_1 + 0x210) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x210) = 0;
  }
  if (*(int *)(param_1 + 0x20c) != 0) {
    FUN_0c8d961c();
    *(undefined4 *)(param_1 + 0x20c) = 0;
  }
  if (*(int *)(param_1 + 0x214) != 0) {
    FUN_0c9123fc();
    *(undefined4 *)(param_1 + 0x214) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 100);
  return;
}


