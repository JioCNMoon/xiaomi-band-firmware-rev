// data_send_callback @ 0xc74a019  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 data_send_callback(undefined4 param_1,int *param_2)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((param_2 == (int *)0x0) || (*param_2 != _DAT_0c74a050)) {
    return 0;
  }
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_24 = 0;
  uStack_1c = 7;
  uStack_20 = 0;
  func_0x0c749ee8(&uStack_24);
  return 1;
}


