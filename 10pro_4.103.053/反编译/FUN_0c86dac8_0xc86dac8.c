// FUN_0c86dac8 @ 0xc86dac8  (thumb)

void FUN_0c86dac8(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = func_0x0c5971f8();
  if (*(int *)(iRam20116a7c + 0x78) == iVar3) {
    if ((cRam20116a6c == '\0') && (iVar3 = func_0x0c597030(), iVar3 != 0)) {
      func_0x0c596f50();
      iVar3 = iRam20116a7c;
      if (iRam20116a7c != 0) {
        bVar2 = *(byte *)(iRam20116a7c + 0x9c);
        bVar1 = *(byte *)(iRam20116a7c + 0xe);
        *(undefined4 *)(iRam20116a7c + 0x70) = 0;
        *(undefined4 *)(iVar3 + 0x74) = 0;
        *(undefined4 *)(iVar3 + 0x10) = 0;
        *(undefined4 *)(iVar3 + 0x14) = 0;
        *(undefined4 *)(iVar3 + 0x58) = 0;
        *(undefined4 *)(iVar3 + 0x5c) = 0;
        *(undefined4 *)(iVar3 + 0x60) = 0;
        *(undefined4 *)(iVar3 + 100) = 0;
        *(undefined4 *)(iVar3 + 0x90) = 0;
        *(undefined4 *)(iVar3 + 0x94) = 0;
        *(undefined4 *)(iVar3 + 0x78) = 0;
        *(byte *)(iVar3 + 0x9c) = bVar2 & 0xf0;
        *(byte *)(iVar3 + 0xe) = bVar1 & 0xfc;
        return;
      }
    }
  }
  return;
}


