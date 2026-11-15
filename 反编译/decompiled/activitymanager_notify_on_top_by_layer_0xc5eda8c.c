/* activitymanager_notify_on_top_by_layer @ 0xc5eda8c */

undefined4 activitymanager_notify_on_top_by_layer(void)

{
  int iVar1;
  undefined4 unaff_r8;
  undefined4 in_cr2;
  undefined1 auStack_28 [32];
  
  coprocessor_loadlong(0xc,in_cr2,unaff_r8);
  func_0x0c4c89d4(auStack_28,0,0x20);
  iVar1 = func_0x0c31ae04(uRam0c5edad4,auStack_28,0);
  if (0 < iVar1) {
    func_0x0c5ed2f0(uRam0c5edad8,auStack_28);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5edadc);
  return 1;
}

