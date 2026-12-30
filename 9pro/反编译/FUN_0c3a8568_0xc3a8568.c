// FUN_0c3a8568 @ 0xc3a8568  (thumb)

void FUN_0c3a8568(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  
  uVar2 = FUN_0c1d37e0(*(undefined4 *)(param_1 + 0x29c));
  *(undefined4 *)(unaff_r4 + 0x2c0) = uVar2;
  FUN_0c3a844e();
  iVar3 = *(int *)(unaff_r4 + 0x2c0);
  iVar4 = *(int *)(unaff_r4 + 0x2c8);
  *(bool *)(unaff_r4 + 0x2c4) = iVar4 < iVar3;
  if (iVar4 < iVar3) {
    iVar5 = iVar4;
    if (*(char *)(unaff_r4 + 0x2b5) == '\0') {
      iVar5 = 0;
    }
  }
  else if (*(char *)(unaff_r4 + 0x2b0) == '\b') {
    iVar5 = iVar4 - iVar3;
  }
  else if (*(char *)(unaff_r4 + 0x2b0) == '\t') {
    iVar5 = iVar4 / 2 - iVar3 / 2;
  }
  else {
    iVar5 = 0;
  }
  *(int *)(unaff_r4 + 0x298) = iVar5;
  if ((iVar4 < iVar3) && (-1 < *(int *)(unaff_r4 + 0x2b8))) {
    sVar1 = (short)iVar3 + (short)*(int *)(unaff_r4 + 0x2b8);
    nfccard_add_more_byd_key_success(*(undefined4 *)(unaff_r4 + 0x2a4),(int)sVar1);
    FUN_0c1bbaba(*(undefined4 *)(unaff_r4 + 0x2a4),1);
    sVar1 = sVar1 + (short)*(undefined4 *)(unaff_r4 + 0x2c0);
  }
  else {
    FUN_0c1bba44(*(undefined4 *)(unaff_r4 + 0x2a4),1);
    sVar1 = *(short *)(unaff_r4 + 0x2c0);
  }
  FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0x2ac),(int)sVar1);
  FUN_0c3a82e0();
  if ((*(char *)(unaff_r4 + 0x2b4) == '\0') || (*(char *)(unaff_r4 + 0x2c4) == '\0')) {
    FUN_0c3a8398();
  }
  else {
    FUN_0c3a84fc();
  }
  return;
}


