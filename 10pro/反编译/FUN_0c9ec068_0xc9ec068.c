// FUN_0c9ec068 @ 0xc9ec068  (thumb)

bool FUN_0c9ec068(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c60c93c(param_1,param_2,0x2cc05524);
  if (iVar1 == 0) {
    iVar1 = FUN_0c6093a8(param_1,param_2);
    return iVar1 == 6;
  }
  iVar1 = FUN_0c6093a8(param_1,0xffffffff);
  FUN_0c6090bc(param_1,0xfffffffe);
  return iVar1 == 6;
}


