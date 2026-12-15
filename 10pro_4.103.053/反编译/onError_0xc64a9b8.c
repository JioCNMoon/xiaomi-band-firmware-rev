// onError @ 0xc64a9b8  (thumb)

void onError(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_r3;
  
  iVar1 = iRam20106ae8;
  if ((4 < uRam20106b9c) && (iRam20106ae8 < 10)) {
    cRam20106b94 = '\x01';
    uRam20106b9c = 0;
  }
  iVar2 = func_0x0c596590(0);
  iVar5 = iRam20106ae8;
  iVar3 = func_0x0c5964c8(0);
  if (cRam20106b94 != '\0') {
    iVar4 = FUN_0ca9d96c(uRam20106aa8,uRam20106aac);
    if ((iVar4 < iVar5 * -5 + iVar2) && (iVar1 * 5 < iVar4)) {
      iVar5 = FUN_0ca9d96c(uRam20106ab0,uRam20106ab4);
      iVar3 = iRam20106ae8 * -5 + iVar3;
      if ((iVar5 < iVar3) && (iVar1 * 5 < iVar5)) {
        func_0x0c5963e8(uRam20106ac8,0x2cc53db0,iRam20106ae8 * 0x3fffffff,iVar3,in_r3);
        func_0x0c597708(uRam20106ac8,0x100);
        cRam20106b94 = '\0';
        iRam20106ae8 = (iRam20106ae8 + 1) * 4;
      }
    }
  }
  return;
}


