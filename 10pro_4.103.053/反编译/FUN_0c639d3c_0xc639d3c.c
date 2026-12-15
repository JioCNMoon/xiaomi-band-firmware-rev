// FUN_0c639d3c @ 0xc639d3c  (thumb)

/* WARNING: Possible PIC construction at 0x0c639d70: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c639d80: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c639d90: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c639da0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c639db0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c639da4) */
/* WARNING: Removing unreachable block (ram,0x0c639d94) */
/* WARNING: Removing unreachable block (ram,0x0c639d84) */
/* WARNING: Removing unreachable block (ram,0x0c639d74) */
/* WARNING: Removing unreachable block (ram,0x0c639db4) */

void FUN_0c639d3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c62ea3c(*(undefined4 *)(param_1 + 0xc0),param_1,param_3,param_4,param_4);
  FUN_0c63bbc0(param_1 + 0x230);
  if (*(int *)(param_1 + 0x224) != 0) {
    FUN_0c8d9c34();
    FUN_0c8d961c(*(undefined4 *)(param_1 + 0x224));
    *(undefined4 *)(param_1 + 0x224) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0xc4);
  return;
}


