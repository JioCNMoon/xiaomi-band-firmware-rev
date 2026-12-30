// FUN_0c9aae00 @ 0xc9aae00  (thumb)

void FUN_0c9aae00(int *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar4 = param_1[0xb];
  }
  else {
    iVar4 = param_1[0xb];
    param_1[0x12] = unaff_r5;
  }
  if (iVar4 == 0) {
    iVar4 = param_1[0xe];
    param_1[0xb] = 0x200eb684;
  }
  else {
    iVar4 = param_1[0xe];
  }
  if (iVar4 == 0) {
    param_1[0xe] = 0x2013ed4c;
    iVar4 = *param_1;
  }
  else {
    iVar4 = *param_1;
  }
  if (iVar4 == 0) {
    *param_1 = unaff_r5;
  }
  bVar1 = *(byte *)(param_1 + 6);
  if ((bVar1 & 3) == 0) {
    bVar1 = bVar1 & 0xfc | 2;
    *(byte *)(param_1 + 6) = bVar1;
  }
  if ((bVar1 & 0xc) == 0) {
    *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xf3 | 4;
  }
  param_1[8] = 0x7fffffff;
  param_1[9] = 0;
  iVar4 = iRam200eb684;
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xbf;
  param_1[7] = 0x7fffffff;
  iVar2 = *(int *)(iVar4 + 0x44);
  param_1[0x10] = iVar4;
  param_1[0x11] = iVar2;
  *(int **)(iVar4 + 0x44) = param_1;
  piVar3 = param_1;
  if (param_1[0x11] != 0) {
    *(int **)(param_1[0x11] + 0x40) = param_1;
  }
  do {
    if ((code *)piVar3[0xd] != (code *)0x0) {
      (*(code *)piVar3[0xd])(param_1,1,0);
      return;
    }
    piVar3 = (int *)*piVar3;
  } while (piVar3 != (int *)0x0);
  return;
}


