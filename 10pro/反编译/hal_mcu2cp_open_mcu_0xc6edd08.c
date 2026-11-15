// hal_mcu2cp_open_mcu @ 0xc6edd08  (FUN_0c3a2658)

undefined4 hal_mcu2cp_open_mcu(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 uStack_1d;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  int iStack_c;
  
  iStack_c = func_0x0c6eaf78(param_1);
  if (iStack_c == 0) {
    func_0x0c6f2da4(0x2cd881a0,0x2cd87ef4,0x2cd87ee9,0x2cd88298,0x93);
    uVar1 = 0x1d;
  }
  else {
    iStack_10 = func_0x0c6ebba0(iStack_c,0x2cd880fc);
    if ((iStack_10 == 0) || (**(char **)(iStack_10 + 0x10) == '\0')) {
      func_0x0c6f2da4(0x2cd881d4,0x2cd87ef4,0x2cd87ee9,0x2cd88298,0x99);
      func_0x0c6e9fa4(iStack_c);
      uVar1 = 0x1d;
    }
    else {
      uStack_14 = func_0x0c12bcd8(*(undefined4 *)(iStack_10 + 0x10));
      func_0x0c6f277c(uStack_14);
      func_0x0c6e9fa4(iStack_c);
      uStack_18 = func_0x0c6f2734();
      if (uStack_14 < uStack_18) {
        uStack_1c = uStack_18 - uStack_14;
      }
      else {
        uStack_1c = uStack_14 - uStack_18;
      }
      if (uStack_1c < 0x3d) {
        uStack_1d = 0xb;
        func_0x0c6f2508(0x2cd88230,0x10,&uStack_1d,1);
        uVar1 = 0;
      }
      else {
        func_0x0c6f2da4(0x2cd88204,0x2cd87ef4,0x2cd87ee9,0x2cd88298,0xa5);
        uVar1 = 99;
      }
    }
  }
  return uVar1;
}


