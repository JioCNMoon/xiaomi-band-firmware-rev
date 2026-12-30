// FUN_0c14e558 @ 0xc14e558  (thumb)

int FUN_0c14e558(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  if ((char)param_1[0xb] != '\0') {
    iVar2 = FUN_0c12b54c(param_2,1,param_3,param_1[8]);
    return iVar2;
  }
  iVar2 = 0;
  if (0 < param_3) {
    puVar3 = (undefined1 *)(param_2 + -1);
    do {
      puVar3 = puVar3 + 1;
      iVar1 = (**(code **)(*param_1 + 0x34))(param_1,*puVar3);
      if (iVar1 == -1) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (param_3 != iVar2);
  }
  return iVar2;
}


