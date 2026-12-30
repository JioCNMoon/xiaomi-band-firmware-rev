// FUN_0c64dff8 @ 0xc64dff8  (thumb)

void FUN_0c64dff8(code *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = iRam200df4f0;
  if (iRam200df4f0 != 0x200df4ec) {
    do {
      iVar2 = *(int *)(iVar3 + 0x30);
      (*param_1)(param_2,param_3,iVar2,*(undefined1 *)(iVar2 + 0x3e),*(undefined1 *)(iVar3 + 0xe),
                 *(undefined1 *)(iVar2 + 0x3d),iVar2 + 0x18);
      piVar1 = (int *)(iVar3 + 4);
      iVar3 = *piVar1;
    } while (*piVar1 != 0x200df4ec);
  }
  return;
}


