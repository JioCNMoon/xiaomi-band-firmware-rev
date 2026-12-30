// FUN_0c15d7d4 @ 0xc15d7d4  (thumb)

int FUN_0c15d7d4(byte *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar1 = *(uint *)(param_1 + 4);
    pbVar3 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar3 = param_1 + 1;
    uVar1 = (uint)(*param_1 >> 1);
  }
  if (uVar1 != 0) {
    if (param_3 < uVar1) {
      uVar1 = param_3 + 1;
    }
    pbVar2 = pbVar3 + uVar1;
    while (pbVar2 != pbVar3) {
      pbVar2 = pbVar2 + -1;
      if (*pbVar2 == param_2) {
        return (int)pbVar2 - (int)pbVar3;
      }
    }
  }
  return -1;
}


