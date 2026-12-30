// FUN_0c735ad0 @ 0xc735ad0  (thumb)

void FUN_0c735ad0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_0c72b33c(param_1 + 8);
  FUN_0c72b33c(param_1 + 0xc);
  FUN_0c72b33c(param_1 + 0x10);
  FUN_0c72b33c(param_1 + 0x14);
  FUN_0c73ada0(param_1);
  FUN_0c73bab8(param_1);
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      FUN_0c735a30(param_1);
      return;
    }
  }
  else {
    if (param_2 == 0) {
      do {
        FUN_0c72d3a0(param_1,iVar1,0,0,0x104,0x70);
        iVar1 = *(int *)(param_1 + 0x48);
      } while (iVar1 != 0);
      FUN_0c735a30(param_1);
      return;
    }
    do {
      if (*(int *)(param_1 + 0x60) == iVar1) break;
      FUN_0c72d3a0(param_1,iVar1,0,0,0x104,0x70);
      iVar1 = *(int *)(param_1 + 0x48);
    } while (iVar1 != 0);
  }
  uVar2 = 0x10004a0;
  if ((*(uint *)(param_1 + 0x8c) & 0x1000000) == 0) {
    uVar2 = 0x480;
  }
  *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & uVar2;
  FUN_0c73ab90(param_1);
  return;
}


