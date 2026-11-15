// app_widget_manager_init @ 0xc422cdc  (FUN_0c3a2658)

void app_widget_manager_init(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c6f8960();
  func_0x0c130d20(4,0x2cb92c28,0x2cb91c34,0x2cd1d7ec,iVar1);
  if (iVar1 == 5) {
    iVar1 = func_0x0c4c81d8(param_2);
    if (iVar1 != 0) {
      func_0x0c4c8a30(param_2);
    }
    if (param_2 != 0) {
      func_0x0c422a5c(param_2,5);
    }
    app_widget_manager_view_bound(param_2,1);
    return;
  }
  iVar2 = func_0x0c4c81d8(param_2);
  if (iVar2 != 0) {
    func_0x0c4c8a30(param_2);
  }
  if (param_2 != 0) {
    func_0x0c422a5c(param_2,iVar1);
  }
  app_widget_manager_view_bound(param_2,0);
  return;
}


