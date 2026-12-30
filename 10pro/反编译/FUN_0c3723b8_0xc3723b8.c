// FUN_0c3723b8 @ 0xc3723b8  (thumb)

void FUN_0c3723b8(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c431915) {
    iVar1 = 0x2cb31d9c;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x48))();
    if (iVar1 == 0) {
      return;
    }
  }
  iVar1 = FUN_0c110a98(iVar1,0x407,0x1b6);
  FUN_0c37232c(param_1,iVar1,param_2);
  if (iVar1 < 1) {
    return;
  }
  FUN_0c112a7c(iVar1);
  FUN_0c0f9e48(iVar1);
  return;
}


