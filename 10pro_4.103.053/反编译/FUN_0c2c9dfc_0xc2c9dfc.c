// FUN_0c2c9dfc @ 0xc2c9dfc  (thumb)

void FUN_0c2c9dfc(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xda8) != 0) {
    if (0 < *(int *)(param_1 + 0xda8)) {
      iVar1 = 0;
      do {
        FUN_0c2bcfd8(*(undefined4 *)(*(int *)(param_1 + 0xdac) + iVar1 * 4));
        *(undefined4 *)(*(int *)(param_1 + 0xdac) + iVar1 * 4) = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0xda8));
    }
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xdac));
    *(undefined4 *)(param_1 + 0xdac) = 0;
    *(undefined4 *)(param_1 + 0xda8) = 0;
  }
  return;
}


