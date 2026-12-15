// FUN_0c370e70 @ 0xc370e70  (thumb)

int FUN_0c370e70(int param_1)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  iVar1 = func_0x0c5975d8();
  if (iVar1 != 0) {
    pbVar3 = (byte *)(param_1 + -1);
    pbVar2 = pbVar3 + iVar1;
    iVar1 = 0;
    do {
      pbVar3 = pbVar3 + 1;
      iVar1 = iVar1 + (*pbVar3 - 0x60);
    } while (pbVar2 != pbVar3);
  }
  return iVar1;
}


