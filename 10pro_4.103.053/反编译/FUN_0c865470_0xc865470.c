// FUN_0c865470 @ 0xc865470  (thumb)

void FUN_0c865470(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 * 0x10;
        cVar3 = *(char *)(iVar1 + iVar5);
        iVar2 = iVar1 + iVar4 * 0x10;
        while( true ) {
          if (cVar3 == '\x03') {
            FUN_0ca57f88(*(undefined4 *)(iVar2 + 8));
            *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 + 8) = 0;
            iVar1 = *(int *)(param_1 + 0x14);
            cVar3 = *(char *)(iVar1 + iVar5);
            iVar2 = iVar1 + iVar5;
          }
          if (cVar3 != '\x04') break;
          FUN_0ca57f88(*(undefined4 *)(iVar2 + 8));
          iVar4 = iVar4 + 1;
          *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 + 8) = 0;
          iVar1 = *(int *)(param_1 + 0x14);
          if (*(int *)(param_1 + 0x10) <= iVar4) goto LAB_0c8654a2;
          iVar5 = iVar4 * 0x10;
          cVar3 = *(char *)(iVar1 + iVar5);
          iVar2 = iVar1 + iVar4 * 0x10;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x10));
    }
LAB_0c8654a2:
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}


