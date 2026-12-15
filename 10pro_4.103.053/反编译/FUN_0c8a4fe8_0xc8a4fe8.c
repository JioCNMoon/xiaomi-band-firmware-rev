// FUN_0c8a4fe8 @ 0xc8a4fe8  (thumb)

char FUN_0c8a4fe8(uint param_1)

{
  uint uVar1;
  longlong lVar2;
  
  if (cRam20116d0c == '\0') {
    uVar1 = (uint)bRam20116eb8;
    if (uVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2ccc3734,0x2ccc3704,0x2cdfb628);
    }
    else if (param_1 < uVar1) {
      if (cRam20116eb9 != '\0') {
        if (iRam20116e98 != 0 || iRam20116e9c != 0) {
          lVar2 = FUN_0c8fadf4();
          lVar2 = lVar2 - CONCAT44(iRam20116e9c,iRam20116e98);
          return (int)(uint)((uint)lVar2 < 3) <= (int)((ulonglong)lVar2 >> 0x20);
        }
        return cRam20116eb9;
      }
      FUN_0ca4ef40(6,0,0x2ccc3778,0x2ccc3704,0x2cdfb628);
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccc3754,0x2ccc3704,0x2cdfb628,uVar1,param_1);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccc3714,0x2ccc3704,0x2cdfb628);
  }
  return false;
}


