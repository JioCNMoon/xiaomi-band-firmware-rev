// FUN_0c5b873c @ 0xc5b873c  (thumb)

void FUN_0c5b873c(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == (byte *)0x0) {
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3ff84,0x2ccb8f54);
    return;
  }
  uVar2 = (uint)*param_1;
  uVar3 = (uint)param_1[1];
  FUN_0c130d20(4,0x2cbedff4,0x2cbe9948,0x2cd3ff84,uVar2,uVar3);
  switch(*param_1) {
  case 2:
  case 5:
  case 7:
    if (*param_1 == 5) {
      bRam20120130 = 6;
    }
    else {
      bRam20120130 = 0;
    }
    break;
  default:
    goto LAB_0c5b8784;
  case 6:
    bRam20120130 = 1;
    FUN_0c981584(0x1e0002);
    return;
  case 8:
    bRam20120130 = param_1[1];
    if (bRam20120130 != 2) {
      if (bRam20120130 - 3 < 3) {
        bRam20120130 = 3;
      }
      else {
        bRam20120130 = 0;
      }
    }
    iVar1 = FUN_0c6751c4(iRam201202ac + 0x58,8,0x20120118);
    if (iVar1 < 0) {
      FUN_0c130d20(4,0x2cbee01c,0x2cbe9948,0x2cd3ff84,uVar2,uVar3);
    }
    FUN_0c130d20(4,0x2cbee034,0x2cbe9948,0x2cd3ff84,uVar2,uVar3);
    FUN_0c981584(0x1e0002,0x20120130,1);
    return;
  case 9:
    bRam20120130 = 4;
  }
  FUN_0c981584(0x1e0002,0x20120130,1);
LAB_0c5b8784:
  return;
}


