// FUN_0c4cd6fc @ 0xc4cd6fc  (thumb)

undefined4 FUN_0c4cd6fc(uint param_1)

{
  int iVar1;
  
  iVar1 = iRam200aef68;
  if (iRam200aef68 != 0x200aef64) {
    do {
      if (*(ushort *)(iVar1 + 0xe) == param_1) {
        FUN_0c4cc424(iVar1);
        return 0;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0x200aef64);
  }
  return 0xd;
}


