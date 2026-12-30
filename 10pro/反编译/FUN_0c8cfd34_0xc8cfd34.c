// FUN_0c8cfd34 @ 0xc8cfd34  (thumb)

void FUN_0c8cfd34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c8f0f00(0x31);
  FUN_0c8f8d68(param_1 + 0x228,0x31,uVar1,0,param_4);
  FUN_0c8cf1ec(param_1,0x31,uVar1,0);
  iVar2 = FUN_0c8f85f8(param_1 + 0x228);
  if (iVar2 != 0) {
    func_0x0ca00540(*(undefined4 *)(param_1 + 0x14));
    return;
  }
  func_0x0ca000c0(*(undefined4 *)(param_1 + 0x14),1);
  return;
}


