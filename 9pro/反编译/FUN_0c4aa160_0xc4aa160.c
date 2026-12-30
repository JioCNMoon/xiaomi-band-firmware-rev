// FUN_0c4aa160 @ 0xc4aa160  (thumb)

void FUN_0c4aa160(uint param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = FUN_0c4afda8(param_2);
  uVar5 = param_1 & 0xfffeffff;
  while (uVar5 != 0) {
    bVar1 = FUN_0c49d8b4(uVar5);
    uVar5 = uVar5 & ~(1 << (uint)bVar1);
    bVar2 = FUN_0c4a9f1c();
    uVar4 = (uint)bVar2;
    if (2 < uVar4) {
      uVar4 = param_1;
      func_0x0c434630(0x13,0x2c7ab0f6,0x2c7ab7e2,param_1,(uint)bVar1,param_2);
      FUN_0c064b8a(0x2c7ab779,0xce6,0x2c7ab116);
    }
    FUN_0c4aa108(1 << (uVar4 & 0xff),uVar3);
  }
  return;
}


