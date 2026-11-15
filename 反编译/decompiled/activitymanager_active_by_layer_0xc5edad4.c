/* activitymanager_active_by_layer @ 0xc5edad4 */

undefined4 activitymanager_active_by_layer(void)

{
  int iVar1;
  undefined1 auStack_28 [32];
  
  func_0x0c4c89d4(auStack_28,0,0x20);
  iVar1 = func_0x0c31ae04(uRam0c5edb1c,auStack_28,0);
  if (0 < iVar1) {
    func_0x0c5ed2f0(uRam0c5edb20,auStack_28);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5edb24);
  return 1;
}

