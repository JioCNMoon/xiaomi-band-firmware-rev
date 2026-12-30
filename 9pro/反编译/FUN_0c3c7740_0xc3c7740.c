// FUN_0c3c7740 @ 0xc3c7740  (thumb)

int FUN_0c3c7740(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c1d7fe2(0x200d10e8);
  if (iVar1 == 0) {
    for (iVar1 = iRam200d10ec; (iVar1 != 0 && (*(int *)(iVar1 + 4) != param_1));
        iVar1 = *(int *)(iVar1 + iRam200d10e8 + 4)) {
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


