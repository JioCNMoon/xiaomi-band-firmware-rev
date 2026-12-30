// FUN_0c44def4 @ 0xc44def4  (thumb)

void FUN_0c44def4(void)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cb98e28,0x2cbcd0f4,0x2cd1f870,cRam201101a0);
  if (cRam201101a0 != '\0') {
    iVar1 = FUN_0c44ddec();
    if (iVar1 != 0) {
      FUN_0c44de68();
    }
    cRam201101a0 = '\0';
  }
  FUN_0c9d9860(0x100001);
  func_0x0c4c8cd8(0x200d093c,0);
  if (iRam201101ac != 0) {
    aod_alarm_cb();
  }
  iRam201101ac = 0;
  return;
}


