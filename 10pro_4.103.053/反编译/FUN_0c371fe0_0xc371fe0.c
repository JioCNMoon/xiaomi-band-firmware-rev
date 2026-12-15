// FUN_0c371fe0 @ 0xc371fe0  (thumb)

int FUN_0c371fe0(int param_1,undefined1 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((iRam20103258 != 0) && (param_1 != 0)) {
    iVar3 = 0;
    FUN_0c279a90(iRam20103258);
    do {
      for (piVar2 = *(int **)(iRam20103258 + iVar3 * 8 + 0x94); piVar2 != (int *)0x0;
          piVar2 = (int *)*piVar2) {
        iVar1 = func_0x0c597140(piVar2 + 3,param_1 + 4);
        if (iVar1 == 0) {
          iVar3 = FUN_0ca4eea8(param_1 + 0x10,piVar2 + 6,0x40);
          if (iVar3 != 0) {
            iVar3 = 1;
          }
          func_0x0c595e30(piVar2 + 2,param_1,0x70);
          iVar1 = iRam20103258;
          *(undefined1 *)(piVar2 + 0x61e) = param_2;
          FUN_0c279aac(iVar1);
          return iVar3;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x100);
    FUN_0c279aac(iRam20103258);
  }
  return -1;
}


