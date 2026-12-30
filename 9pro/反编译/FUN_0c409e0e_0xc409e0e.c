// FUN_0c409e0e @ 0xc409e0e  (thumb)

void FUN_0c409e0e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  
  sVar2 = 0;
  psVar3 = (short *)(param_1 + 0x2c);
  do {
    psVar1 = psVar3 + -2;
    psVar3 = psVar3 + 1;
    iVar4 = (int)*psVar1 - (int)*psVar3;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    sVar2 = sVar2 + (short)iVar4;
    *psVar3 = *psVar1;
  } while ((short *)(param_1 + 0x32) != psVar3);
  if (sVar2 < 0x1f5) {
    *(undefined2 *)(param_1 + 0x40) = 0;
  }
  else {
    sVar2 = *(short *)(param_1 + 0x40) + 1;
    *(short *)(param_1 + 0x40) = sVar2;
    if (2 < sVar2) {
      *(undefined1 *)(param_1 + 8) = 1;
    }
  }
  *(undefined4 *)(param_1 + 0x38) = param_3;
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  *(undefined1 *)(param_1 + 9) = param_5;
  return;
}


