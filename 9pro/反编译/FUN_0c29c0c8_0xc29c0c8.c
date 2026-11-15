//  @ 0xc29c0c8  (thumb)

void FUN_0c29c0c8(int param_1)

{
  char acStack_18 [12];
  
  func_0x0c06b0e8(6,0x2c68e93d,0x2c6cd062,0x2c6cf208);
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c68e968,0x2c6cd062,0x2c6cf208);
  }
  else if (*(int *)(param_1 + 4) == 0x2c673054) {
    func_0x0c2ea340(acStack_18,2);
    func_0x0c06b0e8(6,0x2c6cc5e9,0x2c6cd062,0x2c6cf208,acStack_18[0]);
    if (acStack_18[0] != '\x02') {
      func_0x0c4349c0(uRam200b9684,0,0x6334);
      func_0x0c0a16cc(0x2c68ad4b);
    }
  }
  return;
}


