// mass_data_info_index_is_unused @ 0xc044bd8  (thumb)

void mass_data_info_index_is_unused
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = func_0x0c06f898(param_1 + 0xc);
  if (uVar1 < 0x1d) {
    iVar2 = *(int *)(param_1 + 0x18) + uVar1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x18) + 0x1c;
  }
  *(int *)(param_1 + 0x18) = iVar2;
  func_0x0c2fa58c(param_1 + 4,1,4,iVar2,param_4);
  return;
}


