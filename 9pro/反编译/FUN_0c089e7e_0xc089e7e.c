// FUN_0c089e7e @ 0xc089e7e  (thumb)

int * FUN_0c089e7e(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_0c071170(param_1 + 4);
  piVar2 = piVar1;
  if (piVar1 != (int *)0x0) {
    piVar2 = piVar1 + 1;
    *piVar1 = param_1;
  }
  return piVar2;
}


