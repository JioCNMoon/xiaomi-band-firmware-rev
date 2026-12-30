// FUN_0c3a8560 @ 0xc3a8560  (thumb)

void FUN_0c3a8560(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = FUN_0c1d37e0(*(undefined4 *)(param_1 + 0x29c),0);
  *(undefined4 *)(param_1 + 0x2c0) = uVar2;
  FUN_0c3a844e(param_1);
  iVar3 = *(int *)(param_1 + 0x2c0);
  iVar4 = *(int *)(param_1 + 0x2c8);
  *(bool *)(param_1 + 0x2c4) = iVar4 < iVar3;
  if (iVar4 < iVar3) {
    iVar5 = iVar4;
    if (*(char *)(param_1 + 0x2b5) == '\0') {
      iVar5 = 0;
    }
  }
  else if (*(char *)(param_1 + 0x2b0) == '\b') {
    iVar5 = iVar4 - iVar3;
  }
  else if (*(char *)(param_1 + 0x2b0) == '\t') {
    iVar5 = iVar4 / 2 - iVar3 / 2;
  }
  else {
    iVar5 = 0;
  }
  *(int *)(param_1 + 0x298) = iVar5;
  if ((iVar4 < iVar3) && (-1 < *(int *)(param_1 + 0x2b8))) {
    sVar1 = (short)iVar3 + (short)*(int *)(param_1 + 0x2b8);
    nfccard_add_more_byd_key_success(*(undefined4 *)(param_1 + 0x2a4),(int)sVar1);
    FUN_0c1bbaba(*(undefined4 *)(param_1 + 0x2a4),1);
    sVar1 = sVar1 + (short)*(undefined4 *)(param_1 + 0x2c0);
  }
  else {
    FUN_0c1bba44(*(undefined4 *)(param_1 + 0x2a4),1);
    sVar1 = *(short *)(param_1 + 0x2c0);
  }
  FUN_0c1b913a(*(undefined4 *)(param_1 + 0x2ac),(int)sVar1);
  FUN_0c3a82e0(param_1);
  if ((*(char *)(param_1 + 0x2b4) == '\0') || (*(char *)(param_1 + 0x2c4) == '\0')) {
    FUN_0c3a8398(param_1);
  }
  else {
    FUN_0c3a84fc();
  }
  return;
}


