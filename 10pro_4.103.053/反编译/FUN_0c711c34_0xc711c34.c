// FUN_0c711c34 @ 0xc711c34  (thumb)

/* WARNING: Possible PIC construction at 0x0c711c90: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c711c94) */

void FUN_0c711c34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c7119d0(*(undefined4 *)(param_1 + 0x20),param_1,param_3,param_4,param_4);
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_0c8ee588();
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_0c8ee614();
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_0c8ee614();
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    iVar1 = FUN_0c8a651c();
    if (iVar1 != 0) {
      FUN_0c8a64dc(*(undefined4 *)(param_1 + 0x94));
    }
    FUN_0c8a6348(*(undefined4 *)(param_1 + 0x94));
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x24);
  return;
}


