// FUN_0c48a39c @ 0xc48a39c  (thumb)

void FUN_0c48a39c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_c;
  
  if (param_4 != 0) {
    if (*(code **)(param_4 + 0x10) != (code *)0x0) {
      uStack_c = param_3;
      (**(code **)(param_4 + 0x10))(param_1,2,&uStack_c);
    }
    return;
  }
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


