// watchface_config_add_album_image @ 0xc97ab40  (FUN_0c3a2658)

undefined4 watchface_config_add_album_image(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_108 [244];
  
  if (iRam2013dba4 == 0) {
    func_0x0c130d20(3,0x2cca8a20);
  }
  else {
    func_0x0ca00c08(auStack_108,0,0xf0);
    iVar1 = watchface_config_add_video(param_2,param_1,auStack_108,0xf0);
    if (iVar1 - 1U < 0xf0) {
      uVar2 = (**(code **)(iRam2013dba4 + 0x5c))(auStack_108,iVar1);
      return uVar2;
    }
  }
  return 0xffffffff;
}


