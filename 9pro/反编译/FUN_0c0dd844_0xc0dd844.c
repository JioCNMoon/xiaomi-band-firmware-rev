// FUN_0c0dd844 @ 0xc0dd844  (thumb)

undefined4 FUN_0c0dd844(int param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x1bc);
  if (*(int *)(param_1 + 0x114) != 0) {
    if (*(int *)(iVar4 + 0x38) == 0) {
      FUN_0c0dd4fa();
    }
    *(int *)(iVar4 + 0x38) = *(int *)(iVar4 + 0x38) + -1;
  }
  uVar3 = *(uint *)(param_1 + 0x19c);
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x164); iVar5 = iVar5 + 1) {
    iVar1 = FUN_0c0da5a4(param_1,iVar4 + 0xbc);
    if (iVar1 != 0) {
      puVar2 = *(ushort **)(param_2 + iVar5 * 4);
      *puVar2 = (ushort)(1 << (uVar3 & 0xff)) | *puVar2;
    }
  }
  return 1;
}


