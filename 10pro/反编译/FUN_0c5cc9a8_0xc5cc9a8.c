// FUN_0c5cc9a8 @ 0xc5cc9a8  (thumb)

void FUN_0c5cc9a8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 auStack_bc [2];
  undefined2 uStack_ba;
  undefined1 uStack_b8;
  undefined2 uStack_b6;
  undefined2 *puStack_b4;
  
  if ((iRam201210f8 * -0x33333333 + 0x19999998U >> 1 | iRam201210f8 * -0x80000000) < 0x19999999) {
    FUN_0c130d20(7,0x2cbf3d50);
  }
  if ((param_2 != 0) && (0 < param_3)) {
    func_0x0c4c8980(auStack_bc,0,0xa4);
    uStack_ba = 8;
    uStack_b8 = 1;
    auStack_bc[0] = 6;
    uStack_b6 = 3;
    puStack_b4 = (undefined2 *)report_screen_on_count_power_event(param_3 + 4);
    if (puStack_b4 != (undefined2 *)0x0) {
      *puStack_b4 = (short)param_3;
      func_0x0c4c8db0(puStack_b4 + 1,param_2,param_3);
      uVar1 = FUN_0c9e52dc(auStack_bc,0);
      if ((iRam201210f8 * -0x33333333 + 0x19999998U >> 1 | iRam201210f8 * -0x80000000) < 0x19999999)
      {
        FUN_0c130d20(7,0x2cbf3d6c,uVar1);
      }
      aod_alarm_cb(puStack_b4);
    }
  }
  return;
}


