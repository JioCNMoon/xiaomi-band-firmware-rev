// watchface_config_get_album_path @ 0xc42761c  (thumb)

void watchface_config_get_album_path
               (undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  undefined2 *unaff_r4;
  int unaff_r7;
  
  if (param_4 == 0xc) {
    *(undefined1 *)(unaff_r4 + 6) = *(undefined1 *)(unaff_r4 + 2);
  }
  else {
    *unaff_r4 = param_3;
  }
  func_0x0c0761d8(unaff_r7 + 4);
  return;
}


