// FUN_0c72acfc @ 0xc72acfc  (thumb)

void FUN_0c72acfc(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    param_1[1] = iVar2;
    if (iVar2 == 0) {
      *param_1 = 0;
    }
    else {
      *(undefined4 *)(iVar2 + -8) = 0;
    }
    *(undefined4 *)(iVar1 + -4) = 0;
  }
  return;
}


