// FUN_0c25e574 @ 0xc25e574  (thumb)

void FUN_0c25e574(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,byte param_7)

{
  int iVar1;
  longlong lVar2;
  undefined1 auStack_150 [188];
  int iStack_94;
  
  if (4 < param_7) {
    FUN_0c06b0e8(3,0x2c6b111e,0x2c6bf31a,0x2c6b3cce,param_7);
    return;
  }
  func_0x0c4349c0(auStack_150,0,0x130);
  FUN_0c06b0e8(6,0x2c6b2bf6,0x2c6bf31a,0x2c6b3cce);
  lVar2 = FUN_0c2606ac(0x1b);
  if (param_7 != 2) {
    iVar1 = FUN_0c25df50(param_1);
    if (iVar1 == 0) {
      FUN_0c266104(5,param_1,param_3,param_4,param_5,param_6,param_7);
      return;
    }
    if (((param_7 != 3) && (lVar2 == 1)) && (param_1 == 3)) {
      FUN_0c260dd4(param_7,3,0,0,0x12);
      FUN_0c260dd4(param_7,3,1,0,0x1d);
      FUN_0c266104(2,3,param_3,param_4,param_5,param_6,param_7);
      FUN_0c260dd4(param_7,3,4,0,0);
      FUN_0c25a920(0x60);
      iVar1 = FUN_0c2588ec(0x60);
      iStack_94 = *(int *)(iVar1 + 0x10);
      if (iStack_94 != 0) {
        iStack_94 = *(int *)(iStack_94 + 0x34);
      }
      FUN_0c25df44(0x60);
      if (iStack_94 == 0) {
        FUN_0c06b0e8(4,0x2c6b2bde,0x2c6bf31a,0x2c6b3cce);
      }
      bt_event_setupwizard_status_update(0x1b,1,1,auStack_150);
      FUN_0c25b500(5,0);
      return;
    }
  }
  iVar1 = FUN_0c2587a6();
  if (iVar1 != 0) {
    FUN_0c269504();
  }
  FUN_0c267164();
  return;
}


