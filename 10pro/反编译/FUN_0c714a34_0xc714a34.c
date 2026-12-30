// FUN_0c714a34 @ 0xc714a34  (thumb)

int FUN_0c714a34(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = param_1[0xb];
  if (((iVar1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    return -1;
  }
  iVar5 = param_4;
  if (*param_1 == 0) {
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar1 == iVar2) {
      return 0;
    }
  }
  else {
    FUN_0c642828();
    iVar1 = param_1[0xb];
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar1 == iVar2) {
      iVar3 = 0;
      goto LAB_0c714a88;
    }
  }
  iVar3 = 0;
  while( true ) {
    if (iVar2 == 0) break;
    uVar4 = (uint)*(ushort *)(iVar2 + 8);
    if ((param_4 == 0) || (param_4 < (int)uVar4)) {
      if (param_3 - iVar3 < (int)(uVar4 - param_4)) {
        func_0x0c4c8db0(param_2 + iVar3,iVar2 + 10 + param_4,param_3 - iVar3,iVar1,iVar5);
        iVar3 = param_3;
        break;
      }
      func_0x0c4c8db0(param_2 + iVar3,iVar2 + 10 + param_4,uVar4 - param_4,iVar1,iVar5);
      iVar1 = (uint)*(ushort *)(iVar2 + 8) - param_4;
      param_4 = 0;
      iVar3 = iVar3 + iVar1;
      iVar1 = param_1[0xb];
    }
    else {
      param_4 = param_4 - uVar4;
    }
    if (((iVar1 == *(int *)(iVar1 + 4)) || (param_3 <= iVar3)) ||
       (iVar2 = *(int *)(iVar2 + 4), iVar1 == iVar2)) break;
  }
LAB_0c714a88:
  if (*param_1 != 0) {
    FUN_0c642850();
  }
  return iVar3;
}


