//  @ 0xc24a55c  (thumb)

void FUN_0c24a55c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 == 0x12) {
    func_0x0c06b0e8(6,0x2c6ac61e,0x2c6ae2ae,0x2c6ad6ec,param_4);
    uVar2 = *(uint *)(iRam200cc52c + 0x1c);
    FUN_0c246edc();
    func_0x0c42b1d4();
    FUN_0c24a398();
    if ((~uVar2 & 1) != 0) {
      iVar1 = func_0x0c3c8a18();
      iVar3 = iRam200b5c94;
      if ((iVar1 != 0) && (iVar1 != iRam200b5c94)) {
        func_0x0c3ccccc();
        iVar3 = iVar1;
      }
      func_0x0c3b466c(0x16000b,0,1);
      FUN_0c247254(iVar3);
    }
  }
  return;
}


