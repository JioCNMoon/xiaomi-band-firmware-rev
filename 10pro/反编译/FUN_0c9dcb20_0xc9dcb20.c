// FUN_0c9dcb20 @ 0xc9dcb20  (thumb)

void FUN_0c9dcb20(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x4e);
  if (uVar1 < 10) {
    if (uVar1 < 8) {
      if (uVar1 - 1 < 4) {
        uVar2 = FUN_0c9dcacc();
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0x34;
    }
  }
  else if (uVar1 == 10) {
    uVar2 = 0x3c;
  }
  else {
    uVar2 = 0;
  }
  func_0x0ca00f90(param_1,0);
  uStack_1c = uStack_1c & 0xff000000;
  func_0x0ca000a0(param_1,uStack_1c,0);
  func_0x0ca00e48(param_1,0,0);
  func_0x0ca001e0(param_1,0,0);
  func_0x0ca00d10(param_1,0,0);
  func_0x0ca01198(param_1,0,0);
  func_0x0ca00b38(param_1,0,0);
  func_0x0ca006c8(param_1,0,0);
  func_0x0ca00190(param_1,0,0);
  func_0x0ca00e18(param_1,uVar2,0);
  return;
}


