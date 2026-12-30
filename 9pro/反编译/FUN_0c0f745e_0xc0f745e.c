// FUN_0c0f745e @ 0xc0f745e  (thumb)

int FUN_0c0f745e(undefined4 param_1,int param_2)

{
  int iVar1;
  
  do {
    if (param_2 < 1) {
      return 0;
    }
    iVar1 = FUN_0c0f7448(param_1,param_2 + -1);
    param_2 = param_2 + -1;
  } while (*(char *)(iVar1 + 9) == '\x03');
  return *(byte *)(iVar1 + 10) + 1;
}


