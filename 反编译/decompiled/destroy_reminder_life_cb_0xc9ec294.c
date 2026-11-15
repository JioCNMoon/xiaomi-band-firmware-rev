/* destroy_reminder_life_cb @ 0xc9ec294 */

undefined4 destroy_reminder_life_cb(int param_1)

{
  int iVar1;
  
  if (0 < param_1) {
    func_0x0c9ec200();
    func_0x0ca0079c();
  }
  func_0x0c9e89c0();
  func_0x0ca0030c();
  func_0x0c609fb0();
  func_0x0c60a2fc();
  iVar1 = func_0x0c6093fc();
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = func_0x0c9eb874();
  *(undefined1 *)(iVar1 + 4) = 0;
  return 1;
}

