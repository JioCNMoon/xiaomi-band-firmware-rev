// gattc_discover_services @ 0xc211f50  (thumb)

void gattc_discover_services(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0x12) {
    func_0x0c1c2cf2(uRam200cabc0);
    if (bRam200caac8 - 3 < 2) {
      gatts_pressure_loop(uRam200cabc0);
    }
    else {
      func_0x0c06b0e8(6,0x2c697fab,0x2c69769c,0x2c6990d1,param_4);
      func_0x0c20ed10(uRam200cabc0);
    }
  }
  return;
}


