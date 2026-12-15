// FUN_0c74a878 @ 0xc74a878  (thumb)

void FUN_0c74a878(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cStack_19;
  int iStack_18;
  int iStack_14;
  
  if (iRam2010d234 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9ec8,0x2cc877b8,0x2cc52434);
    return;
  }
  iStack_18 = *(int *)(iRam2010d234 + 0x38);
  if (*(char *)(iRam2010d234 + 0x2c) != '\x01') {
    FUN_0ca46938(0x2010d1f4,0x40,0x2cc651a8,iStack_18,*(undefined4 *)(iRam2010d234 + 0x34));
    iVar3 = *(int *)(iRam2010d234 + 100);
    if (*(int *)(iRam2010d234 + 0x38) < iVar3) {
      iVar4 = *(int *)(iRam2010d234 + 0x60);
    }
    else if ((*(int *)(iRam2010d234 + 0x38) != iVar3) ||
            (iVar4 = *(int *)(iRam2010d234 + 0x60), iVar4 <= *(int *)(iRam2010d234 + 0x34))) {
      uVar2 = FUN_0ca41974(0x2cc870ec);
      FUN_0ca46938(0x2010d1b4,0x40,uVar2,*(undefined4 *)(iRam2010d234 + 100),
                   *(undefined4 *)(iRam2010d234 + 0x60));
      return;
    }
    FUN_0ca46938(0x2010d1b4,0x40,0x2cc651a8,iVar3,iVar4);
    return;
  }
  bVar1 = false;
  iStack_14 = *(int *)(iRam2010d234 + 100);
  cStack_19 = '\0';
  if (iStack_14 < iStack_18) {
    bVar1 = true;
  }
  else if (iStack_14 == iStack_18) {
    bVar1 = *(int *)(iRam2010d234 + 0x60) <= *(int *)(iRam2010d234 + 0x34);
  }
  FUN_0c72cd5c(&iStack_18,&cStack_19);
  if (cStack_19 == '\0') {
    uVar2 = FUN_0ca41974(0x2cc870d8);
  }
  else {
    uVar2 = FUN_0ca41974(0x2cc870c0);
  }
  FUN_0ca46938(0x2010d1f4,0x40,uVar2,iStack_18,*(undefined4 *)(iRam2010d234 + 0x34));
  FUN_0c72cd5c(&iStack_14,&cStack_19);
  if (cStack_19 == '\0') {
    if (bVar1) {
      uVar2 = FUN_0ca41974(0x2cc870d4);
    }
    else {
      uVar2 = FUN_0ca41974(0x2cc870d8);
    }
  }
  else if (bVar1) {
    uVar2 = FUN_0ca41974(0x2cc870bc);
  }
  else {
    uVar2 = FUN_0ca41974(0x2cc870c0);
  }
  FUN_0ca46938(0x2010d1b4,0x40,uVar2,iStack_14,*(undefined4 *)(iRam2010d234 + 0x60));
  return;
}


