// FUN_0c111708 @ 0xc111708  (thumb)

undefined4 FUN_0c111708(void)

{
  int iVar1;
  undefined1 uStack_110;
  undefined1 uStack_10f;
  
  if ((cRam200bc4f8 == '\f') && (cRam200bc1f8 == '\t')) {
    iVar1 = FUN_0c10ef84(1,7);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = 3;
  }
  uStack_110 = (undefined1)iVar1;
  uStack_10f = 0;
  page_add(0x17,&uStack_110);
  return 0;
}


