//  @ 0xc119aac  (thumb)

undefined4 FUN_0c119aac(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  
  cVar1 = cRam200bcf04;
  if ((int)((uint)bRam200bc711 << 0x1b) < 0) {
    auStack_c4[0] = 0xeb;
    switch(*(undefined1 *)(param_1 + 8)) {
    case 0:
      uVar2 = 8;
      uStack_c0 = 0;
      uStack_bc = 0;
      uStack_b8 = 8;
      break;
    case 1:
    case 0x10:
    case 0x13:
      uVar2 = 0xb;
      break;
    case 2:
    case 0x11:
    case 0x14:
      uVar2 = 0xc;
      break;
    default:
      goto LAB_0c119b26;
    case 4:
      uVar2 = 0x10;
      break;
    case 0x12:
      uVar2 = 10;
    }
    goto code_r0x0c119ae6;
  }
  bRam200bc711 = bRam200bc711 | 0x10;
  bRam200bc6b0 = *(byte *)(param_1 + 8);
  if (5 < bRam200bc6b0) {
    if (bRam200bc6b0 != 0x15) {
      return 1;
    }
    if ((cRam200bcf04 == '\x01') && (iVar3 = func_0x0c44e018(0xffff,1), iVar3 == 0)) {
      uRam200bcf06 = 6;
      uRam200bcef0 = 10;
      cRam200bcf04 = 2;
      uRam200bcf64 = 0;
      bRam200bcf8f = bRam200bcf8f | 4;
      cRam200bcf8e = cVar1;
      judge_top_hide_icon(0x200bcf28,0x6a,0x14);
      return 1;
    }
    uStack_c0 = launcher_page_get_icon_appid(0,auStack_c4);
    auStack_c4[0] = (undefined1)uStack_c0;
    media_adjustable_vol();
    return 1;
  }
  switch(bRam200bc6b0) {
  case 0:
    uRam200bc710 = 0;
    func_0x0c45cb5c();
    break;
  case 1:
    if (cRam200bc6e1 == '\0') {
      iVar3 = FUN_0c117810();
code_r0x0c119b44:
      if (iVar3 == 0) {
        return 1;
      }
    }
    else {
      if (cRam200bc6e1 != '\x02') {
        iVar3 = lb_total();
        goto code_r0x0c119b44;
      }
      iVar3 = 3;
    }
    auStack_c4[0] = launcher_page_get_icon_appid(iVar3);
    uVar2 = 0xb;
    goto code_r0x0c119ae6;
  case 2:
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    iVar3 = subscribe_all_protobuf(uVar2,*(undefined4 *)(param_1 + 0xc),0);
    if (iVar3 == 0) {
      uRam200bc6f8 = *(undefined4 *)(param_1 + 0xc);
      uRam200bc6f4 = uVar2;
      if (cRam200bc6e1 == '\0') {
code_r0x0c119b8a:
        iVar3 = FUN_0c117810();
code_r0x0c119b8e:
        if (iVar3 == 0) {
          return 1;
        }
      }
      else {
        if (cRam200bc6e1 != '\x02') {
          iVar3 = FUN_0c117280();
          goto code_r0x0c119b8e;
        }
        if (cRam200bc6d4 == '\x01') goto code_r0x0c119b8a;
        iVar3 = 3;
      }
      auStack_c4[0] = launcher_page_get_icon_appid(iVar3);
    }
    else {
      launcher_page_get_icon_appid();
      auStack_c4[0] = 9;
    }
    uVar2 = 0xc;
code_r0x0c119ae6:
    media_data_write_manage_file(uVar2,auStack_c4);
    break;
  case 5:
    FUN_0c117e44(0,*(undefined4 *)(param_1 + 0xc));
    bRam200bc711 = bRam200bc711 & 0xef;
  }
LAB_0c119b26:
  return 1;
}


