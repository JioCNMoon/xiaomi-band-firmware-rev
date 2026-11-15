//  @ 0xc21ea72  (thumb)

void FUN_0c21ea72(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int unaff_r5;
  
  uRam00000052 = param_1;
  if (unaff_r5 == 0) {
    uRam00000000 = param_3;
    func_0x0c06b0e8(10,0x2c69b544,0x2c69a75b,0x2c69c176,param_1,param_2,param_4);
  }
  else {
    uRam200cada4 = 0;
    func_0x0c06b0e8(6,0x2c69b513,0x2c69a75b,0x2c69c176,param_1,param_2,param_4);
    FUN_0c217608();
  }
  return;
}


