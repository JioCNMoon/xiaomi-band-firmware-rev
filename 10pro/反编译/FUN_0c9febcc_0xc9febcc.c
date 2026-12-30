// FUN_0c9febcc @ 0xc9febcc  (thumb)

void FUN_0c9febcc(byte *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar3;
  byte *pbVar2;
  
  if ((param_2 == param_4) && (param_2 != 0)) {
    pbVar3 = (byte *)(param_3 + -1);
    pbVar2 = param_1;
    do {
      pbVar1 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
      *pbVar3 = (byte)(0x9669 >> ((byte)(*pbVar2 ^ *pbVar2 >> 4) & 0xf)) & 1;
      pbVar2 = pbVar1;
    } while (param_1 + param_2 != pbVar1);
  }
  return;
}


