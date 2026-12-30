// FUN_0c72acd0 @ 0xc72acd0  (thumb)

void FUN_0c72acd0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -8);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      param_1[1] = 0;
    }
    else {
      *(undefined4 *)(iVar2 + -4) = 0;
    }
    *(undefined4 *)(iVar1 + -8) = 0;
  }
  return;
}


