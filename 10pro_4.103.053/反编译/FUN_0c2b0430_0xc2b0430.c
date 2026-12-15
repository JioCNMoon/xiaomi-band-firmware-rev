// FUN_0c2b0430 @ 0xc2b0430  (thumb)

void FUN_0c2b0430(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  if (param_1 != 0) {
    uVar3 = 0x10000001;
    bVar7 = *(int *)(param_1 + 0x168) == 0x10000001;
    if (bVar7) {
      uVar3 = 1;
    }
    if (bVar7) {
      *(undefined4 *)(param_1 + 0x168) = uVar3;
    }
    if ((*(char *)(param_1 + 8) == '\x04') && (*(int *)(param_1 + 0x20) != 0)) {
      for (iVar5 = *(int *)(*(int *)(param_1 + 0x20) + 4); iVar5 != 0; iVar5 = *(int *)(iVar5 + 4))
      {
        if (*(int *)(iVar5 + 0x168) == 0x10000001) {
          *(undefined4 *)(iVar5 + 0x168) = 1;
        }
        if ((*(char *)(iVar5 + 8) == '\x04') && (*(int *)(iVar5 + 0x20) != 0)) {
          for (iVar6 = *(int *)(*(int *)(iVar5 + 0x20) + 4); iVar6 != 0; iVar6 = *(int *)(iVar6 + 4)
              ) {
            if (*(int *)(iVar6 + 0x168) == 0x10000001) {
              *(undefined4 *)(iVar6 + 0x168) = 1;
            }
            if ((*(char *)(iVar6 + 8) == '\x04') && (*(int *)(iVar6 + 0x20) != 0)) {
              for (iVar4 = *(int *)(*(int *)(iVar6 + 0x20) + 4); iVar4 != 0;
                  iVar4 = *(int *)(iVar4 + 4)) {
                iVar1 = *(int *)(iVar4 + 0x168);
                bVar7 = iVar1 == 0x10000001;
                if (bVar7) {
                  iVar1 = 1;
                }
                if (bVar7) {
                  *(int *)(iVar4 + 0x168) = iVar1;
                }
                if ((*(char *)(iVar4 + 8) == '\x04') && (*(int *)(iVar4 + 0x20) != 0)) {
                  for (iVar1 = *(int *)(*(int *)(iVar4 + 0x20) + 4); iVar1 != 0;
                      iVar1 = *(int *)(iVar1 + 4)) {
                    iVar2 = *(int *)(iVar1 + 0x168);
                    bVar7 = iVar2 == 0x10000001;
                    if (bVar7) {
                      iVar2 = 1;
                    }
                    if (bVar7) {
                      *(int *)(iVar1 + 0x168) = iVar2;
                    }
                    if ((*(char *)(iVar1 + 8) == '\x04') && (*(int *)(iVar1 + 0x20) != 0)) {
                      for (iVar2 = *(int *)(*(int *)(iVar1 + 0x20) + 4); iVar2 != 0;
                          iVar2 = *(int *)(iVar2 + 4)) {
                        FUN_0c2b0430(iVar2);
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
  }
  return;
}


