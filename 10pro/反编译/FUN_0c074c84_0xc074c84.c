// FUN_0c074c84 @ 0xc074c84  (thumb)

int FUN_0c074c84(void)

{
  int iVar1;
  
  iVar1 = FUN_0c0a9c1c(0x201031ac);
  if (iVar1 != 0) {
    FUN_0c0a9c00(iVar1,4);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) & 0xf0 | 0xc;
  }
  return iVar1;
}


