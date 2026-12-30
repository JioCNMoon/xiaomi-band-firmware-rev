// FUN_0c6f6e74 @ 0xc6f6e74  (thumb)

undefined4 FUN_0c6f6e74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte abStack_236 [2];
  undefined4 uStack_234;
  undefined1 auStack_230 [256];
  uint3 uStack_130;
  undefined1 uStack_12d;
  char acStack_12c [5];
  undefined1 auStack_127 [251];
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  iStack_10 = FUN_0c415ebc();
  FUN_0c4161f0(0x2cd8e43c,0x2cd8e42b,0x2cd8efdc,0x1bd,iStack_10);
  if (iStack_10 == 0) {
    uStack_c = 0xffffffff;
    _uStack_130 = 0;
    func_0x0c4c8980(acStack_12c,0,0xfe);
    FUN_0c6f5fe8(&uStack_130,9);
    FUN_0c6f6010(&uStack_130,9);
    uStack_130 = (uint3)(ushort)uStack_130;
    puStack_14 = auStack_127;
    iStack_18 = 0;
    iStack_1c = 4;
    iVar1 = FUN_0c6e9d5a(param_1 + 4);
    iVar2 = iStack_1c + 4;
    puStack_14[iStack_18] = (char)iVar1;
    iStack_18 = iStack_18 + 1;
    iStack_20 = iVar1;
    iStack_1c = iVar2;
    func_0x0c4c8db0(puStack_14 + iStack_18,iVar2 + param_1,iVar1);
    iStack_18 = iStack_20 + iStack_18;
    iStack_1c = iStack_20 + iStack_1c;
    iVar1 = FUN_0c6e9d5a(iStack_1c + param_1);
    iVar2 = iStack_1c + 4;
    puStack_14[iStack_18] = (char)iVar1;
    iStack_18 = iStack_18 + 1;
    iStack_24 = iVar1;
    iStack_1c = iVar2;
    func_0x0c4c8db0(puStack_14 + iStack_18,iVar2 + param_1,iVar1);
    iStack_18 = iStack_24 + iStack_18;
    iStack_1c = iStack_24 + iStack_1c;
    iVar1 = FUN_0c6e9d5a(iStack_1c + param_1);
    iVar2 = iStack_1c + 4;
    puStack_14[iStack_18] = (char)iVar1;
    iStack_18 = iStack_18 + 1;
    iStack_28 = iVar1;
    iStack_1c = iVar2;
    func_0x0c4c8db0(puStack_14 + iStack_18,iVar2 + param_1,iVar1);
    iStack_18 = iStack_28 + iStack_18;
    iStack_1c = iStack_28 + iStack_1c;
    acStack_12c[0] = (char)iStack_18 + '\x04';
    uStack_234 = 0;
    func_0x0c4c8980(auStack_230,0,0xfe);
    iStack_2c = FUN_0c415fc8(&uStack_130,iStack_18 + 9,&uStack_234,0x102);
    FUN_0c4161f0(0x2cd8e540,0x2cd8e42b,0x2cd8efdc,0x1e9,iStack_2c);
    if (1 < iStack_2c) {
      uVar3 = (uint)abStack_236[iStack_2c];
      uVar4 = (uint)abStack_236[iStack_2c + 1];
      FUN_0c4161f0(0x2cd8e57c,0x2cd8e42b,0x2cd8efdc,0x1ee,uVar3,uVar4);
      if ((abStack_236[iStack_2c] == 0x90) && (abStack_236[iStack_2c + 1] == 0)) {
        FUN_0c4161f0(0x2cd8ec60,0x2cd8e42b,0x2cd8efdc,500,uVar3,uVar4);
        *param_4 = 0;
        uStack_c = 0;
      }
      else {
        FUN_0c4161f0(0x2cd8e5c4,0x2cd8e42b,0x2cd8efdc,0x1f0,abStack_236[iStack_2c],
                     abStack_236[iStack_2c + 1]);
      }
    }
    FUN_0c415f6c();
  }
  else {
    FUN_0c4161f0(0x2cd8e480,0x2cd8e42b,0x2cd8efdc,0x1bf,iStack_10);
    uStack_c = 0x39;
  }
  return uStack_c;
}


