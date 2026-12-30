// FUN_0c05d568 @ 0xc05d568  (thumb)

undefined4 FUN_0c05d568(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  
  cVar3 = '\n';
  do {
    iVar1 = FUN_0c05c6c0(1,0x77c,iRam200b6750 + 8);
    if ((iVar1 == 0) && (iVar1 = FUN_0c05c6c0(0,0x7fc0,iRam200b6750 + 0xc), iVar1 == 0)) {
      if (*(uint *)(iRam200b6750 + 8) >> 0x10 == 0xcaca) {
        *(uint *)(iRam200b6750 + 8) = *(uint *)(iRam200b6750 + 8) & 0xffff;
        break;
      }
      uVar2 = 2000;
    }
    else {
      uVar2 = 1000;
    }
    cVar3 = cVar3 + -1;
    wzpgUPdkovAeDCtl(uVar2);
  } while (cVar3 != '\0');
  FUN_0c06b0e8(7,0x2c5e01e3,0x2c5e2dce,*(undefined4 *)(iRam200b6750 + 8));
  FUN_0c06b0e8(7,0x2c5e0205,0x2c5e2dce,*(undefined4 *)(iRam200b6750 + 0xc));
  if ((*(int *)(iRam200b6750 + 8) == 0x9217) || (*(int *)(iRam200b6750 + 8) == 0x9220)) {
    uVar2 = 0;
  }
  else {
    FUN_0c06b0e8(3,0x2c5e0220,0x2c5e2dce);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


