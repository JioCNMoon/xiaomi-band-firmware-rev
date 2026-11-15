// mass_write_cache_timer_handler @ 0xc044164  (thumb)

void mass_write_cache_timer_handler
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    func_0x0c064b8a(0x2c5da93a,0x4e8,0,param_4,param_4);
    param_2 = extraout_r1;
  }
  func_0x0c2fee92(param_2);
  func_0x0c481b5c(iVar1 + 0x4c);
  if (*(int *)(iVar1 + 0x38) != 0) {
    func_0x0c0707d8(iVar1 + 0x38);
    func_0x0c0707d8(iVar1 + 0x24);
  }
  func_0x0c0707a4(iVar1);
  return;
}


