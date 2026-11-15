// start_find_phone_alarm @ 0xc417e2a  (FUN_0c3a2658)

void start_find_phone_alarm(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  uRam2010e388 = param_3;
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  process_fusion_ring_code();
  return;
}


