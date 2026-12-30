// FUN_0c3bd948 @ 0xc3bd948  (thumb)

void FUN_0c3bd948(undefined4 param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  short *psVar3;
  
  iVar1 = FUN_0c1c098c(0x2c74e5f0);
  if (iVar1 == 1) {
    iVar1 = *param_2;
    if ((*(byte *)(param_2 + 2) & 0x7f) == 0x2c) {
      FUN_0c3bd8ec();
    }
    else if ((*(byte *)(param_2 + 2) & 0x7f) == 0x2e) {
      psVar3 = (short *)param_2[4];
      sVar2 = *(short *)(iVar1 + 0x40);
      if (sVar2 < *psVar3) {
        sVar2 = *psVar3;
      }
      *psVar3 = sVar2;
      sVar2 = *(short *)(iVar1 + 0x42);
      if (sVar2 < psVar3[1]) {
        sVar2 = psVar3[1];
      }
      psVar3[1] = sVar2;
    }
  }
  return;
}


