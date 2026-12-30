// FUN_0c4a3950 @ 0xc4a3950  (thumb)

undefined4 FUN_0c4a3950(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  ulonglong uVar3;
  byte abStack_18 [12];
  
  uVar3 = (ulonglong)param_1;
  FUN_0c130d20(6,0x2cbacb4c,0x2cba5818,0x2cd25620,param_1);
  if (iRam20112d60 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uRam20112d56 = 1;
    readjust_scroll(abStack_18,0xe);
    uVar2 = (uint)abStack_18[0];
    if (uVar2 == 1) {
      bRam20112d55 = abStack_18[0];
      uRam200d33b4 = uVar2;
      if (iRam20112d74 == 0) {
        iRam20112d74 = report_screen_on_count_power_event(0x88);
        if (iRam20112d74 == 0) {
          FUN_0c130d20(3,0x2cb988bc,0x2cba5818,0x2cd25600,uVar3);
        }
        else {
          uVar1 = FUN_0c3ff34c();
          FUN_0c223994(uVar1,iRam20112d74);
          FUN_0c223b84(iRam20112d74,&UNK_0c561e2d,1000,0,0);
        }
      }
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_0c2ef524(iRam20112d60,0x14);
    }
  }
  return uVar1;
}


