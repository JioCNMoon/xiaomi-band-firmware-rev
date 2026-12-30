// FUN_0c6f7134 @ 0xc6f7134  (thumb)

undefined4 FUN_0c6f7134(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_234;
  char acStack_230 [33];
  byte abStack_20f [227];
  uint3 uStack_12c;
  undefined1 uStack_129;
  char acStack_128 [5];
  undefined1 auStack_123 [251];
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  uStack_234 = param_1;
  iStack_14 = FUN_0c415ebc();
  FUN_0c4161f0(0x2cd8e43c,0x2cd8e42b,0x2cd8efe8,0x1fe,iStack_14);
  if (iStack_14 == 0) {
    uStack_c = 0xffffffff;
    _uStack_12c = 0;
    func_0x0c4c8980(acStack_128,0,0xfe);
    FUN_0c6f5fe8(&uStack_12c,10);
    FUN_0c6f6010(&uStack_12c,10);
    uStack_12c = (uint3)(ushort)uStack_12c;
    iStack_18 = FUN_0c6e9d5a(uStack_234);
    func_0x0c4c8db0(auStack_123,uStack_234 + 4,iStack_18);
    acStack_128[0] = (char)iStack_18 + '\x04';
    acStack_230[0] = '\0';
    acStack_230[1] = '\0';
    acStack_230[2] = '\0';
    acStack_230[3] = '\0';
    func_0x0c4c8980(acStack_230 + 4,0,0xfe);
    iStack_1c = FUN_0c415fc8(&uStack_12c,iStack_18 + 9,acStack_230,0x102);
    FUN_0c4161f0(0x2cd8e540,0x2cd8e42b,0x2cd8efe8,0x210,iStack_1c);
    if (1 < iStack_1c) {
      uVar2 = (uint)*(byte *)((int)&uStack_234 + iStack_1c + 2);
      uVar3 = (uint)*(byte *)((int)&uStack_234 + iStack_1c + 3);
      FUN_0c4161f0(0x2cd8e57c,0x2cd8e42b,0x2cd8efe8,0x215,uVar2,uVar3);
      if ((*(char *)((int)&uStack_234 + iStack_1c + 2) == -0x70) &&
         (*(char *)((int)&uStack_234 + iStack_1c + 3) == '\0')) {
        if ((acStack_230[0] == -1) || ((acStack_230[1] != '0' || (acStack_230[3] != '\x02')))) {
          FUN_0c4161f0(0x2cd8eaa0,0x2cd8e42b,0x2cd8efe8,0x21d,uVar2,uVar3);
        }
        else {
          FUN_0c4161f0(0x2cd8ec9c,0x2cd8e42b,0x2cd8efe8,0x221,uVar2,uVar3);
          iStack_20 = 0;
          iStack_10 = 4;
          uStack_24 = (uint)(byte)acStack_230[4];
          FUN_0c4161f0(0x2cd8eb84,0x2cd8e42b,0x2cd8efe8,0x232,uStack_24);
          iVar1 = iStack_10 + 1;
          if (uStack_24 == 0x21) {
            iVar1 = iStack_10 + 2;
          }
          iStack_10 = iVar1;
          func_0x0c4c8db0(param_3 + iStack_20,acStack_230 + iStack_10,0x20);
          iVar1 = iStack_10;
          iStack_20 = iStack_20 + 0x20;
          iStack_10 = iStack_10 + 0x21;
          uStack_28 = (uint)abStack_20f[iVar1];
          FUN_0c4161f0(0x2cd8ebd0,0x2cd8e42b,0x2cd8efe8,0x23d,uStack_28,uVar3);
          iVar1 = iStack_10 + 1;
          if (uStack_28 == 0x21) {
            iVar1 = iStack_10 + 2;
          }
          iStack_10 = iVar1;
          func_0x0c4c8db0(param_3 + iStack_20,acStack_230 + iStack_10,0x20);
          iStack_20 = iStack_20 + 0x20;
          iStack_10 = iStack_10 + 0x20;
          *param_4 = iStack_20;
          FUN_0c4161f0(0x2cd8ec1c,0x2cd8e42b,0x2cd8efe8,0x247,*param_4);
          uStack_c = 0;
        }
      }
      else {
        FUN_0c4161f0(0x2cd8e5c4,0x2cd8e42b,0x2cd8efe8,0x217,
                     *(undefined1 *)((int)&uStack_234 + iStack_1c + 2),
                     *(undefined1 *)((int)&uStack_234 + iStack_1c + 3));
      }
    }
    FUN_0c415f6c();
  }
  else {
    FUN_0c4161f0(0x2cd8e480,0x2cd8e42b,0x2cd8efe8,0x200,iStack_14);
    uStack_c = 0x39;
  }
  return uStack_c;
}


