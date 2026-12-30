// FUN_0c41d7f4 @ 0xc41d7f4  (thumb)

void FUN_0c41d7f4(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0c130d20(4,0x2cb85f48,0x2cb8e884,0x2cd1d1ac);
  uRam2010e7a0 = 0;
  if (piRam2010e7b4 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb918d0,0x2cb8e884,0x2cd1d1ac);
  }
  else {
    iVar2 = piRam2010e7b4[1];
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb918e8,0x2cb8e884,0x2cd1d1ac,piRam2010e7b4);
      aod_alarm_cb(piRam2010e7b4);
      piRam2010e7b4 = (int *)0x0;
    }
    else {
      if (*piRam2010e7b4 == 0x13) {
        FUN_0c130d20(4,0x2cb9193c,0x2cb8e884,0x2cd1d1ac,0x13);
        iVar1 = FUN_0c41d6f8(0);
        iVar2 = iVar1;
        FUN_0c130d20(4,0x2cb91950,0x2cb8e884,0x2cd1d1ac,iVar1);
        if (iVar1 != 0) {
          if (iRam2010e794 == 0) {
            iRam2010e794 = SCCWARC(7,&UNK_0c4dc061);
          }
          FUN_0c4158d0(piRam2010e7b4);
          aod_alarm_cb(piRam2010e7b4[1]);
          aod_alarm_cb(piRam2010e7b4);
          piRam2010e7b4 = (int *)0x0;
          if (iRam2010e79c != 0) {
            func_0x0c4c8c08();
            iRam2010e79c = 0;
          }
          iRam2010e79c = func_0x0c4c7ed0(&UNK_0c4dcf81,20000,0);
          return;
        }
        FUN_0c130d20(4,0x2cb91968,0x2cb8e884,0x2cd1d1ac,iVar2);
        aod_alarm_cb(piRam2010e7b4[1]);
        aod_alarm_cb(piRam2010e7b4);
        piRam2010e7b4 = (int *)iVar1;
        return;
      }
      FUN_0c130d20(3,0x2cb91910,0x2cb8e884,0x2cd1d1ac,*piRam2010e7b4,piRam2010e7b4);
      aod_alarm_cb(iVar2);
      aod_alarm_cb(piRam2010e7b4);
      piRam2010e7b4 = (int *)0x0;
    }
  }
  return;
}


