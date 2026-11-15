// font_manager_unload_config_file @ 0xc0bdad8  (thumb)

undefined4 font_manager_unload_config_file(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 - 1U < 3) {
    iVar2 = param_1 + param_2 * 8;
    iVar3 = *(int *)(iVar2 + 0x1b8);
    if (iVar3 == 0) {
      uVar1 = 0x8a;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x1bc);
      if (param_3 <= iVar2) {
        *(int *)(param_1 + 0x16c) = param_3;
        *(int *)(param_1 + 0x170) = iVar2;
        *(int *)(param_1 + 0x168) = iVar3;
        *(int *)(param_1 + 0x164) = param_2;
        return 0;
      }
      uVar1 = 0x83;
    }
  }
  else {
    uVar1 = 0x84;
  }
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return 1;
}


