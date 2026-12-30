// FUN_0c230840 @ 0xc230840  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c230840(uint param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_38;
  undefined4 uStack_28;
  undefined *puStack_24;
  int iStack_1c;
  
  FUN_0c06b0e8(6,0x2c68b086,0x2c6b6236,0x2c6a4bca);
  if (iRam200cb944 != 0) {
    FUN_0c1d8698();
    iRam200cb944 = 0;
  }
  *_FUN_0c23092c = 0;
  uRam200cbaf4 = 0;
  uRam200cb97c = 0;
  uRam200cba8c = 0;
  uRam200cba80 = 0;
  uRam200cba84 = 0;
  uRam200cba88 = 0;
  uRam200cb970 = 0;
  uRam200cb974 = 0;
  *_FUN_0c230950 = 0;
  uRam200cb96c = 0;
  if (param_1 != 0) {
    param_1 = (uint)*(ushort *)(param_1 + 0x90);
  }
  FUN_0c06b0e8(6,0x2c6a20ed,0x2c6b6236,0x2c6a4b0b,param_1);
  if ((param_1 == 0) || (param_1 == 5)) {
    func_0x0c4349c0(auStack_68,0,0x50);
    uStack_70 = 0x80000000;
    uStack_6c = 0xc;
    FUN_0c06b0e8(6,0x2c6a2108,0x2c6b6236,0x2c6a4b0b,param_3);
    if (param_3 == 0) {
      uStack_60 = FUN_0c0645e0(0x2c6a18a1);
      uVar1 = 0x2c6a18ae;
    }
    else {
      uStack_60 = FUN_0c0645e0(0x2c6a211f);
      uVar1 = 0x2c6a18b8;
    }
    uStack_5c = FUN_0c0645e0(uVar1);
    uStack_64 = FUN_0c0645e0(0x2c6a2139);
    uStack_54 = 0x2c6a1880;
    uStack_50 = 0x2c6a214b;
    uStack_28 = _FUN_0c230978;
    puStack_24 = &UNK_0c2b02e9;
    uStack_38 = 0;
    iStack_1c = param_3;
    FUN_0c471f28(&uStack_70);
  }
  FUN_0c22e9cc();
  return;
}


