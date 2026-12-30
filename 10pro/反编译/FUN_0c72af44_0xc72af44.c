// FUN_0c72af44 @ 0xc72af44  (thumb)

void FUN_0c72af44(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  do {
    iVar1 = param_4;
    if (iVar1 == 0) {
      return;
    }
    param_4 = *(int *)(iVar1 + -4);
  } while (param_2 != param_4);
  if (param_4 == *(int *)(param_1 + 4)) {
    uVar2 = 0;
    *(int *)(param_1 + 4) = iVar1;
  }
  else {
    uVar2 = *(undefined4 *)(param_4 + -4);
  }
  *(undefined4 *)(iVar1 + -4) = uVar2;
  *(undefined4 *)(param_4 + -4) = 0;
  return;
}


