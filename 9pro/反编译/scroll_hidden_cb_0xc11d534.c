// scroll_hidden_cb @ 0xc11d534  (thumb)

uint scroll_hidden_cb(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  if (((((char)uRam200bcef0 == '\x01') && ((int)((uint)bRam200bcf2e << 0x1f) < 0)) &&
      (uVar2 = bRam200bcf2e & 2, (bRam200bcf2e & 2) == 0)) &&
     (param_1 + 1 < (int)(uint)uRam200bcf2a)) {
    uRam200bcf10 = (undefined2)param_1;
    uRam200bcf1a = 2;
    uRam200bcf14 = param_2;
    uRam200bcf18 = uRam200bcf10;
    iVar1 = notify_create_warning_page(uVar2);
    if (iVar1 != 0) {
      uRam200bcef0 = 0x704;
      return uVar2;
    }
  }
  return 3;
}


