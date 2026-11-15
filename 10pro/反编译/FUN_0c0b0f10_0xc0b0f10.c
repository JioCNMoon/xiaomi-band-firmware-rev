// FUN_0c0b0f10 @ 0xc0b0f10  (FUN_0c3a2658)

void FUN_0c0b0f10(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (iRam20103330 != 0) {
    if (*(char *)(iRam20103330 + 0x3c) != '\0') {
      iVar3 = iRam20103330 + 0x370;
      iVar1 = iRam20103330 + 0x40;
      do {
        iVar2 = iVar1 + 0xc;
        func_0x0c0c7d00(iVar1);
        iVar1 = iVar2;
      } while (iVar2 != iVar3);
    }
    func_0x0c0adae4(iRam20103330);
    iRam20103330 = 0;
  }
  return;
}


