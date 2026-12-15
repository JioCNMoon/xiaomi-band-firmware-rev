// FUN_0c8ac968 @ 0xc8ac968  (thumb)

void FUN_0c8ac968(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStackY_1c;
  
  *(undefined2 *)(param_2 + 0x4c) = 0x100;
  func_0x0c596cf0(param_2,0x4000,param_3,0x100,param_4);
  func_0x0c5964b8(param_2,0x10);
  uVar1 = (uint)*(byte *)(param_2 + 0x4e);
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
  func_0x0c596f60(param_2,0);
  uStackY_1c = uStackY_1c & 0xff000000;
  func_0x0c5964d0(param_2,uStackY_1c,0);
  func_0x0c5975c0(param_2,0,0);
  func_0x0c595bc8(param_2,0,0);
  func_0x0c596568(param_2,0,0);
  func_0x0c595d88(param_2,0,0);
  func_0x0c596f00(param_2,0,0);
  func_0x0c597180(param_2,0,0);
  func_0x0c597288(param_2,0,0);
  (*(code *)0x2c5c6d)(param_2,uVar2,0);
  return;
}


