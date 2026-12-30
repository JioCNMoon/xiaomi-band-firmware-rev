// FUN_0c09980e @ 0xc09980e  (thumb)

int FUN_0c09980e(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  
  if (param_5 < 3) {
    iVar1 = FUN_0c06b64c(param_2,param_5,param_3,param_3 >> 0x1f,param_5);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = -iVar1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


