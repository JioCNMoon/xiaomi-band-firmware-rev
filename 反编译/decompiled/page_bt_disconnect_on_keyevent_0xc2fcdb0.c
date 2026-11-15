/* page_bt_disconnect_on_keyevent @ 0xc2fcdb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void page_bt_disconnect_on_keyevent(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  
  iVar2 = func_0x0c2e93b0();
  if (iVar2 != 0) {
    func_0x0c2e9324();
  }
  uVar1 = *(undefined2 *)(unaff_r5 + 1);
  *unaff_r7 = *unaff_r5;
  *(undefined2 *)(unaff_r7 + 1) = uVar1;
  func_0x0c300440();
  return;
}

