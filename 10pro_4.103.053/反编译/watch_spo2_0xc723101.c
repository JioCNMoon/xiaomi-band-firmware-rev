// watch_spo2 @ 0xc723101  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watch_spo2(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_9;
  
  uVar1 = _DAT_0c723124;
  *(undefined1 *)(param_1 + 0x11) = param_2;
  uStack_9 = param_2;
  func_0x0c914580(_DAT_0c723128,uVar1,&uStack_9,1);
  return;
}


