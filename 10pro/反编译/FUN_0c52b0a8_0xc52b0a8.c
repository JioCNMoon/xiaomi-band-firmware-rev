// FUN_0c52b0a8 @ 0xc52b0a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c52b0a8(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbc9b0c,0x2cb891ac,0x2cd2e4fc);
    return 0xffffffff;
  }
  iVar1 = FUN_0c31afe0(param_1,0);
  iVar2 = iVar1;
  FUN_0c130d20(3,0x2cbc9b2c,0x2cb891ac,0x2cd2e4fc,iVar1);
  if (iVar1 - 0x65U < 0x32) {
    iRam20119390 = iVar1 + -100;
    FUN_0c130d20(3,0x2cbc9aec,0x2cb891ac,_FUN_0c52b1ac,iRam20119390);
    *param_2 = 0x14;
    FUN_0c130d20(3,0x2cbc9b4c,0x2cb891ac,0x2cd2e4fc);
  }
  else {
    switch(iVar1) {
    case 1:
      iVar2 = 0xe;
      iVar1 = 0xe;
      break;
    case 2:
      iVar2 = 0x11;
      iVar1 = 0x11;
      break;
    case 3:
    case 0xb:
    case 0xd:
    case 0xe:
      return 0xffffffff;
    case 4:
      iVar2 = 4;
      break;
    case 5:
      iVar2 = 5;
      break;
    case 6:
      iVar2 = 7;
      iVar1 = 7;
      break;
    case 7:
      iVar2 = 2;
      iVar1 = 2;
      break;
    case 8:
      iVar2 = 10;
      iVar1 = 10;
      break;
    case 9:
      iVar2 = 0x10;
      iVar1 = 0x10;
      break;
    case 10:
      iVar2 = 0x13;
      iVar1 = 0x13;
      break;
    case 0xc:
      iVar2 = func_0x0c4c9518(param_1,0x2cba1788);
      if (iVar2 == 0) {
        iVar2 = 0xc;
      }
      else {
        iVar1 = func_0x0c4c9518(param_1,0x2cba4350);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        iVar2 = 7;
        iVar1 = iVar2;
      }
      break;
    default:
      FUN_0c130d20(3,0x2cbc9b68,0x2cb891ac,0x2cd2e4fc,iVar2);
      return 0xffffffff;
    }
    *param_2 = (char)iVar2;
    FUN_0c130d20(3,0x2cbc9b90,0x2cb891ac,0x2cd2e4fc,param_1,iVar1);
  }
  return 0;
}


