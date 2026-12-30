// FUN_0c6ee478 @ 0xc6ee478  (thumb)

undefined4 FUN_0c6ee478(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [31];
  undefined1 uStack_25;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  undefined2 uStack_e;
  undefined4 uStack_c;
  
  FUN_0c6f2da4(0x2cd88664,0x2cd8843c,0x2cd88431,0x2cd89368,0x101);
  uStack_c = 99;
  uStack_25 = 3;
  iStack_14 = 0xff;
  iStack_14 = FUN_0c6f1ad8();
  if (iStack_14 == 0xa5) {
    FUN_0c6f2da4(0x2cd8869c,0x2cd8843c,0x2cd88431,0x2cd89368,0x108);
    align_items(0x2cd886c8,0x24,&uStack_25,1);
    uStack_c = 0;
  }
  else {
    iStack_14 = iRam200e0f84;
    if (iRam200e0f84 != 2) {
      FUN_0c6f2da4(0x2cd886f0,0x2cd884e4,0x2cd88431,0x2cd89368,0x110,iRam200e0f84);
    }
    FUN_0c6ee01c();
    iRam200e0f84 = 3;
    iStack_18 = 0;
    uStack_1c = FUN_0c6ebe28();
    uStack_48 = 0;
    func_0x0c4c8980(auStack_44,0,0x1d);
    uStack_4c = 0x21;
    fetch_scene_list(&uStack_48,&uStack_4c);
    uVar1 = FUN_0c6ebde0(&uStack_48);
    FUN_0c6ebcf4(uStack_1c,0x2cd88730,uVar1);
    iStack_20 = FUN_0c6eaf78(param_1);
    if (iStack_20 == 0) {
      FUN_0c6f2da4(0x2cd88734,0x2cd884e4,0x2cd88431,0x2cd89368,0x131);
      uStack_c = 99;
    }
    else {
      iVar2 = FUN_0c6f49f4(iStack_20,uStack_1c,0);
      if (iVar2 == 0) {
        uStack_e = 0x14;
        iStack_24 = FUN_0c6ebba0(iStack_20,0x2cd887a8);
        if ((iStack_24 == 0) ||
           (uVar3 = func_0x0c4c85b0(*(undefined4 *)(iStack_24 + 0x10)), 4 < uVar3)) {
          FUN_0c6f2da4(0x2cd887b0,0x2cd8843c,0x2cd88431,0x2cd89368,0x140);
          uStack_e = 0x14;
        }
        else {
          uStack_e = FUN_0c12bcd8(*(undefined4 *)(iStack_24 + 0x10));
        }
        FUN_0c6f1d54(uStack_e);
        FUN_0c6e9fa4(iStack_20);
        iVar2 = FUN_0c6eb090(uStack_1c);
        iStack_18 = iVar2;
        if (iVar2 == 0) {
          FUN_0c6f2da4(0x2cd887e4,0x2cd884e4,0x2cd88431,0x2cd89368,0x14c);
          uStack_c = 99;
        }
        else {
          FUN_0c6f2da4(0x2cd88820,0x2cd8843c,0x2cd88431,0x2cd89368,0x151,iVar2);
          uVar1 = func_0x0c4c85b0(iStack_18);
          align_items(iStack_18,uVar1,&uStack_25,1);
          if (iStack_18 != 0) {
            FUN_0c6ebe74(iStack_18);
          }
          FUN_0c6f2da4(0x2cd88848,0x2cd8843c,0x2cd88431,0x2cd89368,0x155,iVar2);
          uStack_c = 0;
        }
      }
      else {
        FUN_0c6f2da4(0x2cd88768,0x2cd884e4,0x2cd88431,0x2cd89368,0x137);
        FUN_0c6e9fa4(iStack_20);
        uStack_c = 99;
      }
    }
    FUN_0c6e9fa4(uStack_1c);
  }
  return uStack_c;
}


