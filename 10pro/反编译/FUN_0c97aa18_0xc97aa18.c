// FUN_0c97aa18 @ 0xc97aa18  (thumb)

undefined4 FUN_0c97aa18(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined1 auStack_58 [12];
  int iStack_4c;
  undefined4 uStack_48;
  char cStack_43;
  undefined1 auStack_40 [48];
  int iStack_10;
  
  uVar1 = *(ushort *)(param_3 + 0xc);
  *(char *)(uVar1 + 2) = (char)uVar1;
  iStack_10 = unaff_r5 << 0x1f;
  func_0x0ca00c08(&uStack_48,0,0x38);
  FUN_0c70ddb8(auStack_58,(uint)uVar1,param_2);
  iVar2 = FUN_0c70eb1c(auStack_58,0x2cdb74fc,&uStack_48);
  if (iVar2 == 0) {
    if (iStack_4c == 0) {
      iStack_4c = 0x2cb77080;
    }
    FUN_0c130d20(3,0x2cc20f94,iStack_4c);
    uVar3 = 0xffffffff;
  }
  else {
    if (cStack_43 == '\x02') {
      uVar3 = delete_nonexistent_watchface_config(auStack_40,uStack_48);
    }
    else if (cStack_43 == '\x04') {
      uVar3 = watchface_config_add_portrait_album_image(auStack_40);
    }
    else if (cStack_43 == '\0') {
      uVar3 = FUN_0c97ab98(auStack_40);
    }
    else {
      FUN_0c130d20(3,0x2cca8a04);
      uVar3 = 0xffffffff;
    }
    FUN_0c70ec84(0x2cdb74fc,&uStack_48);
  }
  return uVar3;
}


