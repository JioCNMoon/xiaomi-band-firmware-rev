// FUN_0c3a82a8 @ 0xc3a82a8  (thumb)

void FUN_0c3a82a8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x10);
  if ((*(char *)(iVar5 + 0x2c4) == '\0') || (iVar4 = *(int *)(iVar5 + 0x2b8), iVar4 < 0)) {
    piVar1 = (int *)(iVar5 + 0x298);
    iVar4 = *(int *)(iVar5 + 0x2c0) + *piVar1;
    iVar3 = param_2;
    if (iVar4 < param_2) {
      iVar5 = *(int *)(iVar5 + 0x2c8);
      iVar3 = param_2 - iVar4;
    }
    if (iVar4 < param_2) {
      sVar2 = (short)iVar5 - (short)iVar3;
    }
    else {
      sVar2 = (short)*piVar1 - (short)iVar3;
    }
  }
  else {
    sVar2 = -(short)param_2;
  }
  nfccard_add_more_byd_key_success(param_1,(int)sVar2,iVar4,iVar5,param_4);
  return;
}


