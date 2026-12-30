// FUN_0c1768a4 @ 0xc1768a4  (thumb)

int FUN_0c1768a4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (*pcRam200c96b8)(0x30);
  if (iVar1 != 0) {
    func_0x0c4c8980(iVar1,0,0x30);
    *(undefined4 *)(iVar1 + 0xc) = 0x10;
    if (param_1 != 0) {
      iVar2 = func_0x0c4c85b0(param_1);
      iVar3 = (*pcRam200c96b8)(iVar2 + 1);
      if (iVar3 != 0) {
        func_0x0c4c8db0(iVar3,param_1,iVar2 + 1);
        *(int *)(iVar1 + 0x10) = iVar3;
        return iVar1;
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    png_set_keep_unknown_chunks(iVar1);
  }
  return 0;
}


