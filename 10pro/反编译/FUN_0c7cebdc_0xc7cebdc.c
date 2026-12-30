// FUN_0c7cebdc @ 0xc7cebdc  (thumb)

int FUN_0c7cebdc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = iRam200e8138;
  if (iRam200e8138 != 0) {
    piVar6 = (int *)0x200e8138;
    do {
      iVar3 = *(int *)(iVar5 + 4);
      if (iVar3 != 0) {
        iVar2 = 0;
        iVar4 = *(int *)(iVar5 + 8);
        do {
          iVar1 = func_0x0c4c9518(param_1,*(undefined4 *)(iVar4 + iVar2 * 8));
          iVar2 = iVar2 + 1;
          if (iVar1 == 0) {
            return iVar5;
          }
        } while (iVar2 != iVar3);
      }
      piVar6 = piVar6 + 1;
      iVar5 = *piVar6;
    } while (iVar5 != 0);
  }
  return iVar5;
}


