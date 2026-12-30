// FUN_0c30e8ce @ 0xc30e8ce  (thumb)

int FUN_0c30e8ce(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + -8);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      param_1[1] = 0;
    }
    else {
      *(undefined4 *)(iVar1 + -4) = 0;
    }
    *(undefined4 *)(iVar2 + -8) = 0;
  }
  return iVar2;
}


