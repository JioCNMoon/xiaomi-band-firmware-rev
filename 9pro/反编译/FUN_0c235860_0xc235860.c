//  @ 0xc235860  (thumb)

void FUN_0c235860(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  uRam200a40a8 = param_1;
  uRam200a40ac = param_2;
  func_0x0c06b0e8(6,0x2c6a3b47,0x2c6a2d1d,0x2c6a4904,param_4);
  if (iRam200cba68 != 0) {
    func_0x0c1d8498();
    iRam200cba68 = 0;
  }
  func_0x0c066740(0x200cb9c0,0x80);
  func_0x0c066740(0x200cba40,0x20);
  uRam200cba60 = 0;
  pcVar1 = *(code **)((uint)bRam200a40a0 * 0xc + 0x2c6a4ce4);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  func_0x0c06b0e8(6,0x2c6a3b63,0x2c6a2d1d,0x2c6a461a);
  FUN_0c22ea24();
  bRam200a40a0 = 0;
  func_0x0c3e39a8(0x230000);
  func_0x0c06b0e8(6,0x2c6a3b8d,0x2c6a2d1d,0x2c6a4277);
  return;
}


