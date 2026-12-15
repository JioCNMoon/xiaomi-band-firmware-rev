// FUN_0ca2e26c @ 0xca2e26c  (thumb)

void FUN_0ca2e26c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(iVar5 + 0xdc4);
  if (0 < iVar1) {
    if (param_2 == 0) {
      do {
        iVar2 = *(int *)(iVar5 + 0xdc0) + param_2 * 0x1c;
        if (((param_1 == *(int *)(*(int *)(iVar5 + 0xdc0) + param_2 * 0x1c)) &&
            (*(int *)(iVar2 + 0x14) == 0)) && (*(int *)(iVar2 + 0xc) != 0)) {
          FUN_0ca33138(param_1,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 0x18),
                       *(undefined4 *)(iVar2 + 0x10),1);
          *(undefined4 *)(iVar2 + 0xc) = 0;
          iVar1 = *(int *)(iVar5 + 0xdc4);
        }
        param_2 = param_2 + 1;
      } while (param_2 < iVar1);
    }
    else {
      iVar2 = 0;
      do {
        while( true ) {
          iVar3 = *(int *)(iVar5 + 0xdc0);
          iVar4 = iVar3 + iVar2 * 0x1c;
          if ((*(int *)(iVar3 + iVar2 * 0x1c) != param_1) || (*(int *)(iVar4 + 0x14) != 0)) break;
          if (*(int *)(iVar4 + 0xc) != 0) {
            FUN_0ca33138(param_1,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 0x18),
                         *(undefined4 *)(iVar4 + 0x10),1);
            *(undefined4 *)(iVar4 + 0xc) = 0;
          }
          *(undefined4 *)(iVar3 + iVar2 * 0x1c) = 0;
          iVar1 = *(int *)(iVar5 + 0xdc4);
          iVar2 = iVar2 + 1;
          if (iVar1 <= iVar2) {
            return;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
  }
  return;
}


