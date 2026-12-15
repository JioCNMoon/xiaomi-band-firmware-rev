// FUN_0c81d2a8 @ 0xc81d2a8  (thumb)

char FUN_0c81d2a8(int param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x44);
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    iVar2 = FUN_0c81e0f4();
    cVar1 = *(char *)(iVar2 + 0x15);
    if ((cVar1 != '\0') && ((*param_2 & 0xff00ffff) == 0x100050d)) {
      (**(code **)(*piVar3 + 0x24))();
      (**(code **)(*piVar3 + 0x20))();
      return cVar1;
    }
  }
  return '\0';
}


