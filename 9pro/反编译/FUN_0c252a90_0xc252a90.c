//  @ 0xc252a90  (thumb)

void FUN_0c252a90(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if ((param_2 == 0x12) && (iRam200cd118 != 0)) {
    uVar1 = *(uint *)(iRam200ccc30 + 0x1c);
    if (iRam200ccfd0 != 0) {
      func_0x0c1d8698();
      iRam200ccfd0 = 0;
    }
    uRam200ccfc8 = 0;
    uRam200ccfcc = 0;
    iRam200ccc30 = 0;
    uRam200ccfbc = 0;
    iRam200cd174 = 0;
    uRam200ccfc0 = 0;
    func_0x0c1c2cf2(iRam200cd118);
    iRam200ccc30 = FUN_0c252774(iRam200cd118);
    iRam200cd174 = func_0x0c25019c(iRam200cd118);
    if ((~uVar1 & 1) == 0) {
      if (-1 < *(int *)(iRam200ccc30 + 0x1c) << 0x1f) {
        func_0x0c1bba44(iRam200ccc30,1);
      }
      if (*(int *)(iRam200cd174 + 0x1c) << 0x1f < 0) {
        func_0x0c1bbaba(iRam200cd174,1);
      }
    }
    else {
      if (*(int *)(iRam200ccc30 + 0x1c) << 0x1f < 0) {
        func_0x0c1bbaba(iRam200ccc30,1);
      }
      if (-1 < *(int *)(iRam200cd174 + 0x1c) << 0x1f) {
        func_0x0c1bba44(iRam200cd174,1);
      }
    }
  }
  return;
}


