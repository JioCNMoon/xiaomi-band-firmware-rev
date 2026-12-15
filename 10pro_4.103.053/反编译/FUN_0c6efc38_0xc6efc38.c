// FUN_0c6efc38 @ 0xc6efc38  (thumb)

/* WARNING: Possible PIC construction at 0x0c6efc6a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6efc7a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6efc6e) */
/* WARNING: Removing unreachable block (ram,0x0c6efc7e) */

void FUN_0c6efc38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c6ee7b4(*(undefined4 *)(param_1 + 0x68),param_1,param_3,param_4,param_4);
  if (*(int *)(param_1 + 300) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 300) = 0;
  }
  if (*(int *)(param_1 + 0x130) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x130) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x84);
  return;
}


