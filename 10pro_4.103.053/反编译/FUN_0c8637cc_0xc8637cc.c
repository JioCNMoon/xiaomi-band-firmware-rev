// FUN_0c8637cc @ 0xc8637cc  (thumb)

void FUN_0c8637cc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    iVar2 = *param_1;
    if (0 < iVar2) {
      iVar4 = 0;
      do {
        while( true ) {
          iVar3 = iVar1 + iVar4 * 0x20;
          iVar5 = iVar4 * 0x20;
          if (*(char *)(iVar3 + 0x10) == '\x03') break;
          iVar4 = iVar4 + 1;
          if (iVar2 <= iVar4) goto LAB_0c8637f8;
        }
        FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x18));
        iVar4 = iVar4 + 1;
        *(undefined4 *)(param_1[1] + iVar5 + 0x18) = 0;
        iVar2 = *param_1;
        iVar1 = param_1[1];
      } while (iVar4 < iVar2);
    }
LAB_0c8637f8:
    FUN_0ca57f88();
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}


