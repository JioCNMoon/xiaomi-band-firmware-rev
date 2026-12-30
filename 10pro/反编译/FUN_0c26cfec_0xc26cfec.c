// FUN_0c26cfec @ 0xc26cfec  (thumb)

int FUN_0c26cfec(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x1c3);
  uVar4 = (uVar3 << 0x1e) >> 0x1f;
  if (((int)(uVar3 << 0x1e) < 0) && (uVar4 = 0x2ccf6c00, *(char *)(param_2 + 0xcdc) != '\x01')) {
    uVar4 = 0x2ccf6bdc;
  }
  iVar1 = (*pcRam200c9ae0)(1,0x30);
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0xc) = uVar4;
    iVar2 = (*pcRam200c9ae0)(1,*(undefined4 *)(iRam200c9c74 + 0xc));
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0c2397f0(&uStack_1c,0x200c9c30,iVar1);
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


