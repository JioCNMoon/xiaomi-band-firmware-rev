// FUN_0c67b8b0 @ 0xc67b8b0  (thumb)

void FUN_0c67b8b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  
  FUN_0c130d20(6,0x2cc19dcc,0x2cd526ac,param_4,param_4);
  if (sRam20128d5e != 0) {
    FUN_0c6755c8();
    sRam20128d5e = 0;
    FUN_0c130d20(6,0x2cc1b6dc,0x2cd526ac,0,param_4);
  }
  uRam20128e68 = 0;
  if ((param_1 == (int *)0x0) || (cRam20128e67 != '\0')) {
    uRam20128e6e = 7;
LAB_0c67b92e:
    iVar1 = 0xff;
  }
  else {
    if (*param_1 == 0) {
      uRam20128e6e = 7;
      aod_alarm_cb(param_1);
      goto LAB_0c67b92e;
    }
    uVar2 = param_1[1];
    if (uVar2 == 0) {
      uRam20128e6e = 7;
      aod_alarm_cb();
      aod_alarm_cb(param_1);
      goto LAB_0c67b92e;
    }
    uVar4 = 0;
    uVar3 = uVar2;
    do {
      if (uVar3 < 8) break;
      uVar4 = uVar4 + 1 & 0xff;
      uVar3 = uVar2 + uVar4 * -8;
    } while (uVar4 <= uVar2 >> 3);
    iVar1 = FUN_0c65d9b0(*param_1,uVar2 & 0xffff);
    if (iVar1 == 0) {
      uRam20128e6e = 6;
      if (*param_1 == 0) {
        aod_alarm_cb(param_1);
      }
      else {
        aod_alarm_cb();
        aod_alarm_cb(param_1);
      }
      uVar5 = 6;
      goto LAB_0c67b942;
    }
    YUV_TILED_INPUT(0x3939392d,0x2cc1d278,iVar1);
    uRam20128e6e = 7;
    if (*param_1 != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(param_1);
  }
  FUN_0c130d20(6,0x2cc1d290,0x2cd526ac,iVar1,param_4);
  uVar5 = uRam20128e6e;
LAB_0c67b942:
  uRam20128e68 = CONCAT11(uRam20128e68._1_1_,uVar5);
  iVar1 = FUN_0c6751c4(iRam200e0bac + 0xa8,0x22,0x20128e68);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cc1d258,0x2cd526ac);
  }
  cRam20128e67 = 1;
  FUN_0c65e1d0(0);
  FUN_0c130d20(6,0x2cc19f90,0x2cd526ac);
  return;
}


