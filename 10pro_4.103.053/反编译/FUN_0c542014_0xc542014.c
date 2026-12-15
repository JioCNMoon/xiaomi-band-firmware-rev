// FUN_0c542014 @ 0xc542014  (thumb)

undefined4 FUN_0c542014(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_0c543b0c();
  piVar3 = *(int **)(iVar2 + 0x1c4);
  if (piVar3 != (int *)0x0) {
    do {
      if (*(char *)(param_2 + 0xd) == '\0') {
        iVar2 = *(int *)(param_2 + 0x71);
        piVar3[0xc] = *(int *)(param_2 + 0x6d);
        piVar3[0xd] = iVar2;
        cVar1 = *(char *)(param_2 + 0xd);
joined_r0x0c542034:
        if (cVar1 != '\0') {
          return 0;
        }
      }
      else {
        iVar2 = func_0x0c597140(piVar3[0xe],param_2 + 0xd);
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_2 + 0x71);
          piVar3[0xc] = *(int *)(param_2 + 0x6d);
          piVar3[0xd] = iVar2;
          cVar1 = *(char *)(param_2 + 0xd);
          goto joined_r0x0c542034;
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return 0;
}


