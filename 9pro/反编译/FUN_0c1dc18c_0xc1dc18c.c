//  @ 0xc1dc18c  (thumb)

void FUN_0c1dc18c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 auStack_14 [2];
  
  if ((*(byte *)(param_1 + 0x3c) & 0x1f) == 0xe) {
    func_0x0c1d97ec(2,0x2c683dc5,0x139,0x2c683e69,0x2c683de2);
  }
  else {
    auStack_14[0] = param_3;
    func_0x0c1ba740(*(int *)(param_1 + 0x44) + param_2 * 4,auStack_14);
  }
  func_0x0c1bb38a(param_1);
  return;
}


