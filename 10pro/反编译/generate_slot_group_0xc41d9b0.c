// generate_slot_group @ 0xc41d9b0  (FUN_0c3a2658)

void generate_slot_group(undefined4 param_1)

{
  int iVar1;
  
  func_0x0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1d168);
  func_0x0c130d20(4,0x2cb919b4,0x2cb8e884,0x2cd1d168,param_1);
  uRam2010e7a4 = 0;
  uRam2010e7a8 = 0;
  uRam2010e7ac = 0;
  uRam2010e7b0 = 0;
  iVar1 = brightness_read_light(param_1);
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cb919cc,0x2cb8e884,0x2cd1d168,param_1);
  }
  else {
    func_0x0c12a8bc(0x2010e7a4,0x10,0x2cb417c4,param_1);
    func_0x0c130d20(4,0x2cb919ec,0x2cb8e884,0x2cd1d168,0x2010e7a4);
  }
  iRam2010e7a0 = iRam2010e7a0 + 1;
  func_0x0c130d20(4,0x2cb91a08,0x2cb8e884,0x2cd1d168,iRam2010e7a0);
  if (1 < iRam2010e7a0) {
    func_0x0c41d7f4();
  }
  return;
}


