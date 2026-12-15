// uncheckedThumbColor @ 0xc66a239  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uncheckedThumbColor(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c66a258;
  if (*_DAT_0c66a258 != 0) {
    iVar2 = func_0x0c596428(param_2);
    *(bool *)(*piVar1 + 0x31) = iVar2 != 0;
  }
  return;
}


