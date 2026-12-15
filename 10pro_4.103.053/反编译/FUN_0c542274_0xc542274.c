// FUN_0c542274 @ 0xc542274  (thumb)

undefined4 FUN_0c542274(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c543b0c();
  piVar2 = *(int **)(iVar1 + 0x1c4);
  if (piVar2 != (int *)0x0) {
    do {
      if ((*(char *)(param_2 + 0xd) == '\0') ||
         (iVar1 = func_0x0c597140(piVar2[0xe],param_2 + 0xd,param_3,*(char *)(param_2 + 0xd),param_4
                                 ), iVar1 == 0)) {
        piVar2[0xf] = *(int *)(param_2 + 0x6d);
        piVar2[0x10] = *(int *)(param_2 + 0x71);
        if (*(char *)(param_2 + 0xd) != '\0') {
          return 0;
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return 0;
}


