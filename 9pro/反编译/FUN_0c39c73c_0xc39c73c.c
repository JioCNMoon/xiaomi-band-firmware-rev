//  @ 0xc39c73c  (thumb)

void FUN_0c39c73c(int param_1,int param_2)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)&uStack_28;
  uStack_24 = *(undefined4 *)(param_1 + 0x240);
  uStack_20 = *(undefined4 *)(param_2 + 0x240);
  uStack_28 = 0x2c745e20;
  func_0x0c3a09c8(*(int *)(param_1 + 4) + 4,&uStack_28);
  func_0x0c37de68(&uStack_28);
  func_0x0c3860f0(param_1,param_2);
  return;
}


