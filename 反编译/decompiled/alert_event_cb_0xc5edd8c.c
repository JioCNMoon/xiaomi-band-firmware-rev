/* alert_event_cb @ 0xc5edd8c */

undefined4 alert_event_cb(void)

{
  undefined4 uVar1;
  int in_pc;
  
  uVar1 = SignedSaturate(in_pc >> 8,1);
  SignedDoesSaturate(in_pc >> 8,1);
  return uVar1;
}

