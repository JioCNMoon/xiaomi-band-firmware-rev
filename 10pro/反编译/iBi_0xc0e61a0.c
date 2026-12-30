// iBi @ 0xc0e61a0  (thumb)

int iBi(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Server(param_3);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = FUN_0c0effd8(param_1,0x2ccbe5d4,param_2,iVar1,param_4);
    if (iVar2 != 0) {
      FUN_0c0e6224(iVar1);
      return iVar2;
    }
  }
  return iVar2;
}


