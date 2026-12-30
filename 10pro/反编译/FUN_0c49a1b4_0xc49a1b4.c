// FUN_0c49a1b4 @ 0xc49a1b4  (thumb)

void FUN_0c49a1b4(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = func_0x0c4c8310();
  iVar1 = iRam201126c0;
  if (uVar2 < 7) {
    iVar3 = iRam201126c0 + uVar2 * 0x14;
    *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) ^ 1;
  }
  FUN_0c99d07c(*(undefined4 *)(iVar1 + 4));
  return;
}


