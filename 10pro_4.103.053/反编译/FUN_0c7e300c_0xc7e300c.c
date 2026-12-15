// FUN_0c7e300c @ 0xc7e300c  (thumb)

int FUN_0c7e300c(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c596910(0xe8);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc946f0,0x2cde7620);
  }
  else {
    *(undefined2 *)(iVar1 + 0xe0) = 1;
    *(int *)(param_1 + 0x48) = iVar1;
  }
  return iVar1;
}


