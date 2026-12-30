// FUN_0c44df24 @ 0xc44df24  (thumb)

void FUN_0c44df24(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cStack_bc;
  char cStack_bb;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  byte bStack_b0;
  
  cStack_bc = *param_1;
  if (cStack_bc == '\0') {
    uRam200bc6e1 = 1;
    cStack_bb = param_1[1];
    uRam200bc6e8 = *(undefined4 *)(param_1 + 8);
    uRam200bc6e4 = *(undefined4 *)(param_1 + 4);
    bStack_b0 = param_1[0xc];
    if ((int)((uint)bStack_b0 << 0x1f) < 0) {
      bRam200bc711 = bRam200bc711 | 0x44;
    }
    else {
      bRam200bc711 = bRam200bc711 & 0xfb | 0x40;
    }
    uStack_b8 = uRam200bc6e4;
    uStack_b4 = uRam200bc6e8;
    if (cRam200bc6b0 == '\x01') {
      iVar1 = lb_total();
      cStack_bc = (char)iVar1;
      if (iVar1 == 0) {
        return;
      }
      launcher_page_get_icon_appid();
      uVar2 = 0xb;
    }
    else if (cRam200bc6b0 == '\x02') {
      iVar1 = FUN_0c117280();
      cStack_bc = (char)iVar1;
      if (iVar1 == 0) {
        return;
      }
      launcher_page_get_icon_appid();
      uVar2 = 0xc;
    }
    else {
      cRam200bc6b0 = '%';
      launcher_page_get_icon_appid();
      uVar2 = 8;
    }
    media_data_write_manage_file(uVar2,&cStack_bc);
    return;
  }
  launcher_page_get_icon_appid();
  uRam200bc6e1 = 2;
  cStack_bc = *param_1;
  if (cRam200bc6b0 == '\x01') {
    FUN_0c119280(0);
    uVar2 = 0xb;
  }
  else if (cRam200bc6b0 == '\x02') {
    uVar2 = 0xc;
  }
  else {
    if (cRam200bc6b0 != '\0') {
      cRam200bc6b0 = 0x25;
      uRam200bc6e1 = 2;
      return;
    }
    cStack_bb = param_1[1];
    if (cStack_bc == -0x4e) {
      bStack_b0 = '\b';
      uStack_b8 = 0;
      uStack_b4 = 0;
    }
    else {
      uRam200bc6e8 = *(undefined4 *)(param_1 + 8);
      uRam200bc6e4 = *(undefined4 *)(param_1 + 4);
      bStack_b0 = param_1[0xc];
      uStack_b8 = uRam200bc6e4;
      uStack_b4 = uRam200bc6e8;
    }
    uVar2 = 8;
  }
  media_data_write_manage_file(uVar2,&cStack_bc);
  cRam200bc6b0 = 0x25;
  return;
}


