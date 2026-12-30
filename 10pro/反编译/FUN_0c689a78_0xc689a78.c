// FUN_0c689a78 @ 0xc689a78  (thumb)

int FUN_0c689a78(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 < *(int *)(param_1 + 0x18)) {
    iVar3 = *(int *)(param_1 + 0x10);
    iVar1 = iVar3 + iVar2 * 0x14;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(int *)(param_1 + 0x14) = iVar2 + 1;
    if ((param_2 != 0) && (0 < param_3)) {
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined1 *)(iVar3 + iVar2 * 0x14) = 0;
      *(int *)(iVar1 + 0xc) = param_2;
      *(int *)(iVar1 + 0x10) = param_3;
      return iVar1;
    }
  }
  return 0;
}


