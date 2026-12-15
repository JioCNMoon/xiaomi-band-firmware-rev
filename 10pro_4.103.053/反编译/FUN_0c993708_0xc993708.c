// FUN_0c993708 @ 0xc993708  (thumb)

undefined1 FUN_0c993708(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_19 [5];
  
  auStack_19[0] = 0xff;
  if (iRam200ec118 < 0) {
    iVar1 = FUN_0ca284b8(0x2cbd8340,0x403);
    if (-1 < iVar1) {
      iVar2 = FUN_0ca27b7c(iVar1,10,auStack_19);
      if (iVar2 < 0) {
        auStack_19[0] = 0xff;
      }
      iRam200ec118 = iVar1;
      return auStack_19[0];
    }
  }
  else {
    iVar1 = FUN_0ca27b7c(iRam200ec118,10,auStack_19);
    if (-1 < iVar1) {
      return auStack_19[0];
    }
  }
  return 0xff;
}


