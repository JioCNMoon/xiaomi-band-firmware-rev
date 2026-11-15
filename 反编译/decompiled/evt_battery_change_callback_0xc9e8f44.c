/* evt_battery_change_callback @ 0xc9e8f44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 evt_battery_change_callback(void)

{
  int iVar1;
  int *unaff_r5;
  
  func_0x0c60a13c();
  func_0x0c609e74();
  iVar1 = func_0x0c6096cc();
  if (iVar1 == 0) {
    func_0x0c609110();
  }
  else {
    func_0x0c609110();
    if (*unaff_r5 != 0) {
      func_0x0ca0079c();
      return 0;
    }
  }
  func_0x0c60b92c();
  func_0x0ca0079c();
  return 0;
}

