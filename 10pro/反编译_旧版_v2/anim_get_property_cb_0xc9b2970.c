// anim_get_property_cb @ 0xc9b2970  (FUN_0c3a2658)

void anim_get_property_cb(uint param_1)

{
  undefined1 auStack_30 [32];
  
  if (bRam2013f429 != param_1) {
    bRam2013f429 = (byte)param_1;
    func_0x0c12a8bc(auStack_30,0x20,0x2cb991f0);
    func_0x0c224a98(uRam2013f368,0x2ccadd08,auStack_30,0xca6fcf1,0);
    func_0x0c9b01c0(1);
  }
  return;
}


