// app_widget_manager_view_bound @ 0xc426c90  (thumb)

void app_widget_manager_view_bound(int param_1)

{
  undefined4 *puVar1;
  
  func_0x0c30ec40(param_1 + 0x10);
  func_0x0c30ec40(param_1 + 0xc);
  func_0x0c30ec40(param_1 + 8);
  func_0x0c30e936(param_1 + 0x24);
  while (puVar1 = (undefined4 *)func_0x0c30e8ce(param_1 + 0x2c), puVar1 != (undefined4 *)0x0) {
    func_0x0c070790(*puVar1);
    func_0x0c070790(puVar1 + -2);
  }
  if (*(int *)(param_1 + 4) != 0) {
    func_0x0c070790();
  }
  while (*(int *)(param_1 + 0x1c) != 0) {
    func_0x0c318724(param_1);
  }
  func_0x0c070790();
  return;
}


