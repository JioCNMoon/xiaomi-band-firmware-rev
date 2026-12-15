// FUN_0ca384cc @ 0xca384cc  (thumb)

void FUN_0ca384cc(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((uRam200ee68c & 0x50000) != 0) {
    iVar1 = FUN_0ca35abc();
    iVar2 = *(int *)(param_1 + 0xd78) - iVar1;
    if (iVar2 != 0) {
      if (0xfffffff < uRam200ee68c) {
        FUN_0ca4ef40(6,0,0x2ccfbd04,*(int *)(param_1 + 0xd78),iVar1,iVar2);
      }
      iRam2012e1a0 = iRam2012e1a0 + 1;
      return;
    }
  }
  return;
}


