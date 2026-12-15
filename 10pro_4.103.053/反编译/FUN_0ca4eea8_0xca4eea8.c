// FUN_0ca4eea8 @ 0xca4eea8  (thumb)

int FUN_0ca4eea8(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (param_3 != 0) {
    pbVar4 = (byte *)(param_1 + -1);
    pbVar2 = param_2;
    do {
      pbVar4 = pbVar4 + 1;
      pbVar3 = pbVar2 + 1;
      iVar1 = (uint)*pbVar4 - (uint)*pbVar2;
      if (iVar1 != 0) {
        return iVar1;
      }
      if (*pbVar4 == 0) {
        return 0;
      }
      pbVar2 = pbVar3;
    } while (param_2 + param_3 != pbVar3);
  }
  return 0;
}


