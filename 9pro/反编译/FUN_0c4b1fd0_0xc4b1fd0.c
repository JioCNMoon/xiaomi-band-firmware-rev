// FUN_0c4b1fd0 @ 0xc4b1fd0  (thumb)

byte * FUN_0c4b1fd0(byte *param_1,undefined4 param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  bool bVar3;
  
  if ((param_1 < (byte *)0x200eb050) || ((byte *)0x200eb168 < param_1)) {
    pbVar2 = (byte *)0x2;
  }
  else {
    func_0x0c4349d0();
    pbVar1 = (byte *)(uint)*param_1;
    bVar3 = pbVar1 == (byte *)0x1;
    if (bVar3) {
      pbVar1 = (byte *)0x0;
      *param_1 = 0;
      param_3 = pbRam200eb17c;
    }
    else {
      param_1 = (byte *)0x3;
    }
    pbVar2 = param_1;
    if (bVar3) {
      *(byte **)(param_1 + 4) = param_3;
      pbVar2 = pbVar1;
      pbRam200eb17c = param_1;
    }
    func_0x0c4347c8();
  }
  return pbVar2;
}


