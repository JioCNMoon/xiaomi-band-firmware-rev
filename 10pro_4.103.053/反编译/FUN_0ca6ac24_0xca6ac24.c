// FUN_0ca6ac24 @ 0xca6ac24  (thumb)

void FUN_0ca6ac24(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200b8060;
  FUN_0ca66738(iRam200b8060);
  iVar2 = iRam200b8060;
  *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
  *(undefined1 *)(iVar1 + 0x48) = 4;
  FUN_0ca67348(iVar1);
  FUN_0ca66b88(iVar1,*(uint *)(iVar1 + 0x4c) & 3);
  *(short *)(iVar2 + 0x50) = *(short *)(iVar2 + 0x50) + -1;
  return;
}


