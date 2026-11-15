/* activitymanager_notify_hidden @ 0xc5ed9fc */

undefined4 activitymanager_notify_hidden(void)

{
  int iVar1;
  undefined1 auStack_28 [32];
  
  func_0x0c4c89d4(auStack_28,0,0x20,&stack0x000003e0);
  iVar1 = func_0x0c31ae04(uRam0c5eda44,auStack_28,0);
  if (0 < iVar1) {
    func_0x0c5ed2f0(uRam0c5eda48,auStack_28);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5eda4c);
  return 1;
}

