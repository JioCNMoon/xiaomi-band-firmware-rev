//  @ 0xc3009f8  (thumb)

void FUN_0c3009f8(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_4;
  if ((param_1 == 0) || (uVar2 = (uint)*(byte *)(param_1 + 0x19), iVar1 = param_1, uVar2 == 0)) {
    iVar1 = func_0x0c064b8a(0x2c6f0d92,0x15d,0,uVar2,param_4);
  }
  if ((uVar2 == 1) && ((int)((uint)*(byte *)(iVar1 + 0x1a) << 0x1f) < 0)) {
    func_0x0c481b5c();
    func_0x0c070790(*(undefined4 *)(param_1 + 0x20));
    func_0x0c070790(param_1);
  }
  else {
    *(char *)(param_1 + 0x19) = (char)uVar2 + -1;
    func_0x0c069ed4(param_1);
  }
  return;
}


