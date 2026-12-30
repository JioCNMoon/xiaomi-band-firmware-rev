// FUN_0c499a88 @ 0xc499a88  (thumb)

int FUN_0c499a88(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200e3180;
  if (iRam200e3180 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c434918(iRam200e3180,param_3,param_4,param_1,param_2 >> 1,0);
    if (iVar2 < 0) {
      func_0x0c434630(0x44,0x2c7a1ed3,0x2c7a1f29,0xd6,iVar2,iVar1);
      return 0;
    }
  }
  return iVar2 << 1;
}


