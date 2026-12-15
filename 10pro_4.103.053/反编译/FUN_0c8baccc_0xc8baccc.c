// FUN_0c8baccc @ 0xc8baccc  (thumb)

uint FUN_0c8baccc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c8ba400(0);
  uVar1 = (uint)uVar5;
  uVar2 = param_1 & 0xfffffff8;
  if ((int)uVar2 < 0x12a1) {
    if ((int)uVar2 < 0x1270) {
      fVar3 = fRam201170b8;
      if (uVar2 != 0x1130) {
        if ((int)uVar2 < 0x1131) {
          fVar3 = fRam201170ac;
          if (uVar2 != 0x1118) {
            if ((int)uVar2 < 0x1119) {
              fVar3 = fRam201170a4;
              if ((uVar2 != 0x1108) && (fVar3 = fRam201170a8, uVar2 != 0x1110)) {
                return uVar1;
              }
            }
            else {
              fVar3 = fRam201170b4;
              if (uVar2 != 0x1128) {
                return uVar1;
              }
            }
          }
        }
        else {
          switch(uVar2) {
          case 0x1208:
            fVar3 = fRam20117050;
            break;
          case 0x1210:
            fVar3 = fRam20117054;
            break;
          case 0x1218:
            fVar3 = fRam20117058;
            break;
          case 0x1220:
            fVar3 = fRam2011705c;
            break;
          default:
            goto LAB_0c8bad80;
          }
        }
      }
    }
    else {
      switch(uVar2) {
      case 0x1270:
        fVar3 = fRam20117084;
        break;
      case 0x1278:
        fVar3 = fRam20117088;
        break;
      case 0x1280:
        fVar3 = fRam2011708c;
        break;
      case 0x1288:
        fVar3 = fRam20117090;
        break;
      case 0x1290:
        fVar3 = fRam20117094;
        break;
      case 0x1298:
        fVar3 = fRam20117098;
        break;
      case 0x12a0:
        fVar3 = fRam2011709c;
        break;
      default:
LAB_0c8bad80:
        return uVar1;
      }
    }
  }
  else {
    fVar3 = fRam20117008;
    if (uVar2 != 0x1428) {
      if ((int)uVar2 < 0x1429) {
        fVar3 = fRam20116ffc;
        if (((uVar2 != 0x1410) && (fVar3 = fRam20117000, uVar2 != 0x1418)) &&
           (fVar3 = fRam20116ff8, uVar2 != 0x1408)) {
          return uVar1;
        }
      }
      else {
        fVar3 = fRam2011700c;
        if ((uVar2 != 0x1430) && (fVar3 = fRam201170bc, uVar2 != 0x1438)) {
          return uVar1;
        }
      }
    }
  }
  uVar1 = param_1 & 7;
  if (uVar1 == 0) {
    return param_1;
  }
  if ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0) {
    uVar5 = FUN_0ca9d35c(fVar3,(int)((ulonglong)uVar5 >> 0x20),uVar1,param_4);
    uVar1 = FUN_0ca4ef40(3,0,0x2ccc9390,0x2cc66bd0,0x2cdfcf20,param_1,uVar5);
  }
  else {
    iVar4 = (int)fVar3;
    while (uVar1 = uVar1 - 1, uVar1 != 0) {
      iVar4 = iVar4 / 10;
      if (iVar4 == 0) {
        return 0x66666667;
      }
    }
    uVar1 = iVar4 * 0x66666667;
  }
  return uVar1;
}


