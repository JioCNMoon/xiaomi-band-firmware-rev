// miwear_sar_rcvr_handler @ 0xc746281  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 miwear_sar_rcvr_handler(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_2 == 0) {
    return 1;
  }
  uVar1 = 0;
  if (*(char *)(*_DAT_0c7462b4 + 0x14) != '\0') {
    if (param_2 == 1) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0xff;
      if (param_2 != 2) {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


