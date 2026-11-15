/* activitymanager_get_top_page_root @ 0xc5eda44 */

undefined4 activitymanager_get_top_page_root(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 auStack_28 [32];
  
  *(undefined1 *)(param_1 + 0xcba) = param_3;
  func_0x0c4c89d4(auStack_28,0,0x20);
  iVar1 = func_0x0c31ae04(uRam0c5eda8c,auStack_28,0);
  if (0 < iVar1) {
    func_0x0c5ed2f0(uRam0c5eda90,auStack_28);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5eda94);
  return 1;
}

