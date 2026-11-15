//  @ 0xc29bb34  (thumb)

void FUN_0c29bb34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c06b0e8(6,0x2c6c158f,0x2c6cd062,0x2c6cf61d,param_4);
  if (iRam200cf01c != 0) {
    func_0x0c3e6f20();
    iRam200cf01c = 0;
  }
  if (iRam200cee7c != 0) {
    func_0x0c1d8698();
    iRam200cee7c = 0;
  }
  uRam200cefec = 0;
  uRam200cef04 = 0;
  if (iRam200cef28 != 0) {
    func_0x0c1c2cf2();
    iRam200cef28 = 0;
  }
  if (((param_1 == 0) || (*(short *)(param_1 + 0x90) == 5)) || (*(short *)(param_1 + 0x90) == 0)) {
    FUN_0c29aacc();
  }
  return;
}


