//  @ 0xc255c18  (thumb)

void FUN_0c255c18(void)

{
  undefined1 auStack_d8 [2];
  undefined2 uStack_d6;
  undefined1 uStack_d4;
  
  if (iRam200ccfd0 != 0) {
    func_0x0c1d8698();
    iRam200ccfd0 = 0;
  }
  if (iRam200cd20c != 0) {
    func_0x0c3e6f20();
    iRam200cd20c = 0;
    func_0x0c06b0e8(6,0x2c6af46b,0x2c6ba2a4,0x2c6afe83);
  }
  func_0x0c3e6f20(uRam200cd140);
  uRam200cd140 = 0;
  func_0x0c4349c0(auStack_d8,0,200);
  auStack_d8[0] = 0x15;
  uStack_d6 = 0x17;
  uStack_d4 = 2;
  func_0x0c433d4c(auStack_d8,0);
  uRam200ccfc8 = 0;
  uRam200ccfcc = 0;
  uRam200cd118 = 0;
  uRam200ccfbc = 0;
  uRam200ccfc0 = 0;
  uRam200ccc30 = 0;
  uRam200cd174 = 0;
  func_0x0c06b0e8(6,0x2c6af490,0x2c6ba2a4,0x2c6afef5);
  uRam200ccff6 = 0;
  return;
}


