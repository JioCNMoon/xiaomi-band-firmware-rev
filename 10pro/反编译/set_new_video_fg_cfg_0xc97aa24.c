// set_new_video_fg_cfg @ 0xc97aa24  (FUN_0c3a2658)

undefined4 set_new_video_fg_cfg(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_58 [12];
  int iStack_4c;
  undefined4 uStack_48;
  char cStack_43;
  undefined1 auStack_40 [48];
  
  func_0x0ca00c08(&uStack_48,0,0x38);
  func_0x0c70ddb8(auStack_58,param_1,param_2);
  iVar1 = func_0x0c70eb1c(auStack_58,0x2cdb74fc,&uStack_48);
  if (iVar1 == 0) {
    if (iStack_4c == 0) {
      iStack_4c = 0x2cb77080;
    }
    func_0x0c130d20(3,0x2cc20f94,iStack_4c);
    uVar2 = 0xffffffff;
  }
  else {
    if (cStack_43 == '\x02') {
      uVar2 = func_0x0c97d650(auStack_40,uStack_48);
    }
    else if (cStack_43 == '\x04') {
      uVar2 = watchface_config_add_portrait_album_image(auStack_40);
    }
    else if (cStack_43 == '\0') {
      uVar2 = func_0x0c97ab98(auStack_40);
    }
    else {
      func_0x0c130d20(3,0x2cca8a04);
      uVar2 = 0xffffffff;
    }
    func_0x0c70ec84(0x2cdb74fc,&uStack_48);
  }
  return uVar2;
}


