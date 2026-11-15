//  @ 0xc2aff88  (thumb)

void FUN_0c2aff88(int param_1)

{
  char cVar1;
  
  func_0x0c06b0e8(6,0x2c6d3de6,0x2c6af358,0x2c6d4b97);
  if (*(char **)(param_1 + 0x18) == (char *)0x0) {
    func_0x0c06b0e8(3,0x2c6d3e13,0x2c6d3dfe,0x2c6d4b97,0);
  }
  else {
    cVar1 = **(char **)(param_1 + 0x18);
    func_0x0c06b0e8(6,0x2c6d3e2b,0x2c6af358,0x2c6d4b97,cVar1);
    if (cVar1 == '\x01') {
      FUN_0c2afd28();
      func_0x0c436bb8();
      func_0x0c3b466c(0xc0001,0,1);
    }
  }
  return;
}


