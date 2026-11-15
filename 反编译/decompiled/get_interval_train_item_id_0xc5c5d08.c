/* get_interval_train_item_id @ 0xc5c5d08 */

void get_interval_train_item_id(int *param_1)

{
  int unaff_r4;
  
  (**(code **)(*param_1 + 4))();
  if (*(int **)(unaff_r4 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_r4 + 0x20) + 4))();
  }
  if (*(int **)(unaff_r4 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_r4 + 0x24) + 4))();
  }
  func_0x0c5cd868();
  return;
}

