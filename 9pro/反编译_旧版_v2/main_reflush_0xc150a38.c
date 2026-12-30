// main_reflush @ 0xc150a38  (thumb)

undefined4 main_reflush(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xe0) + -1;
  *(int *)(param_1 + 0xe0) = iVar2;
  if (iVar2 < 1) {
    uVar1 = set_setting_switch_to_kv();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


