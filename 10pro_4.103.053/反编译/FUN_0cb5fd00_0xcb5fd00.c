// FUN_0cb5fd00 @ 0xcb5fd00  (thumb)

void FUN_0cb5fd00(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + -8);
  iVar2 = *(int *)(param_2 + -4);
  if (iVar2 == 0) {
    *param_1 = iVar1;
  }
  else {
    *(int *)(iVar2 + -8) = iVar1;
  }
  if (iVar1 == 0) {
    param_1[1] = iVar2;
  }
  else {
    *(int *)(iVar1 + -4) = iVar2;
  }
  *(undefined4 *)(param_2 + -8) = 0;
  *(undefined4 *)(param_2 + -4) = 0;
  return;
}


