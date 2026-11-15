//  @ 0xc230090  (thumb)

void FUN_0c230090(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int unaff_r4;
  int unaff_r6;
  byte in_CY;
  
  *(int *)(unaff_r6 + 0x20) = unaff_r6;
  func_0x0c06b0e8(6,0x2c6a1e90,0x2c6b6236,0x2c6a4af4,param_4,unaff_r4 + param_3 + (uint)in_CY,
                  unaff_r6 + -1);
  if (iRam200a4208 != 0) {
    func_0x0c1d8698();
    iRam200a4208 = 0;
  }
  func_0x0c3e39a8(0x190000);
  if (iRam200cbb74 != 0) {
    func_0x0c3cea2c();
    iRam200cbb74 = 0;
  }
  return;
}


