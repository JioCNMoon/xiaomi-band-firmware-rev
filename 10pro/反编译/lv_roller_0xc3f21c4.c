// lv_roller @ 0xc3f21c4  (FUN_0c3a2658)

int lv_roller(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c130d20(6,0x2cb84178,0x2cb84108,0x2cc0f070,param_4);
  iVar1 = func_0x0c176920();
  *(int *)(param_1 + 0xa0) = iVar1;
  if (iVar1 != 0) {
    iVar1 = func_0x0c176490(iVar1,0x2cbf7b80,0x2cb2a4a4);
    return -(uint)(iVar1 == 0);
  }
  return -1;
}


