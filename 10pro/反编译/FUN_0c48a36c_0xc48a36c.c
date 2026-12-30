// FUN_0c48a36c @ 0xc48a36c  (thumb)

void FUN_0c48a36c(float param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  int iStack_c;
  
  if (param_3 != 0) {
    if (*(code **)(param_3 + 0x10) != (code *)0x0) {
      iStack_c = (uint)(0.0 < param_1) * (int)param_1;
      (**(code **)(param_3 + 0x10))(param_2,1,&iStack_c);
    }
    return;
  }
  uVar4 = 0xc48a397;
  iVar1 = FUN_0c124180(0x2cba8340,0xf7);
  *(short *)(iVar1 + 0x1a) = (short)iVar1;
  uStack_14 = uVar4;
  if (param_5 != 0) {
    if (*(code **)(param_5 + 0x10) != (code *)0x0) {
      iStack_1c = param_3;
      puStack_18 = auStack_10;
      (**(code **)(param_5 + 0x10))(iVar1,2,&iStack_1c);
    }
    return;
  }
  puStack_18 = auStack_10;
  iVar1 = FUN_0c124180(0x2cba8340,0xeb,0);
  *(short *)(iVar1 + 0x1a) = (short)iVar1;
  iVar1 = aKz(0x2cba7854,0x2cb87218);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cba8398,0x2cba699c,0x2cba838c);
  }
  else {
    FUN_0c12b198(iVar1,0,2);
    iVar2 = location(iVar1);
    if (-1 < iVar2) {
      FUN_0c12b198(iVar1,0);
      iVar3 = report_screen_on_count_power_event(iVar2 + 1);
      if (iVar3 != 0) {
        FUN_0c12afd0(iVar3,1,iVar2,iVar1);
        *(undefined1 *)(iVar3 + iVar2) = 0;
        FUN_0c12aea0(iVar1);
        if (iRam20111b88 != 0) {
          png_set_keep_unknown_chunks();
          iRam20111b88 = 0;
        }
        iVar1 = FUN_0c175e18(iVar3);
        iRam20111b88 = iVar1;
        aod_alarm_cb(iVar3);
        if ((iVar1 == 0) && (iVar1 = FUN_0c1757c4(), iVar1 != 0)) {
          FUN_0c130d20(3,0x2cba8410,0x2cb48c38,0x2cba83dc,iVar1);
        }
        return;
      }
    }
    FUN_0c130d20(3,0x2cba83bc,0x2cba699c,0x2cba838c);
    FUN_0c12aea0(iVar1);
  }
  FUN_0c130d20(3,0x2cba83f4,0x2cb48c38,0x2cba83dc);
  return;
}


