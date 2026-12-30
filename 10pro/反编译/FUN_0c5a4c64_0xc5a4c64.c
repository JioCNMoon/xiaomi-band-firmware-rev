// FUN_0c5a4c64 @ 0xc5a4c64  (thumb)

void FUN_0c5a4c64(void)

{
  char cVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cbde824,0x2cb8d474,0x2cd3e030);
  SeApi_Set_DefaulCard_lower_layer(0x2cbe5bfc);
  uRam2011f978 = 0;
  uRam2011f974 = 0;
  FUN_0c59f33c();
  FUN_0c59f324();
  show_pair_help();
  miwear_bind_info_handler();
  if (iRam2011f97c == 0) {
    FUN_0c130d20(6,0x2cbe6194,0x2cbe5d9c,0x2cd3e0a8);
  }
  else {
    cVar1 = cRam2011f934;
    if (cRam2011f934 == '\0') {
      FUN_0c9aea98();
      cRam2011f934 = '\x01';
      cRam2011f935 = cVar1;
    }
  }
  show_pair_req();
  if (iRam2011f94c != 0) {
    aod_alarm_cb();
  }
  iRam2011f94c = 0;
  uRam2011f948 = 0;
  if (iRam2011f96c != 0) {
    aod_alarm_cb();
  }
  iRam2011f96c = 0;
  uRam2011f968 = 0;
  if (iRam2011f964 != 0) {
    aod_alarm_cb();
  }
  iRam2011f964 = 0;
  uRam2011f960 = 0;
  if (iRam2011f95c != 0) {
    aod_alarm_cb();
  }
  iRam2011f95c = 0;
  uRam2011f958 = 0;
  uRam2011f944 = 0;
  if (iRam2011f99c != 0) {
    func_0x0c4c7aa8();
    iRam2011f99c = 0;
  }
  if (iRam2011f998 != 0) {
    func_0x0c4c7aa8();
    iRam2011f998 = 0;
  }
  if (iRam2011f994 != 0) {
    func_0x0c4c7aa8();
    iRam2011f994 = 0;
  }
  if (iRam2011f970 != 0) {
    func_0x0c4c7aa8();
    iRam2011f970 = 0;
  }
  if (iRam2011f980 != 0) {
    if (*(int *)(iRam2011f980 + 4) != 0) {
      func_0x0c4c7aa8();
    }
    iVar2 = iRam2011f980;
    *(undefined4 *)(iRam2011f980 + 4) = 0;
    func_0x0c4c7aa8(iVar2);
    iRam2011f980 = 0;
  }
  if (iRam2011f990 != 0) {
    func_0x0c4c7aa8();
    iRam2011f990 = 0;
  }
  if (iRam2011f98c != 0) {
    func_0x0c4c8c08();
    iRam2011f98c = 0;
  }
  if (iRam2011f988 != 0) {
    func_0x0c4c8c08();
    iRam2011f988 = 0;
  }
  if (iRam2011f984 != 0) {
    func_0x0c4c8c08();
    iRam2011f984 = 0;
  }
  FUN_0c9ae908(iRam2011f97c);
  iRam2011f97c = 0;
  widget_event(0);
  uRam2011f954 = 0;
  uRam2011f950 = 0;
  FUN_0c7a063c(&UNK_0c666bbd,0);
  return;
}


