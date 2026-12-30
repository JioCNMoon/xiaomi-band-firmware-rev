// FUN_0c9c2c4c @ 0xc9c2c4c  (thumb)

undefined4 FUN_0c9c2c4c(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  FUN_0c9c24b4(0);
  uVar1 = param_1 & 0xfffffff8;
  if ((int)uVar1 < 0x12a7) {
    if ((int)uVar1 < 0x1270) {
      if (uVar1 == 0x1130) {
        uVar2 = FUN_0c9c4c98(uRam2013ff60,param_1);
        return uVar2;
      }
      if ((int)uVar1 < 0x1131) {
        if (uVar1 == 0x1118) {
          uVar2 = FUN_0c9c4c98(uRam2013ff54,param_1);
          return uVar2;
        }
        if ((int)uVar1 < 0x1119) {
          if (uVar1 == 0x1108) {
            uVar2 = FUN_0c9c4c98(uRam2013ff4c,param_1);
            return uVar2;
          }
          if (uVar1 == 0x1110) {
            uVar2 = FUN_0c9c4c98(uRam2013ff50,param_1);
            return uVar2;
          }
        }
        else if (uVar1 == 0x1128) {
          uVar2 = FUN_0c9c4c98(uRam2013ff5c,param_1);
          return uVar2;
        }
      }
      else {
        switch(uVar1) {
        case 0x1208:
          uVar2 = FUN_0c9c4c98(uRam2013fef8,param_1);
          return uVar2;
        case 0x1210:
          uVar2 = FUN_0c9c4c98(uRam2013fefc,param_1);
          return uVar2;
        case 0x1218:
          uVar2 = FUN_0c9c4c98(uRam2013ff00,param_1);
          return uVar2;
        case 0x1220:
          uVar2 = FUN_0c9c4c98(uRam2013ff04,param_1);
          return uVar2;
        }
      }
    }
    else {
      switch(uVar1) {
      case 0x1270:
        uVar2 = FUN_0c9c4c98(uRam2013ff2c,param_1);
        return uVar2;
      }
    }
  }
  else {
    if (uVar1 == 0x1428) {
      uVar2 = FUN_0c9c4c98(uRam2013feb0,param_1);
      return uVar2;
    }
    if ((int)uVar1 < 0x1429) {
      if (uVar1 == 0x1410) {
        uVar2 = FUN_0c9c4c98(uRam2013fea4,param_1);
        return uVar2;
      }
      if (uVar1 == 0x1418) {
        uVar2 = FUN_0c9c4c98(uRam2013fea8,param_1);
        return uVar2;
      }
      if (uVar1 == 0x1408) {
        uVar2 = FUN_0c9c4c98(uRam2013fea0,param_1);
        return uVar2;
      }
    }
    else {
      if (uVar1 == 0x1430) {
        uVar2 = FUN_0c9c4c98(uRam2013feb4,param_1);
        return uVar2;
      }
      if (uVar1 == 0x1438) {
        uVar2 = FUN_0c9c4c98(uRam2013ff64,param_1);
        return uVar2;
      }
    }
  }
  return 0;
}


