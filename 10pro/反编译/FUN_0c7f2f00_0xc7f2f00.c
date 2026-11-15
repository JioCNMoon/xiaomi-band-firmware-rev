// FUN_0c7f2f00 @ 0xc7f2f00  (FUN_0c3a2658)

undefined4 FUN_0c7f2f00(int param_1,ushort *param_2)

{
  undefined4 uVar1;
  char cStack_11;
  
  if (param_2[1] == 0xb4) {
    cStack_11 = '\0';
    uVar1 = FUN_unresolved(param_1,param_2,&cStack_11);
    (**(code **)(**(int **)(param_1 + 0x28) + 0x50))(*(int **)(param_1 + 0x28),*param_2 & 0xfff);
    if (cStack_11 != '\0') {
      func_0x0c138ff8(uVar1);
      return 0;
    }
  }
  else {
    uVar1 = func_0x0c81d000(*param_2 & 0xfff);
    func_0x0c85475c(2,0x2cc98ddc,0x2cc98dd0,0x40b,uVar1,param_2[1]);
  }
  return 0;
}


