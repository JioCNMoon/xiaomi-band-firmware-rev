// FUN_0c4d5670 @ 0xc4d5670  (thumb)

void FUN_0c4d5670(byte *param_1,uint param_2,uint param_3,byte param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  bVar1 = *param_1;
  if (param_2 < bVar1) {
    pbVar3 = (byte *)0x0;
    uVar2 = 0;
    param_1 = param_1 + 1;
    pbVar4 = param_1 + (short)(ushort)bVar1 * 0xe;
    do {
      if (param_1[1] == param_3) {
        if (param_2 == uVar2) {
          pbVar3 = param_1;
        }
        uVar2 = uVar2 + 1 & 0xff;
      }
      param_1 = param_1 + 0xe;
    } while (pbVar4 != param_1);
    if (pbVar3 != (byte *)0x0) {
      *pbVar3 = param_4;
    }
  }
  else {
    FUN_0c130d20(3,0x2cbb7970,0x2cb7aa24,0x2cd29304,param_2,(uint)bVar1);
  }
  return;
}


