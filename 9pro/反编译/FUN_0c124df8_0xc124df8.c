// FUN_0c124df8 @ 0xc124df8  (thumb)

int * FUN_0c124df8(int *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_2 = 0;
  piVar1 = param_1;
  if ((((param_1 != (int *)0x0) && (piVar1 = (int *)0x0, *param_1 == 0xbab1e)) &&
      (*(char *)((int)param_1 + 0xe6) == '\0')) &&
     (piVar1 = (int *)param_1[8], piVar1 != (int *)0x0)) {
    iVar2 = *(int *)param_1[5];
    FUN_0c12d15a(param_1 + 5);
    *param_2 = param_1[8] & 0x7fffffff;
    piVar1 = (int *)(iVar2 + 0xc);
  }
  return piVar1;
}


