// FUN_0c30472c @ 0xc30472c  (thumb)

undefined4 FUN_0c30472c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x1bc);
  if (*(int *)(param_1 + 0x114) != 0) {
    iVar4 = *(int *)(iVar5 + 0x38);
    if (iVar4 == 0) {
      FUN_0c303eac();
      iVar4 = *(int *)(iVar5 + 0x38);
    }
    *(int *)(iVar5 + 0x38) = iVar4 + -1;
  }
  uVar2 = *(uint *)(param_1 + 0x19c);
  if (0 < *(int *)(param_1 + 0x164)) {
    iVar4 = 0;
    do {
      while (iVar1 = FUN_0c30428c(param_1,iVar5 + 0xbc), iVar1 == 0) {
        iVar4 = iVar4 + 1;
        if (*(int *)(param_1 + 0x164) <= iVar4) {
          return 1;
        }
      }
      puVar3 = *(ushort **)(param_2 + iVar4 * 4);
      iVar4 = iVar4 + 1;
      *puVar3 = (ushort)(1 << (uVar2 & 0xff)) | *puVar3;
    } while (iVar4 < *(int *)(param_1 + 0x164));
  }
  return 1;
}


