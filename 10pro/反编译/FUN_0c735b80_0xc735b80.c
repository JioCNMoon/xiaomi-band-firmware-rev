// FUN_0c735b80 @ 0xc735b80  (thumb)

void FUN_0c735b80(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar1 = *(int *)*puRam2013bdb4;
    if (iVar1 != 0) {
      do {
        FUN_0c72b33c(iVar1 + 8);
        FUN_0c72b33c(iVar1 + 0xc);
        FUN_0c72b33c(iVar1 + 0x10);
        FUN_0c72b33c(iVar1 + 0x14);
        FUN_0c73ada0(iVar1);
        FUN_0c73bab8(iVar1);
        iVar2 = *(int *)(iVar1 + 0x48);
        while (iVar2 != 0) {
          FUN_0c72d3a0(iVar1,iVar2,0,0,0x104,0x70);
          iVar2 = *(int *)(iVar1 + 0x48);
        }
        FUN_0c735a30(iVar1);
        iVar1 = *(int *)*puRam2013bdb4;
      } while (iVar1 != 0);
      return;
    }
  }
  else {
    FUN_0c72b33c(param_1 + 8);
    FUN_0c72b33c(param_1 + 0xc);
    FUN_0c72b33c(param_1 + 0x10);
    FUN_0c72b33c(param_1 + 0x14);
    FUN_0c73ada0(param_1);
    FUN_0c73bab8(param_1);
    iVar1 = *(int *)(param_1 + 0x48);
    while (iVar1 != 0) {
      FUN_0c72d3a0(param_1,iVar1,0,0,0x104,0x70);
      iVar1 = *(int *)(param_1 + 0x48);
    }
    FUN_0c735a30(param_1);
  }
  return;
}


