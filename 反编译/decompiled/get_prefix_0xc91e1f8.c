/* get_prefix @ 0xc91e1f8 */

void get_prefix(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 in_cr8;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(0xf,4,7,in_cr8,in_cr15);
  uVar2 = func_0x0c96fc40(param_2);
  uVar1 = func_0x0c8d03a4(param_1,uVar2);
  *(undefined2 *)(param_1 + 0x25e) = uVar1;
  *(byte *)(param_1 + 0x276) = *(byte *)(param_1 + 0x276) | 8;
  return;
}

