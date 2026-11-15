// shuttlecock_kicking @ 0xc352520  (FUN_0c3a2658)

void shuttlecock_kicking(uint param_1,uint param_2)

{
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  
  if ((param_1 & 0x800) == 0) {
    if ((int)(param_1 << 0x15) < 0) {
      if ((param_2 & 1) != 0) {
        func_0x0c4c8980(&uStack_cc,0,0xb4);
        uStack_cc = uRam2cb6f084;
        uStack_c8 = uRam2cb6f088;
        uStack_c4 = uRam2cb6f08c;
        uStack_c0 = uRam2cb6f090;
        uStack_bc = uRam2cb6f094;
        uStack_b8 = uRam2cb6f098;
        uStack_b4 = uRam2cb6f09c;
        uStack_b0 = uRam2cb6f0a0;
        uStack_ac = uRam2cb6f0a4;
        func_0x0c352810(&uStack_cc);
        return;
      }
      func_0x0c4c8980(&uStack_cc,0,0xb4);
      uStack_cc = uRam2cb6f0a8;
      uStack_c8 = uRam2cb6f0ac;
      uStack_c4 = uRam2cb6f0b0;
      uStack_c0 = uRam2cb6f0b4;
      uStack_bc = uRam2cb6f0b8;
      uStack_b8 = uRam2cb6f0bc;
      uStack_b4 = uRam2cb6f0c0;
      uStack_b0 = CONCAT22(uStack_b0._2_2_,(short)uRam2cb6f0c4);
      func_0x0c352810(&uStack_cc);
      uRam20107e02 = 1;
      return;
    }
  }
  else {
    if ((param_2 & 1) == 0) {
      func_0x0c4c8980(&uStack_cc,0,0xb4);
      uStack_cc = uRam2cb6f060;
      uStack_c8 = uRam2cb6f064;
      uStack_c4 = uRam2cb6f068;
      uStack_c0 = uRam2cb6f06c;
      uStack_bc = uRam2cb6f070;
      uStack_b8 = uRam2cb6f074;
      uStack_b4 = uRam2cb6f078;
      uStack_b0 = uRam2cb6f07c;
      uStack_ac = CONCAT31(uStack_ac._1_3_,(char)uRam2cb6f080);
      func_0x0c352810(&uStack_cc);
      uRam20107e02 = 0;
      return;
    }
    func_0x0c4c8980(&uStack_cc,0,0xb4);
    uStack_cc = uRam2cb6f038;
    uStack_c8 = uRam2cb6f03c;
    uStack_c4 = uRam2cb6f040;
    uStack_c0 = uRam2cb6f044;
    uStack_bc = uRam2cb6f048;
    uStack_b8 = uRam2cb6f04c;
    uStack_b4 = uRam2cb6f050;
    uStack_b0 = uRam2cb6f054;
    uStack_ac = uRam2cb6f058;
    uStack_a8 = uRam2cb6f05c;
    func_0x0c352810(&uStack_cc);
  }
  return;
}


