// stopGesturePropagation @ 0xc9cc814  (FUN_0c3a2658)

void stopGesturePropagation(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) & 0xfffffffd;
  uVar1 = func_0x0ca002b8(param_2);
  func_0x0ca000c0(uVar1,0x100000);
  func_0x0ca002d0(uVar1,0xca47149,0x16,0,param_4);
  return;
}


