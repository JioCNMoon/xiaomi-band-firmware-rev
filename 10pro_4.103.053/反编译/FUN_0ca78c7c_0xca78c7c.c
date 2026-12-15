// FUN_0ca78c7c @ 0xca78c7c  (thumb)

uint FUN_0ca78c7c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  if (param_3 < 4) {
    uVar2 = 0;
    uVar4 = 0;
  }
  else {
    uVar2 = 0;
    uVar1 = 4;
    do {
      uVar4 = uVar1;
      uVar2 = uVar2 | *(uint *)(param_2 + -4 + uVar4) ^ *(uint *)(param_1 + -4 + uVar4);
      uVar1 = uVar4 + 4;
    } while (uVar4 + 4 <= param_3);
  }
  if (uVar4 < param_3) {
    pbVar3 = (byte *)(param_2 + uVar4);
    pbVar6 = (byte *)(param_1 + uVar4);
    do {
      pbVar5 = pbVar6 + 1;
      uVar2 = uVar2 | *pbVar6 ^ *pbVar3;
      pbVar3 = pbVar3 + 1;
      pbVar6 = pbVar5;
    } while (pbVar5 != (byte *)(param_3 + param_1));
  }
  return uVar2;
}


