// FUN_0c62c980 @ 0xc62c980  (thumb)

void FUN_0c62c980(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 < 1) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == 200) {
      iRam2010648c = 0;
      return;
    }
  }
  else {
    iVar3 = 0;
    iVar2 = *(int *)(param_1 + 0x14);
    do {
      while (*(char *)(iVar2 + iVar3 * 0x10) == '\x03') {
        FUN_0ca4ef40(6,0,0x2cc4e764,0x2cc4e0d8,0x2cdc77cc,*(undefined4 *)(iVar2 + iVar3 * 0x10 + 8))
        ;
        iVar1 = *(int *)(param_1 + 0x10);
        iVar3 = iVar3 + 1;
        if (iVar1 <= iVar3) goto LAB_0c62c9b0;
        iVar2 = *(int *)(param_1 + 0x14);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
LAB_0c62c9b0:
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == 200) {
      iRam2010648c = 0;
      if (iVar1 != 1) {
        iRam2010648c = 0;
        return;
      }
      iVar2 = FUN_0ca4803c(*(undefined4 *)(*(int *)(param_1 + 0x14) + 8));
      FUN_0ca4ef40(6,0,0x2cc4e780,0x2cc4e0d8,0x2cdc77cc,iVar2);
      iVar1 = iVar2;
      if (iVar2 < 0x14) {
        iVar1 = 0;
      }
      if (iVar2 < 0x14) {
        uRam20106590 = 9 < iVar2;
        uRam20106592 = (char)iVar1;
        return;
      }
      uRam20106590 = 9 < iVar2;
      uRam20106592 = 1;
      return;
    }
  }
  if (iVar2 != -4000) {
    uRam20106592 = 0;
    uRam20106590 = 0;
    return;
  }
  if (iRam2010648c < 0xf) {
    FUN_0c62c8f0();
    iRam2010648c = iRam2010648c + 1;
    FUN_0ca4ef40(6,0,0x2cc4e798,0x2cc4e0d8,0x2cdc77cc,iRam2010648c);
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc4e7b8,0x2cc4e0d8,0x2cdc77cc);
  iRam2010648c = 0;
  return;
}


