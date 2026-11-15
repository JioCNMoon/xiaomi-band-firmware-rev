//  @ 0xc299a3c  (thumb)

void FUN_0c299a3c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2c6d85bb;
    uVar1 = 0x2c6c9898;
  }
  else {
    if (param_2 != 0x12) {
      return;
    }
    if (iRam200cec7c != 0) {
      func_0x0c06b0e8(6,0x2c697ddd,0x2c6c66a1,0x2c6c97f0);
      if (*(int *)(iRam200cec7c + 4) == 0) {
        return;
      }
      func_0x0c1c2cf2();
      toTimeString(*(undefined4 *)(iRam200cec7c + 4),iRam200cec7c + 0x20);
      return;
    }
    uVar2 = 0x2c6c68d7;
    uVar1 = 0x2c6c97f0;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,uVar1,uVar2);
  return;
}


