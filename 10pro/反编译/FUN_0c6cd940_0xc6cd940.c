// FUN_0c6cd940 @ 0xc6cd940  (thumb)

float * FUN_0c6cd940(ushort *param_1,int param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  
  uVar2 = (uint)*param_1;
  if (param_2 == param_4) {
    if (param_3 < (int)uVar2) {
      iVar4 = (param_5 - param_3) / 2;
      bthci_receive(param_4 + iVar4 * 4,param_2,param_3 << 2,uVar2,param_4);
      bthci_send(param_4,0,iVar4 << 2);
      bthci_send(param_4 + (iVar4 + param_3) * 4,0,((param_5 - param_3) - iVar4) * 4);
    }
  }
  else if (param_3 < (int)uVar2) {
    bthci_send(param_4,0,param_5 << 2);
    start_btmsg_client(param_4 + ((param_5 - param_3) / 2) * 4,param_2,param_3 << 2);
  }
  else {
    start_btmsg_client(param_4);
  }
  pfVar1 = (float *)FUN_0c695d4c(param_1,param_4);
  if (*param_1 != 0) {
    iVar4 = 0;
    pfVar3 = pfVar1;
    pfVar5 = pfVar1;
    do {
      fVar6 = (float)FUN_0c36f0d8(pfVar3[1] * pfVar3[1] + *pfVar3 * *pfVar3);
      *pfVar5 = fVar6;
      pfVar5 = pfVar5 + 1;
      iVar4 = iVar4 + 1;
      pfVar3 = pfVar3 + 2;
    } while (iVar4 < (int)(uint)*param_1);
  }
  return pfVar1;
}


