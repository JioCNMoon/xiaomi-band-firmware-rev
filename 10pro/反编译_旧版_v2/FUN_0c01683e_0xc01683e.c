// FUN_0c01683e @ 0xc01683e  (FUN_0c3a2658)

uint FUN_0c01683e(byte *param_1,short *param_2,uint param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  sVar1 = (short)param_3;
  *param_2 = sVar1;
  param_2[1] = sVar1;
  param_2[2] = sVar1;
  param_2[3] = sVar1;
  for (uVar2 = param_3; uVar4 = uVar2 & 0xff, uVar4 < *param_1; uVar2 = uVar2 + 1) {
    iVar3 = *(int *)(param_1 + uVar4 * 0xc + 0xc) - *(int *)(param_1 + uVar4 * 0xc + 8);
    switch(param_1[uVar4 * 0xc + 4]) {
    case 0:
      param_3 = param_3 + 1 & 0xff;
      *param_2 = (short)(iVar3 / 0x3c) + *param_2;
      break;
    case 1:
      param_2[1] = (short)(iVar3 / 0x3c) + param_2[1];
      break;
    case 2:
      param_2[2] = (short)(iVar3 / 0x3c) + param_2[2];
      break;
    case 3:
      param_2[3] = (short)(iVar3 / 0x3c) + param_2[3];
    }
  }
  return param_3;
}


