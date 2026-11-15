/* columnReverse @ 0xc3e5f9c */

void columnReverse(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int in_r12;
  uint uVar1;
  uint in_lr;
  int iStack00000000;
  int iStack00000004;
  
  uVar1 = in_r12 << (param_1 & 0xff);
  iStack00000000 = uVar1 + in_lr;
  iStack00000004 = param_4 + ((int)in_lr >> 0x1f) + (uint)CARRY4(uVar1,in_lr);
  func_0x0c130d74(param_1,uRam0c3e5fe8);
  func_0x0c360ec8();
  func_0x0c360ec8();
  func_0x0c360ec8();
  return;
}

