// FUN_0c3ca970 @ 0xc3ca970  (thumb)

bool FUN_0c3ca970(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  
  if (cRam200bd29c != '\0') {
    FUN_0c06b0e8(6,0x2c74efa4,0x2c68549b,0x2c750a19);
    return false;
  }
  uVar2 = (uint)bRam200bd420;
  if (uVar2 == 0) {
    uVar1 = 0x2c74efc4;
  }
  else {
    if (uVar2 <= param_1) {
      FUN_0c06b0e8(6,0x2c74efe4,0x2c68549b,0x2c750a19,uVar2,param_1);
      return false;
    }
    if (cRam200bd421 != '\0') {
      if (iRam200bd408 == 0 && iRam200bd40c == 0) {
        return (bool)cRam200bd421;
      }
      lVar3 = FUN_0c3e1a9c();
      lVar3 = lVar3 - CONCAT44(iRam200bd40c,iRam200bd408);
      return (int)(uint)((uint)lVar3 < 3) <= (int)((ulonglong)lVar3 >> 0x20);
    }
    uVar1 = 0x2c74f008;
  }
  FUN_0c06b0e8(6,uVar1,0x2c68549b,0x2c750a19);
  return false;
}


