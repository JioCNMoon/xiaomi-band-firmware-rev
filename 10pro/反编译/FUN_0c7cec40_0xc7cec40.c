// FUN_0c7cec40 @ 0xc7cec40  (thumb)

int FUN_0c7cec40(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar3 = iRam200e8138;
  if (iRam200e8138 != 0) {
    piVar5 = (int *)0x200e8138;
    do {
      iVar4 = *(int *)(iVar3 + 4);
      if (iVar4 != 0) {
        iVar2 = 0;
        iVar3 = *(int *)(iVar3 + 8);
        do {
          iVar1 = func_0x0c4c9518(param_1,*(undefined4 *)(iVar3 + iVar2 * 8));
          if (iVar1 == 0) {
            return iVar3 + iVar2 * 8;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 != iVar4);
      }
      piVar5 = piVar5 + 1;
      iVar3 = *piVar5;
    } while (iVar3 != 0);
    iVar3 = 0;
  }
  return iVar3;
}


