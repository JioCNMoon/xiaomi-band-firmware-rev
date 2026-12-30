// FUN_0c283108 @ 0xc283108  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c283108(undefined1 param_1)

{
  undefined1 uStack_b1;
  undefined4 uStack_b0;
  undefined1 auStack_ac [4];
  int iStack_a8;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined4 uStack_94;
  undefined1 uStack_8b;
  undefined *puStack_88;
  undefined4 uStack_84;
  undefined *puStack_78;
  
  uStack_b1 = param_1;
  FUN_0c06b0e8(6,0x2c6c0fc8,0x2c6bf68f,0x2c6c38af);
  iStack_a8 = FUN_0c071170(1);
  if (iStack_a8 == 0) {
    FUN_0c06b0e8(3,0x2c6c0fe7,0x2c6bf68f,0x2c6c38af);
  }
  else {
    watch_breath(iStack_a8,&uStack_b1,1);
    func_0x0c4349c0(auStack_ac,0,0x9c);
    uStack_b0 = 0x220008;
    uStack_a4 = 1;
    uStack_a3 = 6;
    uStack_94 = 0xffffffff;
    puStack_88 = &UNK_0c3031a9;
    uStack_84 = _FUN_0c28319c;
    uStack_8b = 0xa2;
    puStack_78 = &UNK_0c301a69;
    if (cRam200ce744 == '\0') {
      FUN_0c3e39b4(&uStack_b0);
    }
  }
  return;
}


