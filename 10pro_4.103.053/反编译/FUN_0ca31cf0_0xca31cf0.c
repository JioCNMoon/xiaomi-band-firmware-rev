// FUN_0ca31cf0 @ 0xca31cf0  (thumb)

int FUN_0ca31cf0(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x78) == 4)) {
    iVar1 = *(int *)(param_1 + 0x80);
    FUN_0ca2fd20();
    return iVar1;
  }
  return param_1;
}


