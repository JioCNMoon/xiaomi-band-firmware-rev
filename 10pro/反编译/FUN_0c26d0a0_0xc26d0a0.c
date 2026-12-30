// FUN_0c26d0a0 @ 0xc26d0a0  (thumb)

int FUN_0c26d0a0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  uVar3 = 0x2ccf6bdc;
  if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x1c3) & 2) == 0) {
    uVar3 = 0;
  }
  iVar1 = (*pcRam200c9ae0)(1,0x30);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
    iVar2 = (*pcRam200c9ae0)(1,*(undefined4 *)(iRam200c9c74 + 0xc));
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0c2397f0(&uStack_1c,0x200c9bf4,iVar1);
      if (iVar2 != 0) {
        (*pcRam200c9aec)(*(undefined4 *)(iVar1 + 0x10));
        (*pcRam200c9aec)(iVar1);
        return iVar2;
      }
      FUN_0c239854(param_1,uStack_1c);
      return 0;
    }
    (*pcRam200c9aec)(iVar1);
  }
  return 0x1b;
}


