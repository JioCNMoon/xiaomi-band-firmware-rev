// FUN_0c616d6c @ 0xc616d6c  (thumb)

uint FUN_0c616d6c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [128];
  
  if (bRam2014a02d == 0) {
    uVar3 = 0x2cbbcec4;
  }
  else {
    uVar3 = 0x2cbbcebc;
  }
  FUN_0cb2a138(0x2cd15538,0x2cbbff2c,0x2cd13724,0x2ce92a64,0x843,uVar3);
  if (cRam2014a02c == '\0') {
    uVar3 = 0x2cbbcec4;
  }
  else {
    uVar3 = 0x2cbbcebc;
  }
  FUN_0cb2a138(0x2cd15570,0x2cbbff2c,0x2cd13724,0x2ce92a64,0x844,uVar3);
  uVar4 = (uint)bRam2014a02d;
  if (uVar4 == 0) {
    uVar3 = 0x2cbbcec4;
  }
  else if (cRam2014a02c == '\0') {
    iVar2 = FUN_0cb21154();
    if (iVar2 == 0) {
      uVar3 = 0x2cbbcebc;
    }
    else {
      uVar3 = 0x2cbbcec4;
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
    uVar3 = 0x2cbbcec4;
  }
  FUN_0cb2a138(0x2cd155a4,0x2cbbff2c,0x2cd13724,0x2ce92a64,0x847,uVar3);
  if (uVar4 != 0) {
    uVar1 = FUN_0cb2a17c();
    func_0x0cbbb510(auStack_a0,0,0x80);
    uStack_a4 = 0x80;
    iVar2 = FUN_0cb367d8(0x10,auStack_a0,&uStack_a4);
    if (iVar2 == 0) {
      FUN_0cb2a138(0x2cd1563c,0x2cbbff2c,0x2cd13724,0x2ce92a64,0x860,uStack_a4,auStack_a0);
      uVar4 = FUN_0cb21c6c(uVar1,auStack_a0,&uStack_a4);
      FUN_0cb2a138(0x2cd15670,0x2cbbff2c,0x2cd13724,0x2ce92a64,0x862,uStack_a4,auStack_a0);
      FUN_0cb367f8(0x10,auStack_a0,uStack_a4);
    }
    else {
      FUN_0cb2a138(0x2cd155d4,0x2cbbff2c,0x2cd13724,0x2ce92a64,0x852,uVar3);
      func_0x0cbbb510(auStack_a0,0,0x80);
      FUN_0ca46938(auStack_a0,0x80,0x2cd15604,uVar1);
      uStack_a4 = func_0x0cbbb1f8(auStack_a0);
      FUN_0cb2a138(0x2cd1560c,0x2cbbff2c,0x2cd13724,0x2ce92a64,0x858,uStack_a4,auStack_a0);
      FUN_0cb367f8(0x10,auStack_a0,uStack_a4);
    }
  }
  return uVar4;
}


