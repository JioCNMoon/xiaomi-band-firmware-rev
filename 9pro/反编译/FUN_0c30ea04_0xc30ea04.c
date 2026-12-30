// FUN_0c30ea04 @ 0xc30ea04  (thumb)

void FUN_0c30ea04(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 == 0) || (iVar2 = *param_1, *param_1 == param_2)) {
    FUN_0c30e9ca();
  }
  else {
    do {
      iVar3 = iVar2;
      if (iVar3 == 0) {
        return;
      }
      iVar2 = *(int *)(iVar3 + -4);
    } while (param_2 != iVar2);
    if (iVar2 == param_1[1]) {
      param_1[1] = iVar3;
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(iVar2 + -4);
    }
    *(undefined4 *)(iVar3 + -4) = uVar1;
    *(undefined4 *)(iVar2 + -4) = 0;
  }
  return;
}


