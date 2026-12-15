// marginLeft @ 0xc61f648  (thumb)

void marginLeft(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (((iVar1 != 0) && (*(char *)(iVar1 + 0x2d) != '\0')) && (*(char *)(iVar1 + 0x2c) == '\x02')) {
    iVar1 = func_0x0c595db0(param_2);
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0xca) != '\0')) {
      (*(code *)0x1c05f925)(0xc61eca5,0);
      return;
    }
    return;
  }
  return;
}


