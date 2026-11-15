// anim_unregister_property @ 0xc9b29ec  (FUN_0c3a2658)

void anim_unregister_property(void)

{
  int in_r3;
  undefined1 auStack_30 [32];
  
  if (in_r3 < 0x1f) {
    in_r3 = 0x1f;
  }
  if (iRam2013f42c != in_r3) {
    iRam2013f42c = in_r3;
    func_0x0c12a8bc(auStack_30,0x20,0x2cb991f0);
    func_0x0c224a98(uRam2013f368,0x2ccadd28,auStack_30,0xca6fcf1,0);
    func_0x0c9b01c0(1);
  }
  return;
}


