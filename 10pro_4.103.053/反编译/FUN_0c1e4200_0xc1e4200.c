// FUN_0c1e4200 @ 0xc1e4200  (thumb)

void FUN_0c1e4200(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = cRam200cedc8;
  uRam200cedc9 = (undefined1)param_1;
  if ((param_1 == 0) || (cRam200cedc8 == '\0')) {
    if (cRam200cedca == '\0') {
      return;
    }
    cVar2 = '\0';
    FUN_0c200d58(0x2cbcec18);
    FUN_0c1e3d70();
    uVar1 = 0x2cbe5bd0;
  }
  else {
    if (cRam200cedca != '\0') {
      return;
    }
    FUN_0c1e3d70();
    FUN_0c200cec(0x2cbcec18);
    uVar1 = 0x2cbf56ec;
  }
  cRam200cedca = cVar2;
  FUN_0ca4ef40(6,0,0x2cbcec78,0x2cbcb8a4,0x2cbcec48,0x2cd78f0c,0x2cbcec18,uVar1);
  return;
}


