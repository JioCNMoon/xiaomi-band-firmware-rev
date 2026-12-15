// FUN_0c13bcbc @ 0xc13bcbc  (thumb)

int FUN_0c13bcbc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam20120634;
  if (iRam20120634 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c1177f0(iRam20120634,param_2,param_3 >> 1,param_1,(param_3 >> 1) << 2,param_2);
    if (iVar2 < 0) {
      func_0x0c195d24(0x44,0x2ce147c3,0x2ce1d845,0x9f,iVar2,iVar1);
      iVar2 = 0;
    }
  }
  return iVar2;
}


