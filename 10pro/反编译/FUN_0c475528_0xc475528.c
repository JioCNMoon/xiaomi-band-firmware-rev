// FUN_0c475528 @ 0xc475528  (thumb)

int FUN_0c475528(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    func_0x0c4c8090();
    param_1 = FUN_0c408514(param_1);
    func_0x0c4c9188(param_1,9,0);
    func_0x0c4c8420(param_1,0x144);
    func_0x0c4c8960(param_1,0x2002);
    FUN_0c408560(param_1,0,param_2 * 100 + *(int *)(param_3 + 0xa8),0,0,0,10);
    iVar1 = FUN_0c408ae0(param_1);
    if (iVar1 != 0) {
      func_0x0c4c8420(iVar1,0x130);
      uVar2 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(iVar1,uVar2,0);
      func_0x0c4c8830(iVar1,1,0);
      iVar3 = FUN_0c3fb834();
      if (iVar3 != 0) {
        func_0x0c4c8830(iVar1,3,0);
      }
    }
    FUN_0c408ce0(param_1,0);
    parenleftinferior(param_1);
    func_0x0c4c83f0(param_1,&UNK_0c535a81,4,param_3);
    func_0x0c4c91b0(param_1,0x10);
    func_0x0c4c8cb8(param_1,0x222222,0);
  }
  return param_1;
}


