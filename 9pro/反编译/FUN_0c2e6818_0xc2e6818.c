// FUN_0c2e6818 @ 0xc2e6818  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e6818(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined *puStack_3c;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined *puStack_20;
  
  puVar2 = &uStack_48;
  func_0x0c4349c0(auStack_40,0,0x14);
  uStack_44 = _FUN_0c2e6874;
  uStack_48 = 4;
  puStack_3c = &UNK_0c373b3d;
  if (cRam200c9ab5 == '\0') {
    FUN_0c2eeeb0();
    iVar1 = FUN_0c3ddad8();
    if (iVar1 == 0) {
      return;
    }
    func_0x0c4349c0(auStack_24,0,0x14);
    uStack_2c = 2;
    puStack_20 = &UNK_0c373b3d;
    uStack_28 = 0x2c6e8cf8;
    puVar2 = &uStack_2c;
  }
  else {
    FUN_0c2eeeb0(2);
  }
  FUN_0c46aa64(puVar2);
  return;
}


