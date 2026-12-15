// FUN_0c8ac8c4 @ 0xc8ac8c4  (thumb)

void FUN_0c8ac8c4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x4e);
  if (uVar1 < 10) {
    if (uVar1 < 8) {
      if (uVar1 - 1 < 4) {
        uVar2 = FUN_0c8ac864();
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
  func_0x0c596f60(param_1,0);
  uStack_1c = uStack_1c & 0xff000000;
  func_0x0c5964d0(param_1,uStack_1c,0);
  func_0x0c5975c0(param_1,0,0);
  func_0x0c595bc8(param_1,0,0);
  func_0x0c596568(param_1,0,0);
  func_0x0c595d88(param_1,0,0);
  func_0x0c596f00(param_1,0,0);
  func_0x0c597180(param_1,0,0);
  func_0x0c597288(param_1,0,0);
  (*(code *)0x2c5c6d)(param_1,uVar2,0);
  return;
}


