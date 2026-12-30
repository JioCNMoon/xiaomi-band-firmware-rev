// FUN_0c34a950 @ 0xc34a950  (thumb)

int * FUN_0c34a950(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_0c15235c();
  piVar2 = piVar1;
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)FUN_0c071170(0x28);
    *piVar2 = *piVar1;
    piVar2[1] = (int)piVar1;
    *(int **)(*piVar1 + 4) = piVar2;
    *piVar1 = (int)piVar2;
    piVar2[6] = piVar1[6];
    piVar2[8] = piVar1[8];
    *(char *)(piVar2 + 7) = (char)piVar1[7];
    piVar2[4] = 0;
    piVar2[5] = 3;
  }
  return piVar2;
}


