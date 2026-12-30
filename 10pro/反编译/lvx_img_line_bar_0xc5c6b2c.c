// lvx_img_line_bar @ 0xc5c6b2c  (thumb)

void lvx_img_line_bar(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c130d20(7,0x2cbf1950,param_3,param_4,param_4);
  uRam2012110e = 0;
  uRam2012110d = 0;
  if (cRam2012110c == '\0') {
    cRam2012110c = 1;
    dfx_convert(0,0);
    return;
  }
  iVar1 = FUN_0c3fe560();
  if ((iVar1 == 2) && (cRam20121f99 == '\0')) {
    dfx_convert(0,0);
    return;
  }
  return;
}


