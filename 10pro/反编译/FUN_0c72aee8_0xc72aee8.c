// FUN_0c72aee8 @ 0xc72aee8  (thumb)

void FUN_0c72aee8(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      param_1[1] = 0;
    }
    *(undefined4 *)(iVar1 + -4) = 0;
  }
  return;
}


