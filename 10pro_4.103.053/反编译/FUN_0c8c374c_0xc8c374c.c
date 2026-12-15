// FUN_0c8c374c @ 0xc8c374c  (thumb)

void FUN_0c8c374c(undefined4 param_1,int param_2)

{
  undefined4 uStack_14;
  
  *(undefined2 *)(param_2 + 0x86) = 0x100;
  *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) & 0xfffffffd | 0x4000;
  func_0x0c596248(param_2,0x150,0x1e0);
  func_0x0c5975c0(param_2,0);
  func_0x0c595bc8(param_2,0);
  func_0x0c596568(param_2,0);
  func_0x0c595d88(param_2,0);
  func_0x0c597288(param_2,0);
  func_0x0c597238(param_2,0x30,0);
  func_0x0c596f60(param_2,0xff,0);
  uStack_14 = uStack_14 & 0xff000000;
  (*(code *)0x2c5761)(param_2,uStack_14);
  return;
}


