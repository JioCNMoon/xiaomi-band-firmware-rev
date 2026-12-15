// FUN_0c1e3f50 @ 0xc1e3f50  (thumb)

void FUN_0c1e3f50(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (param_2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbcec94,0x2cbcb8a4,0x2cbcec48,0x2cd78f20,param_3,param_2);
    return;
  }
  if (param_3 << 0x1f < 0) {
    uVar1 = FUN_0ca28e80(uRam200cecf0,uRam200cedb8,uRam200cecf4);
    if ((int)uVar1 < 1) {
      return;
    }
    if ((cRam200cedd0 != '\0') && (uVar1 - 0x10c < 0x2f5)) {
      FUN_0ca61a5c(2,&iStack_30);
      iRam200cedcc = iStack_30 * 1000 + iStack_28 / 1000000;
    }
    FUN_0cab4c50(uRam200cedc4,uRam200cedb8,uVar1 & 0xffff,0,0);
    iStack_30 = 0;
    iStack_2c = 0;
    uVar2 = FUN_0c1daefc();
    FUN_0cab2214(uVar2,&iStack_30);
    if (0x8000 < iStack_2c) {
      cRam200cedc7 = '\x01';
      FUN_0c2794b8(0x200cecf8);
      FUN_0c280bc0(0x200ced58,0xc1e3e35,10,0,10,0);
    }
  }
  if (-1 < param_3 << 0x1d) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbcecbc,0x2cbcb8a4,0x2cbcec48,0x2cd78f20);
  cRam200cedc6 = '\0';
  if (cRam200cedc7 != '\0') {
    cRam200cedc7 = '\0';
    FUN_0c280a18(0x200ced58);
    if (cRam200cedc6 != '\0') {
      FUN_0c279504(0x200cecf8,5,0xc1e3f51);
    }
  }
  FUN_0c2794b8(0x200cecf8);
  FUN_0ca57f88(uRam200cedb8);
  uRam200cedc2 = 0;
  uRam200cedbc = 0;
  uRam200cedb8 = 0;
  cRam200cedd0 = 0;
  iRam200cedcc = 0;
  uRam200cedc0 = 0;
  uRam200cedc8 = 0;
  if (cRam200cedca != '\0') {
    FUN_0c200d58(0x2cbcec18);
    FUN_0c1e3d70();
    iStack_28 = 0x2cbcec48;
    uStack_24 = 0x2cd78f0c;
    uStack_20 = 0x2cbcec18;
    cRam200cedca = '\0';
    FUN_0ca4ef40(6,0,0x2cbcec78,0x2cbcb8a4);
  }
  return;
}


