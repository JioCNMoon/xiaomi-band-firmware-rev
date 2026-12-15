// FUN_0c8ee0de @ 0xc8ee0de  (thumb)

void FUN_0c8ee0de(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint in_r3;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_28 = in_r3;
  uStack_24 = in_r3;
  uStack_20 = in_r3;
  uStack_1c = in_r3;
LAB_0c8ee0ee:
  do {
    iVar2 = FUN_0ca1d280(0x2ccd1790,0x441);
    while( true ) {
      if (iVar2 < 0) {
        return;
      }
      iVar3 = FUN_0ca65968(iVar2,&uStack_28,0x10,0);
      if (iVar3 < 0) {
        FUN_0ca40254();
        FUN_0ca1d30c(iVar2);
        return;
      }
      FUN_0ca1d30c(iVar2);
      uVar1 = uStack_24;
      if (iVar3 != 0x10) {
        return;
      }
      if ((uStack_28 & 0xff) == 0) break;
      if (((uStack_28 & 0xff) != 1) || (uStack_24 == 0)) goto LAB_0c8ee0ee;
      if ((*(char *)(uStack_24 + 8) == '\x03') && (*(int *)(uStack_24 + 0x10) != 0)) {
        FUN_0ca57f88();
      }
      FUN_0ca57f88(uVar1);
      iVar2 = FUN_0ca1d280(0x2ccd1790,0x441);
    }
    FUN_0c8edf60(&uStack_28);
  } while( true );
}


