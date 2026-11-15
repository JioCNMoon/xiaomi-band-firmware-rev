// format_time @ 0xc13a20c  (FUN_0c3a2658)

int * format_time(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  cVar1 = *(char *)(param_2 + 2);
  piVar3 = piRam200f4db8;
  if (piRam200f4db8 != (int *)0x0) {
    do {
      if ((*(char *)(param_1 + 0x29) == *(char *)((int)piVar3 + 0x29)) &&
         (iVar2 = func_0x0c130c48(piVar3 + 0x1c,param_2 + (cVar1 == '\0') + 2,0x6b,
                                  *(char *)((int)piVar3 + 0x29),param_4), iVar2 == 0)) {
        return piVar3;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return piVar3;
}


