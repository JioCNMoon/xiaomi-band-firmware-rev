// FUN_0c30e914 @ 0xc30e914  (thumb)

int FUN_0c30e914(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + -4);
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      *param_1 = 0;
    }
    else {
      *(undefined4 *)(iVar1 + -8) = 0;
    }
    *(undefined4 *)(iVar2 + -4) = 0;
  }
  return iVar2;
}


