// loader_load_resource @ 0xc398bf6  (thumb)

void loader_load_resource(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c065b16(param_2);
  uVar1 = func_0x0c38e5d0(param_1,uVar1);
  *(undefined4 *)(param_1 + 0x254) = uVar1;
  return;
}


