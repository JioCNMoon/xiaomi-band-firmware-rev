// FUN_0c119650 @ 0xc119650  (thumb)

void FUN_0c119650(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  char *extraout_r1;
  char acStack_168 [172];
  char cStack_bc;
  char cStack_bb;
  char cStack_b9;
  
  pcVar2 = acStack_168;
  acStack_168[0] = *param_2;
  switch(param_1) {
  case 0x40:
    media_control_view_register_cb(param_2);
    launcher_page_get_icon_appid();
    uVar1 = 0xb;
    break;
  case 0x41:
    launcher_page_get_icon_appid();
    goto code_r0x0c11968a;
  case 0x42:
    launcher_page_get_icon_appid();
    uVar1 = 10;
    pcVar2 = acStack_168;
    break;
  case 0x43:
    if ((((acStack_168[0] != '\0') && (acStack_168[0] != -0x4e)) &&
        ((acStack_168[0] != '\x03' || ((param_2[0xc] != '\b' && (cRam200bc6fc != 'L')))))) &&
       (cRam200bc710 != '\x01')) {
      cRam200bc710 = 1;
      FUN_0c45cb5c();
      return;
    }
    cRam200bc710 = 0;
    FUN_0c44df24(param_2);
    return;
  case 0x44:
    if (bRam200bc6b0 == 6) {
      bRam200bc6e0 = bRam200bc6e0 | 1;
    }
    else if (bRam200bc6b0 == 7) {
      bRam200bc6e0 = bRam200bc6e0 | 2;
    }
    if (*param_2 == '\0') {
      cStack_bb = param_2[1];
      cStack_b9 = param_2[2];
      cStack_bc = *param_2;
      launcher_page_get_icon_appid(7,&cStack_bc);
      media_data_write_manage_file();
      if (*param_2 == '\0') {
        return;
      }
    }
    launcher_page_get_icon_appid();
    cStack_bc = '\x03';
    if (1 < bRam200bc6b0 - 6) {
      return;
    }
    uVar1 = 7;
    pcVar2 = &cStack_bc;
    break;
  case 0x45:
    if (acStack_168[0] == '\0') {
      acStack_168[0] = FUN_0c119280(uRam200bc6ec,uRam200bc6e8);
    }
    media_data_write_manage_file(0xb,acStack_168);
    FUN_0c115f74();
    goto code_r0x0c11975c;
  case 0x46:
    launcher_page_get_icon_appid();
    acStack_168[0] = *extraout_r1;
    if (acStack_168[0] != '\0') {
      acStack_168[0] = '\x03';
    }
    if (bRam200bc6b0 == 2) {
      uRam200bc6e8 = uRam200bc6f8;
    }
code_r0x0c11968a:
    uVar1 = 0xc;
    pcVar2 = acStack_168;
    break;
  default:
    goto LAB_0c1196c8;
  case 0x48:
    media_control_view_register_cb(param_2);
    if (*param_2 == -0x1b) {
      return;
    }
code_r0x0c11975c:
    launcher_page_get_icon_appid();
    return;
  case 0x4b:
    uVar1 = 0x22;
    pcVar2 = acStack_168;
  }
  media_data_write_manage_file(uVar1,pcVar2);
LAB_0c1196c8:
  return;
}


