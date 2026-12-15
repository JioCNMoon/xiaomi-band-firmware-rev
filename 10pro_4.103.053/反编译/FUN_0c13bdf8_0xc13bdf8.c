// FUN_0c13bdf8 @ 0xc13bdf8  (thumb)

int FUN_0c13bdf8(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam20120630;
  if (iRam20120630 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c118ee4(iRam20120630,param_3,param_4,param_1,param_2 >> 1,0);
    if (iVar2 < 0) {
      func_0x0c195d24(0x44,0x2ce147c3,0x2ce1d81c,0xe1,iVar2,iVar1);
      return 0;
    }
  }
  return iVar2 << 1;
}


