// FUN_0c261308 @ 0xc261308  (thumb)

byte * FUN_0c261308(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  
  if (param_1 == (byte *)0x0) {
    if (param_2 != (byte *)0x0) {
      param_2 = (byte *)0x1;
    }
    return param_2;
  }
  if (param_2 != (byte *)0x0) {
    bVar1 = *param_1;
    bVar2 = *param_2;
    pbVar3 = (byte *)(uint)(bVar1 ^ bVar2);
    while ((bVar1 != 0 && (bVar2 != 0))) {
      param_1 = param_1 + 1;
      bVar1 = *param_1;
      param_2 = param_2 + 1;
      bVar2 = *param_2;
      pbVar3 = (byte *)((uint)pbVar3 | (uint)(bVar1 ^ bVar2));
    }
    return pbVar3;
  }
  return (byte *)0x1;
}


