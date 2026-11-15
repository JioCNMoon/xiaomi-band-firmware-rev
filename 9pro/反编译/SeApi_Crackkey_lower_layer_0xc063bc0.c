// SeApi_Crackkey_lower_layer @ 0xc063bc0  (thumb)

byte * SeApi_Crackkey_lower_layer(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  do {
    while( true ) {
      pbVar1 = param_1;
      uVar2 = (uint)*param_1;
      if (uVar2 == 0) {
        return pbVar1;
      }
      if (uVar2 < 0x2e) break;
      param_1 = param_1 + 1;
      if (uVar2 - 0x30 < 10) {
        return pbVar1;
      }
    }
    param_1 = param_1 + 1;
  } while (uVar2 < 0x2b);
  return pbVar1;
}


