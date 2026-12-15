// FUN_0c76b72c @ 0xc76b72c  (thumb)

int FUN_0c76b72c(void)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*pbVar3);
    if (iVar1 != 0) {
      uVar2 = (uint)*pbVar3;
      goto LAB_0c76b760;
    }
    pbVar3 = pbVar3 + 0x40;
  } while (pbVar3 != (byte *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
  uVar2 = 0;
LAB_0c76b760:
  if (1 < uVar2) {
    iVar1 = uVar2 - 5;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 0;
}


