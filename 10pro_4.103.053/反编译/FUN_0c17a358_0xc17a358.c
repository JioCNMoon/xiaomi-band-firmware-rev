// FUN_0c17a358 @ 0xc17a358  (thumb)

int FUN_0c17a358(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    if ((param_1 != 0x20101378) && (param_1 != 0)) {
      FUN_0c17a1a4();
    }
    return 0x20101378;
  }
  if (param_1 != 0x20101378) {
    iVar1 = FUN_0c17a194();
    if (iVar1 == 0) {
      FUN_0c175ce8(3,0x2cbe0b34,0xa2,0x2cd86e80,0x2cbe0b68);
    }
    return iVar1;
  }
  iVar1 = FUN_0ca57fd4(param_2);
  return iVar1;
}


