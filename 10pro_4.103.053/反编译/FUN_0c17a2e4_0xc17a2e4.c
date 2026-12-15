// FUN_0c17a2e4 @ 0xc17a2e4  (thumb)

int FUN_0c17a2e4(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0x20101378;
  }
  else {
    iVar1 = FUN_0c17a184();
    if (iVar1 != 0) {
      FUN_0c17a1f8(iVar1,0,param_1);
      return iVar1;
    }
  }
  return iVar1;
}


