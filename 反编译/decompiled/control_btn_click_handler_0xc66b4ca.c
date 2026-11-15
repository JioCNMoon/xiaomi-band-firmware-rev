/* control_btn_click_handler @ 0xc66b4ca */

void control_btn_click_handler(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  
  if ((param_2 == 0) ||
     (iVar1 = (**(code **)(*(int *)(param_4 + param_3 * 4 + 4) + 4))(unaff_r4 >> 0x20), iVar1 != 0))
  {
    func_0x0c66092c();
  }
  return;
}

