// get_installed_watchface_photo @ 0xc18b870  (thumb)

void get_installed_watchface_photo(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  
  iVar1 = unaff_r5 + 7;
  if (*(char *)(unaff_r5 + 0x15) != '\0') {
    func_0x0c06b0e8(6,0x2c671365,0x2c671465,param_2,unaff_r5 >> 2);
    get_installed_watchface_literal(iVar1,unaff_r5 + 0x1f);
    iVar2 = create_custom_label(iVar1);
    if (iVar2 != 0) {
      update_language(iVar1,1,0);
    }
    *(undefined1 *)(unaff_r5 + 0x15) = 0;
  }
  return;
}


