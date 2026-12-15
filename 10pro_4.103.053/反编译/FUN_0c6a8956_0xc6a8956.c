// FUN_0c6a8956 @ 0xc6a8956  (thumb)

int FUN_0c6a8956(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iStack_14;
  
  iStack_14 = param_4;
  iVar2 = FUN_0c6a8750(param_1,&iStack_14);
  iVar1 = iStack_14;
  if (iVar2 == 0) {
    if (iStack_14 == 0) {
      iVar2 = -0x16;
    }
    else {
      iVar2 = FUN_0c6a9628(0x2cc66af8,iStack_14);
      if (-1 < iVar2) {
        if ((*(int *)(iVar1 + 8) != 0) && (*(char *)(iVar1 + 0xc) != '\0')) {
          FUN_0c6a8644(iVar1);
        }
        FUN_0ca57f88(iVar1);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cc66b1c,0x2cc68e54,0x2cdcfa18);
      if ((*(int *)(iVar1 + 8) != 0) && (*(char *)(iVar1 + 0xc) != '\0')) {
        FUN_0c6a8644(iVar1);
      }
      FUN_0ca57f88(iVar1);
      iVar2 = -0x3ea;
    }
  }
  return iVar2;
}


