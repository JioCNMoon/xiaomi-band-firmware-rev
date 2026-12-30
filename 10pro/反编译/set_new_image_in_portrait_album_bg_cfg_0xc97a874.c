// set_new_image_in_portrait_album_bg_cfg @ 0xc97a874  (thumb)

undefined4 set_new_image_in_portrait_album_bg_cfg(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_108 [244];
  
  if (iRam2013dba0 == 0) {
    FUN_0c130d20(3,0x2cca8968);
  }
  else {
    func_0x0ca00c08(auStack_108,0,0xf0);
    iVar1 = set_new_image_in_album_cfg(param_2,param_1,auStack_108,0xf0);
    if (iVar1 - 1U < 0xf0) {
      uVar2 = (**(code **)(iRam2013dba0 + 8))(auStack_108,iVar1);
      return uVar2;
    }
  }
  return 0xffffffff;
}


