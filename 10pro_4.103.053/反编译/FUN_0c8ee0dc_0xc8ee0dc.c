// FUN_0c8ee0dc @ 0xc8ee0dc  (thumb)

void FUN_0c8ee0dc(void)

{
  int iVar1;
  int iVar2;
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  iStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
LAB_0c8ee0ee:
  do {
    iVar1 = FUN_0ca1d280(0x2ccd1790,0x441);
    while( true ) {
      if (iVar1 < 0) {
        return;
      }
      iVar2 = FUN_0ca65968(iVar1,&uStack_28,0x10,0);
      if (iVar2 < 0) {
        FUN_0ca40254();
        FUN_0ca1d30c(iVar1);
        return;
      }
      FUN_0ca1d30c(iVar1);
      iVar1 = iStack_24;
      if (iVar2 != 0x10) {
        return;
      }
      if ((uStack_28 & 0xff) == 0) break;
      if (((uStack_28 & 0xff) != 1) || (iStack_24 == 0)) goto LAB_0c8ee0ee;
      if ((*(char *)(iStack_24 + 8) == '\x03') && (*(int *)(iStack_24 + 0x10) != 0)) {
        FUN_0ca57f88();
      }
      FUN_0ca57f88(iVar1);
      iVar1 = FUN_0ca1d280(0x2ccd1790,0x441);
    }
    FUN_0c8edf60(&uStack_28);
  } while( true );
}


