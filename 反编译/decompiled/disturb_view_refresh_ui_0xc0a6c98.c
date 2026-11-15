/* disturb_view_refresh_ui @ 0xc0a6c98 */

void disturb_view_refresh_ui(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *unaff_r7;
  
  if (param_1 != 0) {
    *unaff_r7 = param_1;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    uVar1 = func_0x0c07fca8();
    uVar2 = *(undefined4 *)(iRam0c0a6cd4 + 300);
    *(undefined1 *)(unaff_r7 + 1) = uVar1;
    func_0x0c0a6830(uVar2);
    return;
  }
  func_0x0c0a68dc(*(undefined4 *)(iRam0c0a6cd4 + 300));
  return;
}

