// FUN_0c9c8a58 @ 0xc9c8a58  (FUN_0c3a2658)

void FUN_0c9c8a58(undefined4 param_1,int param_2)

{
  undefined4 uStack_14;
  
  *(undefined2 *)(param_2 + 0x86) = 0x100;
  *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) & 0xfffffffd | 0x4000;
  func_0x0ca003b0(param_2,0x150,0x1e0);
  func_0x0ca00e48(param_2,0);
  func_0x0ca001e0(param_2,0);
  func_0x0ca00d10(param_2,0);
  func_0x0ca01198(param_2,0);
  func_0x0ca00190(param_2,0);
  func_0x0ca00e18(param_2,0x30,0);
  func_0x0ca00f90(param_2,0xff,0);
  uStack_14 = uStack_14 & 0xff000000;
  func_0x0ca000a0(param_2,uStack_14);
  return;
}


