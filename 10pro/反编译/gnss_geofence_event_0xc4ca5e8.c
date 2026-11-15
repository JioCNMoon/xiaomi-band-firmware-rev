// gnss_geofence_event @ 0xc4ca5e8  (FUN_0c3a2658)

void gnss_geofence_event(int param_1,undefined4 param_2)

{
  undefined1 auStack_b4 [4];
  undefined2 uStack_b0;
  undefined2 uStack_ae;
  undefined4 uStack_a8;
  undefined1 auStack_88 [56];
  undefined1 auStack_50 [60];
  
  func_0x0c130d20(6,0x2cbb4490,0x2cb7aa24,0x2cd27ebc,param_1);
  func_0x0c9b323c(0x2cb7aa24,0x10);
  func_0x0c4c8980(auStack_b4,0,0x2c);
  func_0x0c4c8980(auStack_88,0,0x38);
  func_0x0c4c8980(auStack_50,0,0x38);
  if (param_1 == 8) {
    func_0x0c3f6d6c(0xb,0,auStack_b4,auStack_88,auStack_50,1);
  }
  uStack_b0 = (undefined2)param_1;
  uStack_ae = 0xf;
  uStack_a8 = param_2;
  (*pcRam200eb6e4)(auStack_b4);
  return;
}


