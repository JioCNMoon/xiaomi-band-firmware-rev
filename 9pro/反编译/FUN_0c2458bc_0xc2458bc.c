// FUN_0c2458bc @ 0xc2458bc  (thumb)

void FUN_0c2458bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = iRam200cc12c;
  uVar2 = 0;
  uVar4 = (uint)bRam200cc130;
  while (iVar3 = iRam200cc138, (uVar2 & 0xff) < uVar4) {
    iVar3 = FUN_0c06674e(uVar2 * 0x47 + iVar1,param_1,6,uVar2 & 0xff,param_4);
    uVar2 = uVar2 + 1;
    if (iVar3 == 0) {
      return;
    }
  }
  uVar4 = 0;
  uVar2 = (uint)bRam200cc13c;
  while ((uVar4 & 0xff) < uVar2) {
    iVar1 = FUN_0c06674e(uVar4 * 0x47 + iVar3,param_1,6,uVar4 & 0xff,param_4);
    uVar4 = uVar4 + 1;
    if (iVar1 == 0) {
      return;
    }
  }
  bRam200cc13c = (byte)(uVar2 + 1);
  if (0xf < (uVar2 + 1 & 0xff)) {
    uVar2 = 0;
    bRam200cc13c = 0xf;
  }
  iVar3 = uVar2 * 0x47 + iVar3;
  func_0x0c4349f0(iVar3,param_1,6);
  FUN_0c068350(iVar3 + 6,0x40,0x2c64bb12,param_2);
  if (iRam200cc198 == 0) {
    return;
  }
  FUN_0c4395dc();
  return;
}


