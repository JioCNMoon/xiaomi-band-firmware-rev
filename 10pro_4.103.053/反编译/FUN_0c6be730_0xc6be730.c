// FUN_0c6be730 @ 0xc6be730  (thumb)

/* WARNING: Possible PIC construction at 0x0c6be77e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6be78c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6be79c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6be7ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6be7bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6be7cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6be7dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6be7ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6be7fc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6be80c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6be81c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6be82c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6be83c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6be84c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6be840) */
/* WARNING: Removing unreachable block (ram,0x0c6be830) */
/* WARNING: Removing unreachable block (ram,0x0c6be820) */
/* WARNING: Removing unreachable block (ram,0x0c6be810) */
/* WARNING: Removing unreachable block (ram,0x0c6be800) */
/* WARNING: Removing unreachable block (ram,0x0c6be7f0) */
/* WARNING: Removing unreachable block (ram,0x0c6be7e0) */
/* WARNING: Removing unreachable block (ram,0x0c6be7d0) */
/* WARNING: Removing unreachable block (ram,0x0c6be7c0) */
/* WARNING: Removing unreachable block (ram,0x0c6be7b0) */
/* WARNING: Removing unreachable block (ram,0x0c6be7a0) */
/* WARNING: Removing unreachable block (ram,0x0c6be790) */
/* WARNING: Removing unreachable block (ram,0x0c6be782) */
/* WARNING: Removing unreachable block (ram,0x0c6be850) */

void FUN_0c6be730(int param_1)

{
  if (*(int *)(param_1 + 0x1c8) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x1c8) = 0;
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    func_0x0c596140(param_1 + 0x20c,0);
    FUN_0c6bdc1c(*(undefined4 *)(param_1 + 0x100),param_1);
    iRam20108e04 = 0;
    if (*(int *)(param_1 + 0x104) != 0) {
      FUN_0c8a6348();
      *(undefined4 *)(param_1 + 0x104) = 0;
    }
    (*(code *)0x1c0654a9)(param_1 + 0x1cc);
    return;
  }
  iRam20108e04 = *(int *)(param_1 + 0x100);
  return;
}


