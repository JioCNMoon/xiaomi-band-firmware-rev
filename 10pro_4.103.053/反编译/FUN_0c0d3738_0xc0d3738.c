// FUN_0c0d3738 @ 0xc0d3738  (thumb)

char FUN_0c0d3738(byte *param_1,short *param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  
  uVar2 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar4 = (ushort)*param_1;
  if (0x77 < uVar4) {
    uVar4 = 0x78;
  }
  cVar1 = '\0';
  for (; uVar2 < uVar4; uVar2 = uVar2 + 1) {
    iVar3 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
    switch(param_1[4]) {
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
    param_1 = param_1 + 0xc;
  }
  return cVar1;
}


