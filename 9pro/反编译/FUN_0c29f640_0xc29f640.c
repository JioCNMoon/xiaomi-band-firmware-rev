// FUN_0c29f640 @ 0xc29f640  (thumb)

void FUN_0c29f640(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam200c91e4;
  FUN_0c06b0e8(6,0x2c6cd806,0x2c6d1b07,0x2c6cf0ca,iRam200c91e4);
  func_0x0c4349c0(0x200c91e8,0,0x50);
  iVar2 = 0;
  iVar3 = iVar1 * 0x14 + 0x200c91e0;
  for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
    if ((*(char *)(iVar3 + 0x51) == '\0') && (iVar2 < 4)) {
      func_0x0c4349f0(iVar2 * 0x14 + 0x200c91e8,iVar3 + 0x44);
      FUN_0c06b0e8(6,0x2c6cd819,0x2c6d1b07,0x2c6cf0ca,iVar4,
                   *(undefined4 *)(iVar2 * 0x14 + 0x200c91e8));
      iVar2 = iVar2 + 1;
    }
    iVar3 = iVar3 + -0x14;
  }
  iRam200c91e0 = iVar2;
  if (iVar2 != 0) {
    iRam200c9908 = (uRam200c91e8 / 0x15180) * 0x15180;
  }
  return;
}


