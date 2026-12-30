// FUN_0c066608 @ 0xc066608  (thumb)

int FUN_0c066608(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(param_1 + -1);
  pbVar2 = param_2;
  while( true ) {
    if (pbVar2 == param_2 + param_3) {
      return 0;
    }
    pbVar3 = pbVar3 + 1;
    iVar1 = (uint)*pbVar3 - (uint)*pbVar2;
    if (iVar1 != 0) break;
    pbVar2 = pbVar2 + 1;
    if (*pbVar3 == 0) {
      return 0;
    }
  }
  return iVar1;
}


