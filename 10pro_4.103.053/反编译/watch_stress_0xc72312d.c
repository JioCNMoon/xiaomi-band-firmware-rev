// watch_stress @ 0xc72312d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watch_stress(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_9;
  
  uVar1 = _DAT_0c723150;
  *(undefined1 *)(param_1 + 0x10) = param_2;
  uStack_9 = param_2;
  func_0x0c914580(_DAT_0c723154,uVar1,&uStack_9,1);
  return;
}


