// FUN_0c6a7ca8 @ 0xc6a7ca8  (thumb)

undefined4 FUN_0c6a7ca8(void)

{
  int iVar1;
  int *in_r3;
  int *piVar2;
  int iVar3;
  
  iVar3 = *in_r3;
  iVar1 = FUN_0ca4e878();
  if (iVar1 != 0) {
    piVar2 = (int *)(*(int *)(iVar3 + 4) + (uint)*(byte *)(iVar3 + 8) * 0x14);
    if (*(int *)(*(int *)(iVar3 + 4) + (uint)*(byte *)(iVar3 + 8) * 0x14) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(*(int *)(iVar3 + 4) + (uint)*(byte *)(iVar3 + 8) * 0x14) = 0;
      piVar2 = (int *)(*(int *)(iVar3 + 4) + (uint)*(byte *)(iVar3 + 8) * 0x14);
    }
    *piVar2 = iVar1;
    return 0;
  }
  return 0xfffffff4;
}


