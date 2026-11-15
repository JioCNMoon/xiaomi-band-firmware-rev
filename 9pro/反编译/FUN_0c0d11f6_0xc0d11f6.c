//  @ 0xc0d11f6  (thumb)

void FUN_0c0d11f6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_48 [52];
  
  uRam200b9680 = param_4;
  iVar1 = func_0x0c434888(0x2c63a868);
  if ((iVar1 != 0) && (iVar1 = func_0x0c434888(0x2c63a877), iVar1 != 0)) {
    uVar2 = func_0x0c068350(auStack_48,0x30,0x2c70ab86,param_1,0x2c63a877);
    if (0x30 < uVar2) {
      func_0x0c06b0e8(4,0x2c63a884);
    }
    func_0x0c06b0e8(6,0x2c63a898,auStack_48);
    iVar1 = FUN_0c0d0f48(0x2c63a868,auStack_48,0x5c000);
    if (iVar1 == 0) {
      func_0x0c06b0e8(4,0x2c63a8a8);
      uRam200b967f = 3;
      return;
    }
  }
  uRam200b9680 = 100;
  uRam200b967f = 2;
  return;
}


