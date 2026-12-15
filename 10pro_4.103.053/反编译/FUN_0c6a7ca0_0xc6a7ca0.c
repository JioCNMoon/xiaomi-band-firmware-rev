// FUN_0c6a7ca0 @ 0xc6a7ca0  (thumb)

undefined4 FUN_0c6a7ca0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    iVar3 = *param_1;
    iVar1 = FUN_0ca4e878(param_2);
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
  return 0xffffffea;
}


