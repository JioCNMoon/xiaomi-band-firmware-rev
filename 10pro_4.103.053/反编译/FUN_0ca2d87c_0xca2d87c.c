// FUN_0ca2d87c @ 0xca2d87c  (thumb)

int FUN_0ca2d87c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar2 = FUN_0ca3c654(*(undefined4 *)(iVar3 + 0x104));
  if (iVar2 < 0) {
    piVar1 = (int *)FUN_0ca40254();
    return -*piVar1;
  }
  FUN_0ca57f88(iVar3);
  return 0;
}


