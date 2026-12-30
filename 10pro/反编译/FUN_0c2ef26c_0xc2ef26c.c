// FUN_0c2ef26c @ 0xc2ef26c  (thumb)

int FUN_0c2ef26c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 != 0) {
    iVar1 = 1;
    *(undefined4 *)(param_1 + 0x38) = param_2;
  }
  return iVar1;
}


