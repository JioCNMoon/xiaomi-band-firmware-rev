// FUN_0c9b5d20 @ 0xc9b5d20  (FUN_0c3a2658)

void FUN_0c9b5d20(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_2 + 0xa0);
  if ((iVar1 != 0) && (*(int *)(param_2 + 0xa4) != 0)) {
    uVar2 = 0;
    while( true ) {
      create_default_config_file(*(undefined4 *)(iVar1 + uVar2 * 4));
      uVar2 = uVar2 + 1;
      if (*(uint *)(param_2 + 0xa4) <= uVar2) break;
      iVar1 = *(int *)(param_2 + 0xa0);
    }
    func_0x0ca008d0(*(undefined4 *)(param_2 + 0xa0));
    *(undefined4 *)(param_2 + 0xa0) = 0;
    *(undefined4 *)(param_2 + 0xa4) = 0;
  }
  if (*(int *)(param_2 + 0xb0) != 0) {
    func_0x0ca008d0();
  }
  if (*(int *)(param_2 + 0xbc) != 0) {
    func_0x0ca00db8();
  }
  return;
}


