// FUN_0c9e0a28 @ 0xc9e0a28  (thumb)

byte * FUN_0c9e0a28(byte *param_1,undefined4 param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  bool bVar3;
  
  if ((param_1 < (byte *)0x201285c8) || ((byte *)0x201286e0 < param_1)) {
    pbVar2 = (byte *)0x2;
  }
  else {
    func_0x0cbbb2f8();
    pbVar1 = (byte *)(uint)*param_1;
    bVar3 = pbVar1 == (byte *)0x1;
    if (bVar3) {
      pbVar1 = (byte *)0x0;
      *param_1 = 0;
      param_3 = pbRam201286f4;
    }
    else {
      param_1 = (byte *)0x3;
    }
    pbVar2 = param_1;
    if (bVar3) {
      *(byte **)(param_1 + 4) = param_3;
      pbVar2 = pbVar1;
      pbRam201286f4 = param_1;
    }
    func_0x0cbbae18();
  }
  return pbVar2;
}


