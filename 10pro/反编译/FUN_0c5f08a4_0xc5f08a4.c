// FUN_0c5f08a4 @ 0xc5f08a4  (thumb)

undefined4 FUN_0c5f08a4(void)

{
  int iVar1;
  int iStack_14;
  
  iStack_14 = 0;
  iVar1 = FUN_0c110a98(0x2cb6b9e0,0x41);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbfd1b0,0);
  }
  else {
    FUN_0c1101a4(iVar1,0xe03,&iStack_14);
    FUN_0c0f9e48(iVar1);
    FUN_0c130d20(3,0x2cbfd128,iStack_14);
    iVar1 = iStack_14;
    FUN_0c130d20(3,0x2cbfd1b0,iStack_14);
    if (iVar1 < 0) {
      return 0;
    }
    if (iVar1 == 1) {
      FUN_0c5ed29c(0x2cbfd1cc);
      goto LAB_0c5f08fe;
    }
  }
  FUN_0c5ed29c(0x2cbfd1e0);
LAB_0c5f08fe:
  FUN_0c5ed29c(0x2cbfd1f4);
  return 1;
}


