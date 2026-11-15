/* ota_mass_data_page_handle @ 0xc9eee4c */

undefined4 ota_mass_data_page_handle(void)

{
  int iVar1;
  
  iVar1 = func_0x0c6093fc();
  func_0x0c609110();
  if (iVar1 == 6) {
    func_0x0c60917c();
    func_0x0c60ac08();
    func_0x0c609fb0();
    func_0x0c60a2fc();
    return 1;
  }
  func_0x0c609110();
  func_0x0c609ddc();
  while (iVar1 = func_0x0c60af68(), iVar1 != 0) {
    iVar1 = func_0x0c6095ec();
    if (iVar1 != 0) {
      func_0x0c9ecfe8();
    }
    func_0x0c609110();
  }
  return 1;
}

