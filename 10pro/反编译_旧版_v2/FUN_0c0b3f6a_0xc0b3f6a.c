// FUN_0c0b3f6a @ 0xc0b3f6a  (FUN_0c3a2658)

void FUN_0c0b3f6a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  bVar1 = *(byte *)(param_1 + 0x4c) & 0xfe;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0xffff;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(byte *)(param_1 + 0x4c) = bVar1;
  func_0x0c0b3be8(param_1,0x200c97c0,bVar1,0,param_4);
  return;
}


