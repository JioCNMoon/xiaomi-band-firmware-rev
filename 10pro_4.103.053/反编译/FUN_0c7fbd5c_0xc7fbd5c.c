// FUN_0c7fbd5c @ 0xc7fbd5c  (thumb)

undefined4 FUN_0c7fbd5c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (iRam20113eac != 0) {
    FUN_0c7fbca4();
    if (iRam20113eac == 0) {
      FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea1b0);
      iVar2 = iRam20113eac;
    }
    else {
      iVar3 = 0;
      iVar2 = iRam20113eac;
      do {
        iVar1 = *(int *)(iVar2 + iVar3 * 4 + 0x18);
        if (iVar1 != 0) {
          FUN_0c5f7534(iVar1,0,*(undefined4 *)(iVar3 * 4 + 0x20113e84),0,0,0);
          iVar2 = iRam20113eac;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 5);
    }
    if (*(int *)(iVar2 + 0x14) != 0) {
      FUN_0c5f97ec(*(int *)(iVar2 + 0x14),uRam20113e80);
    }
    return 1;
  }
  FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea1c4);
  return 0;
}


