// FUN_0c2ca374 @ 0xc2ca374  (thumb)

int FUN_0c2ca374(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  uVar3 = 0x2cd97bc0;
  if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x1c3) & 2) == 0) {
    uVar3 = 0;
  }
  iVar1 = (*pcRam200d3008)(1,0x30);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
    iVar2 = (*pcRam200d3008)(1,*(undefined4 *)(iRam200d31b8 + 0xc));
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0c296e18(&uStack_1c,0x200d3138,iVar1);
      if (iVar2 != 0) {
        (*pcRam200d3014)(*(undefined4 *)(iVar1 + 0x10));
        (*pcRam200d3014)(iVar1);
        return iVar2;
      }
      FUN_0c296e80(param_1,uStack_1c);
      return 0;
    }
    (*pcRam200d3014)(iVar1);
  }
  return 0x1b;
}


