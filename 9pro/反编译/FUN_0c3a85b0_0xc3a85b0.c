// FUN_0c3a85b0 @ 0xc3a85b0  (thumb)

void FUN_0c3a85b0(undefined4 param_1,short param_2,undefined4 param_3,short param_4)

{
  int unaff_r4;
  
  nfccard_add_more_byd_key_success(param_1,(int)(short)(param_2 + param_4));
  FUN_0c1bbaba(*(undefined4 *)(unaff_r4 + 0x2a4),1);
  FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0x2ac),
               (int)(short)(param_2 + param_4 + (short)*(undefined4 *)(unaff_r4 + 0x2c0)));
  FUN_0c3a82e0();
  if ((*(char *)(unaff_r4 + 0x2b4) == '\0') || (*(char *)(unaff_r4 + 0x2c4) == '\0')) {
    FUN_0c3a8398();
  }
  else {
    FUN_0c3a84fc();
  }
  return;
}


