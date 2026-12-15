// FUN_0cbb53cc @ 0xcbb53cc  (thumb)

void FUN_0cbb53cc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      do {
        if (*(byte *)(iVar1 + 8) == param_3) {
          if (*(uint *)(iVar1 + 4) == 0) {
            return;
          }
          if ((*(uint *)(iVar1 + 4) & 0xff) != 0xef) {
            return;
          }
        }
        iVar1 = *(int *)(iVar1 + -8);
      } while (iVar1 != 0);
    }
    else if (param_2 == 1) {
      do {
        if (*(byte *)(iVar1 + 8) == param_3) {
          return;
        }
        iVar1 = *(int *)(iVar1 + -8);
      } while (iVar1 != 0);
    }
    else {
      do {
        if ((*(byte *)(iVar1 + 8) == param_3) && (param_2 == *(int *)(iVar1 + 4))) {
          return;
        }
        iVar1 = *(int *)(iVar1 + -8);
      } while (iVar1 != 0);
    }
  }
  return;
}


