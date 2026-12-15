// data_send_callback @ 0xc748c28  (thumb)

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
  
  if ((param_2 == (int *)0x0) || (*param_2 != 0x1000004)) {
    return 0;
  }
  iVar1 = func_0x0c596490(uRam2010d17c,1);
  if ((iVar1 != 0) && (iVar1 = func_0x0c596490(uRam2010d178,1), iVar1 != 0)) {
    return 0;
  }
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_24 = 0;
  uStack_1c = 7;
  uStack_20 = 0;
  if (cRam2010d064 == '\0') {
    iVar1 = func_0x0c596998(&uStack_24);
    if (iVar1 == 7) {
      FUN_0c7483e4();
    }
  }
  else {
    iVar1 = func_0x0c596998(&uStack_24);
    if (iVar1 == 7) {
      FUN_0c748b1c();
    }
  }
  uRam2010d068 = 0;
  return 1;
}


