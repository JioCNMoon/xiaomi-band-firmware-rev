// FUN_0c547468 @ 0xc547468  (thumb)

int FUN_0c547468(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_11;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  FUN_0ca46bb8(0x2cc2cce4);
  FUN_0ca4688c(0x2cc2cd14,param_1 + 0x80);
  FUN_0ca4688c(0x2cc2cd28,param_1 + 0x120);
  FUN_0ca4688c(0x2cc2cd3c,param_1 + 0x60);
  FUN_0ca4688c(0x2cc2cd50,param_1 + 0xc0);
  FUN_0ca4688c(0x2cc2cd64,param_1);
  FUN_0ca4688c(0x2cc2cd78,param_1 + 0xa0);
  FUN_0ca4688c(0x2cc2cd8c,param_1 + 0x20);
  iVar1 = FUN_0ca47eb0(1);
  FUN_0ca47e70();
  iVar2 = FUN_0ca47ad4(0x2cc2cda0,iVar1);
  if (0 < iVar2) {
    uStack_11 = 10;
    iVar3 = FUN_0ca4773c(&uStack_11,1,iVar1);
    if (0 < iVar3) {
      if ((-1 < (int)((uint)*(byte *)(iVar1 + 0x7e) << 0x1d)) ||
         (iVar3 = FUN_0ca47954(iVar1), -1 < iVar3)) {
        FUN_0ca47e80(iVar1);
        return iVar2 + 1;
      }
    }
  }
  FUN_0ca47e80(iVar1);
  return -1;
}


