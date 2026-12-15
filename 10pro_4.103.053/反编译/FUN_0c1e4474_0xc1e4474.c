// FUN_0c1e4474 @ 0xc1e4474  (thumb)

void FUN_0c1e4474(undefined2 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar2 = FUN_0c1daf90();
  if (-1 < iVar2 << 0x15) {
    FUN_0ca4ef40(6,0,0x2cbcee90,0x2cbcb8a4,0x2cbcec48,0x2cd78f48);
    return;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(4,0,0x2cbcef24,0x2cbcb8a4,0x2cbcec48,0x2cd78f48);
    if (bRam200cedc6 != 0) {
      bRam200cedc6 = '\0';
      if (cRam200cedc7 != '\0') {
        cRam200cedc7 = '\0';
        FUN_0c280a18(0x200ced58);
        if (bRam200cedc6 != '\0') {
          FUN_0c279504(0x200cecf8,5,0xc1e3f51);
        }
      }
      FUN_0c2794b8(0x200cecf8);
      FUN_0ca57f88(iRam200cedb8);
      uRam200cedc2 = 0;
      uRam200cedbc = 0;
      iRam200cedb8 = 0;
      uRam200cedd0 = 0;
      uRam200cedcc = 0;
      uRam200cedc0 = 0;
      uRam200cedc8 = 0;
      if (cRam200cedca != '\0') {
        FUN_0c200d58(0x2cbcec18);
        FUN_0c1e3d70();
        cRam200cedca = '\0';
        FUN_0ca4ef40(6,0,0x2cbcec78,0x2cbcb8a4,0x2cbcec48,0x2cd78f0c,0x2cbcec18,0x2cbe5bd0);
      }
      return;
    }
  }
  else {
    FUN_0ca4ef40(4,0,0x2cbceeb0,0x2cbcb8a4,0x2cbcec48,0x2cd78f48);
    uVar4 = (uint)bRam200cedc6;
    if ((uVar4 == 0) && (iVar2 = FUN_0c1e427c(), -1 < iVar2)) {
      iRam200cedb8 = FUN_0ca57fd4(uRam200cecf4);
      if (iRam200cedb8 == 0) {
        FUN_0ca4ef40(3,0,0x2cbceed8,0x2cbcb8a4,0x2cbcec48,0x2cd78f34);
      }
      else {
        iVar2 = FUN_0c279504(0x200cecf8,5,0xc1e3f51);
        cVar1 = cRam200cedc9;
        if (iVar2 < 0) {
          FUN_0ca4ef40(3,0,0x2cbceefc,0x2cbcb8a4,0x2cbcec48,0x2cd78f34,iVar2);
          FUN_0ca57f88(iRam200cedb8);
          iRam200cedb8 = 0;
        }
        else {
          bRam200cedc6 = 1;
          uRam200cedd0 = 1;
          uRam200cedc8 = 1;
          uRam200cedc4 = param_1;
          uRam200cedcc = uVar4;
          if (cRam200cedc9 == '\0') {
            if (cRam200cedca == '\0') {
              bRam200cedc6 = 1;
              uRam200cedc8 = 1;
              uRam200cedd0 = 1;
              return;
            }
            FUN_0c200d58(0x2cbcec18);
            FUN_0c1e3d70();
            uVar3 = 0x2cbe5bd0;
          }
          else {
            if (cRam200cedca != '\0') {
              bRam200cedc6 = 1;
              uRam200cedc8 = 1;
              uRam200cedd0 = 1;
              return;
            }
            FUN_0c1e3d70();
            FUN_0c200cec(0x2cbcec18);
            uVar3 = 0x2cbf56ec;
          }
          cRam200cedca = cVar1;
          FUN_0ca4ef40(6,0,0x2cbcec78,0x2cbcb8a4,0x2cbcec48,0x2cd78f0c,0x2cbcec18,uVar3);
        }
      }
    }
  }
  return;
}


