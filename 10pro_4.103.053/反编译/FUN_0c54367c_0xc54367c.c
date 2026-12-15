// FUN_0c54367c @ 0xc54367c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c54367c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a0 [104];
  int iStack_38;
  int iStack_34;
  
  if ((param_1 == 0) || (param_5 == 0)) {
    iVar1 = -0x16;
  }
  else {
    func_0x0c596e18(param_5,0,0x80);
    uVar2 = *(undefined4 *)(param_1 + 0x164);
    iStack_38 = -1;
    iStack_34 = -1;
    uStack_a8 = 4;
    uStack_b0 = param_3;
    uStack_ac = param_4;
    iVar1 = FUN_0c54314c(uVar2,&uStack_b0);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2b230,_FUN_0c543718,0x185,uVar2);
      return iVar1;
    }
    if (iStack_34 == -1 && iStack_38 == -1) {
      iVar1 = -2;
    }
    else {
      func_0x0c595e30(param_5,auStack_a0,0x80);
      iVar1 = 0;
    }
  }
  return iVar1;
}


