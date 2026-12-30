// FUN_0c3dbc92 @ 0xc3dbc92  (thumb)

byte * FUN_0c3dbc92(undefined4 param_1,uint param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  byte *pbVar2;
  
  while( true ) {
    pbVar2 = param_4;
    if (param_4 == (byte *)0x0) {
      return pbVar2;
    }
    bVar1 = *param_4;
    if (bVar1 == 0) break;
    param_4 = param_4 + 1;
    if (bVar1 != param_2) {
      return pbVar2;
    }
  }
  return pbVar2;
}


