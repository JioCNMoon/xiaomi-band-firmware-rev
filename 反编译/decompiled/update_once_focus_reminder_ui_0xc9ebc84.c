/* update_once_focus_reminder_ui @ 0xc9ebc84 */

undefined4 update_once_focus_reminder_ui(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  
  func_0x0c60a220();
  uVar1 = func_0x0c60997c();
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  func_0x0c609110();
  iVar2 = func_0x0ca00734();
  if (iVar2 == 0) {
    func_0x0c609ddc();
    return 1;
  }
  func_0x0c609fb0();
  func_0x0c60a2fc();
  iVar2 = func_0x0c6093fc();
  if (0 < iVar2) {
    return 1;
  }
  iVar2 = func_0x0c9eb874();
  *(undefined1 *)(iVar2 + 4) = 0;
  return 1;
}

