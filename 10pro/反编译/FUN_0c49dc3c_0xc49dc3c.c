// FUN_0c49dc3c @ 0xc49dc3c  (thumb)

void FUN_0c49dc3c(void)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8310();
  if (iRam201129fc != 0) {
    iRam200d3034 = iVar1;
    scrollbar_invalidate(0xb,*(undefined4 *)(iRam201129fc + iVar1 * 0x1c + 0xc),0);
    FUN_0c981584(0x160004,*(undefined4 *)(iRam201129fc + iVar1 * 0x1c + 4),1);
    FUN_0c130d20(4,0x2cbab990,0x2cb87cb4,0x2cd24e34,iVar1);
  }
  return;
}


