// _norflash_api_free @ 0xc018180  (FUN_0c3a2658)

void _norflash_api_free(short *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  
  iVar2 = 0;
  psVar4 = param_1;
  do {
    iVar2 = iVar2 + 1;
    for (iVar3 = iVar2; iVar3 < param_2; iVar3 = iVar3 + 1) {
      sVar1 = *psVar4;
      if (param_1[iVar3] < sVar1) {
        *psVar4 = param_1[iVar3];
        param_1[iVar3] = sVar1;
      }
    }
    psVar4 = psVar4 + 1;
  } while (iVar2 < param_2 + -1);
  return;
}


