// FUN_0c45c89a @ 0xc45c89a  (thumb)

void FUN_0c45c89a(int *param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  do {
    if (iVar1 == 0) {
      return;
    }
    iVar3 = *(int *)(iVar1 + 4);
    iVar2 = (*param_2)(iVar1,0);
    iVar1 = iVar3;
  } while (iVar2 == 0);
  return;
}


