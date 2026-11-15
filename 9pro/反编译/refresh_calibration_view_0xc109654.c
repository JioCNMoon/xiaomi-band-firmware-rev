// refresh_calibration_view @ 0xc109654  (thumb)

undefined4 refresh_calibration_view(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_0c1091f8(param_1,1,7);
  uVar3 = FUN_0c100c78(param_1,1);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  uVar1 = (uint)uVar3;
  if ((int)(uint)(uVar1 < 2) <= iVar2) {
    if ((int)(uint)(uVar1 < 0x7fffffff) <= iVar2) {
      on_destroy(param_1,1,0x2c64c0c9);
    }
    iVar2 = FUN_0c0ffea4(param_1,2);
    if (0 < iVar2) {
      FUN_0c0ffec8(param_1,2,6);
    }
    FUN_0c0ffd16(param_1,2);
    end_btn_click_handler(param_1,1,uVar1,0);
  }
  return 0;
}


