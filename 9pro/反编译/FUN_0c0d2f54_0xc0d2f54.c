// FUN_0c0d2f54 @ 0xc0d2f54  (thumb)

int FUN_0c0d2f54(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  
  iVar1 = font_cache_manager_create(&uStack_20);
  if (iVar1 == 0) {
    func_0x0c4349c0(&uStack_20,0,0x10);
  }
  uVar2 = func_0x0c434888(0x2c6526b8);
  iVar1 = FUN_0c066608(param_1,0x2c6526b8,uVar2);
  if (iVar1 == 0) {
    uStack_1f = 1;
  }
  else {
    uVar2 = func_0x0c434888(0x2c65bd23);
    iVar1 = FUN_0c066608(param_1,0x2c65bd23,uVar2);
    if (iVar1 == 0) {
      uStack_1e = 0;
      uStack_1f = 2;
    }
    else {
      uVar2 = func_0x0c434888(0x2c5e051c);
      iVar1 = FUN_0c066608(param_1,0x2c5e051c,uVar2);
      if (iVar1 == 0) {
        uStack_1f = 0;
      }
      else {
        uVar2 = func_0x0c434888(0x2c63b44c);
        iVar1 = FUN_0c066608(param_1,0x2c63b44c,uVar2);
        if (iVar1 != 0) {
          FUN_0c0d2228(0x2c63b450);
          return 0;
        }
        uStack_1f = 3;
      }
    }
  }
  iVar1 = FUN_0c0bc8dc(&uStack_20);
  if (iVar1 == 0) {
    FUN_0c0d2228(0x2c63b450);
    iVar1 = 1;
  }
  else {
    FUN_0c0d2228(0x2c63b45d);
    FUN_0c3caedc(0x2c63b467);
  }
  return iVar1;
}


