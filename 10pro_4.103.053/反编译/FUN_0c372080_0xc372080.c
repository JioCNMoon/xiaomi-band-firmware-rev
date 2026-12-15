// FUN_0c372080 @ 0xc372080  (thumb)

char FUN_0c372080(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  
  if ((iRam20103258 != 0) && (param_1 != 0)) {
    iVar5 = 0;
    FUN_0c279a58(iRam20103258);
    iVar1 = iRam20103258;
    do {
      piVar4 = *(int **)(iVar1 + iVar5 * 8 + 0x94);
      for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        iVar1 = func_0x0c597140(piVar4 + 3,param_1);
        if (iVar1 == 0) {
          iVar1 = (int)(piVar4 + 0x200);
          cVar3 = '\0';
          goto LAB_0c3720ca;
        }
        iVar1 = iRam20103258;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x100);
    FUN_0c279a74();
  }
  return '\0';
LAB_0c3720ca:
  for (piVar2 = *(int **)((int)piVar4 + 0x78); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if (piVar2[2] == param_2) {
      cVar3 = *(char *)(piVar2 + 3);
      if (cVar3 != '\0') {
        cVar3 = '\x01';
      }
      break;
    }
  }
  piVar4 = (int *)((int)piVar4 + 8);
  if (piVar4 == (int *)iVar1) {
    FUN_0c279a74(iRam20103258);
    return cVar3;
  }
  goto LAB_0c3720ca;
}


