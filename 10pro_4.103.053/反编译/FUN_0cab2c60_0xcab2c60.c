// FUN_0cab2c60 @ 0xcab2c60  (thumb)

int FUN_0cab2c60(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = iRam200ef150;
  if (iRam200ef150 != 0x200ef14c) {
    do {
      if (*(ushort *)(iVar4 + 0xe) == param_1) {
        uVar1 = FUN_0caaf2b4(0x2cbe524c);
        if (2 < uVar1) {
          FUN_0c1e805c(0x2cd0886c,0x2ce469f0,param_1);
        }
        FUN_0cab9f68(iVar4);
        FUN_0caaddec(iVar4);
        iVar2 = FUN_0caab758(iVar4 + 0x3c);
        if (iVar2 == 0) {
          return 0;
        }
        uVar1 = FUN_0caaf2b4(0x2cbe524c);
        if (2 < uVar1) {
          uVar3 = FUN_0caab758(iVar4 + 0x3c);
          FUN_0c1e805c(0x2cd08890,0x2ce469f0,uVar3);
        }
        if (*(char *)(iVar4 + 0x10c) == '\0') {
          return iVar4;
        }
        *(byte *)(iVar4 + 0xf8) = *(byte *)(iVar4 + 0xf8) & 0xfe;
        if (*(int *)(iVar4 + 0x104) != 0) {
          FUN_0c1e8120();
          *(undefined4 *)(iVar4 + 0x104) = 0;
        }
        return 0;
      }
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != 0x200ef14c);
  }
  iVar4 = FUN_0caaf2b4(0x2cbe524c);
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = FUN_0ca4ef74(6,0x2cd08844);
  return iVar4;
}


