// FUN_0c2a7140 @ 0xc2a7140  (thumb)

int FUN_0c2a7140(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x924) != 0) {
    *(int *)(iVar2 + 0x40) = *(int *)(param_1 + 0x924);
    *(undefined4 *)(param_1 + 0x924) = 0;
  }
  iVar1 = FUN_0c2c2670(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c2b3bfc(param_1);
  FUN_0c2977bc(param_1,iVar2,1);
  FUN_0c2c1404(param_1,iVar2,1);
  return iVar1;
}


