// FUN_0c71dbbc @ 0xc71dbbc  (thumb)

/* WARNING: Possible PIC construction at 0x0c71dc08: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c71dc18: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c71dc0c) */
/* WARNING: Removing unreachable block (ram,0x0c71dc1c) */

void FUN_0c71dbbc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c71d17c(*(undefined4 *)(param_1 + 0x30),param_1,param_3,param_4,param_4);
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_0c8daab8(0x2cc7f1d8);
    FUN_0c8d9c34(*(undefined4 *)(param_1 + 0xc4));
    FUN_0c8d961c(*(undefined4 *)(param_1 + 0xc4));
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x40);
  return;
}


