// FUN_0c402cc0 @ 0xc402cc0  (thumb)

void FUN_0c402cc0(int param_1,int *param_2,int param_3,int *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 == 0) {
    iVar3 = *(int *)(param_1 + 0xcc);
  }
  else {
    iVar3 = *param_2;
    if ((param_3 == 2) && (*(int *)(param_1 + 0xcc) <= iVar3)) {
      iVar3 = *(int *)(param_1 + 0xcc);
    }
  }
  if (param_5 == '\0') {
    iVar2 = *(int *)(param_1 + 200);
  }
  else {
    iVar2 = *param_4;
    if (param_5 == '\x02') {
      iVar1 = *(int *)(param_1 + 200);
      *param_2 = iVar3;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
      *param_4 = iVar2;
      return;
    }
  }
  *param_2 = iVar3;
  *param_4 = iVar2;
  return;
}


