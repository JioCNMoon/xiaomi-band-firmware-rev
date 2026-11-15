//  @ 0xc2c790c  (thumb)

void FUN_0c2c790c(int param_1,int param_2)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c689e63,0x2c6da829,0x2c6dcdaf);
  iVar1 = func_0x0c1c075e(param_2);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      func_0x0c06b0e8(3,0x2c6d8504,0x2c6da829,0x2c6dcd06);
    }
    else {
      if (iRam200d0014 == 0) {
        iRam200d0014 = func_0x0c2bd908();
        iVar1 = iRam200d0014;
        if (iRam200d0014 != 0) {
          iVar1 = 1;
        }
        bRam200cffbd = (byte)iVar1;
      }
      else {
        bRam200cffbd = 1;
      }
      bRam200cffbd = bRam200cffbd ^ 1;
      if (iRam200d017c == 0) {
        iRam200d017c = func_0x0c1bf09c(param_2);
        func_0x0c28b44c(iRam200d017c,*(undefined4 *)(param_1 + 4));
        func_0x0c1c1158(iRam200d017c,&UNK_0c3470f5,0x23,0);
      }
      FUN_0c2c714c(iRam200d017c,param_1);
      func_0x0c28b3c4(param_2,*(undefined4 *)(param_1 + 4),5);
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c689ebe,0x2c6da829,0x2c6dcdaf);
    if (iRam200d0014 == 0) {
      iRam200d0014 = func_0x0c2bd908();
      iVar1 = iRam200d0014;
      if (iRam200d0014 != 0) {
        iVar1 = 1;
      }
      bRam200cffbd = (byte)iVar1;
    }
    else {
      bRam200cffbd = 1;
    }
    bRam200cffbd = bRam200cffbd ^ 1;
    FUN_0c2c714c(iRam200d017c,param_1);
  }
  return;
}


