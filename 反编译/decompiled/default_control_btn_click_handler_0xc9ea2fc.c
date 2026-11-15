/* default_control_btn_click_handler @ 0xc9ea2fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 default_control_btn_click_handler(void)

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
      func_0x0ca00ebc(*unaff_r5,0);
      return 1;
    }
  }
  func_0x0c60b92c();
  func_0x0ca00ebc(0,0);
  return 1;
}

