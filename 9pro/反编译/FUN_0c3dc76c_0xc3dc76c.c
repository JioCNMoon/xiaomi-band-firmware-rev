// FUN_0c3dc76c @ 0xc3dc76c  (thumb)

void FUN_0c3dc76c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  iVar1 = iRam200a2ffc;
  if (iRam200a2ffc == 0) {
    uVar2 = 0x2c7550fd;
  }
  else {
    if (*(int *)(iRam200a2ffc + 0x20) != 0) {
      FUN_0c06b0e8(6,0x2c7550d6,0x2c6d53ef,0x2c758c89,in_r3);
      FUN_0c3dc6a4(*(undefined4 *)(iVar1 + 0x20),((uint)*(byte *)(iVar1 + 0x25) << 0x19) >> 0x1f,
                   *(byte *)(iVar1 + 0x26) & 1);
      return;
    }
    uVar2 = 0x2c7550d6;
  }
  FUN_0c06b0e8(6,uVar2,0x2c6d53ef,0x2c758c89,in_r3);
  FUN_0c3dc66c();
  return;
}


