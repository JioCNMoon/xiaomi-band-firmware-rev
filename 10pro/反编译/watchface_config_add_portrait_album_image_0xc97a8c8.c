// watchface_config_add_portrait_album_image @ 0xc97a8c8  (FUN_0c3a2658)

undefined4 watchface_config_add_portrait_album_image(byte *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  byte bVar3;
  ushort uStack_18;
  undefined2 uStack_16;
  undefined4 uStack_14;
  
  if (puRam2013dba0 == (undefined4 *)0x0) {
    func_0x0c130d20(3,0x2cca8968);
  }
  else if (param_1 == (byte *)0x0) {
    func_0x0c130d20(3,0x2cca8990,0x2cdb74dc);
  }
  else {
    bVar3 = *param_1;
    if (bVar3 == 3) {
      bVar3 = 4;
      uVar2 = 5;
      uVar1 = 0x2cca89dc;
      uStack_14 = puRam2013dba0[1];
LAB_0c97a8fe:
      _uStack_18 = CONCAT22(uVar2,(ushort)bVar3);
      func_0x0c130d20(7,uVar1);
      uVar1 = set_new_image_in_portrait_album_bg_cfg(&uStack_18,param_2);
      return uVar1;
    }
    if (bVar3 < 4) {
      if (bVar3 == 0) {
        func_0x0c130d20(4,0x2cca89b0);
      }
      else if (bVar3 == 1) {
        bVar3 = 2;
        uVar2 = 3;
        uVar1 = 0x2cca89cc;
        uStack_14 = *puRam2013dba0;
        goto LAB_0c97a8fe;
      }
    }
    else if (bVar3 == 0xff) {
      func_0x0c130d20(4,0x2cca89ec);
    }
  }
  return 0xffffffff;
}


