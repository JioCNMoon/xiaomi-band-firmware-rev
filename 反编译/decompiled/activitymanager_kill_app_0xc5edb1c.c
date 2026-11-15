/* activitymanager_kill_app @ 0xc5edb1c */

undefined4 activitymanager_kill_app(void)

{
  int iVar1;
  undefined1 auStack_28 [32];
  
  func_0x0c4c89d4(auStack_28,0,0x20);
  iVar1 = func_0x0c31ae04(uRam0c5edb64,auStack_28,0);
  if (0 < iVar1) {
    func_0x0c5ed2f0(uRam0c5edb68,auStack_28);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5edb6c);
  return 1;
}

