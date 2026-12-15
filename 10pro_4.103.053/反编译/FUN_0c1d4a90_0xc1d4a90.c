// FUN_0c1d4a90 @ 0xc1d4a90  (thumb)

int FUN_0c1d4a90(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_110 [260];
  
  FUN_0c542854(param_1,auStack_110,0x100);
  iVar1 = FUN_0c5428cc(param_1,0x2cc1dbdc);
  if (iVar1 == 0) {
    iVar1 = 0x2cbc8b1c;
  }
  iVar2 = func_0x0c5975d8(auStack_110);
  iVar1 = FUN_0c544348(0xd,auStack_110,iVar2 + 1,0,iVar1);
  if (-1 < iVar1) {
    return 0;
  }
  FUN_0ca4688c(0x2cbc9320,auStack_110);
  return iVar1;
}


