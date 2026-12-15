// nfc_ven_enable_4 @ 0xc979ebc  (thumb)

undefined4 nfc_ven_enable_4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cceebbc,0xc27,0);
  }
  else {
    FUN_0c983d1c(0x2ce0f1b8,0x2cced2ac,*param_1);
    if (*param_1 == 0x36) {
      func_0x0c595e30(param_3,0x200ebf08,0x60);
      return 0;
    }
  }
  return 0xffffffea;
}


