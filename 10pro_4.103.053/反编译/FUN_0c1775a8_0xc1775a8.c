// FUN_0c1775a8 @ 0xc1775a8  (thumb)

int FUN_0c1775a8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    iVar3 = *param_1;
    while (iVar3 != 0) {
      while( true ) {
        iVar2 = (*(code *)param_1[1])
                          (param_2,*(undefined4 *)(iVar3 + 0x10),param_3,(code *)param_1[1],param_4)
        ;
        if (iVar2 == 0) {
          return iVar3;
        }
        piVar1 = (int *)(iVar3 + 4);
        iVar3 = *(int *)(iVar3 + 8);
        if (-1 < iVar2) break;
        iVar3 = *piVar1;
        if (*piVar1 == 0) {
          return 0;
        }
      }
    }
  }
  return 0;
}


