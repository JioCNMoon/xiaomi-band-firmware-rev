// FUN_0c6f693c @ 0xc6f693c  (thumb)

undefined4 FUN_0c6f693c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char acStack_226 [2];
  undefined4 uStack_224;
  undefined1 auStack_220 [256];
  uint3 uStack_120;
  undefined1 uStack_11d;
  undefined1 auStack_11c [5];
  undefined1 uStack_117;
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 uStack_11;
  int iStack_10;
  undefined4 uStack_c;
  
  FUN_0c4161f0(0x2cd8e9f0,0x2cd8e42b,0x2cd8efc4,0x12f);
  iStack_10 = FUN_0c415ebc();
  FUN_0c4161f0(0x2cd8e43c,0x2cd8e42b,0x2cd8efc4,0x131,iStack_10);
  if (iStack_10 == 0) {
    uStack_c = 0xffffffff;
    _uStack_120 = 0;
    func_0x0c4c8980(auStack_11c,0,0xfe);
    FUN_0c6f5fe8(&uStack_120,5);
    FUN_0c6f6010(&uStack_120,5);
    uStack_120 = (uint3)(ushort)uStack_120;
    uStack_11 = FUN_0c6e9d5a(param_1);
    FUN_0c4161f0(0x2cd8ea20,0x2cd8e42b,0x2cd8efc4,0x13e,uStack_11);
    uStack_117 = uStack_11;
    auStack_11c[0] = 5;
    uStack_224 = 0;
    func_0x0c4c8980(auStack_220,0,0xfe);
    iStack_18 = FUN_0c415fc8(&uStack_120,10,&uStack_224,0x102);
    FUN_0c4161f0(0x2cd8ea5c,0x2cd8e42b,0x2cd8efc4,0x143,iStack_18);
    if (0 < iStack_18) {
      FUN_0c4161f0(0x2cd8e57c,0x2cd8e42b,0x2cd8efc4,0x148,acStack_226[iStack_18],
                   acStack_226[iStack_18 + 1]);
      if ((acStack_226[iStack_18] == -0x70) && (acStack_226[iStack_18 + 1] == '\0')) {
        uStack_1c = 2;
        func_0x0c4c8db0(param_3,&uStack_224,iStack_18 + -2);
        *param_4 = iStack_18 + -2;
        uStack_c = 0;
      }
      else {
        FUN_0c4161f0(0x2cd8e5c4,0x2cd8e42b,0x2cd8efc4,0x14a,acStack_226[iStack_18],
                     acStack_226[iStack_18 + 1]);
      }
    }
    FUN_0c415f6c();
  }
  else {
    FUN_0c4161f0(0x2cd8e480,0x2cd8e42b,0x2cd8efc4,0x133,iStack_10);
    uStack_c = 0x39;
  }
  return uStack_c;
}


