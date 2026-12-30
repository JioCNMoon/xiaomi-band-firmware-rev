// FUN_0c324e78 @ 0xc324e78  (thumb)

void FUN_0c324e78(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = iRam200d5160;
  if (iRam200d5158 == 0) {
    bVar1 = true;
    for (iVar3 = iRam200d5150; iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
      if (*(int *)(iVar3 + 0x108) << 0x1d < 0) {
        FUN_0c46a160(iVar3);
        bVar1 = false;
      }
    }
  }
  else {
    borderRightWidth(0);
    bVar1 = false;
  }
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
    if (*(int *)(iVar2 + 8) << 0x1d < 0) {
      FUN_0c323f0c(iVar2,1);
      bVar1 = false;
    }
  }
  if (bVar1) {
    FUN_0c42695c();
  }
  else {
    uRam200d5330 = FUN_0c4288ec(uRam200d5138,3000,1,&UNK_0c3a7e11,0,0);
  }
  return;
}


