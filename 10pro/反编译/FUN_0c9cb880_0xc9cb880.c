// FUN_0c9cb880 @ 0xc9cb880  (thumb)

void FUN_0c9cb880(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_2 + 0x68);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(*(int *)(param_2 + 0x3c) + 0xc) & 0xffff;
    if (uVar2 != 0) {
      iVar3 = 0;
      do {
        FUN_0c9c7308(*(undefined4 *)(iVar1 + iVar3));
        *(undefined4 *)(*(int *)(param_2 + 0x68) + iVar3) = 0;
        iVar3 = iVar3 + 8;
        iVar1 = *(int *)(param_2 + 0x68);
      } while (uVar2 * 8 - iVar3 != 0);
    }
    FUN_0c4061e8();
    *(undefined4 *)(param_2 + 0x68) = 0;
  }
  FUN_0c9d54f4(*(undefined4 *)(param_2 + 0x5c),*(undefined4 *)(param_2 + 0x54),
               *(undefined4 *)(param_2 + 0x58));
  return;
}


