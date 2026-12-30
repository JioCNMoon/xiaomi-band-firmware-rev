// FUN_0c64d12c @ 0xc64d12c  (thumb)

int FUN_0c64d12c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c2e8f98(*(undefined4 *)(param_1 + 0x30));
  FUN_0c130d20(6,0x2cc14d88,0x2cb9da58,0x2cd4ad08,uVar1);
  iVar2 = FUN_0c2f0434(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc));
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cc14da8,0x2cb9da58,0x2cd4ad08,uVar1);
    iVar2 = -1;
  }
  return iVar2;
}


