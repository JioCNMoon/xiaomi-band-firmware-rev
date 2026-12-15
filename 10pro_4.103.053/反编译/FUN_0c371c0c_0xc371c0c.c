// FUN_0c371c0c @ 0xc371c0c  (thumb)

int FUN_0c371c0c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  if ((((iRam20103258 != 0) && (param_1 != 0)) && (param_2 != 0)) && (0 < param_3)) {
    iVar6 = 0;
    FUN_0c279a58(iRam20103258);
    iVar1 = iRam20103258;
    do {
      piVar4 = *(int **)(iVar1 + iVar6 * 8 + 0x94);
      for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        iVar2 = func_0x0c597140(piVar4 + 3,param_1);
        iVar1 = iRam20103258;
        if (iVar2 == 0) {
          iVar6 = 0;
          iVar2 = 0;
          goto LAB_0c371c64;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x100);
    FUN_0c279a74();
  }
  return -1;
LAB_0c371c64:
  do {
    piVar5 = (int *)piVar4[iVar2 * 2 + 0x41e];
    if (piVar5 != (int *)0x0) {
      iVar3 = param_2 + iVar6 * 0xc0;
      do {
        iVar3 = func_0x0c595e30(iVar3,piVar5,0xc0);
        iVar6 = iVar6 + 1;
        if (param_3 <= iVar6) goto LAB_0c371c8c;
        piVar5 = (int *)*piVar5;
        iVar3 = iVar3 + 0xc0;
      } while (piVar5 != (int *)0x0);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x100);
LAB_0c371c8c:
  FUN_0c279a74(iVar1);
  return iVar6;
}


