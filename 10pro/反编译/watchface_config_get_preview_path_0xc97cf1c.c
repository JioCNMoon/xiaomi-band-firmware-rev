// watchface_config_get_preview_path @ 0xc97cf1c  (FUN_0c3a2658)

undefined4 watchface_config_get_preview_path(int *param_1)

{
  int iVar1;
  
  if (((param_1 != (int *)0x0) && (param_1[1] != 0)) && (iVar1 = *param_1, 0 < iVar1)) {
    if (sRam2013dba8 == 0) {
      if (0xf < iVar1) {
        iVar1 = 0x10;
      }
      sRam2013dba8 = (short)iVar1;
      func_0x0ca01220(0x2013dbaa);
    }
    return 0x2013dba8;
  }
  func_0x0c130d20(3,0x2cca8990,0x2cdb9114);
  return 0;
}


