// max_length @ 0xc3b40c4  (thumb)

undefined4 * max_length(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = 0x2c742a68;
  if (param_1[2] != 0) {
    func_0x0c1d8698();
    param_1[2] = 0;
  }
  while (param_1[6] != 0) {
    piVar1 = *(int **)(param_1[5] + 8);
    func_0x0c1b1bae(param_1 + 4);
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 0x20))(piVar1,1);
  }
  while (param_1[9] != 0) {
    piVar1 = *(int **)(param_1[8] + 8);
    func_0x0c1b1bae(param_1 + 7);
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 0x20))(piVar1,1);
  }
  func_0x0c19fa88(param_1 + 7);
  func_0x0c19fa88(param_1 + 4);
  return param_1;
}


