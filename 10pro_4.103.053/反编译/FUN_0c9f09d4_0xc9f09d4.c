// FUN_0c9f09d4 @ 0xc9f09d4  (thumb)

int FUN_0c9f09d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c9f0a10(param_3);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = FUN_0c9ffc74(param_1,0x2ce257e4,param_2,iVar1,param_4);
    if (iVar2 != 0) {
      FUN_0c9f0a70(iVar1);
      return iVar2;
    }
  }
  return iVar2;
}


