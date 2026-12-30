// FUN_0c197f1c @ 0xc197f1c  (thumb)

bool FUN_0c197f1c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(*(int *)(iVar3 + 0x54) + 0x24);
  if (uVar1 < uVar2) {
    *(uint *)(param_1 + 8) = *(ushort *)(iVar3 + 0x12) + uVar1;
    *(undefined1 *)(iVar3 + 0x5c) = 7;
    *(undefined4 *)(*(int *)(param_1 + 4) + 100) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x24);
  }
  return uVar1 < uVar2;
}


