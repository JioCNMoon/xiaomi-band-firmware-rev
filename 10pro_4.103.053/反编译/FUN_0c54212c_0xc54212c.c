// FUN_0c54212c @ 0xc54212c  (thumb)

undefined4 FUN_0c54212c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = FUN_0c543b0c();
  piVar4 = *(int **)(iVar1 + 0x1c4);
  if (piVar4 != (int *)0x0) {
    do {
      if ((*(char *)(param_2 + 0xd) == '\0') ||
         (iVar1 = func_0x0c597140(piVar4[0xe],param_2 + 0xd), iVar1 == 0)) {
        iVar1 = *(int *)(param_2 + 0x71);
        iVar2 = *(int *)(param_2 + 0x75);
        iVar3 = *(int *)(param_2 + 0x79);
        piVar4[3] = *(int *)(param_2 + 0x6d);
        piVar4[4] = iVar1;
        piVar4[5] = iVar2;
        piVar4[6] = iVar3;
        iVar3 = *(int *)(param_2 + 0x89);
        iVar1 = *(int *)(param_2 + 0x81);
        iVar2 = *(int *)(param_2 + 0x85);
        piVar4[7] = *(int *)(param_2 + 0x7d);
        piVar4[8] = iVar1;
        piVar4[9] = iVar2;
        piVar4[10] = iVar3;
        if (*(char *)(param_2 + 0xd) != '\0') {
          return 0;
        }
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return 0;
}


