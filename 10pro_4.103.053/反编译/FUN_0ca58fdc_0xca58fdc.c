// FUN_0ca58fdc @ 0xca58fdc  (thumb)

int * FUN_0ca58fdc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  cVar1 = *(char *)(param_2 + 2);
  piVar3 = piRam20134158;
  if (piRam20134158 != (int *)0x0) {
    do {
      if ((*(char *)(param_1 + 0x35) == *(char *)((int)piVar3 + 0x35)) &&
         (iVar2 = FUN_0ca4eea8(piVar3 + 0x1e,param_2 + (cVar1 == '\0') + 2,0x6b,
                               *(char *)((int)piVar3 + 0x35),param_4), iVar2 == 0)) {
        return piVar3;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return piVar3;
}


