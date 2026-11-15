/* adv_check_if_low_battery @ 0xc9e96a0 */

undefined4 adv_check_if_low_battery(void)

{
  int iVar1;
  int unaff_r8;
  
  if (unaff_r8 != 6) {
    func_0x0c60b92c();
  }
  func_0x0c609fb0();
  func_0x0c60a2fc();
  iVar1 = func_0x0c6093fc();
  if (iVar1 < 1) {
    func_0x0c609110();
    func_0x0c609fb0();
    func_0x0c60938c();
    func_0x0c60a92c();
  }
  iVar1 = func_0x0c60a518();
  if (iVar1 != 5) {
    func_0x0c609110();
    func_0x0c60a420();
    func_0x0c60938c();
    func_0x0c60ab48();
  }
  func_0x0c60938c();
  func_0x0c60a9d4();
  func_0x0c609110();
  return 1;
}

