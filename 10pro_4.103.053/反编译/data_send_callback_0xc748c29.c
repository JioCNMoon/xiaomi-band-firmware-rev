// data_send_callback @ 0xc748c29  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 data_send_callback(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((param_2 == (int *)0x0) || (*param_2 != _DAT_0c748ca4)) {
    return 0;
  }
  iVar1 = func_0x0c596490(*_DAT_0c748ca8,1);
  if ((iVar1 != 0) && (iVar1 = func_0x0c596490(*_DAT_0c748cac,1), iVar1 != 0)) {
    return 0;
  }
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_24 = 0;
  uStack_1c = 7;
  uStack_20 = 0;
  if (*_DAT_0c748cb0 == '\0') {
    iVar1 = func_0x0c596998(&uStack_24);
    if (iVar1 == 7) {
      func_0x0c7483e4();
    }
  }
  else {
    iVar1 = func_0x0c596998(&uStack_24);
    if (iVar1 == 7) {
      func_0x0c748b1c();
    }
  }
  *_DAT_0c748cb4 = 0;
  return 1;
}


