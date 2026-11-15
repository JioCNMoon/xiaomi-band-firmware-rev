// get_prefix @ 0xc91e1f8  (FUN_0c3a2658)

void get_prefix(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = func_0x0c96fbec(param_2);
  uVar1 = func_0x0c8d0350(param_1,uVar2);
  *(undefined2 *)(param_1 + 0x262) = uVar1;
  *(byte *)(param_1 + 0x276) = *(byte *)(param_1 + 0x276) | 8;
  return;
}


