//  @ 0xc27b208  (thumb)

void FUN_0c27b208(int param_1)

{
  func_0x0c06b0e8(6,0x2c6b52ae,0x2c6bf31a,0x2c6bff37);
  (**(code **)(iRam200a1d40 + 0xc))(param_1);
  func_0x0c3e39a8(0xf0030);
  func_0x0c3e39a8(0xf001d);
  if (iRam200cde0c != 0) {
    func_0x0c06b0e8(6,0x2c6bd5b4,0x2c6bf31a,0x2c6c034b);
    func_0x0c1d8698(iRam200cde0c);
    iRam200cde0c = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x0c070790();
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}


