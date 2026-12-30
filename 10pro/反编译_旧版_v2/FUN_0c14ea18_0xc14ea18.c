// FUN_0c14ea18 @ 0xc14ea18  (FUN_0c3a2658)

int FUN_0c14ea18(undefined4 param_1,int param_2,int param_3,byte param_4,byte *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (param_2 != param_3) {
    pbVar1 = (byte *)(param_2 + -1);
    pbVar2 = param_5;
    do {
      while( true ) {
        pbVar1 = pbVar1 + 1;
        if ((*pbVar1 & 0x80) == 0) break;
        pbVar3 = pbVar2 + 1;
        *pbVar2 = param_4;
        pbVar2 = pbVar3;
        if (param_5 + (param_3 - param_2) == pbVar3) {
          return param_3;
        }
      }
      pbVar3 = pbVar2 + 1;
      *pbVar2 = *pbVar1;
      pbVar2 = pbVar3;
    } while (param_5 + (param_3 - param_2) != pbVar3);
  }
  return param_3;
}


