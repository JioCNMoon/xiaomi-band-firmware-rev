// FUN_0c72cd8c @ 0xc72cd8c  (thumb)

void FUN_0c72cd8c(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_2 == 0) {
    if (iVar1 != 0xc) {
      *param_1 = iVar1 + 0xc;
    }
    return;
  }
  if (iVar1 == 0xc) {
    *param_1 = 0;
    return;
  }
  return;
}


