// borderColor @ 0xc61f684  (thumb)

void borderColor(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (((iVar1 != 0) && (*(char *)(iVar1 + 0x2d) != '\0')) && (*(char *)(iVar1 + 0x2c) == '\x02')) {
    iVar1 = func_0x0c596428(param_2);
    if (-1 < iVar1) {
      (*(code *)0x1c05f925)(0xc61ec5d);
      return;
    }
    return;
  }
  return;
}


