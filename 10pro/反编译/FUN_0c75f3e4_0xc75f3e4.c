// FUN_0c75f3e4 @ 0xc75f3e4  (thumb)

void FUN_0c75f3e4(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 8);
  }
  else {
    iVar2 = *(int *)(param_2 + -4);
  }
  if (iVar2 != 0) {
    if (param_3 == 1) {
      do {
        if ((*(ushort *)(iVar2 + 2) & 7) == 1) {
          return;
        }
      } while (((*(ushort *)(iVar2 + 2) & 7) != 0) && (iVar2 = *(int *)(iVar2 + -4), iVar2 != 0));
    }
    else if (param_3 == 5) {
      uVar1 = *(ushort *)(iVar2 + 2);
      while ((((uVar1 & 7) != 5 && ((uVar1 & 7) != 2)) && (iVar2 = *(int *)(iVar2 + -4), iVar2 != 0)
             )) {
        uVar1 = *(ushort *)(iVar2 + 2);
      }
    }
    else {
      do {
        if (param_3 == (*(ushort *)(iVar2 + 2) & 7)) {
          return;
        }
        iVar2 = *(int *)(iVar2 + -4);
      } while (iVar2 != 0);
    }
  }
  return;
}


