// FUN_0c1f0f88 @ 0xc1f0f88  (thumb)

int FUN_0c1f0f88(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (iRam200fea74 != 0) {
    FUN_0c1e7488();
  }
  uRam200fea70 = 0;
  uRam200fea78 = 0;
  if (iRam200fe798 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd2a7c,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b8b0);
    iVar2 = -1;
  }
  else {
    uVar1 = FUN_0c1d9c60();
    iVar2 = FUN_0c34d95c(uVar1,iRam200fe798,5);
    if (iVar2 != 0) {
      FUN_0ca4ef40(3,0,0x2cbd2b84,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b8b0,iVar2);
      return iVar2;
    }
  }
  return iVar2;
}


