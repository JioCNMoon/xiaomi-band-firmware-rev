// FUN_0c2530f0 @ 0xc2530f0  (thumb)

void FUN_0c2530f0(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  for (iVar4 = *(int *)(in_r3 + 4); iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
    if (*(int *)(iVar4 + 0x168) == 0x10000001) {
      *(undefined4 *)(iVar4 + 0x168) = 1;
    }
    if ((*(char *)(iVar4 + 8) == '\x04') && (*(int *)(iVar4 + 0x20) != 0)) {
      for (iVar5 = *(int *)(*(int *)(iVar4 + 0x20) + 4); iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
        if (*(int *)(iVar5 + 0x168) == 0x10000001) {
          *(undefined4 *)(iVar5 + 0x168) = 1;
        }
        if ((*(char *)(iVar5 + 8) == '\x04') && (*(int *)(iVar5 + 0x20) != 0)) {
          for (iVar3 = *(int *)(*(int *)(iVar5 + 0x20) + 4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)
              ) {
            iVar1 = *(int *)(iVar3 + 0x168);
            bVar6 = iVar1 == 0x10000001;
            if (bVar6) {
              iVar1 = 1;
            }
            if (bVar6) {
              *(int *)(iVar3 + 0x168) = iVar1;
            }
            if ((*(char *)(iVar3 + 8) == '\x04') && (*(int *)(iVar3 + 0x20) != 0)) {
              for (iVar1 = *(int *)(*(int *)(iVar3 + 0x20) + 4); iVar1 != 0;
                  iVar1 = *(int *)(iVar1 + 4)) {
                iVar2 = *(int *)(iVar1 + 0x168);
                bVar6 = iVar2 == 0x10000001;
                if (bVar6) {
                  iVar2 = 1;
                }
                if (bVar6) {
                  *(int *)(iVar1 + 0x168) = iVar2;
                }
                if ((*(char *)(iVar1 + 8) == '\x04') && (*(int *)(iVar1 + 0x20) != 0)) {
                  for (iVar2 = *(int *)(*(int *)(iVar1 + 0x20) + 4); iVar2 != 0;
                      iVar2 = *(int *)(iVar2 + 4)) {
                    FUN_0c2530d0(iVar2);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


