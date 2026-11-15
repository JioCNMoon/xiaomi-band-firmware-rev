//  @ 0xc232054  (thumb)

void FUN_0c232054(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_38;
  
  func_0x0c06b0e8(6,0x2c6a2d23,0x2c6a2d1d,0x2c6a4a10);
  uRam200cbaf8 = 0;
  if (param_1 != 0) {
    param_1 = (uint)*(ushort *)(param_1 + 0x90);
  }
  if (param_3 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6a2d1d,0x2c6a48f5,0x2c67de8d);
  }
  else {
    func_0x0c06b0e8(6,0x2c6a2d45,0x2c6a2d1d,0x2c6a48f5,param_1,param_3,param_3 + 0x80);
    if ((param_1 == 0) || (param_1 == 5)) {
      func_0x0c4349c0(auStack_68,0,0x50);
      uStack_70 = 0;
      uStack_6c = 0x12;
      uStack_60 = func_0x0c0645e0(0x2c6a2d16);
      iVar1 = func_0x0c434888(param_3);
      iStack_5c = param_3;
      if (iVar1 == 0) {
        iStack_5c = param_3 + 0x80;
      }
      uStack_64 = func_0x0c0645e0(0x2c6a2d6f);
      uStack_54 = 0x2c6a2cef;
      uStack_50 = 0x2c6a2d7d;
      uStack_38 = 0;
      func_0x0c471f28(&uStack_70);
    }
  }
  return;
}


