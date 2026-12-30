// FUN_0c303cfc @ 0xc303cfc  (thumb)

int FUN_0c303cfc(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_3 == 0) ||
     ((iVar3 = param_3 + -1, *(char *)(param_2 + iVar3) == '/' && (param_3 = iVar3, iVar3 == 0)))) {
    iVar3 = -0x16;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x1a);
    for (iVar3 = 0; iVar3 < (int)(uint)uVar1; iVar3 = iVar3 + 1) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + iVar3 * 8 + 4);
      iVar2 = FUN_0c066608(iVar4,param_2,param_3);
      if ((iVar2 == 0) && (*(char *)(iVar4 + param_3) == '\0')) {
        return iVar3;
      }
    }
    iVar3 = -2;
  }
  return iVar3;
}


