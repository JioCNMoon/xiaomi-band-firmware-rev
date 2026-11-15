/* watchface_config_get_album_path @ 0xc97b6a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 watchface_config_get_album_path(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined1 unaff_r9;
  int unaff_r10;
  int iVar1;
  undefined4 unaff_r11;
  
  while ((param_4 != 0 || (*(int *)(unaff_r10 + 0xc) != 0))) {
    do {
      iVar1 = unaff_r10;
      unaff_r10 = iVar1 + 0x48;
      if (param_1 == param_3) {
        func_0x0c130d74(3,uRam0c97b6f4,_DAT_0c97b6f0);
        return 0xffffffff;
      }
      param_1 = param_1 + 1;
    } while (*(int *)(iVar1 + 0x4c) != 0);
    param_4 = *(int *)(iVar1 + 0x50);
  }
  (**(code **)(unaff_r4 + 0x48))(unaff_r10 + 0x20,*(undefined4 *)(unaff_r7 + 0x2c));
  *(undefined4 *)(unaff_r10 + 4) = unaff_r8;
  *(undefined4 *)(unaff_r10 + 8) = unaff_r6;
  *(undefined4 *)(unaff_r10 + 0xc) = unaff_r11;
  *(undefined1 *)(unaff_r10 + 0x10) = unaff_r9;
  return 0;
}

