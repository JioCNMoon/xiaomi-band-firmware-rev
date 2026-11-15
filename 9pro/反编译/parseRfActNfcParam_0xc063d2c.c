// parseRfActNfcParam @ 0xc063d2c  (thumb)

int parseRfActNfcParam(uint param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((param_1 & 3) == 0) {
    if (param_1 == ((int)param_1 / 100) * 100) {
      uVar3 = (uint)((int)param_1 % 400 == 0);
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  iVar1 = *param_2;
  if (iVar1 == 1) {
    iVar1 = param_2[1] * 0x15180;
  }
  else if (iVar1 == 2) {
    iVar4 = param_2[3];
    if (iVar4 < 3) {
      param_1 = param_1 - 1;
    }
    iVar5 = (int)param_1 % 100;
    iVar1 = (((iVar4 + 9) % 0xc + 1) * 0x1a + -2) / 10 + 1 + iVar5;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 3;
    }
    iVar6 = 1;
    iVar1 = (iVar1 + (iVar5 >> 2) + (int)param_1 / 400 + ((int)param_1 / 100) * -2) % 7;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 7;
    }
    iVar1 = param_2[1] - iVar1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 7;
    }
    while ((iVar6 < param_2[2] &&
           (iVar1 + 7 < *(int *)((uVar3 * 0xc + iVar4 + -1) * 4 + 0x2c5e5408)))) {
      iVar6 = iVar6 + 1;
      iVar1 = iVar1 + 7;
    }
    iVar1 = iVar1 * 0x15180;
    piVar2 = (int *)(uVar3 * 0x30 + 0x2c5e5408);
    for (iVar5 = 0; iVar5 < iVar4 + -1; iVar5 = iVar5 + 1) {
      iVar1 = *piVar2 * 0x15180 + iVar1;
      piVar2 = piVar2 + 1;
    }
  }
  else if (iVar1 == 0) {
    iVar1 = (param_2[1] + -1) * 0x15180;
    if ((uVar3 != 0) && (0x3b < param_2[1])) {
      iVar1 = iVar1 + 0x15180;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + param_2[4] + param_3;
}


