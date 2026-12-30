// FUN_0c149284 @ 0xc149284  (thumb)

void FUN_0c149284(void)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = iRam200b24d4;
  FUN_0c1463e4(iRam200b24d4);
  FUN_0c145790(iVar2);
  iVar3 = iRam200b24d4;
  psVar1 = (short *)(iRam200b24d4 + 0x44);
  *(undefined1 *)(iRam200b24d4 + 0x3c) = 2;
  *(short *)(iVar3 + 0x44) = *psVar1 + 1;
  *(undefined1 *)(iVar2 + 0x3c) = 4;
  FUN_0c14595c(iVar2,*(uint *)(iVar2 + 0x40) & 3);
  *(undefined1 *)(iVar3 + 0x3c) = 3;
  *(short *)(iVar3 + 0x44) = *(short *)(iVar3 + 0x44) + -1;
  return;
}


