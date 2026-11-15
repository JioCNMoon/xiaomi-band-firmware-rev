// send_connect_device_cmd @ 0xc16d14c  (thumb)

undefined8
send_connect_device_cmd(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  char in_CY;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  int iStack0000000c;
  
  if (in_CY == '\0') {
    iStack0000000c = -0xc;
    param_1 = param_4;
  }
  else {
    iStack0000000c = param_2 + -0x7ff8000c;
  }
  uStack00000000 = 0x32;
  uStack00000008 = param_1;
  iVar1 = FUN_0c14ac8a();
  if (iVar1 < 0) {
    FUN_0c14c0d0();
    FUN_0c14c0d0();
    unaff_r8 = 0;
    unaff_r6 = 6;
  }
  else {
    FUN_0c14c0d0();
  }
  return CONCAT44(unaff_r6,unaff_r8);
}


