// FUN_0c2f7130 @ 0xc2f7130  (thumb)

void FUN_0c2f7130(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  if (uRam200d3070 == 0) {
    iVar1 = FUN_0c064614(0x200d3070,4);
    if (iVar1 < 0) {
      iVar1 = FUN_0c064614(0x200d3070,4,2);
    }
    if (iVar1 == 4) {
      uVar2 = uRam200d3070 % 2000000000;
    }
    else {
      FUN_0c03a90a();
      uVar2 = 2000000000;
      FUN_0c486a24();
    }
    uRam200d3070 = uVar2;
    if (uVar2 < 1000000000) {
      uRam200d3070 = uVar2 + 1000000000;
    }
  }
  _timeoutHandlers(param_1,uRam200d3070);
  return;
}


