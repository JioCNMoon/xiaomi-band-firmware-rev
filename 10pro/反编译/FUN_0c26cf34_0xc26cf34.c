// FUN_0c26cf34 @ 0xc26cf34  (thumb)

int FUN_0c26cf34(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  uVar3 = ((uint)*(byte *)(param_2 + 0x1c3) << 0x1e) >> 0x1f;
  if ((int)((uint)*(byte *)(param_2 + 0x1c3) << 0x1e) < 0) {
    if (*(char *)(param_1 + 0xcdc) == '\x01') {
      uVar3 = 0x2ccf6c00;
    }
    else {
      uVar3 = 0x2ccf6bdc;
    }
  }
  iVar1 = (*pcRam200c9ae0)(1,0x30);
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0xc) = uVar3;
    iVar2 = (*pcRam200c9ae0)(1,*(undefined4 *)(iRam200c9c74 + 0xc));
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0c2397f0(&uStack_24,0x200c9c30,iVar1);
      if (iVar2 == 0) {
        FUN_0c23981c(param_1,param_2,param_3,uStack_24);
        return 0;
      }
      (*pcRam200c9aec)(*(undefined4 *)(iVar1 + 0x10));
      (*pcRam200c9aec)(iVar1);
      return iVar2;
    }
    (*pcRam200c9aec)(iVar1);
  }
  return 0x1b;
}


