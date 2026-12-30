// FUN_0c3bbaa8 @ 0xc3bbaa8  (thumb)

void FUN_0c3bbaa8(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x10);
  sVar1 = *(short *)(*(int *)(param_1 + 4) + 0x2d4);
  iVar2 = (int)sVar1;
  if (*(short *)(iVar3 + 0x80) < iVar2) {
    sVar1 = *(short *)(iVar3 + 0x80) + sVar1;
    *(short *)(iVar3 + 0x80) = sVar1;
    *(short *)(iVar3 + 0x82) = sVar1 + *(short *)(iVar3 + 0x98) + -1;
  }
  else {
    iVar4 = (int)*(short *)(iVar3 + 0x82);
    if (iVar4 != iVar2 * 4 && iVar4 + iVar2 * -4 < 0 == SBORROW4(iVar4,iVar2 * 4)) {
      sVar1 = *(short *)(iVar3 + 0x82) - sVar1;
      *(short *)(iVar3 + 0x82) = sVar1;
      *(short *)(iVar3 + 0x80) = sVar1 + (1 - *(short *)(iVar3 + 0x98));
    }
  }
  return;
}


