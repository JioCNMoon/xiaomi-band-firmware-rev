// FUN_0c5a03cc @ 0xc5a03cc  (thumb)

void FUN_0c5a03cc(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  int unaff_r11;
  
  func_0x0c4c8d60();
  FUN_0c130d20(6,0x2cbe54d8,0x2cb8d474,0x2cd3d9c8);
  func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x1c),3,0xffffffec,0x61);
  func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x18),3,0xffffffec,0x8f);
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    func_0x0c4c8ef0();
    iVar1 = FUN_0c3fb834();
    if (iVar1 != 0) {
      func_0x0c4c8ef0();
    }
  }
  if (unaff_r11 != 0) {
    iVar1 = func_0x0c4c81c0();
    if (iVar1 != 0) {
      func_0x0c4c91b0();
    }
    sport_record_widget_init();
    func_0x0c4c8ef0();
    iVar1 = FUN_0c3fb834();
    if (iVar1 != 0) {
      func_0x0c4c8ef0();
    }
  }
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x28));
  }
  iVar1 = *(int *)(unaff_r7 + 0x14);
  if (iVar1 != 0) {
    uVar2 = FUN_0c125c38(uRam2cd1a6e8);
    func_0x0c4c9490(iVar1,uVar2);
  }
  return;
}


