/* get_edge_cb @ 0xc7ef374 */

void get_edge_cb(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0x180) = param_3;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  piVar1 = *(int **)(unaff_r4 + 0x17c);
  *(undefined4 *)(unaff_r4 + 0x17c) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  func_0x0c7e21d8();
  return;
}

