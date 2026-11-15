//  @ 0xc284b38  (thumb)

void FUN_0c284b38(int param_1)

{
  int iVar1;
  
  iVar1 = (int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14));
  func_0x0c06b0e8(6,0x2c6c1e66,0x2c6c1b50,0x2c6c3ca4,iVar1);
  if (0x136 < iVar1) {
    func_0x0c2eee14(param_1,0x200cdb30,0xff,0);
    func_0x0c1bc880(param_1);
    if (0x136 < (short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14))) {
      func_0x0c1b913a(param_1,0x136);
      func_0x0c1e44d8(param_1,3);
      func_0x0c1bc880(param_1);
    }
  }
  return;
}


