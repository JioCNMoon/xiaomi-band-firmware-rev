// FUN_0c4be6a0 @ 0xc4be6a0  (thumb)

int FUN_0c4be6a0(undefined4 param_1,code *param_2,code *param_3,code *param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [84];
  
  if ((param_2 == (code *)0x0) || (iVar1 = (*param_2)(param_5), iVar1 == 1)) {
    iVar1 = FUN_0c4be598();
    if (iVar1 != 0) {
      FUN_0c4be5f8(*(undefined4 *)(iVar1 + 8));
      func_0x0c4349c0(auStack_78,0,0x10);
      func_0x0c4349c0(auStack_68,0,0x50);
      if (param_3 != (code *)0x0) {
        (*param_3)(auStack_78,0x10,param_5);
      }
      if (param_4 != (code *)0x0) {
        (*param_4)(auStack_68,0x50,param_5);
      }
      iVar1 = FUN_0c4be604(param_1,auStack_78,auStack_68,param_6);
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


