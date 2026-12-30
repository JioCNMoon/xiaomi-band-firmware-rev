// FUN_0c339672 @ 0xc339672  (thumb)

undefined4 FUN_0c339672(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  short sVar1;
  char cVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = param_4;
  uStack_24 = param_4;
  do {
    uStack_28 = CONCAT22(uStack_28._2_2_,0x1ed1);
    sVar1 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_28,2);
    if (sVar1 == 0) {
      FUN_0c0ee7f0(200);
      uStack_28 = CONCAT22(uStack_28._2_2_,0x1ed1);
      sVar1 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_28,2);
      if (sVar1 != 0) goto LAB_0c3396f6;
      uStack_28 = CONCAT22(uStack_28._2_2_,0x200);
      sVar1 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_28,2,&uStack_28,2);
      if (sVar1 != 0) goto LAB_0c3396f6;
      if (uStack_28._1_1_ == '\x1e') {
        switch(param_1) {
        case 0:
          FUN_0c130d20(7,0x2cb65c64,0x2cd06174);
          *(undefined1 *)(iRam20106e3c + 1) = 0;
          uStack_28 = CONCAT22(uStack_28._2_2_,0x9d1);
          break;
        default:
          FUN_0c130d20(7,0x2cb65f08,0x2cd06174);
          return 0;
        case 4:
          FUN_0c130d20(7,0x2cb65c90,0x2cd06174);
          *(undefined1 *)(iRam20106e3c + 1) = 4;
          uStack_28 = CONCAT22(uStack_28._2_2_,0xdd1);
          break;
        case 5:
          FUN_0c130d20(7,0x2cb65cc0,0x2cd06174);
          *(undefined1 *)(iRam20106e3c + 1) = 5;
          uStack_28 = CONCAT22(uStack_28._2_2_,0xad1);
          break;
        case 6:
          FUN_0c130d20(7,0x2cb65d20,0x2cd06174);
          cVar2 = '\n';
          *(undefined1 *)(iRam20106e3c + 1) = 6;
          goto LAB_0c339858;
        case 7:
          FUN_0c130d20(7,0x2cb65cf0,0x2cd06174);
          *(undefined1 *)(iRam20106e3c + 1) = 7;
          uStack_28 = CONCAT22(uStack_28._2_2_,0x1d1);
          break;
        case 9:
          FUN_0c130d20(7,0x2cb65e08,0x2cd06174);
          uStack_28 = CONCAT22(uStack_28._2_2_,0x1fd1);
          break;
        case 10:
          FUN_0c130d20(7,0x2cb65e34,0x2cd06174);
          uStack_28 = CONCAT22(uStack_28._2_2_,0x20d1);
          break;
        case 0xb:
          FUN_0c130d20(7,0x2cb65e60,0x2cd06174);
          uStack_28 = CONCAT22(uStack_28._2_2_,0x23d1);
          break;
        case 0xc:
          FUN_0c130d20(7,0x2cb65e88,0x2cd06174);
          uStack_28 = CONCAT22(uStack_28._2_2_,0x24d1);
          break;
        case 0xd:
          FUN_0c130d20(7,0x2cb65eb4,0x2cd06174);
          uStack_28 = CONCAT22(uStack_28._2_2_,0x25d1);
          break;
        case 0xe:
          FUN_0c130d20(7,0x2cb65edc,0x2cd06174);
          uStack_28 = CONCAT22(uStack_28._2_2_,0x26d1);
          break;
        case 0x10:
          FUN_0c130d20(7,0x2cb65da4,0x2cd06174);
          *(undefined1 *)(iRam20106e3c + 1) = 0x10;
          uStack_28 = CONCAT22(uStack_28._2_2_,0x10d1);
          break;
        case 0x11:
          FUN_0c130d20(7,0x2cb65d70,0x2cd06174);
          *(undefined1 *)(iRam20106e3c + 1) = 0x11;
          uStack_28 = CONCAT22(uStack_28._2_2_,0x11d1);
          break;
        case 0x12:
          FUN_0c130d20(7,0x2cb65dd8,0x2cd06174);
          *(undefined1 *)(iRam20106e3c + 1) = 0x12;
          uStack_28 = CONCAT22(uStack_28._2_2_,0x12d1);
        }
        goto LAB_0c339754;
      }
    }
    else {
LAB_0c3396f6:
      FUN_0c0ee7f0(200);
    }
    param_4 = param_4 + 1 & 0xff;
    if (param_4 == 3) {
      FUN_0c130d20(3,0x2cb65fac,0x2cd06174);
      return 0xffffffff;
    }
  } while( true );
LAB_0c339858:
  do {
    uStack_28 = CONCAT22(uStack_28._2_2_,0x14d1);
    sVar1 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_28,2);
    if (sVar1 == 0) {
      FUN_0c0ee804(10);
      uStack_28 = CONCAT22(uStack_28._2_2_,0x900);
      sVar1 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_28,2,&uStack_28,1);
      if (sVar1 != 0) goto LAB_0c33986c;
      if ((char)uStack_28 == '\x14') break;
    }
    else {
LAB_0c33986c:
      FUN_0c0ee804(1);
    }
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  uStack_28 = CONCAT22(uStack_28._2_2_,0x19d1);
  sVar1 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_28,2);
  if (sVar1 == 0) {
LAB_0c339754:
    cVar2 = '\0';
    do {
      sVar1 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_28,2);
      if (sVar1 == 0) {
        uStack_24 = CONCAT22(uStack_24._2_2_,0x200);
        sVar1 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_24,2,&uStack_24,2);
        if (sVar1 == 0) {
          if (uStack_28._1_1_ == uStack_24._1_1_) {
            return 0;
          }
          FUN_0c130d20(3,0x2cb65f7c,0x2cd06174);
          FUN_0c0ee804(1);
        }
        else {
          FUN_0c130d20(3,0x2cb65f54,0x2cd06174);
          FUN_0c0ee804(1);
        }
      }
      else {
        FUN_0c130d20(3,0x2cb65f2c,0x2cd06174,uStack_28 & 0xff,uStack_28 >> 8 & 0xff);
        FUN_0c0ee804(1);
      }
      cVar2 = cVar2 + '\x01';
    } while (cVar2 != '\x03');
    if (sVar1 == 0) {
      return 0;
    }
  }
  else {
    FUN_0c130d20(3,0x2cb65d4c,0x2cd06174);
  }
  return 0xffffffff;
}


