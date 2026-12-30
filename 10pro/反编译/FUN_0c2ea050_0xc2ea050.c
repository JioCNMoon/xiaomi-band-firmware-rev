// FUN_0c2ea050 @ 0xc2ea050  (thumb)

void FUN_0c2ea050(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb52d80,0x2ccfe688);
      return;
    }
  }
  else {
    iVar1 = FUN_0c21b98c();
    if (iVar1 == 0) {
      FUN_0c2e9b6c(param_1);
      *(int *)param_1 = param_1;
      FUN_0c21b874(param_1,&UNK_0c3a9909);
    }
    else {
      iVar1 = FUN_0c3042a4(3);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb52d60,0x2ccfe688);
        return;
      }
    }
  }
  return;
}


