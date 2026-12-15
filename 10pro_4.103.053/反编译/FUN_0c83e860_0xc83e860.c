// FUN_0c83e860 @ 0xc83e860  (thumb)

undefined4 FUN_0c83e860(void)

{
  int iVar1;
  uint uVar2;
  ushort auStack_3c [24];
  
  if ((iRam20115f70 == 0) || (*(int *)(iRam20115f70 + 4) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdeeed4);
  }
  else {
    iVar1 = (**(code **)(*(int *)(iRam20115f70 + 4) + 0x18))();
    if (iVar1 != 0) {
      FUN_0c8387e8(iVar1,auStack_3c);
      uVar2 = FUN_0c83cf70();
      if (99 < auStack_3c[0]) {
        if (auStack_3c[0] != 0x12d) {
          return 0x2ccaf6f0;
        }
        return 0x2ccaf774;
      }
      switch(auStack_3c[0]) {
      case 0:
        goto code_r0x0c83e972;
      case 1:
        if (uVar2 < 8) {
          return 0x2ccaf720;
        }
        return 0x2ccb48b0;
      case 2:
        if (uVar2 < 8) {
          return 0x2ccaf74c;
        }
        return 0x2ccb48dc;
      case 3:
      case 7:
        return 0x2ccaf774;
      case 4:
        return 0x2ccaf79c;
      case 5:
        return 0x2ccaf7c8;
      case 6:
        return 0x2ccaf7f0;
      case 8:
      case 0x15:
        return 0x2ccaf81c;
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
        return 0x2ccaf844;
      case 0xd:
      case 0xe:
      case 0x21:
        return 0x2ccaf86c;
      case 0xf:
      case 0x1a:
        return 0x2ccaf894;
      case 0x10:
      case 0x11:
      case 0x1b:
      case 0x1c:
        return 0x2ccaf8bc;
      case 0x12:
      case 0x20:
      case 0x31:
      case 0x39:
      case 0x3a:
        if (uVar2 < 8) {
          return 0x2ccaf8e4;
        }
        return 0x2ccb4960;
      case 0x13:
        return 0x2ccb4908;
      case 0x14:
      case 0x1f:
        return 0x2ccaf934;
      case 0x1d:
      case 0x1e:
        return 0x2ccb4938;
      default:
        return 0x2ccaf6f0;
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
        return 0x2ccaf90c;
      case 99:
        return 0x2ccb4884;
      }
    }
    FUN_0ca4ef40(3,0,0x2ccb4b20,0x2ccbb310,0x2cdeeed4);
  }
  return 0;
code_r0x0c83e972:
  if (7 < uVar2) {
    return 0x2ccb485c;
  }
  return 0x2ccaf6f0;
}


