// FUN_0c01683c @ 0xc01683c  (FUN_0c3a2658)

char FUN_0c01683c(byte *param_1,short *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  cVar1 = '\0';
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  for (uVar2 = 0; uVar4 = uVar2 & 0xff, uVar4 < *param_1; uVar2 = uVar2 + 1) {
    iVar3 = *(int *)(param_1 + uVar4 * 0xc + 0xc) - *(int *)(param_1 + uVar4 * 0xc + 8);
    switch(param_1[uVar4 * 0xc + 4]) {
    case 0:
      cVar1 = cVar1 + '\x01';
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
  return cVar1;
}


