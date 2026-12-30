// FUN_0c73af7c @ 0xc73af7c  (thumb)

int * FUN_0c73af7c(int param_1,uint param_2)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(*piRam2013bdb4 + 0x10);
      (piVar1 != (int *)0x0 && ((*piVar1 != param_1 || (*(ushort *)((int)piVar1 + 10) != param_2))))
      ; piVar1 = (int *)piVar1[-2]) {
  }
  return piVar1;
}


