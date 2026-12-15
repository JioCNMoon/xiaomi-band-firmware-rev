// FUN_0c86507c @ 0xc86507c  (thumb)

void FUN_0c86507c(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    if (0 < *param_1) {
      iVar4 = 0;
      do {
        while( true ) {
          iVar2 = iVar1 + iVar4 * 0x28;
          cVar3 = *(char *)(iVar2 + 0x10);
          iVar5 = iVar4 * 0x28;
          if (cVar3 == '\x03') {
            FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x18));
            *(undefined4 *)(param_1[1] + iVar5 + 0x18) = 0;
            iVar1 = param_1[1];
            iVar2 = iVar1 + iVar5;
            cVar3 = *(char *)(iVar2 + 0x10);
          }
          if (cVar3 == '\x04') break;
          iVar4 = iVar4 + 1;
          if (*param_1 <= iVar4) goto LAB_0c8650b2;
        }
        FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x18));
        iVar4 = iVar4 + 1;
        *(undefined4 *)(param_1[1] + iVar5 + 0x18) = 0;
        iVar1 = param_1[1];
      } while (iVar4 < *param_1);
    }
LAB_0c8650b2:
    FUN_0ca57f88();
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}


