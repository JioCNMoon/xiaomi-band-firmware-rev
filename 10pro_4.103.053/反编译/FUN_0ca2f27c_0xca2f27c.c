// FUN_0ca2f27c @ 0xca2f27c  (thumb)

void FUN_0ca2f27c(byte *param_1,int param_2,undefined1 *param_3)

{
  byte *pbVar1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar2;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 8) = 0;
    *param_3 = 0;
    return;
  }
  uVar3 = 0;
  uVar5 = 0;
  uVar6 = 0;
  uVar4 = 0;
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    if ((*(byte *)(*pbVar2 + 0x2ce274c4) & 1) != 0) {
      uVar3 = uVar3 ^ uVar4;
      uVar5 = ~(uVar5 ^ uVar4);
    }
    uVar6 = uVar6 ^ *(byte *)(*pbVar2 + 0x2ce274c4);
    uVar4 = uVar4 + 1;
    pbVar2 = pbVar1;
  } while (param_1 + param_2 != pbVar1);
  *(uint *)(param_3 + 4) = uVar3;
  *(uint *)(param_3 + 8) = uVar5;
  *param_3 = (char)(uVar6 >> 2);
  return;
}


