// FUN_0c30e9ca @ 0xc30e9ca  (thumb)

int FUN_0c30e9ca(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + -4);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      param_1[1] = 0;
    }
    *(undefined4 *)(iVar2 + -4) = 0;
  }
  return iVar2;
}


