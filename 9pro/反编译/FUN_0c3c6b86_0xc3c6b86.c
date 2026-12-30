// FUN_0c3c6b86 @ 0xc3c6b86  (thumb)

bool FUN_0c3c6b86(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8) * 0x3c + *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_2 + 8) * 0x3c + *(int *)(param_2 + 4);
  iVar3 = *(int *)(param_3 + 8) * 0x3c + *(int *)(param_3 + 4);
  if (iVar4 == iVar2) {
LAB_0c3c6bc0:
    bVar1 = true;
  }
  else {
    if (iVar4 < iVar2) {
      if (iVar3 < iVar4) {
        return false;
      }
    }
    else if (iVar4 <= iVar3) goto LAB_0c3c6bc0;
    bVar1 = iVar3 < iVar2;
  }
  return bVar1;
}


