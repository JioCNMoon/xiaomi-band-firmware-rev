// is_shield_seetting_pop @ 0xc12b69c  (thumb)

undefined4 is_shield_seetting_pop(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x17;
  }
  return uVar1;
}


