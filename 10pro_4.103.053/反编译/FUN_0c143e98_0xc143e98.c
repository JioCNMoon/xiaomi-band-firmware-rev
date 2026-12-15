// FUN_0c143e98 @ 0xc143e98  (thumb)

int FUN_0c143e98(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  while (iVar3 = iVar1, iVar3 != 0) {
    param_1 = iVar3;
    iVar1 = *(int *)(iVar3 + 4);
  }
  iVar1 = FUN_0c175b60(0x20101310);
  do {
    if (iVar1 == 0) {
      FUN_0c175ce8(2,0x2cbda514,0x14e,0x2cd81030,0x2cbda568);
      return 0;
    }
    if (*(int *)(iVar1 + 0x2d0) != 0) {
      iVar3 = 0;
      piVar2 = (int *)(*(int *)(iVar1 + 0x2b4) + -4);
      do {
        piVar2 = piVar2 + 1;
        iVar3 = iVar3 + 1;
        if (*piVar2 == param_1) {
          return iVar1;
        }
      } while (iVar3 != *(int *)(iVar1 + 0x2d0));
    }
    iVar1 = FUN_0c175b80(0x20101310,iVar1);
  } while( true );
}


