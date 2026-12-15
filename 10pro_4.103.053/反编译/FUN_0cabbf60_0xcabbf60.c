// FUN_0cabbf60 @ 0xcabbf60  (thumb)

void FUN_0cabbf60(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(ushort *)(param_1 + 0x10) & 0xf;
  if ((((*(ushort *)(param_1 + 0x10) & 0xf) == 0) && (iVar2 = *(int *)(param_1 + 0x26c), iVar2 != 0)
      ) && (*(char *)(iVar2 + 0x7c) != '\0')) {
    FUN_0cabd0c8(iVar2);
    FUN_0cabc90c(iVar2,uVar1);
    FUN_0cabc70c(iVar2);
    *(uint *)(iVar2 + 0x78) = uVar1;
    *(char *)(iVar2 + 0x7c) = (char)uVar1;
    FUN_0c914ef4(iVar2);
    *(uint *)(param_1 + 0x26c) = uVar1;
    return;
  }
  return;
}


