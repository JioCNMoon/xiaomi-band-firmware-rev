// FUN_0c9aae10 @ 0xc9aae10  (thumb)

void FUN_0c9aae10(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *unaff_r4;
  int unaff_r5;
  
  if (param_4 == 0) {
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
  iVar2 = *unaff_r4;
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xbf;
  param_1[7] = 0x7fffffff;
  iVar4 = *(int *)(iVar2 + 0x44);
  param_1[0x10] = iVar2;
  param_1[0x11] = iVar4;
  *(int **)(iVar2 + 0x44) = param_1;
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


