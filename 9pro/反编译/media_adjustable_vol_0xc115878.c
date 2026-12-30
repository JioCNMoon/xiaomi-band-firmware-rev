// media_adjustable_vol @ 0xc115878  (thumb)

void media_adjustable_vol(int param_1,int param_2)

{
  byte *pbVar1;
  undefined1 auStack_c4 [2];
  char cStack_c2;
  byte bStack_bf;
  byte abStack_be [10];
  byte abStack_b4 [7];
  byte abStack_ad [133];
  undefined1 auStack_28 [20];
  
  if (iRam200bbe80 != 0) {
    if ((param_1 == 0) && (1 < bRam200bbe98)) {
      func_0x0c4349f0(auStack_c4,iRam200bbe80,0x9b);
      func_0x0c4349c0(auStack_28,0,0x10);
      if (param_2 != 0) {
        func_0x0c4349f0(auStack_28,param_2,0x10);
      }
      if (cStack_c2 == '\0') {
        if ((bStack_bf == 0) && (param_2 != 0)) {
          pbVar1 = (byte *)(param_2 + 2);
          bStack_bf = 4;
          func_0x0c4349f0(abStack_be,pbVar1,4);
          bRam200bbe91 = 4;
        }
        else {
          pbVar1 = abStack_be;
          bRam200bbe91 = bStack_bf;
        }
      }
      else if (cStack_c2 == '\x01') {
        bRam200bbe91 = 4;
        pbVar1 = abStack_b4;
      }
      else if (cStack_c2 == '\x02') {
        bRam200bbe91 = 8;
        pbVar1 = abStack_ad;
      }
      else if (cStack_c2 == '\x06') {
        bRam200bbe91 = 8;
        pbVar1 = &bStack_bf;
      }
      else {
        pbVar1 = (byte *)0x0;
        bRam200bbe91 = 0;
      }
      cRam200bbe88 = cStack_c2;
      if (bRam200bbe91 != 0) {
        func_0x0c4349f0(0x200bbe89,pbVar1,bRam200bbe91);
      }
      uRam200bbe4c = uRam200bbe4c | 0x40;
      if (-1 < (int)((uint)uRam200bbe96 << 0x1c)) {
        launcher_data_reload_app_name(5,auStack_c4);
      }
    }
    else if (cRam200bbe9c != '\x05') {
      bes_struct_combin_restore_table_patch(3);
    }
    FUN_0c10e620(iRam200bbe80);
    iRam200bbe80 = 0;
  }
  return;
}


