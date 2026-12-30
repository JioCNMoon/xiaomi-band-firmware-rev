// FUN_0c6f6290 @ 0xc6f6290  (thumb)

undefined4 FUN_0c6f6290(void)

{
  uint uVar1;
  uint uVar2;
  byte abStack_21e [2];
  undefined4 uStack_21c;
  undefined1 auStack_218 [256];
  uint3 uStack_118;
  undefined1 uStack_115;
  undefined1 auStack_114 [256];
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  iStack_10 = FUN_0c415ebc();
  FUN_0c4161f0(0x2cd8e43c,0x2cd8e42b,0x2cd8ef7c,0x5b,iStack_10);
  if (iStack_10 == 0) {
    uStack_c = 0xffffffff;
    _uStack_118 = 0;
    func_0x0c4c8980(auStack_114,0,0xfe);
    FUN_0c6f5fe8(&uStack_118,3);
    FUN_0c6f6010(&uStack_118,3);
    uStack_118 = (uint3)(ushort)uStack_118;
    auStack_114[0] = 4;
    uStack_21c = 0;
    func_0x0c4c8980(auStack_218,0,0xfe);
    iStack_14 = FUN_0c415fc8(&uStack_118,9,&uStack_21c,0x102);
    FUN_0c4161f0(0x2cd8e540,0x2cd8e42b,0x2cd8ef7c,0x6a,iStack_14);
    if (1 < iStack_14) {
      uVar1 = (uint)abStack_21e[iStack_14];
      uVar2 = (uint)abStack_21e[iStack_14 + 1];
      FUN_0c4161f0(0x2cd8e57c,0x2cd8e42b,0x2cd8ef7c,0x6f,uVar1,uVar2);
      if ((abStack_21e[iStack_14] == 0x90) && (abStack_21e[iStack_14 + 1] == 0)) {
        FUN_0c4161f0(0x2cd8e6a0,0x2cd8e42b,0x2cd8ef7c,0x75,uVar1,uVar2);
        uStack_c = 0;
      }
      else {
        FUN_0c4161f0(0x2cd8e5c4,0x2cd8e42b,0x2cd8ef7c,0x71,abStack_21e[iStack_14],
                     abStack_21e[iStack_14 + 1]);
      }
    }
    FUN_0c415f6c();
  }
  else {
    FUN_0c4161f0(0x2cd8e480,0x2cd8e42b,0x2cd8ef7c,0x5d,iStack_10);
    uStack_c = 0x39;
  }
  return uStack_c;
}


