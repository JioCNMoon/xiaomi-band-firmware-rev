/* touch_slide_up @ 0xc5c60a4 */

void touch_slide_up(int param_1,undefined4 param_2,code *param_3,int param_4)

{
  int unaff_r4;
  
  if (*(code **)(param_4 + 0x40) == param_3) {
    func_0x0c5c602c();
  }
  else {
    (**(code **)(param_4 + 0x40))(param_1,*(undefined4 *)(param_1 + 0x20));
  }
  (**(code **)(**(int **)(*(int *)(unaff_r4 + 4) + 0x28) + 0x28))();
  return;
}

