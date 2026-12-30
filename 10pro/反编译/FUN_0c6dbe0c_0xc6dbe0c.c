// FUN_0c6dbe0c @ 0xc6dbe0c  (thumb)

void FUN_0c6dbe0c(byte *param_1,byte *param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  
  iVar6 = 0;
  uVar4 = param_4 & 3;
  if ((int)param_4 < 1) {
    uVar4 = -(-param_4 & 3);
  }
  for (; iVar6 < param_5; iVar6 = iVar6 + 1) {
    iVar1 = 0;
    pbVar2 = param_2;
    pbVar5 = param_1;
    while( true ) {
      iVar3 = param_4 - uVar4;
      if ((int)(param_4 - uVar4) <= (int)pbVar5 - (int)param_1) break;
      iVar1 = (pbVar2[3] - 0x80) * ((uint)pbVar5[3] - param_6) +
              (pbVar2[2] - 0x80) * ((uint)pbVar5[2] - param_6) +
              (pbVar2[1] - 0x80) * ((uint)pbVar5[1] - param_6) +
              (*pbVar2 - 0x80) * ((uint)*pbVar5 - param_6) + iVar1;
      pbVar2 = pbVar2 + 4;
      pbVar5 = pbVar5 + 4;
    }
    for (; iVar3 < (int)param_4; iVar3 = iVar3 + 1) {
      iVar1 = (param_2[iVar3] - 0x80) * ((uint)param_1[iVar3] - param_6) + iVar1;
    }
    *(int *)(param_3 + iVar6 * 4) = iVar1;
    param_2 = param_2 + param_4;
  }
  return;
}


