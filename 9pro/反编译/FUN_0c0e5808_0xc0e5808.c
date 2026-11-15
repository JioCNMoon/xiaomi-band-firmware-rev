//  @ 0xc0e5808  (thumb)

void FUN_0c0e5808(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = func_0x0c3451e0(param_2);
  uVar3 = param_3 + 3;
  uVar4 = uVar3;
  func_0x0c06b0e8(6,0x2c640270,0x2c640109,0x2c641308,uVar1,uVar3);
  iVar2 = func_0x0c0e8fc0(param_2,1);
  if (iVar2 == 0) {
    func_0x0c06b0e8(4,0x2c640287,0x2c640109,0x2c641308,uVar1,uVar4);
  }
  else {
    *(short *)(iVar2 + 0x58) = (short)uVar3;
  }
  uVar1 = func_0x0c0e9008(param_2,1);
  func_0x0c4cd6fc(uVar1,uVar3 & 0xffff);
  return;
}


