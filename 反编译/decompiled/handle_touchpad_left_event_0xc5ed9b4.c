/* handle_touchpad_left_event @ 0xc5ed9b4 */

undefined4 handle_touchpad_left_event(void)

{
  int iVar1;
  undefined1 auStack_28 [32];
  
  func_0x0c4c89d4(auStack_28,0,0x20,&stack0x000001f0);
  iVar1 = func_0x0c31ae04(uRam0c5ed9fc,auStack_28,0);
  if (0 < iVar1) {
    func_0x0c5ed2f0(uRam0c5eda00,auStack_28);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5eda04);
  return 1;
}

