// FUN_0c063bc2 @ 0xc063bc2  (thumb)

byte * FUN_0c063bc2(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte *pbVar1;
  uint uVar2;
  
  do {
    while( true ) {
      pbVar1 = param_3;
      uVar2 = (uint)*param_3;
      if (uVar2 == 0) {
        return pbVar1;
      }
      if (uVar2 < 0x2e) break;
      param_3 = param_3 + 1;
      if (uVar2 - 0x30 < 10) {
        return pbVar1;
      }
    }
    param_3 = param_3 + 1;
  } while (uVar2 < 0x2b);
  return pbVar1;
}


