// FUN_0c9b0bb4 @ 0xc9b0bb4  (thumb)

undefined4 FUN_0c9b0bb4(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_20;
  uint auStack_1c [2];
  
  if (param_1 == 0) {
    return 0;
  }
  if (cRam2011f781 == '\0') {
    uVar1 = FUN_0c9b08d8();
    uVar2 = FUN_0c9b14b8(uVar1,0x200ec5f0,0x22);
    uVar4 = uVar2 >> 0x10;
    if (((uVar2 & 0xffff) != 0) || (uVar4 == 0xffff)) {
      FUN_0ca4ef40(3,0,0x2ccf3be4,0x2ce123fc,uVar1,uVar4,uVar2 & 0xffff);
      return 0;
    }
    cRam2011f781 = '\x01';
    FUN_0ca4ef40(6,0,0x2ccf3c30,0x2ce123fc,uVar1,uVar4);
  }
  uStack_20 = 0;
  auStack_1c[0] = 0;
  iVar3 = FUN_0c9b18b4(0x200ec5f0,0x22,param_1,&uStack_20,auStack_1c);
  if (iVar3 == 0) {
    FUN_0ca4ef40(6,0,0x2ccf3c70,0x2ce123fc,param_1);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccf3cb0,0x2ce123fc,auStack_1c[0],param_1);
    iVar3 = FUN_0c993e54(auStack_1c[0] & 0xffff,uStack_20);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2ccf3cf4,0x2ce123fc,iVar3,param_1);
      return 0;
    }
  }
  return 1;
}


