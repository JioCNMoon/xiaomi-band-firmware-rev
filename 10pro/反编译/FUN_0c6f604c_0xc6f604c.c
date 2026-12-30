// FUN_0c6f604c @ 0xc6f604c  (thumb)

undefined4 FUN_0c6f604c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  byte abStack_226 [2];
  undefined4 uStack_224;
  undefined1 auStack_220 [256];
  uint3 uStack_120;
  undefined1 uStack_11d;
  undefined1 auStack_11c [5];
  undefined1 uStack_117;
  undefined1 uStack_116;
  undefined1 uStack_115;
  undefined1 uStack_114;
  int iStack_1c;
  undefined1 *puStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  iStack_10 = FUN_0c415ebc();
  FUN_0c4161f0(0x2cd8e43c,0x2cd8e42b,0x2cd8ef6c,0x1d,iStack_10);
  if (iStack_10 == 0) {
    uStack_c = 0xffffffff;
    _uStack_120 = 0;
    func_0x0c4c8980(auStack_11c,0,0xfe);
    FUN_0c6f5fe8(&uStack_120,2);
    FUN_0c6f6010(&uStack_120,2);
    uStack_120 = (uint3)(ushort)uStack_120;
    iStack_14 = FUN_0c6e9d5a(param_1);
    FUN_0c4161f0(0x2cd8e4c4,0x2cd8e42b,0x2cd8ef6c,0x2a,iStack_14);
    iStack_14 = iStack_14 / 3;
    FUN_0c4161f0(0x2cd8e500,0x2cd8e42b,0x2cd8ef6c,0x2c,iStack_14);
    puStack_18 = &uStack_117;
    uStack_117 = (undefined1)((uint)iStack_14 >> 0x18);
    uStack_116 = (undefined1)((uint)iStack_14 >> 0x10);
    uStack_115 = (undefined1)((uint)iStack_14 >> 8);
    uStack_114 = (undefined1)iStack_14;
    auStack_11c[0] = 8;
    uStack_224 = 0;
    func_0x0c4c8980(auStack_220,0,0xfe);
    iStack_1c = FUN_0c415fc8(&uStack_120,0xd,&uStack_224,0x102);
    FUN_0c4161f0(0x2cd8e540,0x2cd8e42b,0x2cd8ef6c,0x35,iStack_1c);
    if (1 < iStack_1c) {
      uVar1 = (uint)abStack_226[iStack_1c];
      uVar2 = (uint)abStack_226[iStack_1c + 1];
      FUN_0c4161f0(0x2cd8e57c,0x2cd8e42b,0x2cd8ef6c,0x3a,uVar1,uVar2);
      if ((abStack_226[iStack_1c] == 0x90) && (abStack_226[iStack_1c + 1] == 0)) {
        if (iStack_1c == 0x14) {
          FUN_0c4161f0(0x2cd8e65c,0x2cd8e42b,0x2cd8ef6c,0x45,uVar1,uVar2);
          func_0x0c4c8db0(param_3,&uStack_224,iStack_1c + -2);
          *param_4 = iStack_1c + -2;
          uStack_c = 0;
        }
        else {
          FUN_0c4161f0(0x2cd8e610,0x2cd8e42b,0x2cd8ef6c,0x41,uVar1,uVar2);
        }
      }
      else {
        FUN_0c4161f0(0x2cd8e5c4,0x2cd8e42b,0x2cd8ef6c,0x3c,abStack_226[iStack_1c],
                     abStack_226[iStack_1c + 1]);
      }
    }
    FUN_0c415f6c();
  }
  else {
    FUN_0c4161f0(0x2cd8e480,0x2cd8e42b,0x2cd8ef6c,0x1f,iStack_10);
    uStack_c = 0x39;
  }
  return uStack_c;
}


