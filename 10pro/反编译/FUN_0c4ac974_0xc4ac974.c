// FUN_0c4ac974 @ 0xc4ac974  (thumb)

void FUN_0c4ac974(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  func_0x0c4c7ba8(uRam201132fc);
  if (bRam201132d9 < 6) {
    return;
  }
  FUN_0c4ab9b0();
  cVar1 = cRam201132d8;
  if (cRam201132d8 == '\0') {
    func_0x0c4c91b0(uRam201132f4,1);
    cVar2 = cRam201132db;
    if (cRam201132db == '\x01') {
      FUN_0c4aba30(0x2cbae318);
      cRam201132d8 = cVar2;
      bRam201132d9 = 0;
      return;
    }
    if (cRam201132db == '\x02') {
      iVar3 = FUN_0c5eb43c();
      if (iVar3 == 0) {
        iVar3 = data_manager_value_equals(0x201132c8);
        if (iVar3 == 0) {
          LOG10E(0x11);
          FUN_0c125c38(0x2cbae274);
          FUN_0c4aba30();
          iVar3 = FUN_0c98539c();
          if (0 < iVar3) {
            FUN_0c981584(0x14,0,0);
          }
        }
        else {
          iVar3 = data_manager_refresh_data();
          if (iVar3 != 0) {
            FUN_0c4ac748();
            if (iRam20113350 != 0) {
              func_0x0c4c8de8();
              iRam20113350 = FUN_0c9a7244(uRam20113348);
            }
            func_0x0c4c8960(uRam20113358,1);
            func_0x0c4c8960(uRam20113354,1);
            if (iRam2011334c != 0) {
              iVar3 = func_0x0c4c81c0(iRam2011334c,1);
              if (iVar3 == 0) {
                func_0x0c4c8de8(iRam2011334c);
                iRam2011334c = FUN_0c9a7244(uRam20113348);
              }
              func_0x0c4c8960(iRam2011334c,1);
            }
            if (iRam20113350 != 0) {
              func_0x0c4c91b0(iRam20113350,1);
              uVar4 = func_0x0c4c8d58(iRam20113350,0);
              func_0x0c4c7fa0(uVar4,0x2cbaadc8);
              uStack_4c = CONCAT13(uStack_4c._3_1_,0x1e0000);
              uStack_4c = CONCAT22(uStack_4c._2_2_,0x1e1e);
              func_0x0c4c85c8(uVar4,uStack_4c,0);
              func_0x0c4c7d08(uVar4,0xff,0);
              func_0x0c4c8ef0(uVar4,iRam20113350,1,0,0);
              func_0x0c4c8628(uVar4,0x150,0x1e0);
              uVar4 = func_0x0c4c8d58(iRam20113350,0);
              func_0x0c4c7fa0(uVar4,0x2cba1d0c);
              func_0x0c4c8ef0(uVar4,iRam20113350,2,0,0x89);
              func_0x0c4c8628(uVar4,0x80);
              uVar4 = func_0x0c4c8f30(iRam20113350);
              FUN_0c3ff898(uVar4,0x2010cf28,0xff,0);
              func_0x0c4c8628(uVar4,0x144,0x200007d1);
              uVar5 = FUN_0c125c38(0x2cbae3a4);
              func_0x0c4c9490(uVar4,uVar5);
              func_0x0c4c8830(uVar4,2,0);
              func_0x0c4c8bf8(uVar4,0);
              func_0x0c4c8ef0(uVar4,iRam20113350,2,0,0x119);
              func_0x0c4c84c8(iRam20113350,0xc);
            }
            uRam20113304 = func_0x0c4c7ed0(&UNK_0c56c959,3000,0);
          }
        }
        cRam201132c0 = 0;
        cRam201132c8 = 0;
        uRam201132d0 = 0;
        cRam201132d8 = 0;
        bRam201132d9 = 0;
        return;
      }
      func_0x0c4c8980(&uStack_4c,0,0x2c);
      uStack_48 = 0x160012;
      (*pcRam200eb6e4)(&uStack_4c);
      FUN_0c4ac748();
      bRam201132d9 = 0;
      return;
    }
    if (cRam201132db != '\x03') {
      bRam201132d9 = 0;
      return;
    }
    iVar3 = data_manager_value_equals(0x201132c8);
    if (iVar3 == 0) {
      uRam201132d0 = 0;
      cRam201132c8 = 0;
      cRam201132c0 = 0;
      bRam201132d9 = 0;
      cRam201132d8 = 0;
      LOG10E(0x11);
      FUN_0c125c38(0x2cbae274);
      FUN_0c4aba30();
      iVar3 = FUN_0c98539c();
      if (0 < iVar3) {
        FUN_0c981584(0x14,0,0);
        bRam201132d9 = 0;
        return;
      }
      bRam201132d9 = 0;
      return;
    }
    FUN_0c12a8bc(0x201132d0,7,0x2cb417c4,0x201132c8);
    FUN_0c4aba30(0x2cbae300);
    cRam201132d7 = 1;
    cRam201132d8 = cVar1;
    bRam201132d9 = 0;
    cRam201132db = 1;
    return;
  }
  FUN_0c4ab9b0();
  if (cRam201132c8 == cRam201132c0) {
    if (bRam201132d9 != 0) {
      if (cRam201132c9 != cRam201132c1) goto LAB_0c4aca4a;
      if (bRam201132d9 != 1) {
        if (cRam201132ca != cRam201132c2) goto LAB_0c4aca4a;
        if (bRam201132d9 != 2) {
          if (cRam201132cb != cRam201132c3) goto LAB_0c4aca4a;
          if (bRam201132d9 != 3) {
            if (cRam201132cc != cRam201132c4) goto LAB_0c4aca4a;
            if (bRam201132d9 != 4) {
              if (cRam201132cd != cRam201132c5) goto LAB_0c4aca4a;
              if (bRam201132d9 != 5) {
                if (cRam201132ce != cRam201132c6) goto LAB_0c4aca4a;
                if (bRam201132d9 != 6) {
                  cRam201132d8 = 0;
                  bRam201132d9 = 0;
                  return;
                }
              }
            }
          }
        }
      }
    }
    iVar3 = FUN_0c3ff490();
    if (iVar3 == 0) {
      if (cRam201132d7 == '\0') {
        iVar3 = single_sport_data_read_kvdb(0x201132c0);
      }
      else {
        cRam201132d7 = '\0';
        iVar3 = FUN_0c984894(0x201132d0,0x201132c0);
      }
    }
    else {
      if (cRam201132d7 == '\0') goto LAB_0c4aca4a;
      cRam201132d7 = '\0';
      iVar3 = FUN_0c984894(0x201132d0,0x201132c0);
    }
    if (iVar3 != 0) {
      FUN_0c4ac748();
      FUN_0c4ac48c();
      cRam201132c0 = 0;
      cRam201132c8 = 0;
      uRam201132d0 = 0;
      cRam201132d8 = 0;
      bRam201132d9 = 0;
      return;
    }
  }
LAB_0c4aca4a:
  func_0x0c4c91b0(uRam201132f4,1);
  LOG10E(0x11);
  FUN_0c4aba30(0x2cbae3b8);
  cRam201132d8 = 0;
  cRam201132c8 = 0;
  cRam201132c0 = 0;
  bRam201132d9 = 0;
  return;
}


