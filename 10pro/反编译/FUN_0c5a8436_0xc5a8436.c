// FUN_0c5a8436 @ 0xc5a8436  (thumb)

void FUN_0c5a8436(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((iRam2011f9b0 != 0) && (iVar1 = *(int *)(iRam2011f9b0 + 8), iVar1 != 0)) {
    iVar3 = *(int *)(iRam2011f9b0 + 4);
    if (iVar3 != 0) {
      uVar2 = FUN_0c125c38(0x2cbe6120);
      FUN_0c40a950(iVar3,uVar2);
      iVar1 = *(int *)(iRam2011f9b0 + 8);
    }
    FUN_0c5a7f04(iVar1);
    FUN_0c99bcc8(*(undefined4 *)(iRam2011f9b0 + 8));
  }
  return;
}


