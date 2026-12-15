// FUN_0c394ee8 @ 0xc394ee8  (thumb)

uint FUN_0c394ee8(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar1 = *(byte **)(param_1 + 0x18);
  pbVar2 = *(byte **)(param_1 + 0x2c);
  pbVar3 = pbVar2;
  if (pbVar2 < pbVar1) {
    pbVar3 = pbVar1;
  }
  if (pbVar2 < pbVar1) {
    *(byte **)(param_1 + 0x2c) = pbVar1;
  }
  if (*(int *)(param_1 + 0x30) << 0x1c < 0) {
    pbVar2 = *(byte **)(param_1 + 0x10);
    pbVar1 = pbVar2;
    if (pbVar2 < pbVar3) {
      pbVar1 = pbVar3;
    }
    if (pbVar2 < pbVar3) {
      *(byte **)(param_1 + 0x10) = pbVar3;
    }
    if (*(byte **)(param_1 + 0xc) < pbVar1) {
      return (uint)**(byte **)(param_1 + 0xc);
    }
  }
  return 0xffffffff;
}


