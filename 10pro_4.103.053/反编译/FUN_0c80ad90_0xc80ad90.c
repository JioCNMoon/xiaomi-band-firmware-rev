// FUN_0c80ad90 @ 0xc80ad90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c80ad90(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = iRam20114170;
  if (((iRam20114170 != 0) && (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) == '\0')) &&
     (*(int *)(iVar1 + 0xb0) < 1)) {
    FUN_0c80ac30(iVar1 + 0x68);
    iVar2 = FUN_0c8ee498(0x2ce0684c,0xc809169,0,in_r3);
    *(int *)(iVar1 + 0x94) = iVar2;
    if (iVar2 != 0) {
      return;
    }
    FUN_0ca4ef40(3,0,_FUN_0c8091d4,0x2ccab48c,0x2cdeab2c);
    return;
  }
  return;
}


