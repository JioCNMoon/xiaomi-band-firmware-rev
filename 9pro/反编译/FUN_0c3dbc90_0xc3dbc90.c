// FUN_0c3dbc90 @ 0xc3dbc90  (thumb)

byte * FUN_0c3dbc90(byte *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  while( true ) {
    pbVar2 = param_1;
    if (param_1 == (byte *)0x0) {
      return pbVar2;
    }
    bVar1 = *param_1;
    if (bVar1 == 0) break;
    param_1 = param_1 + 1;
    if (bVar1 != param_2) {
      return pbVar2;
    }
  }
  return pbVar2;
}


