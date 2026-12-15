// startGroup @ 0xc64969c  (thumb)

uint startGroup(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_110 [248];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c913794(0x2cc53a2c);
  if (iVar1 != 0) {
    uStack_18 = 0x2cdc9dc4;
    uStack_14 = 0x2cc53a2c;
    uVar2 = FUN_0ca4ef40(6,0,0x2cc53a54,0x2cc53114);
    return uVar2;
  }
  uStack_18 = 0x2cdc9dc4;
  uStack_14 = 0x2cc53a2c;
  FUN_0ca4ef40(6,0,0x2cc53a3c,0x2cc53114);
  func_0x0c596e18(auStack_110,0,0x100);
  FUN_0ca46938(auStack_110,0x100,0x2cbe8de4,0x2cc53a2c);
  iVar1 = FUN_0c913604(auStack_110);
  return (uint)(iVar1 == 0);
}


