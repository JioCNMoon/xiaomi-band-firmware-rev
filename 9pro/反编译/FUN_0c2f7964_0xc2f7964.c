// FUN_0c2f7964 @ 0xc2f7964  (thumb)

void FUN_0c2f7964(int param_1,int param_2)

{
  int iVar1;
  int iStack_18;
  undefined4 uStack_14;
  
  if (param_2 == -1) {
    if (param_1 != 0) {
      FUN_0c2f78bc();
      return;
    }
  }
  else {
    iVar1 = FUN_0c2f78bc(param_2);
    if (iVar1 != 0) {
      return;
    }
    func_0x0c4349c0(&iStack_18,0,8);
    iStack_18 = param_2;
    iVar1 = FUN_0c2f76f4(&UNK_0c3761a1,&iStack_18);
    if ((0 < iVar1) && (iVar1 = FUN_0c2f78bc(uStack_14), iVar1 != 0)) {
      return;
    }
  }
  FUN_0c2f7934();
  return;
}


