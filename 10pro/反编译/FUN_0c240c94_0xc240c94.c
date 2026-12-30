// FUN_0c240c94 @ 0xc240c94  (thumb)

undefined4 FUN_0c240c94(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_2 == 0) {
    if (param_4 != 0) {
      *(undefined1 *)*param_1 = 0;
    }
    param_1[1] = 0;
    return 0;
  }
  func_0x0c4c7d80(*param_1,*param_1 + (param_4 - param_2),param_2);
  param_1[1] = param_2;
  *(undefined1 *)(*param_1 + param_2) = 0;
  return 0;
}


