//  @ 0xc10fcdc  (thumb)

int FUN_0c10fcdc(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  do {
    iVar1 = func_0x0c03c146(param_1);
    if (iVar1 != -1) {
      return iVar1;
    }
    piVar2 = (int *)func_0x0c064120();
  } while (*piVar2 == 4);
  return -1;
}


