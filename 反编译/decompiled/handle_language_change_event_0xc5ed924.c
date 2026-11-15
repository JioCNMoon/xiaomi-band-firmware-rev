/* handle_language_change_event @ 0xc5ed924 */

undefined4 handle_language_change_event(void)

{
  int iVar1;
  undefined1 auStack_28 [32];
  
  func_0x0c4c89d4(auStack_28,0,0x20);
  iVar1 = func_0x0c31ae04(uRam0c5ed96c,auStack_28,0);
  if (0 < iVar1) {
    func_0x0c5ed2f0(uRam0c5ed970,auStack_28);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5ed974);
  return 1;
}

