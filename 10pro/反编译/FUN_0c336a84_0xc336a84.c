// FUN_0c336a84 @ 0xc336a84  (thumb)

undefined4 FUN_0c336a84(uint param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  if (param_1 == 0xb) {
    if (sRam20106cd0 == -0x19dd) {
      timer_done();
      FUN_0c130d20(5,0x2cb643a4);
    }
    else if (sRam20106cd0 == -0x19cf) {
      timer_widget();
      FUN_0c130d20(5,0x2cb643dc);
    }
  }
  else {
    if ((bRam20106ccc == '\x06') || (bRam20106ccc == '\v')) {
      if (sRam20106cd0 == -0x19dd) {
        timer_done();
        FUN_0c130d20(5,0x2cb643a4);
      }
      else if (sRam20106cd0 == -0x19cf) {
        timer_widget();
        FUN_0c130d20(5,0x2cb643dc);
      }
    }
    if (param_1 == 0x30) {
      param_1 = 0;
      goto LAB_0c336aae;
    }
  }
  param_1 = param_1 & 0xff;
LAB_0c336aae:
  bRam20106ccc = (byte)param_1;
  FUN_0c130d20(5,0x2cb64414,param_1);
  uVar3 = (ushort)bRam20106ccc;
  if (bRam20106ccc != 0) {
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_2c = 0x64007f;
    iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c,4);
    if (iVar1 == 0) {
      uVar3 = (ushort)bRam20106ccc;
    }
    else {
      FUN_0c130d20(3,0x2cb63dac);
      FUN_0c130d20(3,0x2cb64460,0x2cd05fc0);
      uVar3 = (ushort)bRam20106ccc;
    }
  }
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = CONCAT22(uVar3,0x10);
  iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c,4);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb63dac);
    FUN_0c130d20(3,0x2cb6449c,0x2cd05fc0,bRam20106ccc);
  }
  uStack_2c = uStack_2c & 0xffff0000;
  iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c,2);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb63d88);
    FUN_0c130d20(3,0x2cb644f0,0x2cd05fc0);
  }
  FUN_0c135d0c(500000);
  iVar1 = 10;
  do {
    while( true ) {
      FUN_0c135d0c(20000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,3);
      iVar2 = FUN_0c3358bc(uRam201068a4,&uStack_2c,2);
      if (iVar2 == 0) break;
      FUN_0c130d20(3,0x2cb63d88);
      iVar1 = iVar1 + -1;
      if (iVar1 == 0) {
        return 1;
      }
    }
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 1;
}


