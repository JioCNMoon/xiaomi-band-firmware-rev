/* modern_dancing @ 0xc34e32e */

void modern_dancing(short param_1,uint param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    func_0x0c35020c(*(undefined4 *)(iRam0c34e374 + param_4 * 4),param_2 & 0xff);
    return;
  }
  if (0x1f < (ushort)(param_1 - 2U)) {
    return;
  }
  uVar1 = param_1 - 2U & 0xff;
  uVar2 = *(undefined4 *)(iRam0c34e374 + param_4 * 4);
  func_0x0c350238(uVar2,uVar1 + 1 & 0xff,param_2 >> 8);
  func_0x0c350238(uVar2,uVar1,param_2 & 0xff);
  return;
}

