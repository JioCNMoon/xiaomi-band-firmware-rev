// FUN_0c889de6 @ 0xc889de6  (thumb)

int FUN_0c889de6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_r12;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xb4);
  if (iVar1 <= *(int *)(in_r12 + 0xb8)) {
    iVar2 = 0;
    iVar4 = (uint)*(ushort *)(in_r12 + 0xe0) + iVar1;
    do {
      if (iVar1 == iVar4) {
        return -1;
      }
      iVar3 = *(int *)(in_r12 + 0xdc) + iVar2;
      iVar2 = iVar2 + 0x18;
      if (*(int *)(iVar3 + 0xc) == param_2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 <= *(int *)(in_r12 + 0xb8));
  }
  return -1;
}


